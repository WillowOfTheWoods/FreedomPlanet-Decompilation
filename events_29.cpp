#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2510()
{
    // event 1104_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1104_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1104_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (14))) goto event_1104_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1104_13_end: ;
}
void Frames::event_func_2511()
{
    // event 1105_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1105_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (20))) goto event_1105_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1105_13_end: ;
}
void Frames::event_func_2512()
{
    // event 1106_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1106_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (21))) goto event_1106_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1106_13_end: ;
}
void Frames::event_func_2513()
{
    // event 1107_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1107_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (22))) goto event_1107_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1107_13_end: ;
}
void Frames::event_func_2514()
{
    // event 1108_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1108_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (23))) goto event_1108_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1108_13_end: ;
}
void Frames::event_func_2515()
{
    // event 1109_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1109_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1109_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1109_13_end: ;
}
void Frames::event_func_2516()
{
    // event 1110_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1110_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1110_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(0);
    }
    event_1110_13_end: ;
}
void Frames::event_func_2517()
{
    // event 1111_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1111_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (42))) goto event_1111_13_end;
        ((Active*)get_instance(playercharactersensor_400_instances))->force_animation(1);
    }
    event_1111_13_end: ;
}
void Frames::event_func_2518()
{
    // event 1112_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (1))) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (2))) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (8))) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (15))) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (26))) goto event_1112_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (40))) goto event_1112_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1112_13_end: ;
}
void Frames::event_func_2519()
{
    // event 1113_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1113_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1113_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (1))) goto event_1113_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(14+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1113_13_end: ;
}
void Frames::event_func_2520()
{
    // event 1114_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1114_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1114_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_1114_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(27+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1114_13_end: ;
}
void Frames::event_func_2521()
{
    // event 1115_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1115_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (6))) goto event_1115_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1115_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(35+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*5);
            ((Active*)*it)->start_animation();
        }
    }
    event_1115_13_end: ;
}
void Frames::event_func_2522()
{
    // event 1116_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1116_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (14))) goto event_1116_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100-((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
            ((Active*)*it)->start_animation();
        }
    }
    event_1116_13_end: ;
}
void Frames::event_func_2523()
{
    // event 1117_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1117_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (20))) goto event_1117_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1117_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*3);
            ((Active*)*it)->start_animation();
        }
    }
    event_1117_13_end: ;
}
void Frames::event_func_2524()
{
    // event 1118_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1118_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1118_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(5+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*5);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
    }
    event_1118_13_end: ;
}
void Frames::event_func_2525()
{
    // event 1119_13
    bool or_result_1119_13 = false;
    bool or_temp_result_1119_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1119_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (27))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1119_13_0_end;
        or_result_1119_13 = true;
        or_temp_result_1119_13_0 = true;
    }
    or_event_1119_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1119_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 1119_13
    bool or_temp_result_1119_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1119_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (29))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1119_13_1_end;
        or_result_1119_13 = true;
        or_temp_result_1119_13_1 = true;
        or_event_1119_13_1_end: ;
        if (or_temp_result_1119_13_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1119_13) goto or_final_or_event_1119_13_1_end;
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1119_13_0 || or_temp_result_1119_13_1) {
            playerothers_128_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*10);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)get_instance(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6))*12);
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1119_13_1_end: ;
}
void Frames::event_func_2526()
{
    // event 1120_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1120_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (40))) goto event_1120_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))*4);
            ((Active*)*it)->start_animation();
        }
    }
    event_1120_13_end: ;
}
void Frames::event_func_2527()
{
    // event 1121_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1121_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) >= (45))) goto event_1121_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) <= (46))) goto event_1121_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1121_13_end: ;
}
void Frames::event_func_2528()
{
    // event 1122_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1122_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (47))) goto event_1122_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(17+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*2);
            ((Active*)*it)->start_animation();
        }
    }
    event_1122_13_end: ;
}
void Frames::event_func_2529()
{
    // event 1123_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1123_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1123_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1123_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, global_values->get(2));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, global_values->get(2));
    }
    event_1123_13_end: ;
}
void Frames::event_func_2530()
{
    // event 1124_13
    bool or_result_1124_13 = false;
    bool or_temp_result_1124_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1124_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1124_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (20))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1124_13_0_end;
        or_result_1124_13 = true;
        or_temp_result_1124_13_0 = true;
    }
    or_event_1124_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1124_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1124_13
    bool or_temp_result_1124_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1124_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1124_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (3))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1124_13_1_end;
        or_result_1124_13 = true;
        or_temp_result_1124_13_1 = true;
    }
    or_event_1124_13_1_end: ;
    if (or_temp_result_1124_13_1) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1124_13
    bool or_temp_result_1124_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1124_13_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1124_13_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (27))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (29))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1124_13_2_end;
        or_result_1124_13 = true;
        or_temp_result_1124_13_2 = true;
        or_event_1124_13_2_end: ;
        if (or_temp_result_1124_13_2) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1124_13) goto or_final_or_event_1124_13_2_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1124_13_0 || or_temp_result_1124_13_1 || or_temp_result_1124_13_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1124_13_0 || or_temp_result_1124_13_1 || or_temp_result_1124_13_2) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, global_values->get(2));
            ((Active*)*it)->alterables->values.set(25, global_values->get(2));
        }
    }
    or_final_or_event_1124_13_2_end: ;
}
void Frames::event_func_2531()
{
    // event 1125_13
    bool or_result_1125_13 = false;
    bool or_temp_result_1125_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1125_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1125_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (7))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1125_13_0_end;
        or_result_1125_13 = true;
        or_temp_result_1125_13_0 = true;
    }
    or_event_1125_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1125_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1125_13
    bool or_temp_result_1125_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1125_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1125_13_1_end;
        or_result_1125_13 = true;
        or_temp_result_1125_13_1 = true;
    }
    or_event_1125_13_1_end: ;
    if (or_temp_result_1125_13_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1125_13
    bool or_temp_result_1125_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1125_13_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1125_13_2_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (24))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1125_13_2_end;
        or_result_1125_13 = true;
        or_temp_result_1125_13_2 = true;
    }
    or_event_1125_13_2_end: ;
    if (or_temp_result_1125_13_2) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1125_13
    bool or_temp_result_1125_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1125_13_3_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1125_13_3_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (20))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1125_13_3_end;
        or_result_1125_13 = true;
        or_temp_result_1125_13_3 = true;
    }
    or_event_1125_13_3_end: ;
    if (or_temp_result_1125_13_3) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1125_13
    bool or_temp_result_1125_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_1125_13_4_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1125_13_4_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (15))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1125_13_4_end;
        or_result_1125_13 = true;
        or_temp_result_1125_13_4 = true;
        or_event_1125_13_4_end: ;
        if (or_temp_result_1125_13_4) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1125_13) goto or_final_or_event_1125_13_4_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1125_13_0 || or_temp_result_1125_13_1 || or_temp_result_1125_13_2 || or_temp_result_1125_13_3 || or_temp_result_1125_13_4) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1125_13_0 || or_temp_result_1125_13_2 || or_temp_result_1125_13_3 || or_temp_result_1125_13_4) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(14));
            ((Active*)*it)->alterables->values.set(25, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(14));
        }
    }
    or_final_or_event_1125_13_4_end: ;
}
void Frames::event_func_2532()
{
    // event 1126_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1126_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_1126_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14));
    }
    event_1126_13_end: ;
}
void Frames::event_func_2533()
{
    // event 1127_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1127_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1127_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1127_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14));
    }
    event_1127_13_end: ;
}
void Frames::event_func_2534()
{
    // event 1128_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1128_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) < (90))) goto event_1128_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1128_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)) < (180.0))) goto event_1128_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)-4, 0));
    }
    event_1128_13_end: ;
}
void Frames::event_func_2535()
{
    // event 1129_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1129_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) < (90))) goto event_1129_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1129_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)) >= (180.0))) goto event_1129_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)+4, 360)%MathHelper()%360);
    }
    event_1129_13_end: ;
}
void Frames::event_func_2536()
{
    // event 1130_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1130_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1130_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (8))) goto event_1130_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(0, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(21)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(1, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(22)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_13();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2));
    }
    event_1130_13_end: ;
}
void Frames::event_func_2537()
{
    // event 1131_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1131_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
    }
    event_1131_13_end: ;
}
void Frames::event_func_2538()
{
    // event 1132_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1132_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1132_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1132_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1132_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1132_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)+180, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25)+180, 0);
    }
    event_1132_13_end: ;
}
void Frames::event_func_2539()
{
    // event 1133_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1133_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1133_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1133_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_1133_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_1133_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 0);
        }
    }
    event_1133_13_end: ;
}
void Frames::event_func_2540()
{
    // event 1134_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1134_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (7))) goto event_1134_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1134_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1134_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(25), 0);
        }
    }
    event_1134_13_end: ;
}
void Frames::event_func_2541()
{
    // event 1135_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1135_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(17)) > (1))) goto event_1135_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1135_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(17, 1);
    }
    event_1135_13_end: ;
}
void Frames::event_func_2542()
{
    // event 1136_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1136_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(17)) == (1))) goto event_1136_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(17, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255, 255));
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255, 255));
        }
    }
    event_1136_13_end: ;
}
void Frames::event_func_2543()
{
    // event 1137_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1137_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(17)) > (1))) goto event_1137_13_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1137_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->blend_color.get_int()) == (make_color_int(255, 160, 128)))) goto event_1137_13_end;
        FrameObject * single_instance_1137_13_0; single_instance_1137_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1137_13_0 == NULL)
                    single_instance_1137_13_0 = new_obj;
            }
        }
        if (single_instance_1137_13_0 == NULL) {
            single_instance_1137_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1137_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1137_13_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1137_13_0))->set_x(((Active*)single_instance_1137_13_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1137_13_0))->set_y(((Active*)single_instance_1137_13_0)->get_y()-10+randrange_event(21));
    }
    event_1137_13_end: ;
}
void Frames::event_func_2544()
{
    // event 1138_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1138_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (0))) goto event_1138_13_end;
        if (not_always_1138_13 > loop_count) {
            not_always_1138_13 = loop_count + 2;
            goto event_1138_13_end;
        }
        not_always_1138_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_1138_13_end: ;
}
void Frames::event_func_2545()
{
    // event 1139_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1139_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_1139_13_end;
        if (not_always_1139_13 > loop_count) {
            not_always_1139_13 = loop_count + 2;
            goto event_1139_13_end;
        }
        not_always_1139_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1139_13_end: ;
}
void Frames::event_func_2546()
{
    // event 1140_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1140_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1140_13_end;
        if (not_always_1140_13 > loop_count) {
            not_always_1140_13 = loop_count + 2;
            goto event_1140_13_end;
        }
        not_always_1140_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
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
    event_1140_13_end: ;
}
void Frames::event_func_2547()
{
    // event 1141_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1141_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1141_13_end;
        if (not_always_1141_13 > loop_count) {
            not_always_1141_13 = loop_count + 2;
            goto event_1141_13_end;
        }
        not_always_1141_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1141_13_end: ;
}
void Frames::event_func_2548()
{
    // event 1142_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1142_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1142_13_end;
        if (not_always_1142_13 > loop_count) {
            not_always_1142_13 = loop_count + 2;
            goto event_1142_13_end;
        }
        not_always_1142_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1142_13_end: ;
}
void Frames::event_func_2549()
{
    // event 1143_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1143_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (5))) goto event_1143_13_end;
        if (not_always_1143_13 > loop_count) {
            not_always_1143_13 = loop_count + 2;
            goto event_1143_13_end;
        }
        not_always_1143_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1143_13_end: ;
}
void Frames::event_func_2550()
{
    // event 1144_13
    {
        if (!(group_main_engine_1)) goto event_1144_13_end;
        if (not_always_1144_13 > loop_count) {
            not_always_1144_13 = loop_count + 2;
            goto event_1144_13_end;
        }
        not_always_1144_13 = loop_count + 2;
        link_369_instances.clear_selection();
        for (ObjectIterator it(link_369_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1144_13_end: ;
}
void Frames::event_func_2551()
{
    // event 1151_13
    {
        if (!(group_main_engine_1)) goto event_1151_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/80)%MathHelper()%12);
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/100)%MathHelper()%4);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/100)%MathHelper()%6);
        }
    }
    event_1151_13_end: ;
}
void Frames::event_func_2552()
{
    // event 1152_13
    {
        if (!(group_main_engine_1)) goto event_1152_13_end;
        if (!((global_values->get(12)) == (2))) goto event_1152_13_end;
        if (!((global_values->get_int(3)%MathHelper()%300) == (0))) goto event_1152_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1152_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1152_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1152_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (14))) goto event_1152_13_end;
        ((Counter*)get_instance(guirings_127_instances))->add(1);
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Counter*)get_instance(guirings_127_instances))->get_x()+16-randrange_event(16));
            ((Active*)*it)->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()+16-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
    }
    event_1152_13_end: ;
}
void Frames::event_func_2553()
{
    // event 1153_13
    {
        if (!(group_main_engine_1)) goto event_1153_13_end;
        if (!((global_values->get(12)) >= (3))) goto event_1153_13_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (0))) goto event_1153_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1153_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1153_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1153_13_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (14))) goto event_1153_13_end;
        ((Counter*)get_instance(guirings_127_instances))->add(1);
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Counter*)get_instance(guirings_127_instances))->get_x()+16-randrange_event(16));
            ((Active*)*it)->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()+16-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
    }
    event_1153_13_end: ;
}
void Frames::event_func_2554()
{
    // event 1154_13
    {
        if (!(group_main_engine_1)) goto event_1154_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1154_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1154_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1154_13_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1154_13_end: ;
}
void Frames::event_func_2555()
{
    // event 1156_13
    {
        if (!(group_main_engine_1)) goto event_1156_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1156_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_max(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(8), ((Counter*)get_instance(guirings_127_instances))->get_x()));
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(9), ((Counter*)get_instance(guirings_127_instances))->get_y()));
        }
    }
    event_1156_13_end: ;
}
void Frames::event_func_2556()
{
    // event 1157_13
    bool or_result_1157_13 = false;
    bool or_temp_result_1157_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1157_13_0_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1157_13_0_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1157_13_0_end;
        FrameObject * single_instance_1157_13_0; single_instance_1157_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1157_13_0 == NULL) goto or_event_1157_13_0_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (14))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1157_13_0_end;
        or_result_1157_13 = true;
        or_temp_result_1157_13_0 = true;
    }
    or_event_1157_13_0_end: ;
    guirings_127_instances.clear_saved_selection();
    objectpetal_319_instances.clear_saved_selection();
    if (or_temp_result_1157_13_0) {
        guirings_127_instances.save_selection();
        objectpetal_319_instances.save_selection();
    }
    // event 1157_13
    bool or_temp_result_1157_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1157_13_1_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1157_13_1_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1157_13_1_end;
        FrameObject * single_instance_1157_13_0; single_instance_1157_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1157_13_0 == NULL) goto or_event_1157_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1157_13_1_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (8))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1157_13_1_end;
        or_result_1157_13 = true;
        or_temp_result_1157_13_1 = true;
        or_event_1157_13_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_1157_13_1) {
            playermovementvalues_245_instances.save_selection();
            guirings_127_instances.save_selection();
            objectpetal_319_instances.save_selection();
        }
        if (!or_result_1157_13) goto or_final_or_event_1157_13_1_end;
        objectpetal_319_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        guirings_127_instances.empty_selection();
        if (or_temp_result_1157_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1157_13_0 || or_temp_result_1157_13_1) {
            guirings_127_instances.restore_selection();
        }
        if (or_temp_result_1157_13_0 || or_temp_result_1157_13_1) {
            objectpetal_319_instances.restore_selection();
        }
        FrameObject * single_instance_1157_13_1; single_instance_1157_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(guirings_127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Counter*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_1157_13_1 == NULL)
                    single_instance_1157_13_1 = new_obj;
            }
        }
        if (single_instance_1157_13_1 == NULL) {
            single_instance_1157_13_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_1157_13_1->destroy();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        ((Active*)((Active*)single_instance_1157_13_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1157_13_1))->set_y(((Active*)single_instance_1157_13_1)->get_y()+(((Active*)get_instance(guiscoretimerings_470_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%14)*12);
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        guicrystal_126_instances.clear_selection();
        for (ObjectIterator it(guicrystal_126_instances); !it.end(); ++it) {
            ((Counter*)*it)->subtract(1);
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+5, 100));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1157_13_1_end: ;
}
void Frames::event_func_2557()
{
    // event 1158_13
    {
        if (!(group_main_engine_1)) goto event_1158_13_end;
        if (!((guilinkbonus_297_instances.size()) == (0))) goto event_1158_13_end;
        if (not_always_1158_13 > loop_count) {
            not_always_1158_13 = loop_count + 2;
            goto event_1158_13_end;
        }
        not_always_1158_13 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.set(7, 0);
    }
    event_1158_13_end: ;
}
void Frames::event_func_2558()
{
    // event 1159_13
    {
        if (!(group_main_engine_1)) goto event_1159_13_end;
        if (!((global_values->get(12)) < (3))) goto event_1159_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1159_13_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto event_1159_13_end;
        FrameObject * single_instance_1159_13_0; single_instance_1159_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1159_13_0 == NULL) goto event_1159_13_end;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->add(1);
        ((Active*)((Active*)single_instance_1159_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1159_13_0))->destroy();
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)single_instance_1159_13_0)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)single_instance_1159_13_0)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
    }
    event_1159_13_end: ;
}
void Frames::event_func_2559()
{
    // event 1160_13
    {
        if (!(group_main_engine_1)) goto event_1160_13_end;
        if (!((global_values->get(12)) >= (3))) goto event_1160_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1160_13_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto event_1160_13_end;
        FrameObject * single_instance_1160_13_0; single_instance_1160_13_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1160_13_0 == NULL) goto event_1160_13_end;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->add(2);
        ((Active*)((Active*)single_instance_1160_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1160_13_0))->destroy();
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsheart_324(-32, -32), 6);
            effectsheart_324_instances.add_back();
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)single_instance_1160_13_0)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)single_instance_1160_13_0)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
    }
    event_1160_13_end: ;
}
void Frames::event_func_2560()
{
    // event 1161_13
    {
        if (!(group_main_engine_1)) goto event_1161_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1161_13_end;
        if (!(test_obstacle(((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_x(), ((Active*)get_single(objectpetal_319_instances, default_active_instance))->get_y()))) goto event_1161_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1161_13_end: ;
}
void Frames::event_func_2561()
{
    // event 1162_13
    {
        if (!(group_main_engine_1)) goto event_1162_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1162_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1162_13_end: ;
}
void Frames::event_func_2562()
{
    // event 1163_13
    {
        if (!(group_main_engine_1)) goto event_1163_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1163_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1163_13_end: ;
}
void Frames::event_func_2563()
{
    // event 1164_13
    {
        if (!(group_main_engine_1)) goto event_1164_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1164_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1164_13_end: ;
}
void Frames::event_func_2564()
{
    // event 1165_13
    {
        if (!(group_main_engine_1)) goto event_1165_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (5))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1165_13_end;
        qualifier_7.clear_selection();
        if (!check_overlap(objectpetal_319_instances, qualifier_7)) goto event_1165_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1165_13_end: ;
}
void Frames::event_func_2565()
{
    // event 1166_13
    {
        if (!(group_main_engine_1)) goto event_1166_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (5))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1166_13_end;
        qualifier_8.clear_selection();
        if (!check_overlap(objectpetal_319_instances, qualifier_8)) goto event_1166_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1166_13_end: ;
}
void Frames::event_func_2566()
{
    // event 1167_13
    {
        if (!(group_main_engine_1)) goto event_1167_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+30))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1167_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1167_13_end: ;
}
void Frames::event_func_2567()
{
    // event 1168_13
    {
        if (!(group_main_engine_1)) goto event_1168_13_end;
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!effectsheart_324_instances.has_selection()) goto event_1168_13_end;
        if (!((((Active*)get_single(effectsheart_324_instances, default_active_instance))->layer->index+1) != (7))) goto event_1168_13_end;
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1)*10)*5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1168_13_end: ;
}
void Frames::event_func_2568()
{
    // event 1169_13
    {
        if (!(group_main_engine_1)) goto event_1169_13_end;
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (40))) { it.deselect(); continue; }
        }
        if (!effectsheart_324_instances.has_selection()) goto event_1169_13_end;
        if (!((((Active*)get_single(effectsheart_324_instances, default_active_instance))->layer->index+1) == (7))) goto event_1169_13_end;
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1)*10)*5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1169_13_end: ;
}
void Frames::event_func_2569()
{
    // event 1170_13
    {
        if (!(group_main_engine_1)) goto event_1170_13_end;
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (40))) { it.deselect(); continue; }
        }
        if (!effectsheart_324_instances.has_selection()) goto event_1170_13_end;
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1170_13_end: ;
}
void Frames::event_func_2570()
{
    // event 1171_13
    {
        if (!(group_main_engine_1)) goto event_1171_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1171_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 100));
        }
    }
    event_1171_13_end: ;
}
void Frames::event_func_2571()
{
    // event 1177_13
    {
        if (!(group_main_engine_1)) goto event_1177_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1177_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1177_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1177_13_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1177_13_end: ;
}
void Frames::event_func_2572()
{
    // event 1181_13
    {
        if (!(group_main_engine_1)) goto event_1181_13_end;
        if (!(frame_time >= 0.2)) goto event_1181_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1181_13_end;
        if (!(test_obstacle(((Active*)get_single(objectcrystal_296_instances, default_active_instance))->get_x(), ((Active*)get_single(objectcrystal_296_instances, default_active_instance))->get_y()))) goto event_1181_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1181_13_end: ;
}
void Frames::event_func_2573()
{
    // event 1182_13
    {
        if (!(group_main_engine_1)) goto event_1182_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1182_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1182_13_end: ;
}
void Frames::event_func_2574()
{
    // event 1186_13
    {
        if (!(group_main_engine_1)) goto event_1186_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1186_13_end;
        FrameObject * single_instance_1186_13_0; single_instance_1186_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcrystal_296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectscrystalbit_340(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1186_13_0 == NULL)
                    single_instance_1186_13_0 = new_obj;
            }
        }
        if (single_instance_1186_13_0 == NULL) {
            single_instance_1186_13_0 = add_object(create_effectscrystalbit_340(0, 0), 0);
            single_instance_1186_13_0->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1186_13_1; single_instance_1186_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcrystal_296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1186_13_1 == NULL)
                    single_instance_1186_13_1 = new_obj;
            }
        }
        if (single_instance_1186_13_1 == NULL) {
            single_instance_1186_13_1 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1186_13_1->destroy();
        }
        media.play_id(SOUND_ITEM_CRYSTAL_27, -1, 1);
    }
    event_1186_13_end: ;
}
void Frames::event_func_2575()
{
    // event 1187_13
    {
        if (!(group_main_engine_1)) goto event_1187_13_end;
        if (!((effectscrystalbit_340_instances.size()) > (0))) goto event_1187_13_end;
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    event_1187_13_end: ;
}
void Frames::event_func_2576()
{
    // event 1188_13
    {
        if (!(group_main_engine_1)) goto event_1188_13_end;
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 4)) { it.deselect(); continue; }
        }
        if (!effectscrystalbit_340_instances.has_selection()) goto event_1188_13_end;
        FrameObject * single_instance_1188_13_0; single_instance_1188_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectscrystalbit_340_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1188_13_0 == NULL)
                    single_instance_1188_13_0 = new_obj;
            }
        }
        if (single_instance_1188_13_0 == NULL) {
            single_instance_1188_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1188_13_0->destroy();
        }
    }
    event_1188_13_end: ;
}
void Frames::event_func_2577()
{
    // event 1189_13
    {
        if (!(group_main_engine_1)) goto event_1189_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1189_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 100));
        }
    }
    event_1189_13_end: ;
}
void Frames::event_func_2578()
{
    // event 1190_13
    {
        if (!(group_main_engine_1)) goto event_1190_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1190_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1190_13_end: ;
}
void Frames::event_func_2579()
{
    // event 1191_13
    {
        if (!(group_main_engine_1)) goto event_1191_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1191_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1191_13_end: ;
}
void Frames::event_func_2580()
{
    // event 1192_13
    {
        if (!(group_main_engine_1)) goto event_1192_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1192_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, 0.5);
            ((Active*)*it)->alterables->values.set(3, 8);
        }
    }
    event_1192_13_end: ;
}
void Frames::event_func_2581()
{
    // event 1193_13
    {
        if (!(group_main_engine_1)) goto event_1193_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1193_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(global_values->get_int(3)*1.5)*4);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1193_13_end: ;
}
void Frames::event_func_2582()
{
    // event 1194_13
    {
        if (!(group_main_engine_1)) goto event_1194_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1194_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.1, 0));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1194_13_end: ;
}
void Frames::event_func_2583()
{
    // event 1195_13
    {
        if (!(group_main_engine_1)) goto event_1195_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1195_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.1, 0));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1195_13_end: ;
}
void Frames::event_func_2584()
{
    // event 1196_13
    {
        if (!(group_main_engine_1)) goto event_1196_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1196_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1196_13_end: ;
}
void Frames::event_func_2585()
{
    // event 1197_13
    {
        if (!(group_main_engine_1)) goto event_1197_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1197_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*(100-((Active*)*it)->alterables->values.get(0))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)*((Active*)*it)->alterables->values.get(0))*0.01);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*(100-((Active*)*it)->alterables->values.get(0))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*((Active*)*it)->alterables->values.get(0))*0.01);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 100));
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1197_13_end: ;
}
void Frames::event_func_2586()
{
    // event 1198_13
    {
        if (!(group_main_engine_1)) goto event_1198_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1198_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1198_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1198_13_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_13();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1198_13_end: ;
}
void Frames::event_func_2587()
{
    // event 1200_13
    {
        if (!(group_main_engine_1)) goto event_1200_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(32))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1200_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, int(((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->alterables->values.add(7, int(((Active*)*it)->alterables->values.get(10)));
            ((Active*)*it)->alterables->values.add(8, int(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1200_13_end: ;
}
void Frames::event_func_2588()
{
    // event 1201_13
    {
        if (!(group_main_engine_1)) goto event_1201_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(32)) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1201_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, int(((Active*)*it)->alterables->values.get(9)*2));
            ((Active*)*it)->alterables->values.add(7, int(((Active*)*it)->alterables->values.get(10)*2));
            ((Active*)*it)->alterables->values.add(8, int(((Active*)*it)->alterables->values.get(11)*2));
        }
    }
    event_1201_13_end: ;
}
void Frames::event_func_2589()
{
    // event 1202_13
    {
        if (!(group_main_engine_1)) goto event_1202_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1202_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, int(((Active*)*it)->alterables->values.get(9)));
        }
    }
    event_1202_13_end: ;
}
void Frames::event_func_2590()
{
    // event 1203_13
    {
        if (!(group_main_engine_1)) goto event_1203_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1203_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, int(((Active*)*it)->alterables->values.get(10)));
        }
    }
    event_1203_13_end: ;
}
void Frames::event_func_2591()
{
    // event 1204_13
    {
        if (!(group_main_engine_1)) goto event_1204_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1204_13_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, int(((Active*)*it)->alterables->values.get(11)));
        }
    }
    event_1204_13_end: ;
}
void Frames::event_func_2592()
{
    // event 1205_13
    {
        if (!(group_main_engine_1)) goto event_1205_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1205_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction())+1, 1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.set(10, ((Active*)get_single(objectkeystone_328_instances))->get_fixed());
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction()+1, 1, 11);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Counter*)get_instance(guicrystal_126_instances))->subtract(1);
        media.stop_sample(SOUND_ITEM_KEYSTONE1_39);
        media.play_id(SOUND_ITEM_KEYSTONE1_39, -1, 1);
    }
    event_1205_13_end: ;
}
void Frames::event_func_2593()
{
    // event 1207_13
    {
        if (!(group_main_engine_1)) goto event_1207_13_end;
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*8);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)-cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*8);
            ((Active*)*it)->alterables->values.add(0, get_max(get_abs(((Active*)*it)->alterables->values.get(2))*2, 3)+get_max(((Active*)*it)->alterables->values.get(2)*3, 0));
            ((Active*)*it)->alterables->values.add(1, get_min(((Active*)*it)->alterables->values.get(2)*-1, 4.0));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 4));
        }
    }
    event_1207_13_end: ;
}
void Frames::event_func_2594()
{
    // event 1208_13
    {
        if (!(group_main_engine_1)) goto event_1208_13_end;
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (20))) { it.deselect(); continue; }
        }
        if (!effectscolordot_325_instances.has_selection()) goto event_1208_13_end;
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 20);
        }
    }
    event_1208_13_end: ;
}
void Frames::event_func_2595()
{
    // event 1209_13
    {
        if (!(group_main_engine_1)) goto event_1209_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1209_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(4)*-2, 0);
            ((Active*)*it)->alterables->values.add(4, 15);
        }
    }
    event_1209_13_end: ;
}
void Frames::event_func_2596()
{
    // event 1210_13
    {
        if (!(group_main_engine_1)) goto event_1210_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (360))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1210_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectkeystone_328_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectkeystone_328_instances, it.current_index, default_active_instance))->get_x()+randrange_event(12)-randrange_event(25));
            ((Active*)*it)->set_y(((Active*)get_single(objectkeystone_328_instances, it.current_index, default_active_instance))->get_y()+randrange_event(12)-randrange_event(25));
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_1210_13_end: ;
}
void Frames::event_func_2597()
{
    // event 1211_13
    {
        if (!(group_main_engine_1)) goto event_1211_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1211_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-randrange_event(60));
        }
        FrameObject * single_instance_1211_13_0; single_instance_1211_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1211_13_0 == NULL)
                    single_instance_1211_13_0 = new_obj;
            }
        }
        if (single_instance_1211_13_0 == NULL) {
            single_instance_1211_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1211_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1211_13_0))->set_x(((Active*)get_single(objectcodec_371_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1211_13_0))->set_y(((Active*)get_single(objectcodec_371_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
    }
    event_1211_13_end: ;
}
void Frames::event_func_2598()
{
    // event 1212_13
    {
        if (!(group_main_engine_1)) goto event_1212_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1212_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/80)%MathHelper()%10);
        }
    }
    event_1212_13_end: ;
}
void Frames::event_func_2599()
{
    // event 1213_13
    {
        if (!(group_main_engine_1)) goto event_1213_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1213_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1213_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1213_13_end;
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0))), 20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1213_13_end: ;
}
void Frames::event_func_2600()
{
    // event 1214_13
    {
        if (!(group_main_engine_1)) goto event_1214_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1214_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4)%MathHelper()%10);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.add(5, 10);
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-40-((Active*)*it)->alterables->values.get(4)*0.5);
        }
    }
    event_1214_13_end: ;
}
void Frames::event_func_2601()
{
    // event 1215_13
    {
        if (!(group_main_engine_1)) goto event_1215_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1215_13_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0))) > (0))) goto event_1215_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1215_13_end: ;
}
void Frames::event_func_2602()
{
    // event 1216_13
    {
        if (!(group_main_engine_1)) goto event_1216_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1216_13_end;
        if (not_always_1216_13 > loop_count) {
            not_always_1216_13 = loop_count + 2;
            goto event_1216_13_end;
        }
        not_always_1216_13 = loop_count + 2;
        FrameObject * single_instance_1216_13_0; single_instance_1216_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcodecid_320(parent->x + -3, parent->y + 0), parent->layer);
                if (single_instance_1216_13_0 == NULL)
                    single_instance_1216_13_0 = new_obj;
            }
        }
        if (single_instance_1216_13_0 == NULL) {
            single_instance_1216_13_0 = add_object(create_objectcodecid_320(0, 0), 0);
            single_instance_1216_13_0->destroy();
        }
        ((Counter*)((Counter*)single_instance_1216_13_0))->set(((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1216_13_end: ;
}
void Frames::event_func_2603()
{
    // event 1217_13
    {
        if (!(group_main_engine_1)) goto event_1217_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10);
            ((Counter*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-40);
        }
    }
    event_1217_13_end: ;
}
void Frames::event_func_2604()
{
    // event 1218_13
    {
        if (!(group_main_engine_1)) goto event_1218_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->get_movement()->get_speed()) < (5))) { it.deselect(); continue; }
        }
        if (!objectcodecid_320_instances.has_selection()) goto event_1218_13_end;
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->set_deceleration(7);
        }
    }
    event_1218_13_end: ;
}
void Frames::event_func_2605()
{
    // event 1219_13
    {
        if (!(group_main_engine_1)) goto event_1219_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodecid_320_instances.has_selection()) goto event_1219_13_end;
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->destroy();
        }
    }
    event_1219_13_end: ;
}
void Frames::event_func_2606()
{
    // event 1220_13
    {
        if (!(group_main_engine_1)) goto event_1220_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1220_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
    }
    event_1220_13_end: ;
}
void Frames::event_func_2607()
{
    // event 1222_13
    {
        if (!(group_main_engine_1)) goto event_1222_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1222_13_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (5))) goto event_1222_13_end;
        FrameObject * single_instance_1222_13_0; single_instance_1222_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1222_13_0 == NULL)
                    single_instance_1222_13_0 = new_obj;
            }
        }
        if (single_instance_1222_13_0 == NULL) {
            single_instance_1222_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1222_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1222_13_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1222_13_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
    }
    event_1222_13_end: ;
}
void Frames::event_func_2608()
{
    // event 1223_13
    {
        if (!(group_main_engine_1)) goto event_1223_13_end;
        if (!((((Counter*)get_instance(guicrystal_126_instances))->value) <= (0))) goto event_1223_13_end;
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(18));
        FrameObject * single_instance_1223_13_0; single_instance_1223_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1223_13_0 == NULL)
                    single_instance_1223_13_0 = new_obj;
            }
        }
        if (single_instance_1223_13_0 == NULL) {
            single_instance_1223_13_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1223_13_0->destroy();
        }
    }
    event_1223_13_end: ;
}
void Frames::event_func_2609()
{
    // event 1224_13
    {
        if (!(group_main_engine_1)) goto event_1224_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1224_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(7);
        }
    }
    event_1224_13_end: ;
}
