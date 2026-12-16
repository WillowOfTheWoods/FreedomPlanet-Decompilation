#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16005()
{
    // event 2309_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2309_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2309_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_2309_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2309_70_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.stop_channel(21-1);
    }
    event_2309_70_end: ;
}
void Frames::event_func_16006()
{
    // event 2310_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2310_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2310_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (40))) goto event_2310_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2310_70_end: ;
}
void Frames::event_func_16007()
{
    // event 2311_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2311_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (7))) goto event_2311_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (50))) goto event_2311_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2311_70_end: ;
}
void Frames::event_func_16008()
{
    // event 2312_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2312_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2312_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_2312_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2312_70_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.stop_channel(21-1);
    }
    event_2312_70_end: ;
}
void Frames::event_func_16009()
{
    // event 2313_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2313_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (9))) goto event_2313_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (40))) goto event_2313_70_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_2313_70_end: ;
}
void Frames::event_func_16010()
{
    // event 2314_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2314_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (9))) goto event_2314_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (120))) goto event_2314_70_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_2314_70_end: ;
}
void Frames::event_func_16011()
{
    // event 2315_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2315_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2315_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_2315_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2315_70_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2315_70_end: ;
}
void Frames::event_func_16012()
{
    // event 2316_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2316_70_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_2316_70_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_2316_70_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_2316_70_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.stop_channel(21-1);
    }
    event_2316_70_end: ;
}
void Frames::event_func_16013()
{
    // event 2317_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2317_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_2317_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (40))) goto event_2317_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_2317_70_end: ;
}
void Frames::event_func_16014()
{
    // event 2318_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2318_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_2318_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (60))) goto event_2318_70_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 2);
    }
    event_2318_70_end: ;
}
void Frames::event_func_16015()
{
    // event 2319_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_milla_encounters_torque_1)) goto event_2319_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (11))) goto event_2319_70_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (120))) goto event_2319_70_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_2319_70_end: ;
}
void Frames::event_func_16016()
{
    // event 2320_70
    {
        if (!(group_main_engine_1)) goto event_2320_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10300))) goto event_2320_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_2320_70_end: ;
}
void Frames::event_func_16017()
{
    // event 2321_70
    {
        if (!(group_main_engine_1)) goto event_2321_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10300))) goto event_2321_70_end;
        if (not_always_2321_70 > loop_count) {
            not_always_2321_70 = loop_count + 2;
            goto event_2321_70_end;
        }
        not_always_2321_70 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2321_70_end: ;
}
void Frames::event_func_16018()
{
    // event 2322_70
    {
        if (!(group_main_engine_1)) goto event_2322_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10300))) goto event_2322_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11400))) goto event_2322_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (320))) goto event_2322_70_end;
        if (not_always_2322_70 > loop_count) {
            not_always_2322_70 = loop_count + 2;
            goto event_2322_70_end;
        }
        not_always_2322_70 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 320);
    }
    event_2322_70_end: ;
}
void Frames::event_func_16019()
{
    // event 2323_70
    {
        if (!(group_main_engine_1)) goto event_2323_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (320))) goto event_2323_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11400))) goto event_2323_70_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (400))) goto event_2323_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2323_70_end: ;
}
void Frames::event_func_16020()
{
    // event 2324_70
    {
        if (!(group_main_engine_1)) goto event_2324_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1024))) goto event_2324_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2324_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2324_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
    }
    event_2324_70_end: ;
}
void Frames::event_func_16021()
{
    // event 2325_70
    {
        if (!(group_main_engine_1)) goto event_2325_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1024))) goto event_2325_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_2325_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_2325_70_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_2325_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+global_values->get(16)*0.5));
    }
    event_2325_70_end: ;
}
void Frames::event_func_16022()
{
    // event 2326_70
    {
        if (!(group_main_engine_1)) goto event_2326_70_end;
        if (!((global_values->get(4)) < (2))) goto event_2326_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11000))) goto event_2326_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11200))) goto event_2326_70_end;
        global_values->set(4, 2);
        global_values->set(5, 11000);
        global_values->set(6, 720);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_2326_70_end: ;
}
void Frames::event_func_16023()
{
    // event 2327_70
    {
        if (!(group_main_engine_1)) goto event_2327_70_end;
        if (!((global_values->get(4)) < (3))) goto event_2327_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (12800))) goto event_2327_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (12900))) goto event_2327_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1152))) goto event_2327_70_end;
        global_values->set(4, 3);
        global_values->set(5, 12800);
        global_values->set(6, 1296);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_2327_70_end: ;
}
void Frames::event_func_16024()
{
    // event 2328_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2328_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (800))) goto event_2328_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_2328_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_2328_70_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2328_70_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2328_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(2))) goto event_2328_70_end;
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(2);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2328_70_end: ;
}
void Frames::event_func_16025()
{
    // event 2329_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2329_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2329_70_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_2329_70_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 3));
    }
    event_2329_70_end: ;
}
void Frames::event_func_16026()
{
    // event 2330_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2330_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2330_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(13);
        }
    }
    event_2330_70_end: ;
}
void Frames::event_func_16027()
{
    // event 2331_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2331_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2331_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_2331_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_2331_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_2331_70_end: ;
}
void Frames::event_func_16028()
{
    // event 2332_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_local_transitions_1)) goto event_2332_70_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(2))) goto event_2332_70_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_2332_70_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2332_70_end;
        global_values->set(4, -2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-48);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 1296);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+global_values->get(16)*0.5);
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_2332_70_end: ;
}
void Frames::event_func_16029()
{
    // event 2335_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_2335_70_end;
        player_406_instances.clear_selection();
        minibossbulldozerclaw_1790_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibossbulldozerclaw_1790_instances)) goto event_2335_70_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(2)) < (0))) goto event_2335_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(minibossbulldozerclaw_1790_instances))->alterables->values.get(2));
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
        // {(406, 2): 'player_406_instances', (1790, 2): 'minibossbulldozerclaw_1790_instances'}
    }
    event_2335_70_end: ;
}
void Frames::event_func_16030()
{
    // event 2336_70
    bool or_result_2336_70 = false;
    bool or_temp_result_2336_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_2336_70_0_end;
        playersensorleftbig_408_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, minibossbulldozerhitbox_1791_instances)) goto or_event_2336_70_0_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1791_instances.has_selection()) goto or_event_2336_70_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2336_70_0_end;
        or_result_2336_70 = true;
        or_temp_result_2336_70_0 = true;
    }
    or_event_2336_70_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    minibossbulldozerhitbox_1791_instances.clear_saved_selection();
    if (or_temp_result_2336_70_0) {
        playermovementvalues_245_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        minibossbulldozerhitbox_1791_instances.save_selection();
    }
    // event 2336_70
    bool or_temp_result_2336_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto or_event_2336_70_1_end;
        playersensorrightbig_410_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, minibossbulldozerhitbox_1791_instances)) goto or_event_2336_70_1_end;
        for (ObjectIterator it(minibossbulldozerhitbox_1791_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozerhitbox_1791_instances.has_selection()) goto or_event_2336_70_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_2336_70_1_end;
        or_result_2336_70 = true;
        or_temp_result_2336_70_1 = true;
        or_event_2336_70_1_end: ;
        playersensorrightbig_410_instances.clear_saved_selection();
        if (or_temp_result_2336_70_1) {
            playermovementvalues_245_instances.save_selection();
            minibossbulldozerhitbox_1791_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_2336_70) goto or_final_or_event_2336_70_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        minibossbulldozerhitbox_1791_instances.empty_selection();
        if (or_temp_result_2336_70_0 || or_temp_result_2336_70_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_2336_70_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_2336_70_0 || or_temp_result_2336_70_1) {
            minibossbulldozerhitbox_1791_instances.restore_selection();
        }
        if (or_temp_result_2336_70_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)+((Active*)get_single(minibossbulldozerhitbox_1791_instances, it.current_index, default_active_instance))->alterables->values.get(0));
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
        // {(245, 2): 'playermovementvalues_245_instances', (408, 2): 'playersensorleftbig_408_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (410, 2): 'playersensorrightbig_410_instances'}
    }
    or_final_or_event_2336_70_1_end: ;
}
void Frames::event_func_16031()
{
    // event 2400_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2400_70_end;
        if (!((((Active*)get_instance(bossmmillapawfront_3696_instances))->alterables->values.get(0)) < (50))) goto event_2400_70_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_2400_70_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->alterables->values.add(0, 1);
    }
    event_2400_70_end: ;
}
void Frames::event_func_16032()
{
    // event 2401_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2401_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->move_back();
    }
    event_2401_70_end: ;
}
void Frames::event_func_16033()
{
    // event 2402_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2402_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (bossmmillatail_3690_instances.size()-3))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3690_instances.has_selection()) goto event_2402_70_end;
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2402_70_end: ;
}
void Frames::event_func_16034()
{
    // event 2403_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2403_70_end;
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->move_back();
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(bossmmillaearback_3689_instances))->move_back();
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->move_back();
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->move_back();
        ((Active*)get_instance(bossmmillafoot_3694_instances))->move_back();
        ((Active*)get_instance(bossmmillaleg_3692_instances))->move_back();
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2403_70_end: ;
}
void Frames::event_func_16035()
{
    // event 2404_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2404_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (bossmmillatail_3690_instances.size()-3))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3690_instances.has_selection()) goto event_2404_70_end;
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2404_70_end: ;
}
void Frames::event_func_16036()
{
    // event 2405_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2405_70_end;
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->move_back();
        ((Active*)get_instance(bossmmillapawback_3688_instances))->move_back();
        ((Active*)get_instance(bossmmillafootback_3686_instances))->move_back();
    }
    event_2405_70_end: ;
}
void Frames::event_func_16037()
{
    // event 2406_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2406_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2406_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_2406_70_end: ;
}
void Frames::event_func_16038()
{
    // event 2407_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2407_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2407_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_direction(0);
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_direction(0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_direction(0);
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_direction(0);
    }
    event_2407_70_end: ;
}
void Frames::event_func_16039()
{
    // event 2408_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2408_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2408_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_direction(16);
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_direction(16);
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_direction(16);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_direction(16);
    }
    event_2408_70_end: ;
}
void Frames::event_func_16040()
{
    // event 2409_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2409_70_end;
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_y(get_min(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(6))*6*get_max(((Active*)*it)->alterables->values.get(7), ((Active*)*it)->alterables->values.get(10))+16*((Active*)*it)->alterables->values.get(8)-(-5+get_abs(sin_deg(((Active*)*it)->alterables->values.get(6)))*8)*((Active*)*it)->alterables->values.get(9));
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_y()-8);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_y(((Active*)get_instance(bossmmillapawback_3688_instances))->get_y()-8);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillafoot_3694_instances))->get_y()-12);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-92*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-36*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)+20*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(4)-84*((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12)+cos_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))*((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12));
            ((Active*)*it)->set_y(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(5)-sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+4)%MathHelper()%360);
        }
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(4)-(-4+((Active*)*it)->alterables->values.get(0)*32)*((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-84*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-52*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-4*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_y(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_y(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bossmmillatailend_3700_instances))->force_frame(0);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_y(get_min(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(5)+32, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_x(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(4)-36*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_angle(0, 0);
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_angle(0, 0);
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_2409_70_end: ;
}
void Frames::event_func_16041()
{
    // event 2410_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2410_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*-10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3689_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_instance(bossmmillapawback_3688_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*-4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30)*6*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(7));
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillaleg_3692_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_instance(bossmmillafoot_3694_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*-4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_x(((Active*)get_instance(bossmmillafootback_3686_instances))->get_x()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*-4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(7)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_angle(0, 0);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_angle(0, 0);
    }
    event_2410_70_end: ;
}
void Frames::event_func_16042()
{
    // event 2411_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2411_70_end;
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(8));
        }
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_instance(bossmmillafoot_3694_instances))->get_x()-16*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillaleg_3692_instances))->get_y()+4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_x(((Active*)get_instance(bossmmillaleg_3692_instances))->get_x()-8*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_y()+4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_x()-16*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_instance(bossmmillapawback_3688_instances))->get_x()+16*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_x(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_x()+8*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+16*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(8));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)*it)->alterables->values.get(0)*6)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(8)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12));
        }
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-get_abs(sin_deg(((Active*)*it)->alterables->values.get(6))*8)*((Active*)*it)->alterables->values.get(8)*((Active*)*it)->alterables->values.get(12));
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_x(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_x(((Active*)get_instance(bossmmillaearback_3689_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_angle()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3689_instances))->get_angle()-sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_x(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_x()-get_abs(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*4)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_x(((Active*)get_instance(bossmmillafootback_3686_instances))->get_x()-16*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(8)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
    }
    event_2411_70_end: ;
}
void Frames::event_func_16043()
{
    // event 2412_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2412_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2412_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+6)%MathHelper()%360);
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->force_frame(1);
    }
    event_2412_70_end: ;
}
void Frames::event_func_16044()
{
    // event 2413_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2413_70_end;
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_x(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_x()+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_y(get_min(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+get_abs(((Active*)*it)->alterables->values.get(13))*4*((Active*)*it)->alterables->values.get(9))%MathHelper()%360);
        }
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_instance(bossmmillafoot_3694_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_y(get_min(((Active*)get_instance(bossmmillafoot_3694_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_instance(bossmmillapawback_3688_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_y(get_min(((Active*)get_instance(bossmmillapawback_3688_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-(-5+get_abs(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30))*8)*((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_single(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_x(((Active*)get_instance(bossmmillaleg_3692_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillaleg_3692_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_x(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_x(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_y()+get_min(sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*5*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), 0));
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_angle()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3689_instances))->get_angle()-sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*2)*6*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_x(((Active*)get_instance(bossmmillafootback_3686_instances))->get_x()+cos_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_y(get_min(((Active*)get_instance(bossmmillafootback_3686_instances))->get_y()+sin_deg(((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6))*10*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(9), ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+32));
    }
    event_2413_70_end: ;
}
void Frames::event_func_16045()
{
    // event 2414_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2414_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2414_70_end;
        if (not_always_2414_70 > loop_count) {
            not_always_2414_70 = loop_count + 2;
            goto event_2414_70_end;
        }
        not_always_2414_70 = loop_count + 2;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_2414_70_end: ;
}
void Frames::event_func_16046()
{
    // event 2415_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2415_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2415_70_end;
        if (not_always_2415_70 > loop_count) {
            not_always_2415_70 = loop_count + 2;
            goto event_2415_70_end;
        }
        not_always_2415_70 = loop_count + 2;
        media.play_id(SOUND_ROTORBLADE_264, -1, 1);
    }
    event_2415_70_end: ;
}
void Frames::event_func_16047()
{
    // event 2416_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2416_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*1.5)+20)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10)+(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*5)*((Active*)*it)->alterables->values.get(0)*2)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*30-20)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_angle(((Active*)get_instance(bossmmillafoot_3694_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_instance(bossmmillafoot_3694_instances))->get_x()+((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_y(((Active*)get_instance(bossmmillafoot_3694_instances))->get_y()+15*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_x(((Active*)get_instance(bossmmillaleg_3692_instances))->get_x()+((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillaleg_3692_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_angle(((Active*)get_instance(bossmmillafootback_3686_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_angle(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_angle(((Active*)get_instance(bossmmillapawback_3688_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_y(((Active*)get_instance(bossmmillapawback_3688_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_instance(bossmmillapawback_3688_instances))->get_x()-10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*5)*((Active*)*it)->alterables->values.get(0)*8+((Active*)*it)->alterables->values.get(0)*3-get_min(((Active*)*it)->alterables->values.get(0), 1)*4)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->set_angle(((Active*)get_instance(bossmmillatailend_3700_instances))->get_angle()-(30+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-180)*30)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*30)*6*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(6)-90-((Active*)*it)->alterables->values.get(0)*10)*8*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*10)*-20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3689_instances))->get_angle()+cos_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)*10)*20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaarmfront_3693_instances))->set_y(((Active*)get_instance(bossmmillaarmfront_3693_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillaarmback_3687_instances))->set_y(((Active*)get_instance(bossmmillaarmback_3687_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-30)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_y(((Active*)get_instance(bossmmillafootback_3686_instances))->get_y()+sin_deg(((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(6)-60)*4*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(10));
    }
    event_2416_70_end: ;
}
void Frames::event_func_16048()
{
    // event 2417_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2417_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2417_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)*19+((Active*)*it)->alterables->values.get(3)-120+sin_deg(((Active*)*it)->alterables->values.get(6))*4)*0.05);
        }
    }
    event_2417_70_end: ;
}
void Frames::event_func_16049()
{
    // event 2418_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2418_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(sin_deg(150-((Active*)*it)->alterables->values.get(0)*15)*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)*1.5)+20)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossmmillabody_3691_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+(((Active*)*it)->alterables->values.get(0)*30-20)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(11), 0);
        }
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_angle(((Active*)get_instance(bossmmillafoot_3694_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_x(((Active*)get_instance(bossmmillafoot_3694_instances))->get_x()+((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillafoot_3694_instances))->set_y(((Active*)get_instance(bossmmillafoot_3694_instances))->get_y()+15*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_x(((Active*)get_instance(bossmmillaleg_3692_instances))->get_x()+((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillaleg_3692_instances))->set_y(((Active*)get_instance(bossmmillaleg_3692_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillafootback_3686_instances))->set_angle(((Active*)get_instance(bossmmillafootback_3686_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_angle(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_angle(((Active*)get_instance(bossmmillapawback_3688_instances))->get_angle()-30*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11), 0);
        ((Active*)get_instance(bossmmillapawfront_3696_instances))->set_y(((Active*)get_instance(bossmmillapawfront_3696_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_y(((Active*)get_instance(bossmmillapawback_3688_instances))->get_y()+10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(bossmmillapawback_3688_instances))->set_x(((Active*)get_instance(bossmmillapawback_3688_instances))->get_x()-10*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11));
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-(((Active*)*it)->alterables->values.get(0)*3-get_min(((Active*)*it)->alterables->values.get(0), 1)*4)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(12)*((Active*)get_instance(bossmmillahead_3695_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        ((Active*)get_instance(bossmmillaearfront_3697_instances))->set_angle(((Active*)get_instance(bossmmillaearfront_3697_instances))->get_angle()-20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        ((Active*)get_instance(bossmmillaearback_3689_instances))->set_angle(((Active*)get_instance(bossmmillaearback_3689_instances))->get_angle()-20*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(11)*((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12), 0);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-20*((Active*)*it)->alterables->values.get(11)*((Active*)*it)->alterables->values.get(12), 0);
        }
    }
    event_2418_70_end: ;
}
void Frames::event_func_16050()
{
    // event 2419_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1)) goto event_2419_70_end;
        bossmmillatail_3690_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bossmmillatail_3690_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!bossmmillatail_3690_instances.has_selection()) goto event_2419_70_end;
        {
            FrameObject * parent = ((Active*)get_single(bossmmillatail_3690_instances));
            if (parent == NULL) goto pos_end_2419_70_0;
            ((Active*)get_instance(bossmmillatailend_3700_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2419_70_0: ;
        }
    }
    event_2419_70_end: ;
}
void Frames::event_func_16051()
{
    // event 2420_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2420_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (0))) goto event_2420_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(7)) == (0))) goto event_2420_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) < (4))) goto event_2420_70_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_2420_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(6, 1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
    }
    event_2420_70_end: ;
}
void Frames::event_func_16052()
{
    // event 2421_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2421_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (0))) goto event_2421_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(7)) == (0))) goto event_2421_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) >= (4))) goto event_2421_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 3);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(6, 1);
    }
    event_2421_70_end: ;
}
void Frames::event_func_16053()
{
    // event 2422_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2422_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (0))) goto event_2422_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(7)) > (0))) goto event_2422_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(7));
    }
    event_2422_70_end: ;
}
void Frames::event_func_16054()
{
    // event 2423_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2423_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (1))) goto event_2423_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.1, 1));
        }
    }
    event_2423_70_end: ;
}
void Frames::event_func_16055()
{
    // event 2424_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2424_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (1))) goto event_2424_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(4)) > (4))) goto event_2424_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
    }
    event_2424_70_end: ;
}
void Frames::event_func_16056()
{
    // event 2425_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2425_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (2))) goto event_2425_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2425_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
        }
    }
    event_2425_70_end: ;
}
void Frames::event_func_16057()
{
    // event 2426_70
    bool or_result_2426_70 = false;
    bool or_temp_result_2426_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2426_70_0_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2426_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2426_70_0_end;
        or_result_2426_70 = true;
        or_temp_result_2426_70_0 = true;
    }
    or_event_2426_70_0_end: ;
    bossmmillatailend_3700_instances.clear_saved_selection();
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2426_70_0) {
        bossmmillatailend_3700_instances.save_selection();
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2426_70
    bool or_temp_result_2426_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2426_70_1_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2426_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2426_70_1_end;
        or_result_2426_70 = true;
        or_temp_result_2426_70_1 = true;
        or_event_2426_70_1_end: ;
        if (or_temp_result_2426_70_1) {
            bossmmillatailend_3700_instances.save_selection();
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2426_70) goto or_final_or_event_2426_70_1_end;
        bossmmillatailend_3700_instances.empty_selection();
        bossmmillahead_3695_instances.empty_selection();
        if (or_temp_result_2426_70_0 || or_temp_result_2426_70_1) {
            bossmmillatailend_3700_instances.restore_selection();
        }
        if (or_temp_result_2426_70_0 || or_temp_result_2426_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
        }
    }
    or_final_or_event_2426_70_1_end: ;
}
void Frames::event_func_16058()
{
    // event 2427_70
    bool or_result_2427_70 = false;
    bool or_temp_result_2427_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2427_70_0_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2427_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2427_70_0_end;
        or_result_2427_70 = true;
        or_temp_result_2427_70_0 = true;
    }
    or_event_2427_70_0_end: ;
    bossmmillatailend_3700_instances.clear_saved_selection();
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2427_70_0) {
        bossmmillatailend_3700_instances.save_selection();
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2427_70
    bool or_temp_result_2427_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2427_70_1_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2427_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2427_70_1_end;
        or_result_2427_70 = true;
        or_temp_result_2427_70_1 = true;
        or_event_2427_70_1_end: ;
        if (or_temp_result_2427_70_1) {
            bossmmillatailend_3700_instances.save_selection();
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2427_70) goto or_final_or_event_2427_70_1_end;
        bossmmillatailend_3700_instances.empty_selection();
        bossmmillahead_3695_instances.empty_selection();
        if (or_temp_result_2427_70_0 || or_temp_result_2427_70_1) {
            bossmmillatailend_3700_instances.restore_selection();
        }
        if (or_temp_result_2427_70_0 || or_temp_result_2427_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
        }
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_2427_70_1_end: ;
}
void Frames::event_func_16059()
{
    // event 2428_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2428_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (2))) goto event_2428_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (0))) goto event_2428_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2428_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 0);
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(12)*50);
        }
    }
    event_2428_70_end: ;
}
void Frames::event_func_16060()
{
    // event 2429_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2429_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (3))) goto event_2429_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) < (60))) goto event_2429_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.1, 1));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.1, 1));
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(5, 1);
    }
    event_2429_70_end: ;
}
void Frames::event_func_16061()
{
    // event 2430_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2430_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (3))) goto event_2430_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (60))) goto event_2430_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.05, 1));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
        }
    }
    event_2430_70_end: ;
}
void Frames::event_func_16062()
{
    // event 2431_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2431_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (3))) goto event_2431_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) >= (60))) goto event_2431_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2431_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 0);
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(12)*50);
        }
    }
    event_2431_70_end: ;
}
void Frames::event_func_16063()
{
    // event 2432_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2432_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) > (6))) goto event_2432_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(6, 0);
    }
    event_2432_70_end: ;
}
void Frames::event_func_16064()
{
    // event 2433_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2433_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2433_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 0));
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+0.1, 1));
        }
    }
    event_2433_70_end: ;
}
void Frames::event_func_16065()
{
    // event 2434_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2434_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2434_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2434_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, -1);
        }
    }
    event_2434_70_end: ;
}
void Frames::event_func_16066()
{
    // event 2435_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2435_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2435_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2435_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_2435_70_end: ;
}
void Frames::event_func_16067()
{
    // event 2436_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2436_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2436_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2436_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(15)*3);
        }
    }
    event_2436_70_end: ;
}
void Frames::event_func_16068()
{
    // event 2437_70
    bool or_result_2437_70 = false;
    bool or_temp_result_2437_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2437_70_0_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2437_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2437_70_0_end;
        or_result_2437_70 = true;
        or_temp_result_2437_70_0 = true;
    }
    or_event_2437_70_0_end: ;
    bossmmillatailend_3700_instances.clear_saved_selection();
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2437_70_0) {
        bossmmillatailend_3700_instances.save_selection();
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2437_70
    bool or_temp_result_2437_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2437_70_1_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2437_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(kingdomstone_1602_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2437_70_1_end;
        or_result_2437_70 = true;
        or_temp_result_2437_70_1 = true;
        or_event_2437_70_1_end: ;
        if (or_temp_result_2437_70_1) {
            bossmmillatailend_3700_instances.save_selection();
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2437_70) goto or_final_or_event_2437_70_1_end;
        bossmmillatailend_3700_instances.empty_selection();
        bossmmillahead_3695_instances.empty_selection();
        if (or_temp_result_2437_70_0 || or_temp_result_2437_70_1) {
            bossmmillatailend_3700_instances.restore_selection();
        }
        if (or_temp_result_2437_70_0 || or_temp_result_2437_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0-((Active*)*it)->alterables->values.get(15));
        }
    }
    or_final_or_event_2437_70_1_end: ;
}
void Frames::event_func_16069()
{
    // event 2438_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2438_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2438_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) < (0.5))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2438_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 270);
        }
    }
    event_2438_70_end: ;
}
void Frames::event_func_16070()
{
    // event 2439_70
    bool or_result_2439_70 = false;
    bool or_temp_result_2439_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2439_70_0_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2439_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2439_70_0_end;
        or_result_2439_70 = true;
        or_temp_result_2439_70_0 = true;
    }
    or_event_2439_70_0_end: ;
    bossmmillatailend_3700_instances.clear_saved_selection();
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2439_70_0) {
        bossmmillatailend_3700_instances.save_selection();
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2439_70
    bool or_temp_result_2439_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2439_70_1_end;
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!bossmmillatailend_3700_instances.has_selection()) goto or_event_2439_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-50))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2439_70_1_end;
        or_result_2439_70 = true;
        or_temp_result_2439_70_1 = true;
        or_event_2439_70_1_end: ;
        if (or_temp_result_2439_70_1) {
            bossmmillatailend_3700_instances.save_selection();
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2439_70) goto or_final_or_event_2439_70_1_end;
        bossmmillatailend_3700_instances.empty_selection();
        bossmmillahead_3695_instances.empty_selection();
        if (or_temp_result_2439_70_0 || or_temp_result_2439_70_1) {
            bossmmillatailend_3700_instances.restore_selection();
        }
        if (or_temp_result_2439_70_0 || or_temp_result_2439_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0-((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(12)*50);
        }
    }
    or_final_or_event_2439_70_1_end: ;
}
void Frames::event_func_16071()
{
    // event 2440_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2440_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (270))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2440_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->force_frame(1);
    }
    event_2440_70_end: ;
}
void Frames::event_func_16072()
{
    // event 2441_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2441_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (220))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2441_70_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto event_2441_70_end;
        if (!((global_values->get(12)) < (1))) goto event_2441_70_end;
        FrameObject * single_instance_2441_70_0; single_instance_2441_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmmillatailend_3700_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbounceshot_3672(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2441_70_0 == NULL)
                    single_instance_2441_70_0 = new_obj;
            }
        }
        if (single_instance_2441_70_0 == NULL) {
            single_instance_2441_70_0 = add_object(create_bossbounceshot_3672(0, 0), 0);
            single_instance_2441_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2441_70_0))->set_direction((((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)-1)*8-((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(4)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.sub(4, 1);
    }
    event_2441_70_end: ;
}
void Frames::event_func_16073()
{
    // event 2442_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2442_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (215))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2442_70_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto event_2442_70_end;
        if (!((global_values->get(12)) >= (1))) goto event_2442_70_end;
        FrameObject * single_instance_2442_70_0; single_instance_2442_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmmillatailend_3700_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbounceshot_3672(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2442_70_0 == NULL)
                    single_instance_2442_70_0 = new_obj;
            }
        }
        if (single_instance_2442_70_0 == NULL) {
            single_instance_2442_70_0 = add_object(create_bossbounceshot_3672(0, 0), 0);
            single_instance_2442_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2442_70_0))->set_direction((((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)-1)*8-((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(4)*((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.sub(4, 1);
    }
    event_2442_70_end: ;
}
void Frames::event_func_16074()
{
    // event 2443_70
    bool or_result_2443_70 = false;
    bool or_temp_result_2443_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2443_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (220))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2443_70_0_end;
        or_result_2443_70 = true;
        or_temp_result_2443_70_0 = true;
    }
    or_event_2443_70_0_end: ;
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2443_70_0) {
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2443_70
    bool or_temp_result_2443_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2443_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (180))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2443_70_1_end;
        or_result_2443_70 = true;
        or_temp_result_2443_70_1 = true;
        or_event_2443_70_1_end: ;
        if (or_temp_result_2443_70_1) {
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2443_70) goto or_final_or_event_2443_70_1_end;
        bossmmillahead_3695_instances.empty_selection();
        if (or_temp_result_2443_70_0 || or_temp_result_2443_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        bossmmillatailend_3700_instances.clear_selection();
        for (ObjectIterator it(bossmmillatailend_3700_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    or_final_or_event_2443_70_1_end: ;
}
void Frames::event_func_16075()
{
    // event 2444_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2444_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2444_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(5, 1);
    }
    event_2444_70_end: ;
}
void Frames::event_func_16076()
{
    // event 2445_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2445_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (4))) goto event_2445_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(5)) > (350))) goto event_2445_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(3, 1);
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0.99);
        }
    }
    event_2445_70_end: ;
}
void Frames::event_func_16077()
{
    // event 2446_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2446_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (5))) goto event_2446_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+6, ((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_2446_70_end: ;
}
void Frames::event_func_16078()
{
    // event 2447_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2447_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (5))) goto event_2447_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2447_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 1));
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-0.1, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_2447_70_end: ;
}
void Frames::event_func_16079()
{
    // event 2448_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2448_70_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(3)) == (5))) goto event_2448_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2448_70_end;
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(7, 0);
    }
    event_2448_70_end: ;
}
void Frames::event_func_16080()
{
    // event 2449_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2449_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0.5))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2449_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_max(-4, get_min(((Active*)*it)->alterables->values.get(13)+((Active*)*it)->alterables->values.get(12)*0.2, 4)));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(13));
        }
    }
    event_2449_70_end: ;
}
void Frames::event_func_16081()
{
    // event 2450_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2450_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2450_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_max(((Active*)*it)->alterables->values.get(13)-0.5, 0));
        }
    }
    event_2450_70_end: ;
}
void Frames::event_func_16082()
{
    // event 2451_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2451_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (0))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2451_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, get_min(((Active*)*it)->alterables->values.get(13)+0.5, 0));
        }
    }
    event_2451_70_end: ;
}
void Frames::event_func_16083()
{
    // event 2452_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2452_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(13));
        }
    }
    event_2452_70_end: ;
}
void Frames::event_func_16084()
{
    // event 2453_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2453_70_end;
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossbounceshot_3672_instances.has_selection()) goto event_2453_70_end;
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->bounce(false);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectbounceshotdebris_3673_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossbounceshot_3672_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
        }
        media.play_id(SOUND_FD_SPRING_380, -1, 1);
    }
    event_2453_70_end: ;
}
void Frames::event_func_16085()
{
    // event 2454_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2454_70_end;
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossbounceshot_3672_instances.has_selection()) goto event_2454_70_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bossbounceshot_3672_instances, qualifier_7)) goto event_2454_70_end;
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->bounce(false);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectbounceshotdebris_3673_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossbounceshot_3672_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
        }
        media.play_id(SOUND_FD_SPRING_380, -1, 1);
    }
    event_2454_70_end: ;
}
void Frames::event_func_16086()
{
    // event 2455_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2455_70_end;
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2455_70_end: ;
}
void Frames::event_func_16087()
{
    // event 2456_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2456_70_end;
        effectbounceshotdebris_3673_instances.clear_selection();
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+20))) { it.deselect(); continue; }
        }
        if (!effectbounceshotdebris_3673_instances.has_selection()) goto event_2456_70_end;
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2456_70_end: ;
}
void Frames::event_func_16088()
{
    // event 2457_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2457_70_end;
        bossbounceshot_3672_instances.clear_selection();
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossbounceshot_3672_instances.has_selection()) goto event_2457_70_end;
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        FrameObject * single_instance_2457_70_0; single_instance_2457_70_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbounceshot_3672_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2457_70_0 == NULL)
                    single_instance_2457_70_0 = new_obj;
            }
        }
        if (single_instance_2457_70_0 == NULL) {
            single_instance_2457_70_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2457_70_0->destroy();
        }
    }
    event_2457_70_end: ;
}
void Frames::event_func_16089()
{
    // event 2458_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2458_70_end;
        bossbounceshot_3672_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossbounceshot_3672_instances, player_406_instances)) goto event_2458_70_end;
        for (ObjectIterator it(bossbounceshot_3672_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 9);
        }
    }
    event_2458_70_end: ;
}
void Frames::event_func_16090()
{
    // event 2459_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2459_70_end;
        bossbounceshot_3672_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossbounceshot_3672_instances, player_406_instances)) goto event_2459_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2459_70_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2459_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_2459_70_end: ;
}
void Frames::event_func_16091()
{
    // event 2460_70
    bool or_result_2460_70 = false;
    bool or_temp_result_2460_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2460_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2460_70_0_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) < (3))) goto or_event_2460_70_0_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2460_70_0_end;
        or_result_2460_70 = true;
        or_temp_result_2460_70_0 = true;
    }
    or_event_2460_70_0_end: ;
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2460_70_0) {
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2460_70
    bool or_temp_result_2460_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2460_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2460_70_1_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) < (3))) goto or_event_2460_70_1_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2460_70_1_end;
        or_result_2460_70 = true;
        or_temp_result_2460_70_1 = true;
        or_event_2460_70_1_end: ;
        if (or_temp_result_2460_70_1) {
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2460_70) goto or_final_or_event_2460_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        if (or_temp_result_2460_70_0 || or_temp_result_2460_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        FrameObject * single_instance_2460_70_0; single_instance_2460_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmmillatailend_3700_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossreflect_3674(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2460_70_0 == NULL)
                    single_instance_2460_70_0 = new_obj;
            }
        }
        if (single_instance_2460_70_0 == NULL) {
            single_instance_2460_70_0 = add_object(create_bossreflect_3674(0, 0), 0);
            single_instance_2460_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2460_70_0))->alterables->values.set(6, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)((Active*)single_instance_2460_70_0))->set_direction(((Active*)get_instance(bossmmillatailend_3700_instances))->get_direction());
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_MUTANT_BARRIER_391, -1, 1);
    }
    or_final_or_event_2460_70_1_end: ;
}
void Frames::event_func_16092()
{
    // event 2461_70
    bool or_result_2461_70 = false;
    bool or_temp_result_2461_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2461_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2461_70_0_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) >= (3))) goto or_event_2461_70_0_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2461_70_0_end;
        or_result_2461_70 = true;
        or_temp_result_2461_70_0 = true;
    }
    or_event_2461_70_0_end: ;
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2461_70_0) {
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2461_70
    bool or_temp_result_2461_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2461_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (200))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2461_70_1_end;
        if (!((((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(6)) >= (3))) goto or_event_2461_70_1_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2461_70_1_end;
        or_result_2461_70 = true;
        or_temp_result_2461_70_1 = true;
        or_event_2461_70_1_end: ;
        if (or_temp_result_2461_70_1) {
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2461_70) goto or_final_or_event_2461_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        if (or_temp_result_2461_70_0 || or_temp_result_2461_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        FrameObject * single_instance_2461_70_0; single_instance_2461_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmmillatailend_3700_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossreflect_3674(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2461_70_0 == NULL)
                    single_instance_2461_70_0 = new_obj;
            }
        }
        if (single_instance_2461_70_0 == NULL) {
            single_instance_2461_70_0 = add_object(create_bossreflect_3674(0, 0), 0);
            single_instance_2461_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2461_70_0))->alterables->values.set(6, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)((Active*)single_instance_2461_70_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_2461_70_0))->alterables->values.set(1, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*(4+((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.get(4)*3));
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(4, 1);
    }
    or_final_or_event_2461_70_1_end: ;
}
void Frames::event_func_16093()
{
    // event 2462_70
    bool or_result_2462_70 = false;
    bool or_temp_result_2462_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2462_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2462_70_0_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2462_70_0_end;
        or_result_2462_70 = true;
        or_temp_result_2462_70_0 = true;
    }
    or_event_2462_70_0_end: ;
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2462_70_0) {
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2462_70
    bool or_temp_result_2462_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2462_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (220))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2462_70_1_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_off(1))) goto or_event_2462_70_1_end;
        or_result_2462_70 = true;
        or_temp_result_2462_70_1 = true;
        or_event_2462_70_1_end: ;
        if (or_temp_result_2462_70_1) {
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2462_70) goto or_final_or_event_2462_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        if (or_temp_result_2462_70_0 || or_temp_result_2462_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        FrameObject * single_instance_2462_70_0; single_instance_2462_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmmillatailend_3700_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossreflect_3674(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2462_70_0 == NULL)
                    single_instance_2462_70_0 = new_obj;
            }
        }
        if (single_instance_2462_70_0 == NULL) {
            single_instance_2462_70_0 = add_object(create_bossreflect_3674(0, 0), 0);
            single_instance_2462_70_0->destroy();
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_2462_70_0))->alterables->values.set(6, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12));
        ((Active*)((Active*)single_instance_2462_70_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_2462_70_0))->alterables->values.set(1, ((Active*)get_single(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(12)*8);
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.add(4, 1);
    }
    or_final_or_event_2462_70_1_end: ;
}
void Frames::event_func_16094()
{
    // event 2463_70
    bool or_result_2463_70 = false;
    bool or_temp_result_2463_70_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2463_70_0_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_on(1))) goto or_event_2463_70_0_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2463_70_0_end;
        or_result_2463_70 = true;
        or_temp_result_2463_70_0 = true;
    }
    or_event_2463_70_0_end: ;
    bossmmillahead_3695_instances.clear_saved_selection();
    if (or_temp_result_2463_70_0) {
        bossmmillahead_3695_instances.save_selection();
    }
    // event 2463_70
    bool or_temp_result_2463_70_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto or_event_2463_70_1_end;
        if (!(((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.is_on(1))) goto or_event_2463_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (220))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto or_event_2463_70_1_end;
        or_result_2463_70 = true;
        or_temp_result_2463_70_1 = true;
        or_event_2463_70_1_end: ;
        if (or_temp_result_2463_70_1) {
            bossmmillahead_3695_instances.save_selection();
        }
        if (!or_result_2463_70) goto or_final_or_event_2463_70_1_end;
        bossmmillahead_3695_instances.clear_selection();
        if (or_temp_result_2463_70_0 || or_temp_result_2463_70_1) {
            bossmmillahead_3695_instances.restore_selection();
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->flags.disable(1);
    }
    or_final_or_event_2463_70_1_end: ;
}
void Frames::event_func_16095()
{
    // event 2464_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2464_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2464_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+8)%MathHelper()%360);
            ((Active*)*it)->set_y_scale(2.5-cos_deg(((Active*)*it)->alterables->values.get(5))*1.5);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(6)*4);
        }
    }
    event_2464_70_end: ;
}
void Frames::event_func_16096()
{
    // event 2465_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2465_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2465_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(1)*2, 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, 0.3);
        }
    }
    event_2465_70_end: ;
}
void Frames::event_func_16097()
{
    // event 2466_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2466_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bossmmillahead_3695_instances, default_active_instance))->alterables->values.get(3)+56))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2466_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->force_animation(5);
        }
        effectbounceshotdebris_3673_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossreflect_3674_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectbounceshotdebris_3673(parent->x + 0, parent->y + 0), parent->layer);
                effectbounceshotdebris_3673_instances.add_back();
            }
        }
        for (ObjectIterator it(effectbounceshotdebris_3673_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(5, 6, 7, 8, 9, 10));
            ((Active*)*it)->get_movement()->set_speed(70);
        }
        media.play_id(SOUND_MILLA_SHOTSUPER_419, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_2466_70_end: ;
}
void Frames::event_func_16098()
{
    // event 2467_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2467_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2467_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2467_70_end: ;
}
void Frames::event_func_16099()
{
    // event 2468_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2468_70_end;
        bossreflect_3674_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossreflect_3674_instances, player_406_instances)) goto event_2468_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2468_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2468_70_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2468_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_2468_70_end: ;
}
void Frames::event_func_16100()
{
    // event 2469_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2469_70_end;
        bossreflect_3674_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossreflect_3674_instances, player_406_instances)) goto event_2469_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2469_70_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2469_70_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2469_70_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
    }
    event_2469_70_end: ;
}
void Frames::event_func_16101()
{
    // event 2470_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2470_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2470_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2470_70_end: ;
}
void Frames::event_func_16102()
{
    // event 2471_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2471_70_end;
        bossreflect_3674_instances.clear_selection();
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossreflect_3674_instances.has_selection()) goto event_2471_70_end;
        for (ObjectIterator it(bossreflect_3674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2471_70_end: ;
}
void Frames::event_func_16103()
{
    // event 2472_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2472_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (1))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2472_70_end;
        FrameObject * single_instance_2472_70_0; single_instance_2472_70_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmmillahead_3695_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2472_70_0 == NULL)
                    single_instance_2472_70_0 = new_obj;
            }
        }
        if (single_instance_2472_70_0 == NULL) {
            single_instance_2472_70_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_2472_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_2472_70_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_2472_70_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_2472_70_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
    }
    event_2472_70_end: ;
}
void Frames::event_func_16104()
{
    // event 2473_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1)) goto event_2473_70_end;
        bossmmillahead_3695_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmmillahead_3695_instances.has_selection()) goto event_2473_70_end;
        for (ObjectIterator it(bossmmillahead_3695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(2, 90);
            ((Active*)*it)->alterables->values.sub(14, 1);
        }
        ((Active*)get_instance(bossmmillatailend_3700_instances))->alterables->values.set(7, 4);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        media.play_id(SOUND_MUTANT_HIT2_392, -1, 1);
    }
    event_2473_70_end: ;
}
