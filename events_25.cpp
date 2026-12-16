#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2110()
{
    // event 657_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_657_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (20))) goto event_657_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) > (0))) goto event_657_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 2-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0))+1)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0))+1));
    }
    event_657_13_end: ;
}
void Frames::event_func_2111()
{
    // event 658_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_658_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) < (20))) goto event_658_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) > (0))) goto event_658_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 6+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1))+1)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)*((1-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1))+1));
    }
    event_658_13_end: ;
}
void Frames::event_func_2112()
{
    // event 659_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_659_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) == (20))) goto event_659_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        media.play_id(SOUND_SPADE_DASH_155, -1, 1);
        FrameObject * single_instance_659_13_0; single_instance_659_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -12), parent->layer);
                if (single_instance_659_13_0 == NULL)
                    single_instance_659_13_0 = new_obj;
            }
        }
        if (single_instance_659_13_0 == NULL) {
            single_instance_659_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_659_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_659_13_0))->set_scale(0.75);
        ((Active*)((Active*)single_instance_659_13_0))->force_speed(50);
        {
            ((Active*)single_instance_659_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_659_13_end: ;
}
void Frames::event_func_2113()
{
    // event 660_13
    bool or_result_660_13 = false;
    bool or_temp_result_660_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_660_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_660_13_0_end;
        or_result_660_13 = true;
        or_temp_result_660_13_0 = true;
    }
    or_event_660_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_660_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 660_13
    bool or_temp_result_660_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_660_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (8))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_660_13_1_end;
        or_result_660_13 = true;
        or_temp_result_660_13_1 = true;
        or_event_660_13_1_end: ;
        if (or_temp_result_660_13_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_660_13) goto or_final_or_event_660_13_1_end;
        playerothers_128_instances.empty_selection();
        if (or_temp_result_660_13_0 || or_temp_result_660_13_1) {
            playerothers_128_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(1, 16);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(25, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    or_final_or_event_660_13_1_end: ;
}
void Frames::event_func_2114()
{
    // event 661_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_661_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_661_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (1))) goto event_661_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_661_13_end: ;
}
void Frames::event_func_2115()
{
    // event 662_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_662_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_662_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (2))) goto event_662_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_662_13_end: ;
}
void Frames::event_func_2116()
{
    // event 663_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_663_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_663_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (3))) goto event_663_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_663_13_end: ;
}
void Frames::event_func_2117()
{
    // event 664_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_664_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_664_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (4))) goto event_664_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_664_13_end: ;
}
void Frames::event_func_2118()
{
    // event 665_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_665_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_665_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (5))) goto event_665_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_665_13_end: ;
}
void Frames::event_func_2119()
{
    // event 666_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_666_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_666_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (6))) goto event_666_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_666_13_end: ;
}
void Frames::event_func_2120()
{
    // event 667_13
    bool or_result_667_13 = false;
    bool or_temp_result_667_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_667_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (7))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_667_13_0_end;
        or_result_667_13 = true;
        or_temp_result_667_13_0 = true;
    }
    or_event_667_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_667_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 667_13
    bool or_temp_result_667_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_667_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_667_13_1_end;
        or_result_667_13 = true;
        or_temp_result_667_13_1 = true;
        or_event_667_13_1_end: ;
        if (or_temp_result_667_13_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_667_13) goto or_final_or_event_667_13_1_end;
        playerothers_128_instances.empty_selection();
        if (or_temp_result_667_13_0 || or_temp_result_667_13_1) {
            playerothers_128_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(1, 10);
            ((Active*)*it)->alterables->values.set(6, 10);
            ((Active*)*it)->alterables->values.set(25, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    or_final_or_event_667_13_1_end: ;
}
void Frames::event_func_2121()
{
    // event 668_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_668_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_668_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)%MathHelper()%2) == (0))) goto event_668_13_end;
        FrameObject * single_instance_668_13_0; single_instance_668_13_0 = NULL;
        // select single: true false false
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_668_13_0 == NULL)
                    single_instance_668_13_0 = new_obj;
            }
        }
        if (single_instance_668_13_0 == NULL) {
            single_instance_668_13_0 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_668_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_668_13_0))->set_direction(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_direction());
        ((Active*)single_instance_668_13_0)->move_back(((Active*)get_single(playerskinspade_436_instances)));
    }
    event_668_13_end: ;
}
void Frames::event_func_2122()
{
    // event 669_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_669_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_669_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_669_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
    }
    event_669_13_end: ;
}
void Frames::event_func_2123()
{
    // event 670_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_670_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_670_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
    }
    event_670_13_end: ;
}
void Frames::event_func_2124()
{
    // event 671_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto event_671_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_671_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) > (20))) goto event_671_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (2))) goto event_671_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_671_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_671_13_end: ;
}
void Frames::event_func_2125()
{
    // event 672_13
    bool or_result_672_13 = false;
    bool or_temp_result_672_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_672_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_672_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_672_13_0_end;
        or_result_672_13 = true;
        or_temp_result_672_13_0 = true;
    }
    or_event_672_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_672_13_0) {
        playerskinspade_436_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 672_13
    bool or_temp_result_672_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_672_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_672_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_672_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_672_13_1_end;
        or_result_672_13 = true;
        or_temp_result_672_13_1 = true;
        or_event_672_13_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_672_13_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_128_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_672_13) goto or_final_or_event_672_13_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_672_13_0 || or_temp_result_672_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_672_13_0 || or_temp_result_672_13_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_672_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -12);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(-3, get_min(((Active*)*it)->alterables->values.get(1), 3)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
        }
    }
    or_final_or_event_672_13_1_end: ;
}
void Frames::event_func_2126()
{
    // event 673_13
    bool or_result_673_13 = false;
    bool or_temp_result_673_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_673_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_673_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_673_13_0_end;
        or_result_673_13 = true;
        or_temp_result_673_13_0 = true;
    }
    or_event_673_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_673_13_0) {
        playerskinspade_436_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 673_13
    bool or_temp_result_673_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_673_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_673_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_673_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_673_13_1_end;
        or_result_673_13 = true;
        or_temp_result_673_13_1 = true;
        or_event_673_13_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_673_13_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_128_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_673_13) goto or_final_or_event_673_13_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_673_13_0 || or_temp_result_673_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_673_13_0 || or_temp_result_673_13_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_673_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(1, get_max(-5, get_min(((Active*)*it)->alterables->values.get(1), 5)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_673_13_1_end: ;
}
void Frames::event_func_2127()
{
    // event 674_13
    bool or_result_674_13 = false;
    bool or_temp_result_674_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_674_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_674_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_674_13_0_end;
        or_result_674_13 = true;
        or_temp_result_674_13_0 = true;
    }
    or_event_674_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_674_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 674_13
    bool or_temp_result_674_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_674_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_674_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_674_13_1_end;
        or_result_674_13 = true;
        or_temp_result_674_13_1 = true;
        or_event_674_13_1_end: ;
        if (or_temp_result_674_13_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_674_13) goto or_final_or_event_674_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_674_13_0 || or_temp_result_674_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_674_13_0 || or_temp_result_674_13_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -7);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_674_13_1_end: ;
}
void Frames::event_func_2128()
{
    // event 675_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_675_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (44))) goto event_675_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_675_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) >= (90))) goto event_675_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) <= (270))) goto event_675_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
    }
    event_675_13_end: ;
}
void Frames::event_func_2129()
{
    // event 676_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_676_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (44))) goto event_676_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) >= (90))) goto event_676_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) <= (270))) goto event_676_13_end;
        {
            if (loops == NULL) goto dynamic_676_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_676_13_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_676_13_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 44);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, get_max(((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14), 1));
    }
    event_676_13_end: ;
}
void Frames::event_func_2130()
{
    // event 677_13
    bool or_result_677_13 = false;
    bool or_temp_result_677_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_677_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_677_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_677_13_0_end;
        or_result_677_13 = true;
        or_temp_result_677_13_0 = true;
    }
    or_event_677_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_677_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 677_13
    bool or_temp_result_677_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_677_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_677_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_677_13_1_end;
        or_result_677_13 = true;
        or_temp_result_677_13_1 = true;
        or_event_677_13_1_end: ;
        if (or_temp_result_677_13_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_677_13) goto or_final_or_event_677_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_677_13_0 || or_temp_result_677_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_677_13_0 || or_temp_result_677_13_1) {
            playerothers_128_instances.restore_selection();
        }
        SavedSelection extra_playermovementvalues_245_instances(playermovementvalues_245_instances);
        SavedSelection extra_playerothers_128_instances(playerothers_128_instances);
        // Problem objs: set([(245, 2), (128, 2)])
        {
            if (loops == NULL) goto dynamic_677_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_677_13_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_677_13_0_end: ;
        // {(245, 2): 'extra_playermovementvalues_245_instances', (128, 2): 'extra_playerothers_128_instances'}
        // {(245, 2): 'extra_playermovementvalues_245_instances', (128, 2): 'extra_playerothers_128_instances'}
        for (SavedIterator it(extra_playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 44);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_max(((Active*)*it)->alterables->values.get(14), 1));
        }
        for (SavedIterator it(extra_playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(-4, ((Active*)*it)->alterables->values.get(6)));
        }
    }
    or_final_or_event_677_13_1_end: ;
}
void Frames::event_func_2131()
{
    // event 678_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_678_13_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_678_13_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_678_13_end: ;
}
void Frames::event_func_2132()
{
    // event 679_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_679_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_679_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_679_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_679_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.5, 0));
    }
    event_679_13_end: ;
}
void Frames::event_func_2133()
{
    // event 680_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_680_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_680_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_680_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_680_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-0.5, 0));
    }
    event_680_13_end: ;
}
void Frames::event_func_2134()
{
    // event 681_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_681_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_681_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_681_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), -3));
    }
    event_681_13_end: ;
}
void Frames::event_func_2135()
{
    // event 682_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto event_682_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_682_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_682_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 3));
    }
    event_682_13_end: ;
}
void Frames::event_func_2136()
{
    // event 683_13
    bool or_result_683_13 = false;
    bool or_temp_result_683_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_683_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_683_13_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_683_13_0_end;
        or_result_683_13 = true;
        or_temp_result_683_13_0 = true;
    }
    or_event_683_13_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_683_13_0) {
        guienergy_129_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 683_13
    bool or_temp_result_683_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_683_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_683_13_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_683_13_1_end;
        or_result_683_13 = true;
        or_temp_result_683_13_1 = true;
        or_event_683_13_1_end: ;
        if (or_temp_result_683_13_1) {
            guienergy_129_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_683_13) goto or_final_or_event_683_13_1_end;
        guienergy_129_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_683_13_0 || or_temp_result_683_13_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_683_13_0 || or_temp_result_683_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_683_13_0; single_instance_683_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_683_13_0 == NULL)
                    single_instance_683_13_0 = new_obj;
            }
        }
        if (single_instance_683_13_0 == NULL) {
            single_instance_683_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_683_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_683_13_0))->alterables->values.set(0, ((Active*)single_instance_683_13_0)->get_x());
        ((Active*)((Active*)single_instance_683_13_0))->alterables->values.set(1, ((Active*)single_instance_683_13_0)->get_y());
        ((Active*)((Active*)single_instance_683_13_0))->alterables->values.set(2, 8*((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_683_13_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_683_13_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_683_13_0))->alterables->values.set(6, 1);
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.5);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
        media.play_id(SOUND_SPADE_DUALCRASH_445, -1, 1);
    }
    or_final_or_event_683_13_1_end: ;
}
void Frames::event_func_2137()
{
    // event 684_13
    bool or_result_684_13 = false;
    bool or_temp_result_684_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_684_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_684_13_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_684_13_0_end;
        or_result_684_13 = true;
        or_temp_result_684_13_0 = true;
    }
    or_event_684_13_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_684_13_0) {
        playerskinspade_436_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 684_13
    bool or_temp_result_684_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_684_13_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_684_13_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_684_13_1_end;
        or_result_684_13 = true;
        or_temp_result_684_13_1 = true;
        or_event_684_13_1_end: ;
        guienergy_129_instances.clear_saved_selection();
        if (or_temp_result_684_13_1) {
            guienergy_129_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_684_13) goto or_final_or_event_684_13_1_end;
        guienergy_129_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_684_13_1) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_684_13_0 || or_temp_result_684_13_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_684_13_0) {
            playerinput_19_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_684_13_1_end: ;
}
void Frames::event_func_2138()
{
    // event 685_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_685_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (3))) goto event_685_13_end;
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_685_13_end;
            group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    
        media.unlock(10-1);
        media.unlock(11-1);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_685_13_end: ;
}
void Frames::event_func_2139()
{
    // event 686_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_686_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_686_13_end;
        if (group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto event_686_13_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = true;
        }
        media.lock(10-1);
        media.lock(11-1);
        media.play_id(SOUND_CAROL_BIKEIDLE_2_159, 10-1, 0);
        media.play_id(SOUND_CAROL_BIKEMOVE2_160, 11-1, 0);
    }
    event_686_13_end: ;
}
void Frames::event_func_2140()
{
    // event 687_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_687_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_687_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(12, 1);
        }
    }
    event_687_13_end: ;
}
void Frames::event_func_2141()
{
    // event 688_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_688_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_688_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
    }
    event_688_13_end: ;
}
void Frames::event_func_2142()
{
    // event 689_13
    bool or_result_689_13 = false;
    bool or_temp_result_689_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto or_event_689_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_689_13_0_end;
        if (not_always_689_13 > loop_count) {
            not_always_689_13 = loop_count + 2;
            goto or_event_689_13_0_end;
        }
        not_always_689_13 = loop_count + 2;
        or_result_689_13 = true;
        or_temp_result_689_13_0 = true;
    }
    or_event_689_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_689_13_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 689_13
    bool or_temp_result_689_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto or_event_689_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_689_13_1_end;
        if (not_always_689_13 > loop_count) {
            not_always_689_13 = loop_count + 2;
            goto or_event_689_13_1_end;
        }
        not_always_689_13 = loop_count + 2;
        or_result_689_13 = true;
        or_temp_result_689_13_1 = true;
        or_event_689_13_1_end: ;
        if (or_temp_result_689_13_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_689_13) goto or_final_or_event_689_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_689_13_0 || or_temp_result_689_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_689_13_1_end: ;
}
void Frames::event_func_2143()
{
    // event 690_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_690_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_690_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_690_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_690_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_690_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 12);
    }
    event_690_13_end: ;
}
void Frames::event_func_2144()
{
    // event 691_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_691_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_691_13_end;
        if (!check_not_overlap(objectbike_339_instances, playersensorbottombig_414_instances)) goto event_691_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_691_13_end: ;
}
void Frames::event_func_2145()
{
    // event 692_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_692_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_692_13_end;
        playersensorbottombig_414_instances.clear_selection();
        objectbike_339_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectbike_339_instances)) goto event_692_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_692_13_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x()-24))) goto event_692_13_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x()+24))) goto event_692_13_end;
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, ((Active*)get_single(objectbike_339_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(23, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_angle());
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_single(objectbike_339_instances, default_active_instance))->get_angle());
        global_values->set(1, 3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 12);
    }
    event_692_13_end: ;
}
void Frames::event_func_2146()
{
    // event 693_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_693_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_693_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_693_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_693_13_0; single_instance_693_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_693_13_0 == NULL)
                    single_instance_693_13_0 = new_obj;
            }
        }
        if (single_instance_693_13_0 == NULL) {
            single_instance_693_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_693_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_693_13_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_693_13_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_693_13_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_693_13_0))->alterables->flags.enable(1);
    }
    event_693_13_end: ;
}
void Frames::event_func_2147()
{
    // event 694_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_694_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_694_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) >= (9))) goto event_694_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (10))) goto event_694_13_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_694_13_0; single_instance_694_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_694_13_0 == NULL)
                    single_instance_694_13_0 = new_obj;
            }
        }
        if (single_instance_694_13_0 == NULL) {
            single_instance_694_13_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_694_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_694_13_0))->alterables->flags.enable(6);
    }
    event_694_13_end: ;
}
void Frames::event_func_2148()
{
    // event 696_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_696_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_696_13_end;
        FrameObject * single_instance_696_13_0; single_instance_696_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_696_13_0 == NULL)
                    single_instance_696_13_0 = new_obj;
            }
        }
        if (single_instance_696_13_0 == NULL) {
            single_instance_696_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_696_13_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_13();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_696_13_end: ;
}
void Frames::event_func_2149()
{
    // event 698_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_698_13_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_698_13_end;
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_698_13_end: ;
}
void Frames::event_func_2150()
{
    // event 699_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_699_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_699_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_699_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_699_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))));
        }
    }
    event_699_13_end: ;
}
void Frames::event_func_2151()
{
    // event 700_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_700_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_700_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_700_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_700_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))));
        }
    }
    event_700_13_end: ;
}
void Frames::event_func_2152()
{
    // event 701_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_701_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_701_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 8)))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_701_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.1, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 8)));
        }
    }
    event_701_13_end: ;
}
void Frames::event_func_2153()
{
    // event 702_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_702_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_702_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 8)))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_702_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), 8)));
        }
    }
    event_702_13_end: ;
}
void Frames::event_func_2154()
{
    // event 703_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_703_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_703_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_703_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))));
        }
    }
    event_703_13_end: ;
}
void Frames::event_func_2155()
{
    // event 704_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_704_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_704_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_704_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6))));
        }
    }
    event_704_13_end: ;
}
void Frames::event_func_2156()
{
    // event 705_13
    bool or_result_705_13 = false;
    bool or_temp_result_705_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_705_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_705_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_705_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_705_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_705_13_0_end;
        or_result_705_13 = true;
        or_temp_result_705_13_0 = true;
    }
    or_event_705_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_705_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 705_13
    bool or_temp_result_705_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_705_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_705_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_705_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_705_13_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_705_13_1_end;
        or_result_705_13 = true;
        or_temp_result_705_13_1 = true;
        or_event_705_13_1_end: ;
        if (or_temp_result_705_13_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
        }
        if (!or_result_705_13) goto or_final_or_event_705_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_705_13_0 || or_temp_result_705_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_705_13_0 || or_temp_result_705_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_705_13_0 || or_temp_result_705_13_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_705_13_0 || or_temp_result_705_13_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_705_13_0; single_instance_705_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_705_13_0 == NULL)
                    single_instance_705_13_0 = new_obj;
            }
        }
        if (single_instance_705_13_0 == NULL) {
            single_instance_705_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_705_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_705_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_705_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_387, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_705_13_1_end: ;
}
void Frames::event_func_2157()
{
    // event 706_13
    bool or_result_706_13 = false;
    bool or_temp_result_706_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_706_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_706_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_706_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_706_13_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_706_13_0_end;
        or_result_706_13 = true;
        or_temp_result_706_13_0 = true;
    }
    or_event_706_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_706_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 706_13
    bool or_temp_result_706_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_706_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_706_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_706_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_706_13_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_706_13_1_end;
        or_result_706_13 = true;
        or_temp_result_706_13_1 = true;
        or_event_706_13_1_end: ;
        if (or_temp_result_706_13_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
        }
        if (!or_result_706_13) goto or_final_or_event_706_13_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_706_13_0 || or_temp_result_706_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_706_13_0 || or_temp_result_706_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_706_13_0 || or_temp_result_706_13_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_706_13_0 || or_temp_result_706_13_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_706_13_0; single_instance_706_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_706_13_0 == NULL)
                    single_instance_706_13_0 = new_obj;
            }
        }
        if (single_instance_706_13_0 == NULL) {
            single_instance_706_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_706_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_706_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_706_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), -10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_387, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_706_13_1_end: ;
}
void Frames::event_func_2158()
{
    // event 707_13
    bool or_result_707_13 = false;
    bool or_temp_result_707_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_707_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_707_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_707_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_707_13_0_end;
        or_result_707_13 = true;
        or_temp_result_707_13_0 = true;
    }
    or_event_707_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_707_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 707_13
    bool or_temp_result_707_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_707_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_707_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_707_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_707_13_1_end;
        or_result_707_13 = true;
        or_temp_result_707_13_1 = true;
        or_event_707_13_1_end: ;
        if (or_temp_result_707_13_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_707_13) goto or_final_or_event_707_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_707_13_0 || or_temp_result_707_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_707_13_0 || or_temp_result_707_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_707_13_0 || or_temp_result_707_13_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_707_13_0; single_instance_707_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_707_13_0 == NULL)
                    single_instance_707_13_0 = new_obj;
            }
        }
        if (single_instance_707_13_0 == NULL) {
            single_instance_707_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_707_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_707_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_707_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle()+90, 0);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_387, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_707_13_1_end: ;
}
void Frames::event_func_2159()
{
    // event 708_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_708_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (2))) goto event_708_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)-1, 0));
    }
    event_708_13_end: ;
}
void Frames::event_func_2160()
{
    // event 709_13
    bool or_result_709_13 = false;
    bool or_temp_result_709_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_709_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_709_13_0_end;
        or_result_709_13 = true;
        or_temp_result_709_13_0 = true;
    }
    or_event_709_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_709_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 709_13
    bool or_temp_result_709_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_709_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_709_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_709_13_1_end;
        or_result_709_13 = true;
        or_temp_result_709_13_1 = true;
        or_event_709_13_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_709_13_1) {
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_709_13) goto or_final_or_event_709_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_709_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_709_13_0 || or_temp_result_709_13_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(8, get_max(((Active*)*it)->alterables->values.get(1), -8)));
        }
    }
    or_final_or_event_709_13_1_end: ;
}
void Frames::event_func_2161()
{
    // event 710_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_710_13_end;
        media.set_channel_frequency(11-1, 22000+((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*7000) ;
        media.set_channel_volume(10-1, 100-get_min(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*20, 100));
        media.set_channel_volume(11-1, get_min(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(0)*60, 100));
    }
    event_710_13_end: ;
}
void Frames::event_func_2162()
{
    // event 711_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_711_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_711_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_711_13_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_711_13_end: ;
}
void Frames::event_func_2163()
{
    // event 714_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_714_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_714_13_end;
        if (!(!media.is_sample_playing(SOUND_BIKE_SKID_162))) goto event_714_13_end;
        media.play_id(SOUND_BIKE_SKID_162, -1, 0);
    }
    event_714_13_end: ;
}
void Frames::event_func_2164()
{
    // event 715_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_715_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (4))) goto event_715_13_end;
        if (!media.is_sample_playing(SOUND_BIKE_SKID_162)) goto event_715_13_end;
        media.stop_sample(SOUND_BIKE_SKID_162);
    }
    event_715_13_end: ;
}
void Frames::event_func_2165()
{
    // event 716_13
    bool or_result_716_13 = false;
    bool or_temp_result_716_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_716_13_0_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto or_event_716_13_0_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) == (0))) goto or_event_716_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_716_13_0_end;
        or_result_716_13 = true;
        or_temp_result_716_13_0 = true;
    }
    or_event_716_13_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_716_13_0) {
        playerothers_128_instances.save_selection();
    }
    // event 716_13
    bool or_temp_result_716_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_716_13_1_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto or_event_716_13_1_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) != (0))) goto or_event_716_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_716_13_1_end;
        or_result_716_13 = true;
        or_temp_result_716_13_1 = true;
        or_event_716_13_1_end: ;
        if (or_temp_result_716_13_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_716_13) goto or_final_or_event_716_13_1_end;
        playerothers_128_instances.empty_selection();
        if (or_temp_result_716_13_0 || or_temp_result_716_13_1) {
            playerothers_128_instances.restore_selection();
        }
        FrameObject * single_instance_716_13_0; single_instance_716_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_716_13_0 == NULL)
                    single_instance_716_13_0 = new_obj;
            }
        }
        if (single_instance_716_13_0 == NULL) {
            single_instance_716_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_716_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_716_13_0))->get_movement()->set_speed(8);
        ((Active*)((Active*)single_instance_716_13_0))->set_direction(get_direction_int(((Active*)single_instance_716_13_0)->x, ((Active*)single_instance_716_13_0)->y, ((Active*)get_single(playerskincarolbike_399_instances))->x + 0, ((Active*)get_single(playerskincarolbike_399_instances))->y + 9));
        ((Active*)((Active*)single_instance_716_13_0))->set_direction(((Active*)single_instance_716_13_0)->get_direction()+16);
        ((Active*)((Active*)single_instance_716_13_0))->set_scale(0.7);
    }
    or_final_or_event_716_13_1_end: ;
}
void Frames::event_func_2166()
{
    // event 717_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_717_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_717_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (2))) goto event_717_13_end;
        FrameObject * single_instance_717_13_0; single_instance_717_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_717_13_0 == NULL)
                    single_instance_717_13_0 = new_obj;
            }
        }
        if (single_instance_717_13_0 == NULL) {
            single_instance_717_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_717_13_0->destroy();
        }
    }
    event_717_13_end: ;
}
void Frames::event_func_2167()
{
    // event 718_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_718_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 20+((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_718_13_end: ;
}
void Frames::event_func_2168()
{
    // event 719_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_719_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_719_13_end;
        FrameObject * single_instance_719_13_0; single_instance_719_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_719_13_0 == NULL)
                    single_instance_719_13_0 = new_obj;
            }
        }
        if (single_instance_719_13_0 == NULL) {
            single_instance_719_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_719_13_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_719_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_719_13_0))->force_speed(100);
        ((Active*)single_instance_719_13_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_719_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_719_13_1_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_719_13_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_719_13_0))->alterables->values.set(0, 1);
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1+randrange_event(3));
        }
    }
    event_719_13_end: ;
}
void Frames::event_func_2169()
{
    // event 720_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_720_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_720_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEA_410, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEA_410, 40100+randrange_event(8001));
    }
    event_720_13_end: ;
}
void Frames::event_func_2170()
{
    // event 721_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_721_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_721_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEB_411, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEB_411, 40100+randrange_event(8001));
    }
    event_721_13_end: ;
}
void Frames::event_func_2171()
{
    // event 722_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_722_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_722_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
        media.play_id(SOUND_CAROL_STRIKEC_412, -1, 1);
        media.set_sample_frequency(SOUND_CAROL_STRIKEC_412, 40100+randrange_event(8001));
    }
    event_722_13_end: ;
}
void Frames::event_func_2172()
{
    // event 723_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_723_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_723_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_723_13_end: ;
}
void Frames::event_func_2173()
{
    // event 724_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_724_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_724_13_end;
        FrameObject * single_instance_724_13_0; single_instance_724_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_724_13_0 == NULL)
                    single_instance_724_13_0 = new_obj;
            }
        }
        if (single_instance_724_13_0 == NULL) {
            single_instance_724_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_724_13_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_724_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()-2);
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(462, 2)])
        {
            if (loops == NULL) goto dynamic_724_13_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_72+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_724_13_1_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_724_13_1_end: ;
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        // {(462, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(12);
        }
        media.play_id(SOUND_CAROL_WILDCLAW_2_414, -1, 1);
    }
    event_724_13_end: ;
}
void Frames::event_func_2174()
{
    // event 725_13
    bool or_result_725_13 = false;
    bool or_temp_result_725_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_725_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(25))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_725_13_0_end;
        or_result_725_13 = true;
        or_temp_result_725_13_0 = true;
    }
    or_event_725_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_725_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 725_13
    bool or_temp_result_725_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_725_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(26))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_725_13_1_end;
        or_result_725_13 = true;
        or_temp_result_725_13_1 = true;
    }
    or_event_725_13_1_end: ;
    if (or_temp_result_725_13_1) {
        playerskincarol_462_instances.save_selection();
    }
    // event 725_13
    bool or_temp_result_725_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_725_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(29))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_725_13_2_end;
        or_result_725_13 = true;
        or_temp_result_725_13_2 = true;
        or_event_725_13_2_end: ;
        if (or_temp_result_725_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_725_13) goto or_final_or_event_725_13_2_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_725_13_0 || or_temp_result_725_13_1 || or_temp_result_725_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_725_13_2_end: ;
}
void Frames::event_func_2175()
{
    // event 726_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_726_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_726_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_726_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_726_13_end: ;
}
void Frames::event_func_2176()
{
    // event 727_13
    bool or_result_727_13 = false;
    bool or_temp_result_727_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_727_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_727_13_0_end;
        or_result_727_13 = true;
        or_temp_result_727_13_0 = true;
    }
    or_event_727_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_727_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 727_13
    bool or_temp_result_727_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto or_event_727_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_727_13_1_end;
        or_result_727_13 = true;
        or_temp_result_727_13_1 = true;
        or_event_727_13_1_end: ;
        if (or_temp_result_727_13_1) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_727_13) goto or_final_or_event_727_13_1_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_727_13_0 || or_temp_result_727_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    or_final_or_event_727_13_1_end: ;
}
void Frames::event_func_2177()
{
    // event 728_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_728_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_728_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)*40);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_728_13_end: ;
}
void Frames::event_func_2178()
{
    // event 729_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_729_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_729_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_729_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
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
    }
    event_729_13_end: ;
}
void Frames::event_func_2179()
{
    // event 730_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_730_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 44);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(12, 0);
    }
    event_730_13_end: ;
}
void Frames::event_func_2180()
{
    // event 731_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_731_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_731_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_731_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 3));
    }
    event_731_13_end: ;
}
void Frames::event_func_2181()
{
    // event 732_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_732_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_732_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_732_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_732_13_end: ;
}
void Frames::event_func_2182()
{
    // event 733_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_733_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_733_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_733_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_733_13_end: ;
}
void Frames::event_func_2183()
{
    // event 734_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_734_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_734_13_end;
        if (!(!media.is_sample_playing(SOUND_CAROL_WILDKICK_413))) goto event_734_13_end;
        media.play_id(SOUND_CAROL_WILDKICK_413, -1, 1);
    }
    event_734_13_end: ;
}
void Frames::event_func_2184()
{
    // event 735_13
    bool or_result_735_13 = false;
    bool or_temp_result_735_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_735_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_735_13_0_end;
        or_result_735_13 = true;
        or_temp_result_735_13_0 = true;
    }
    or_event_735_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_735_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 735_13
    bool or_temp_result_735_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_735_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_735_13_1_end;
        or_result_735_13 = true;
        or_temp_result_735_13_1 = true;
    }
    or_event_735_13_1_end: ;
    if (or_temp_result_735_13_1) {
        playerskincarol_462_instances.save_selection();
    }
    // event 735_13
    bool or_temp_result_735_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_735_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_735_13_2_end;
        or_result_735_13 = true;
        or_temp_result_735_13_2 = true;
        or_event_735_13_2_end: ;
        if (or_temp_result_735_13_2) {
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_735_13) goto or_final_or_event_735_13_2_end;
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_735_13_0 || or_temp_result_735_13_1 || or_temp_result_735_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_735_13_0; single_instance_735_13_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_735_13_0 == NULL)
                    single_instance_735_13_0 = new_obj;
            }
        }
        if (single_instance_735_13_0 == NULL) {
            single_instance_735_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_735_13_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_735_13_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_735_13_0))->force_speed(100);
        ((Active*)single_instance_735_13_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        ((Active*)((Active*)single_instance_735_13_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
        }
    }
    or_final_or_event_735_13_2_end: ;
}
void Frames::event_func_2185()
{
    // event 736_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_736_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_736_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_736_13_end: ;
}
void Frames::event_func_2186()
{
    // event 737_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_737_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_737_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (2))) goto event_737_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)-1.25, 0));
    }
    event_737_13_end: ;
}
void Frames::event_func_2187()
{
    // event 738_13
    bool or_result_738_13 = false;
    bool or_temp_result_738_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_738_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_738_13_0_end;
        or_result_738_13 = true;
        or_temp_result_738_13_0 = true;
    }
    or_event_738_13_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_738_13_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 738_13
    bool or_temp_result_738_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_738_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_738_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_738_13_1_end;
        or_result_738_13 = true;
        or_temp_result_738_13_1 = true;
    }
    or_event_738_13_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_738_13_1) {
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 738_13
    bool or_temp_result_738_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_738_13_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_738_13_2_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_738_13_2_end;
        or_result_738_13 = true;
        or_temp_result_738_13_2 = true;
        or_event_738_13_2_end: ;
        guienergy_129_instances.clear_saved_selection();
        if (or_temp_result_738_13_2) {
            guienergy_129_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_738_13) goto or_final_or_event_738_13_2_end;
        guienergy_129_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_738_13_2) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_738_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_738_13_0 || or_temp_result_738_13_1 || or_temp_result_738_13_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_738_13_2_end: ;
}
void Frames::event_func_2188()
{
    // event 739_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_739_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_739_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->alterables->values.add(11, 1);
            ((Active*)*it)->restore_frame();
        }
        media.stop_sample(SOUND_CAROL_WILDKICK_413);
    }
    event_739_13_end: ;
}
void Frames::event_func_2189()
{
    // event 740_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_740_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_740_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_740_13_end: ;
}
void Frames::event_func_2190()
{
    // event 741_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_741_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_741_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_741_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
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
    }
    event_741_13_end: ;
}
void Frames::event_func_2191()
{
    // event 742_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_742_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 16);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(22);
        }
    }
    event_742_13_end: ;
}
void Frames::event_func_2192()
{
    // event 743_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_743_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_743_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_743_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*3), 0.0));
    }
    event_743_13_end: ;
}
void Frames::event_func_2193()
{
    // event 744_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_744_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_744_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_744_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*3), 0.0));
    }
    event_744_13_end: ;
}
void Frames::event_func_2194()
{
    // event 745_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_745_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_745_13_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(18);
        }
    }
    event_745_13_end: ;
}
void Frames::event_func_2195()
{
    // event 746_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_746_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(18))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_746_13_end;
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        FrameObject * single_instance_746_13_0; single_instance_746_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_746_13_0 == NULL)
                    single_instance_746_13_0 = new_obj;
            }
        }
        if (single_instance_746_13_0 == NULL) {
            single_instance_746_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_746_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_746_13_0))->alterables->values.set(0, ((Active*)single_instance_746_13_0)->get_x());
        ((Active*)((Active*)single_instance_746_13_0))->alterables->values.set(1, ((Active*)single_instance_746_13_0)->get_y());
        ((Active*)((Active*)single_instance_746_13_0))->alterables->values.set(2, cos_deg(0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*0.5)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_746_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*(6+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))*0.5)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(18);
        }
        ((Active*)((Active*)single_instance_746_13_0))->force_animation(8);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.sub(0, 20);
        ((Active*)((Active*)single_instance_746_13_0))->alterables->values.set(8, 15);
    }
    event_746_13_end: ;
}
void Frames::event_func_2196()
{
    // event 747_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1)) goto event_747_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 22)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_747_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_747_13_end: ;
}
void Frames::event_func_2197()
{
    // event 748_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_748_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_max(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)-0.5, 0));
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    event_748_13_end: ;
}
void Frames::event_func_2198()
{
    // event 749_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_749_13_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_749_13_end;
        FrameObject * single_instance_749_13_0; single_instance_749_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_749_13_0 == NULL)
                    single_instance_749_13_0 = new_obj;
            }
        }
        if (single_instance_749_13_0 == NULL) {
            single_instance_749_13_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_749_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_749_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_749_13_0))->set_direction(24);
        ((Active*)((Active*)single_instance_749_13_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_frame()*45, 0);
        ((Active*)single_instance_749_13_0)->move_back(((Active*)get_instance(playerskincarolbike_399_instances)));
    }
    event_749_13_end: ;
}
void Frames::event_func_2199()
{
    // event 750_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_750_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) < (1))) goto event_750_13_end;
        media.play_id(SOUND_JUMP_LO_232, -1, 1);
        FrameObject * single_instance_750_13_0; single_instance_750_13_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_750_13_0 == NULL)
                    single_instance_750_13_0 = new_obj;
            }
        }
        if (single_instance_750_13_0 == NULL) {
            single_instance_750_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_750_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_750_13_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_750_13_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle()+45*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16), 0);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 6);
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        media.play_id(SOUND_CAROL_BIKESPIN_2_409, -1, 1);
    }
    event_750_13_end: ;
}
void Frames::event_func_2200()
{
    // event 751_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_751_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_751_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), 1-((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(1)));
    }
    event_751_13_end: ;
}
void Frames::event_func_2201()
{
    // event 752_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_752_13_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (-1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_752_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
    }
    event_752_13_end: ;
}
void Frames::event_func_2202()
{
    // event 753_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_753_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(10)) == (1))) goto event_753_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_753_13_end: ;
}
void Frames::event_func_2203()
{
    // event 754_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_754_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_754_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 20);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_409);
    }
    event_754_13_end: ;
}
void Frames::event_func_2204()
{
    // event 755_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_755_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_755_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) >= (20))) goto event_755_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_755_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_71+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_755_13_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_755_13_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_409);
    }
    event_755_13_end: ;
}
void Frames::event_func_2205()
{
    // event 756_13
    bool or_result_756_13 = false;
    bool or_temp_result_756_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_756_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_756_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_756_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_756_13_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_756_13_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_756_13_0_end;
        or_result_756_13 = true;
        or_temp_result_756_13_0 = true;
    }
    or_event_756_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_756_13_0) {
        playerinput_19_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 756_13
    bool or_temp_result_756_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_756_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_756_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_756_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_756_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_756_13_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_756_13_1_end;
        or_result_756_13 = true;
        or_temp_result_756_13_1 = true;
        or_event_756_13_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_756_13_1) {
            playerinput_19_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_756_13) goto or_final_or_event_756_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_756_13_0 || or_temp_result_756_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_756_13_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_756_13_0 || or_temp_result_756_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_756_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_756_13_0 || or_temp_result_756_13_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_756_13_0 || or_temp_result_756_13_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_756_13_1_end: ;
}
void Frames::event_func_2206()
{
    // event 757_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_757_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), 4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 7);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_757_13_end: ;
}
void Frames::event_func_2207()
{
    // event 758_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_758_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_758_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_758_13_end;
        if (not_always_758_13 > loop_count) {
            not_always_758_13 = loop_count + 2;
            goto event_758_13_end;
        }
        not_always_758_13 = loop_count + 2;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_758_13_end: ;
}
void Frames::event_func_2208()
{
    // event 759_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_759_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_759_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_759_13_end;
        if (not_always_759_13 > loop_count) {
            not_always_759_13 = loop_count + 2;
            goto event_759_13_end;
        }
        not_always_759_13 = loop_count + 2;
        media.play_id(SOUND_CAROL_BIKELAND_161, -1, 1);
    }
    event_759_13_end: ;
}
void Frames::event_func_2209()
{
    // event 760_13
    bool or_result_760_13 = false;
    bool or_temp_result_760_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_760_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_760_13_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_760_13_0_end;
        or_result_760_13 = true;
        or_temp_result_760_13_0 = true;
    }
    or_event_760_13_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_760_13_0) {
        playerinput_19_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 760_13
    bool or_temp_result_760_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto or_event_760_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_760_13_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_760_13_1_end;
        or_result_760_13 = true;
        or_temp_result_760_13_1 = true;
        or_event_760_13_1_end: ;
        if (or_temp_result_760_13_1) {
            playerinput_19_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_760_13) goto or_final_or_event_760_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_760_13_0 || or_temp_result_760_13_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_760_13_0 || or_temp_result_760_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.6, -8));
        }
    }
    or_final_or_event_760_13_1_end: ;
}
