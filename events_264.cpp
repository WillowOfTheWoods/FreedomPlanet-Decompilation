#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21238()
{
    // event 2220_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2220_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2220_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2220_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
    }
    event_2220_85_end: ;
}
void Frames::event_func_21239()
{
    // event 2221_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2221_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2221_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_2221_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2221_85_end: ;
}
void Frames::event_func_21240()
{
    // event 2222_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2222_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2222_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (107))) goto event_2222_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (108))) goto event_2222_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2222_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2222_85_end: ;
}
void Frames::event_func_21241()
{
    // event 2223_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2223_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (108))) goto event_2223_85_end;
        if (not_always_2223_85 > loop_count) {
            not_always_2223_85 = loop_count + 2;
            goto event_2223_85_end;
        }
        not_always_2223_85 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
    }
    event_2223_85_end: ;
}
void Frames::event_func_21242()
{
    // event 2224_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2224_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2224_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (108))) goto event_2224_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (109))) goto event_2224_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2224_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2224_85_end: ;
}
void Frames::event_func_21243()
{
    // event 2225_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2225_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2225_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_2225_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(6);
    }
    event_2225_85_end: ;
}
void Frames::event_func_21244()
{
    // event 2226_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2226_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2226_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2226_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2226_85_end: ;
}
void Frames::event_func_21245()
{
    // event 2227_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2227_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (109))) goto event_2227_85_end;
        if (not_always_2227_85 > loop_count) {
            not_always_2227_85 = loop_count + 2;
            goto event_2227_85_end;
        }
        not_always_2227_85 = loop_count + 2;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_2227_85_end: ;
}
void Frames::event_func_21246()
{
    // event 2228_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2228_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2228_85_end;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()-2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2228_85_end: ;
}
void Frames::event_func_21247()
{
    // event 2229_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2229_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2229_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(themagister_2128_instances))->get_x()-40))) goto event_2229_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
    }
    event_2229_85_end: ;
}
void Frames::event_func_21248()
{
    // event 2230_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2230_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2230_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (110))) goto event_2230_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (122))) goto event_2230_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2230_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2230_85_end: ;
}
void Frames::event_func_21249()
{
    // event 2231_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2231_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (119))) goto event_2231_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_2231_85_end: ;
}
void Frames::event_func_21250()
{
    // event 2232_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2232_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (120))) goto event_2232_85_end;
        if (once_condition_2232_85) goto event_2232_85_end;
        once_condition_2232_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2232_85_end: ;
}
void Frames::event_func_21251()
{
    // event 2233_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2233_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (120))) goto event_2233_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2233_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(9);
    }
    event_2233_85_end: ;
}
void Frames::event_func_21252()
{
    // event 2234_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2234_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (120))) goto event_2234_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (40))) goto event_2234_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (55))) goto event_2234_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
    }
    event_2234_85_end: ;
}
void Frames::event_func_21253()
{
    // event 2235_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2235_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (120))) goto event_2235_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (55))) goto event_2235_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_2235_85_end: ;
}
void Frames::event_func_21254()
{
    // event 2236_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2236_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2236_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (122))) goto event_2236_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2236_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2236_85_end: ;
}
void Frames::event_func_21255()
{
    // event 2237_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2237_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2237_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->get_x()+2);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2237_85_end: ;
}
void Frames::event_func_21256()
{
    // event 2238_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2238_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2238_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_2238_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2238_85_end: ;
}
void Frames::event_func_21257()
{
    // event 2239_85
    bool or_result_2239_85 = false;
    bool or_temp_result_2239_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2239_85_0_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto or_event_2239_85_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (123))) goto or_event_2239_85_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (125))) goto or_event_2239_85_0_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto or_event_2239_85_0_end;
        or_result_2239_85 = true;
        or_temp_result_2239_85_0 = true;
    }
    or_event_2239_85_0_end: ;
    // event 2239_85
    bool or_temp_result_2239_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2239_85_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (124))) goto or_event_2239_85_1_end;
        if (!((media.get_channel_position(-1 +20)) > (800))) goto or_event_2239_85_1_end;
        or_result_2239_85 = true;
        or_temp_result_2239_85_1 = true;
        or_event_2239_85_1_end: ;
        if (!or_result_2239_85) goto or_final_or_event_2239_85_1_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    or_final_or_event_2239_85_1_end: ;
}
void Frames::event_func_21258()
{
    // event 2240_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2240_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (123))) goto event_2240_85_end;
        if (once_condition_2240_85) goto event_2240_85_end;
        once_condition_2240_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2240_85_end: ;
}
void Frames::event_func_21259()
{
    // event 2241_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2241_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (124))) goto event_2241_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(0);
    }
    event_2241_85_end: ;
}
void Frames::event_func_21260()
{
    // event 2242_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2242_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (125))) goto event_2242_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2242_85_end: ;
}
void Frames::event_func_21261()
{
    // event 2243_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2243_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2243_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (125))) goto event_2243_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2243_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2243_85_end: ;
}
void Frames::event_func_21262()
{
    // event 2244_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2244_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2244_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->restore_frame();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_2244_85_end: ;
}
void Frames::event_func_21263()
{
    // event 2245_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2245_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2245_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (25))) goto event_2245_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (35))) goto event_2245_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->force_speed(30);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(16);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()-4);
        ((Active*)get_instance(npcshellduck_552_instances))->restore_frame();
    }
    event_2245_85_end: ;
}
void Frames::event_func_21264()
{
    // event 2246_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2246_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2246_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (35))) goto event_2246_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
    }
    event_2246_85_end: ;
}
void Frames::event_func_21265()
{
    // event 2247_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2247_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_2247_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (35))) goto event_2247_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
    }
    event_2247_85_end: ;
}
void Frames::event_func_21266()
{
    // event 2248_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2248_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2248_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (126))) goto event_2248_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2248_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2248_85_end: ;
}
void Frames::event_func_21267()
{
    // event 2249_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2249_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (126))) goto event_2249_85_end;
        if (!((media.get_channel_position(-1 +20)) > (700))) goto event_2249_85_end;
        if (!((media.get_channel_position(-1 +20)) < (1250))) goto event_2249_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2249_85_end: ;
}
void Frames::event_func_21268()
{
    // event 2250_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2250_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (126))) goto event_2250_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3400))) goto event_2250_85_end;
        if (!((media.get_channel_position(-1 +20)) <= (3900))) goto event_2250_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2250_85_end: ;
}
void Frames::event_func_21269()
{
    // event 2251_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2251_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (126))) goto event_2251_85_end;
        if (!((media.get_channel_position(-1 +20)) > (3900))) goto event_2251_85_end;
        if (!((media.get_channel_position(-1 +20)) <= (4000))) goto event_2251_85_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 39);
    }
    event_2251_85_end: ;
}
void Frames::event_func_21270()
{
    // event 2252_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2252_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2252_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (127))) goto event_2252_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2252_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2252_85_end: ;
}
void Frames::event_func_21271()
{
    // event 2253_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2253_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_2253_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_2253_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
    }
    event_2253_85_end: ;
}
void Frames::event_func_21272()
{
    // event 2254_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2254_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_2254_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_2254_85_end;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(0);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(3);
    }
    event_2254_85_end: ;
}
void Frames::event_func_21273()
{
    // event 2255_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2255_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_2255_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (200))) goto event_2255_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2255_85_end: ;
}
void Frames::event_func_21274()
{
    // event 2256_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2256_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2256_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (128))) goto event_2256_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2256_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(13);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
        ((Active*)get_instance(npcneera_2480_instances))->force_speed(20);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(0);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
    }
    event_2256_85_end: ;
}
void Frames::event_func_21275()
{
    // event 2257_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2257_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_2257_85_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->test_animation(13))) goto event_2257_85_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_2257_85_end;
        if (once_condition_2257_85) goto event_2257_85_end;
        once_condition_2257_85 = true;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        crystalcage_4132_instances.empty_selection();
        // select single: false true false
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator p_it(playerskinsash_435_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_crystalcage_4132(parent->x + 0, parent->y + -80), parent->layer);
                crystalcage_4132_instances.add_back();
            }
        }
        // select single: false true true
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator p_it(playerskinmilla_463_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_crystalcage_4132(parent->x + 0, parent->y + -80), parent->layer);
                crystalcage_4132_instances.add_back();
            }
        }
        // select single: false true true
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_crystalcage_4132(parent->x + 0, parent->y + -80), parent->layer);
                crystalcage_4132_instances.add_back();
            }
        }
        // select single: false true true
        {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_crystalcage_4132(parent->x + 0, parent->y + -80), parent->layer);
                crystalcage_4132_instances.add_back();
            }
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_2257_85_end: ;
}
void Frames::event_func_21276()
{
    // event 2258_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2258_85_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->animation_finished == 13)) goto event_2258_85_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_2258_85_end: ;
}
void Frames::event_func_21277()
{
    // event 2259_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2259_85_end;
        crystalcage_4132_instances.clear_selection();
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(3)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!crystalcage_4132_instances.has_selection()) goto event_2259_85_end;
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 0.4);
        }
    }
    event_2259_85_end: ;
}
void Frames::event_func_21278()
{
    // event 2260_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2260_85_end;
        crystalcage_4132_instances.clear_selection();
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (600))) { it.deselect(); continue; }
        }
        if (!crystalcage_4132_instances.has_selection()) goto event_2260_85_end;
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(601);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(crystalcage_4132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2260_85_end: ;
}
void Frames::event_func_21279()
{
    // event 2261_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2261_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2261_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_2261_85_end;
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(21);
    }
    event_2261_85_end: ;
}
void Frames::event_func_21280()
{
    // event 2262_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2262_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2262_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_2262_85_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_milla_no_ogg_340, 17-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_gasp1_ogg_226, 18-1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
    }
    event_2262_85_end: ;
}
void Frames::event_func_21281()
{
    // event 2263_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2263_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2263_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (50))) goto event_2263_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_2263_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_2263_85_end: ;
}
void Frames::event_func_21282()
{
    // event 2264_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2264_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (21))) goto event_2264_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_2264_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(16);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
    }
    event_2264_85_end: ;
}
void Frames::event_func_21283()
{
    // event 2265_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2265_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2265_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (129))) goto event_2265_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (132))) goto event_2265_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2265_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2265_85_end: ;
}
void Frames::event_func_21284()
{
    // event 2266_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2266_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (131))) goto event_2266_85_end;
        if (not_always_2266_85 > loop_count) {
            not_always_2266_85 = loop_count + 2;
            goto event_2266_85_end;
        }
        not_always_2266_85 = loop_count + 2;
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
        ((Active*)get_instance(themagister_2128_instances))->force_frame(0);
    }
    event_2266_85_end: ;
}
void Frames::event_func_21285()
{
    // event 2267_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2267_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2267_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (132))) goto event_2267_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2267_85_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_2267_85_end: ;
}
void Frames::event_func_21286()
{
    // event 2268_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2268_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (132))) goto event_2268_85_end;
        if (not_always_2268_85 > loop_count) {
            not_always_2268_85 = loop_count + 2;
            goto event_2268_85_end;
        }
        not_always_2268_85 = loop_count + 2;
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
    
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2268_85_end: ;
}
void Frames::event_func_21287()
{
    // event 2269_85
    bool or_result_2269_85 = false;
    bool or_temp_result_2269_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2269_85_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (132))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_2269_85_0_end;
        or_result_2269_85 = true;
        or_temp_result_2269_85_0 = true;
    }
    or_event_2269_85_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_2269_85_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 2269_85
    bool or_temp_result_2269_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto or_event_2269_85_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (23))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_2269_85_1_end;
        or_result_2269_85 = true;
        or_temp_result_2269_85_1 = true;
        or_event_2269_85_1_end: ;
        themagister_2128_instances.clear_saved_selection();
        if (or_temp_result_2269_85_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_2269_85) goto or_final_or_event_2269_85_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_2269_85_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_2269_85_1) {
            themagister_2128_instances.restore_selection();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_2269_85_1_end: ;
}
void Frames::event_func_21288()
{
    // event 2270_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1)) goto event_2270_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (23))) goto event_2270_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2270_85_end;
        global_values->set(4, 9);
            group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1) {
            group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1 = true;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
    }
    event_2270_85_end: ;
}
void Frames::event_func_21289()
{
    // event 2272_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2272_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_2272_85_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2272_85_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
    }
    event_2272_85_end: ;
}
void Frames::event_func_21290()
{
    // event 2273_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2273_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2273_85_end;
        if (once_condition_2273_85) goto event_2273_85_end;
        once_condition_2273_85 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 310);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 4320);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(360);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(200);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(4362);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(300);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(60);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2273_85_end: ;
}
void Frames::event_func_21291()
{
    // event 2274_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2274_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2274_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
    }
    event_2274_85_end: ;
}
void Frames::event_func_21292()
{
    // event 2275_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2275_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2275_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_2275_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_2275_85_end: ;
}
void Frames::event_func_21293()
{
    // event 2276_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2276_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2276_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2276_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_2276_85_end: ;
}
void Frames::event_func_21294()
{
    // event 2277_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2277_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2277_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2277_85_end;
        if (not_always_2277_85 > loop_count) {
            not_always_2277_85 = loop_count + 2;
            goto event_2277_85_end;
        }
        not_always_2277_85 = loop_count + 2;
        media.play_id(SOUND_ATTACK_291, -1, 1);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_2277_85_end: ;
}
void Frames::event_func_21295()
{
    // event 2278_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2278_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2278_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2278_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_2278_85_end: ;
}
void Frames::event_func_21296()
{
    // event 2279_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2279_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2279_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2279_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(29);
        }
    }
    event_2279_85_end: ;
}
void Frames::event_func_21297()
{
    // event 2280_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2280_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2280_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2280_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(25);
        }
    }
    event_2280_85_end: ;
}
void Frames::event_func_21298()
{
    // event 2281_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2281_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_2281_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2281_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 133);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(27);
        }
    }
    event_2281_85_end: ;
}
void Frames::event_func_21299()
{
    // event 2282_85
    bool or_result_2282_85 = false;
    bool or_temp_result_2282_85_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto or_event_2282_85_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2282_85_0_end;
        or_result_2282_85 = true;
        or_temp_result_2282_85_0 = true;
    }
    or_event_2282_85_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_2282_85_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 2282_85
    bool or_temp_result_2282_85_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto or_event_2282_85_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2282_85_1_end;
        or_result_2282_85 = true;
        or_temp_result_2282_85_1 = true;
    }
    or_event_2282_85_1_end: ;
    if (or_temp_result_2282_85_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 2282_85
    bool or_temp_result_2282_85_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto or_event_2282_85_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_2282_85_2_end;
        or_result_2282_85 = true;
        or_temp_result_2282_85_2 = true;
        or_event_2282_85_2_end: ;
        if (or_temp_result_2282_85_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_2282_85) goto or_final_or_event_2282_85_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_2282_85_0 || or_temp_result_2282_85_1 || or_temp_result_2282_85_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_2282_85_2_end: ;
}
void Frames::event_func_21300()
{
    // event 2283_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2283_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2283_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (133))) goto event_2283_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (134))) goto event_2283_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2283_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2283_85_end: ;
}
void Frames::event_func_21301()
{
    // event 2284_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2284_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (134))) goto event_2284_85_end;
        if (not_always_2284_85 > loop_count) {
            not_always_2284_85 = loop_count + 2;
            goto event_2284_85_end;
        }
        not_always_2284_85 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2284_85_end: ;
}
void Frames::event_func_21302()
{
    // event 2285_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2285_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2285_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (134))) goto event_2285_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2285_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_2285_85_end: ;
}
void Frames::event_func_21303()
{
    // event 2286_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2286_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2286_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_2286_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2286_85_end: ;
}
void Frames::event_func_21304()
{
    // event 2287_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2287_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2287_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (25))) goto event_2287_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2287_85_end: ;
}
void Frames::event_func_21305()
{
    // event 2288_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2288_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2288_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2288_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2288_85_end: ;
}
void Frames::event_func_21306()
{
    // event 2289_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2289_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2289_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_2289_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2289_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_2289_85_end: ;
}
void Frames::event_func_21307()
{
    // event 2290_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2290_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_2290_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (48))) goto event_2290_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2290_85_end: ;
}
void Frames::event_func_21308()
{
    // event 2291_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2291_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2291_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (135))) goto event_2291_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (144))) goto event_2291_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2291_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2291_85_end: ;
}
void Frames::event_func_21309()
{
    // event 2292_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2292_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (140))) goto event_2292_85_end;
        if (once_condition_2292_85) goto event_2292_85_end;
        once_condition_2292_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->force_speed(15);
        }
    }
    event_2292_85_end: ;
}
void Frames::event_func_21310()
{
    // event 2293_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2293_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (140))) goto event_2293_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1000))) goto event_2293_85_end;
        if (once_condition_2293_85) goto event_2293_85_end;
        once_condition_2293_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(48);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 48);
    }
    event_2293_85_end: ;
}
void Frames::event_func_21311()
{
    // event 2294_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2294_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (140))) goto event_2294_85_end;
        if (!((media.get_channel_position(-1 +20)) > (4800))) goto event_2294_85_end;
        if (once_condition_2294_85) goto event_2294_85_end;
        once_condition_2294_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 33);
    }
    event_2294_85_end: ;
}
void Frames::event_func_21312()
{
    // event 2295_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2295_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (141))) goto event_2295_85_end;
        if (once_condition_2295_85) goto event_2295_85_end;
        once_condition_2295_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(33);
        }
    }
    event_2295_85_end: ;
}
void Frames::event_func_21313()
{
    // event 2296_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2296_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (140))) goto event_2296_85_end;
        if (once_condition_2296_85) goto event_2296_85_end;
        once_condition_2296_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2296_85_end: ;
}
void Frames::event_func_21314()
{
    // event 2297_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2297_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (141))) goto event_2297_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (462))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2297_85_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_2297_85_end: ;
}
void Frames::event_func_21315()
{
    // event 2298_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2298_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (141))) goto event_2298_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (462))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2298_85_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
        }
    }
    event_2298_85_end: ;
}
void Frames::event_func_21316()
{
    // event 2299_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2299_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (142))) goto event_2299_85_end;
        if (once_condition_2299_85) goto event_2299_85_end;
        once_condition_2299_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(462);
        }
    }
    event_2299_85_end: ;
}
void Frames::event_func_21317()
{
    // event 2300_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2300_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2300_85_end;
        if (once_condition_2300_85) goto event_2300_85_end;
        once_condition_2300_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_2300_85_end: ;
}
void Frames::event_func_21318()
{
    // event 2301_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2301_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2301_85_end;
        if (once_condition_2301_85) goto event_2301_85_end;
        once_condition_2301_85 = true;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
    }
    event_2301_85_end: ;
}
void Frames::event_func_21319()
{
    // event 2302_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2302_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2302_85_end;
        if (!((media.get_channel_position(-1 +20)) < (1000))) goto event_2302_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_2302_85_end: ;
}
void Frames::event_func_21320()
{
    // event 2303_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2303_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2303_85_end;
        if (!((media.get_channel_position(-1 +20)) > (1000))) goto event_2303_85_end;
        if (once_condition_2303_85) goto event_2303_85_end;
        once_condition_2303_85 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 33);
    }
    event_2303_85_end: ;
}
void Frames::event_func_21321()
{
    // event 2304_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2304_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2304_85_end;
        if (!((media.get_channel_position(-1 +20)) > (2800))) goto event_2304_85_end;
        if (once_condition_2304_85) goto event_2304_85_end;
        once_condition_2304_85 = true;
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(3);
    }
    event_2304_85_end: ;
}
void Frames::event_func_21322()
{
    // event 2305_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2305_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(3))) goto event_2305_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(50);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    event_2305_85_end: ;
}
void Frames::event_func_21323()
{
    // event 2306_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2306_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(3))) goto event_2306_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_2306_85_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 9);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_2306_85_end: ;
}
void Frames::event_func_21324()
{
    // event 2307_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2307_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2307_85_end;
        if (!((media.get_channel_position(-1 +20)) > (4600))) goto event_2307_85_end;
        if (once_condition_2307_85) goto event_2307_85_end;
        once_condition_2307_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 18);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(18);
        }
    }
    event_2307_85_end: ;
}
void Frames::event_func_21325()
{
    // event 2308_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2308_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2308_85_end;
        if (!((media.get_channel_position(-1 +20)) > (6500))) goto event_2308_85_end;
        if (once_condition_2308_85) goto event_2308_85_end;
        once_condition_2308_85 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 21);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_2308_85_end: ;
}
void Frames::event_func_21326()
{
    // event 2309_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2309_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2309_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2309_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2309_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(26);
        }
    }
    event_2309_85_end: ;
}
void Frames::event_func_21327()
{
    // event 2310_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2310_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2310_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_2310_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2310_85_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 15);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_min(5+((Active*)*it)->alterables->values.get(0)*0.5, 30));
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2310_85_end: ;
}
void Frames::event_func_21328()
{
    // event 2311_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2311_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2311_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2311_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2311_85_end;
        if (not_always_2311_85 > loop_count) {
            not_always_2311_85 = loop_count + 2;
            goto event_2311_85_end;
        }
        not_always_2311_85 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGB_185, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_2311_85_end: ;
}
void Frames::event_func_21329()
{
    // event 2312_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2312_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2312_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2312_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_2312_85_end;
        if (not_always_2312_85 > loop_count) {
            not_always_2312_85 = loop_count + 2;
            goto event_2312_85_end;
        }
        not_always_2312_85 = loop_count + 2;
        media.play_id(SOUND_MILLA_DIGA_184, -1, 1);
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->alterables->values.get(1)/MathHelper()/24);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, randrange_event(2));
        }
    }
    event_2312_85_end: ;
}
void Frames::event_func_21330()
{
    // event 2313_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2313_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_2313_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (300))) goto event_2313_85_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
    }
    event_2313_85_end: ;
}
void Frames::event_func_21331()
{
    // event 2314_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2314_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (143))) goto event_2314_85_end;
        if (!((media.get_channel_position(-1 +20)) > (7500))) goto event_2314_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2314_85_end: ;
}
void Frames::event_func_21332()
{
    // event 2315_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2315_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (144))) goto event_2315_85_end;
        if (once_condition_2315_85) goto event_2315_85_end;
        once_condition_2315_85 = true;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(12);
        }
        ((Active*)get_instance(playerdig_465_instances))->set_y(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerdig_465_instances))->set_x(((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x()+12);
        ((Active*)get_instance(playerdig_465_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)get_instance(playerdig_465_instances))->move_front(((Active*)get_single(playerskinmilla_463_instances)));
        ((Active*)get_instance(playerdig_465_instances))->force_frame(9);
        ((Active*)get_instance(playerdig_465_instances))->set_visible(true);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 6);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2315_85_end: ;
}
void Frames::event_func_21333()
{
    // event 2316_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2316_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2316_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (144))) goto event_2316_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2316_85_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_20_07_ogg_341, 17-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_23_06_ogg_342, 18-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(29);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_2316_85_end: ;
}
void Frames::event_func_21334()
{
    // event 2317_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2317_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2317_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (20))) goto event_2317_85_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2317_85_end: ;
}
void Frames::event_func_21335()
{
    // event 2318_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2318_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2318_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_2318_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2318_85_end: ;
}
void Frames::event_func_21336()
{
    // event 2319_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2319_85_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2319_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (145))) goto event_2319_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (148))) goto event_2319_85_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2319_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_2319_85_end: ;
}
void Frames::event_func_21337()
{
    // event 2320_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1)) goto event_2320_85_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (147))) goto event_2320_85_end;
        if (once_condition_2320_85) goto event_2320_85_end;
        once_condition_2320_85 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2320_85_end: ;
}
