#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18988()
{
    // event 245_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_245_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_245_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_245_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (44))) goto event_245_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_245_81_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_245_81_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_245_81_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.2, 100));
    }
    event_245_81_end: ;
}
void Frames::event_func_18989()
{
    // event 266_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_266_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    
    }
    event_266_81_end: ;
}
void Frames::event_func_18990()
{
    // event 267_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_267_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_267_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = true;
        }
    }
    event_267_81_end: ;
}
void Frames::event_func_18991()
{
    // event 268_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_268_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (1))) goto event_268_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = true;
        }
    }
    event_268_81_end: ;
}
void Frames::event_func_18992()
{
    // event 269_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_269_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (2))) goto event_269_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = true;
        }
    }
    event_269_81_end: ;
}
void Frames::event_func_18993()
{
    // event 270_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_270_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (3))) goto event_270_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = true;
        }
    }
    event_270_81_end: ;
}
void Frames::event_func_18994()
{
    // event 271_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_271_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_271_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = true;
        }
    }
    event_271_81_end: ;
}
void Frames::event_func_18995()
{
    // event 272_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_272_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_272_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_272_81_end: ;
}
void Frames::event_func_18996()
{
    // event 273_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_273_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (6))) goto event_273_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_273_81_end: ;
}
void Frames::event_func_18997()
{
    // event 274_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_274_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (8))) goto event_274_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = true;
        }
    }
    event_274_81_end: ;
}
void Frames::event_func_18998()
{
    // event 275_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_275_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_275_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) {
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = true;
        }
    }
    event_275_81_end: ;
}
void Frames::event_func_18999()
{
    // event 276_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_276_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (10))) goto event_276_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) {
            group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = true;
        }
    }
    event_276_81_end: ;
}
void Frames::event_func_19000()
{
    // event 277_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_277_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_277_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = true;
        }
    }
    event_277_81_end: ;
}
void Frames::event_func_19001()
{
    // event 278_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_278_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (12))) goto event_278_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = true;
        }
    }
    event_278_81_end: ;
}
void Frames::event_func_19002()
{
    // event 279_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_279_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (19))) goto event_279_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_279_81_end: ;
}
void Frames::event_func_19003()
{
    // event 280_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_280_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_280_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_280_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = true;
        }
    }
    event_280_81_end: ;
}
void Frames::event_func_19004()
{
    // event 281_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_281_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_281_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_281_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = true;
        }
    }
    event_281_81_end: ;
}
void Frames::event_func_19005()
{
    // event 282_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_282_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_282_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_282_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_282_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = true;
        }
    }
    event_282_81_end: ;
}
void Frames::event_func_19006()
{
    // event 283_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_283_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_283_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_283_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = true;
        }
    }
    event_283_81_end: ;
}
void Frames::event_func_19007()
{
    // event 284_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_284_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_284_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_284_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = true;
        }
    }
    event_284_81_end: ;
}
void Frames::event_func_19008()
{
    // event 285_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_285_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_285_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_285_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = true;
        }
    }
    event_285_81_end: ;
}
void Frames::event_func_19009()
{
    // event 286_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_286_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (22))) goto event_286_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = true;
        }
    }
    event_286_81_end: ;
}
void Frames::event_func_19010()
{
    // event 287_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_287_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (25))) goto event_287_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = true;
        }
    }
    event_287_81_end: ;
}
void Frames::event_func_19011()
{
    // event 288_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_288_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_288_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) {
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = true;
        }
    }
    event_288_81_end: ;
}
void Frames::event_func_19012()
{
    // event 289_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_289_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (27))) goto event_289_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = true;
        }
    }
    event_289_81_end: ;
}
void Frames::event_func_19013()
{
    // event 290_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_290_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (28))) goto event_290_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = true;
        }
    }
    event_290_81_end: ;
}
void Frames::event_func_19014()
{
    // event 291_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_291_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (30))) goto event_291_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = true;
        }
    }
    event_291_81_end: ;
}
void Frames::event_func_19015()
{
    // event 292_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_292_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (31))) goto event_292_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = true;
        }
    }
    event_292_81_end: ;
}
void Frames::event_func_19016()
{
    // event 293_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_293_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (32))) goto event_293_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = true;
        }
    }
    event_293_81_end: ;
}
void Frames::event_func_19017()
{
    // event 294_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_294_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (37))) goto event_294_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = true;
        }
    }
    event_294_81_end: ;
}
void Frames::event_func_19018()
{
    // event 295_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_295_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (38))) goto event_295_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = true;
        }
    }
    event_295_81_end: ;
}
void Frames::event_func_19019()
{
    // event 296_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_296_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (39))) goto event_296_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = true;
        }
    }
    event_296_81_end: ;
}
void Frames::event_func_19020()
{
    // event 297_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_297_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (40))) goto event_297_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = true;
        }
    }
    event_297_81_end: ;
}
void Frames::event_func_19021()
{
    // event 298_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_298_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_298_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 0);
    }
    event_298_81_end: ;
}
void Frames::event_func_19022()
{
    // event 299_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_299_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (42))) goto event_299_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(25, 1);
    }
    event_299_81_end: ;
}
void Frames::event_func_19023()
{
    // event 300_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_300_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (43))) goto event_300_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = true;
        }
    }
    event_300_81_end: ;
}
void Frames::event_func_19024()
{
    // event 301_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_301_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_301_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = true;
        }
    }
    event_301_81_end: ;
}
void Frames::event_func_19025()
{
    // event 302_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_302_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (45))) goto event_302_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = true;
        }
    }
    event_302_81_end: ;
}
void Frames::event_func_19026()
{
    // event 303_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_303_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (46))) goto event_303_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = true;
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_303_81_end: ;
}
void Frames::event_func_19027()
{
    // event 304_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_304_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_304_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = true;
        }
    }
    event_304_81_end: ;
}
void Frames::event_func_19028()
{
    // event 305_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_305_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (48))) goto event_305_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) {
            group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = true;
        }
    }
    event_305_81_end: ;
}
void Frames::event_func_19029()
{
    // event 306_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_manage_actions_1)) goto event_306_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (50))) goto event_306_81_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = true;
        }
    }
    event_306_81_end: ;
}
void Frames::event_func_19030()
{
    // event 467_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_467_81_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 25);
    }
    event_467_81_end: ;
}
void Frames::event_func_19031()
{
    // event 468_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1)) goto event_468_81_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 27)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_468_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 40);
        ((Active*)get_instance(guiicon_471_instances))->restore_animation();
    }
    event_468_81_end: ;
}
void Frames::event_func_19032()
{
    // event 522_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_522_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_522_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (47))) goto event_522_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (28))) goto event_522_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -4);
    }
    event_522_81_end: ;
}
void Frames::event_func_19033()
{
    // event 525_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_525_81_end;
            group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(435, 2): 'playerskinsash_435_instances'}
    }
    event_525_81_end: ;
}
void Frames::event_func_19034()
{
    // event 532_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_532_81_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_532_81_end: ;
}
void Frames::event_func_19035()
{
    // event 534_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_534_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_534_81_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_534_81_0; single_instance_534_81_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_534_81_0 == NULL)
                    single_instance_534_81_0 = new_obj;
            }
        }
        if (single_instance_534_81_0 == NULL) {
            single_instance_534_81_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_534_81_0->destroy();
        }
        ((Active*)((Active*)single_instance_534_81_0))->alterables->flags.enable(6);
    }
    event_534_81_end: ;
}
void Frames::event_func_19036()
{
    // event 539_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_539_81_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (1))) goto event_539_81_end;
        if (!((global_values->get(0)) > (0))) goto event_539_81_end;
        if (once_condition_539_81) goto event_539_81_end;
        once_condition_539_81 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
    }
    event_539_81_end: ;
}
void Frames::event_func_19037()
{
    // event 545_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_81_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_545_81_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        SavedSelection extra_controllermusic_133_instances(controllermusic_133_instances);
        // Problem objs: set([(133, 2)])
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {(133, 2): 'extra_controllermusic_133_instances'}
        // {(133, 2): 'extra_controllermusic_133_instances'}
        for (SavedIterator it(extra_controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_545_81_end: ;
}
void Frames::event_func_19038()
{
    // event 547_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_547_81_end;
        ((Active*)get_instance(player_406_instances))->alterables->flags.disable(9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
            group_main_engine_global_methods_player_player_control_actions_manage_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_547_81_end: ;
}
void Frames::event_func_19039()
{
    // event 554_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_81_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (1))) goto event_554_81_end;
        if (!((global_values->get(0)) > (0))) goto event_554_81_end;
        if (once_condition_554_81) goto event_554_81_end;
        once_condition_554_81 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
    }
    event_554_81_end: ;
}
void Frames::event_func_19040()
{
    // event 559_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_559_81_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_559_81_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {}
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_559_81_end: ;
}
void Frames::event_func_19041()
{
    // event 580_81
    bool or_result_580_81 = false;
    bool or_temp_result_580_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto or_event_580_81_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_580_81_0_end;
        or_result_580_81 = true;
        or_temp_result_580_81_0 = true;
    }
    or_event_580_81_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    if (or_temp_result_580_81_0) {
        guienergy_129_instances.save_selection();
    }
    // event 580_81
    bool or_temp_result_580_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1)) goto or_event_580_81_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_580_81_1_end;
        or_result_580_81 = true;
        or_temp_result_580_81_1 = true;
        or_event_580_81_1_end: ;
        playerothers_128_instances.clear_saved_selection();
        if (or_temp_result_580_81_1) {
            playerothers_128_instances.save_selection();
        }
        if (!or_result_580_81) goto or_final_or_event_580_81_1_end;
        playerothers_128_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        if (or_temp_result_580_81_0) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_580_81_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0+((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->alterables->flags.get(8)*100);
        }
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(18, 1);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    or_final_or_event_580_81_1_end: ;
}
void Frames::event_func_19042()
{
    // event 614_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_614_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_614_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_614_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_614_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 20);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        {
            loop_stop_voices_running = true;
            int times = int(1);
            loop_stop_voices_index = 0;
            while (loop_stop_voices_index < times) {
                loop_stop_voices_8();
                if (!loop_stop_voices_running) break;
                loop_stop_voices_index++;
            }
        }
        // {}
        // {}
    }
    event_614_81_end: ;
}
void Frames::event_func_19043()
{
    // event 679_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_679_81_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_679_81_end;
        FrameObject * single_instance_679_81_0; single_instance_679_81_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_679_81_0 == NULL)
                    single_instance_679_81_0 = new_obj;
            }
        }
        if (single_instance_679_81_0 == NULL) {
            single_instance_679_81_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_679_81_0->destroy();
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
                loop_spawndebris_81();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_679_81_end: ;
}
void Frames::event_func_19044()
{
    // event 734_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_734_81_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_734_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 1-((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->alterables->values.get(1));
    }
    event_734_81_end: ;
}
void Frames::event_func_19045()
{
    // event 784_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_784_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (30))) goto event_784_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_784_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(5)) == (0))) goto event_784_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_784_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
    }
    event_784_81_end: ;
}
void Frames::event_func_19046()
{
    // event 824_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_824_81_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)*2, 0));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
    }
    event_824_81_end: ;
}
void Frames::event_func_19047()
{
    // event 826_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_826_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (100))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_826_81_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_826_81_end: ;
}
void Frames::event_func_19048()
{
    // event 827_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_827_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_827_81_end;
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
    }
    event_827_81_end: ;
}
void Frames::event_func_19049()
{
    // event 856_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_856_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_856_81_end;
        if (!(((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.is_off(5))) goto event_856_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_856_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-0.2, 0));
    }
    event_856_81_end: ;
}
void Frames::event_func_19050()
{
    // event 857_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_857_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_857_81_end;
        if (!(((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.is_off(5))) goto event_857_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_857_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.2, 0));
    }
    event_857_81_end: ;
}
void Frames::event_func_19051()
{
    // event 858_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_858_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_858_81_end;
        if (!(((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.is_off(5))) goto event_858_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-2))) goto event_858_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (2))) goto event_858_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_858_81_end: ;
}
void Frames::event_func_19052()
{
    // event 864_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_864_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_864_81_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_864_81_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_864_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_864_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+4, 4));
    }
    event_864_81_end: ;
}
void Frames::event_func_19053()
{
    // event 865_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_865_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_865_81_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_865_81_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_865_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2+(1-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11))*4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_865_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)-4, -4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_865_81_end: ;
}
void Frames::event_func_19054()
{
    // event 866_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_866_81_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(13)) == (0))) goto event_866_81_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (4))) goto event_866_81_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(2))) goto event_866_81_end;
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(3, ((Active*)get_instance(playerreflect_464_instances))->get_x());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(4, ((Active*)get_instance(playerreflect_464_instances))->get_y());
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        media.play_id(SOUND_MILLA_SHOTSUPER_419, -1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-6);
    }
    event_866_81_end: ;
}
void Frames::event_func_19055()
{
    // event 932_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_932_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (1))) goto event_932_81_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_932_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.75-2.2*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.75-4.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(global_values->get(12)*30+30, 60));
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->subtract((((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)*(1+get_max(1-global_values->get(12), -0.75)))/MathHelper()/5);
        {
            loop_petal_loss_running = true;
            int times = int(((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)/MathHelper()/2);
            loop_petal_loss_index = 0;
            while (loop_petal_loss_index < times) {
                loop_petal_loss_13();
                if (!loop_petal_loss_running) break;
                loop_petal_loss_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(1, ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.get(1)%MathHelper()%5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        {
            if (loops == NULL) goto dynamic_932_81_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_hurt_81+number_to_string(randrange_event(4)));
            if (dyn_it == (*loops).end()) goto dynamic_932_81_0_end;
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
        dynamic_932_81_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(11, 2);
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_932_81_end: ;
}
void Frames::event_func_19056()
{
    // event 938_81
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_938_81_end;
        if (group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto event_938_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_938_81_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
    }
    event_938_81_end: ;
}
void Frames::event_func_19057()
{
    // event 1052_81
    {
        if (!(group_main_engine_1)) goto event_1052_81_end;
        if (!((global_values->get(12)) >= (2))) goto event_1052_81_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (0))) goto event_1052_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1052_81_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1052_81_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_1052_81_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) < (14))) goto event_1052_81_end;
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
    event_1052_81_end: ;
}
void Frames::event_func_19058()
{
    // event 1058_81
    {
        if (!(group_main_engine_1)) goto event_1058_81_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1058_81_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto event_1058_81_end;
        FrameObject * single_instance_1058_81_0; single_instance_1058_81_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1058_81_0 == NULL) goto event_1058_81_end;
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        ((Counter*)get_instance(guirings_127_instances))->add(get_min(get_max(1, global_values->get(12)), 2));
        ((Active*)((Active*)single_instance_1058_81_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1058_81_0))->destroy();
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
            ((Active*)*it)->set_x(((Active*)single_instance_1058_81_0)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)single_instance_1058_81_0)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-frame_left());
        }
    }
    event_1058_81_end: ;
}
void Frames::event_func_19059()
{
    // event 1209_81
    {
        if (!(group_main_engine_1)) goto event_1209_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1209_81_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1209_81_end: ;
}
void Frames::event_func_19060()
{
    // event 1210_81
    {
        if (!(group_main_engine_1)) goto event_1210_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1210_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1210_81_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1210_81_end: ;
}
void Frames::event_func_19061()
{
    // event 1213_81
    {
        if (!(group_main_engine_1)) goto event_1213_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1213_81_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1213_81_end: ;
}
void Frames::event_func_19062()
{
    // event 1214_81
    {
        if (!(group_main_engine_1)) goto event_1214_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1214_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1214_81_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1214_81_end: ;
}
void Frames::event_func_19063()
{
    // event 1218_81
    {
        if (!(group_main_engine_1)) goto event_1218_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1218_81_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1218_81_end: ;
}
void Frames::event_func_19064()
{
    // event 1219_81
    {
        if (!(group_main_engine_1)) goto event_1219_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1219_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1219_81_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1219_81_end: ;
}
void Frames::event_func_19065()
{
    // event 1222_81
    {
        if (!(group_main_engine_1)) goto event_1222_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1222_81_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1222_81_end: ;
}
void Frames::event_func_19066()
{
    // event 1223_81
    {
        if (!(group_main_engine_1)) goto event_1223_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1223_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1223_81_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1223_81_end: ;
}
void Frames::event_func_19067()
{
    // event 1226_81
    {
        if (!(group_main_engine_1)) goto event_1226_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1226_81_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1226_81_end: ;
}
void Frames::event_func_19068()
{
    // event 1227_81
    {
        if (!(group_main_engine_1)) goto event_1227_81_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1227_81_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1227_81_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(global_values->get(12), 0));
    }
    event_1227_81_end: ;
}
void Frames::event_func_19069()
{
    // event 1403_81
    {
        if (!(group_main_engine_1)) goto event_1403_81_end;
        breakablefloor2_1776_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1403_81_end: ;
}
void Frames::event_func_19070()
{
    // event 1424_81
    {
        if (!(group_main_engine_1)) goto event_1424_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1424_81_end;
        pigeon_1739_instances.clear_selection();
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_x()-300))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1739_instances.has_selection()) goto event_1424_81_end;
        for (ObjectIterator it(pigeon_1739_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, -4-randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_243, -1, 1);
    }
    event_1424_81_end: ;
}
void Frames::event_func_19071()
{
    // event 1473_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1473_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1473_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (10))) goto event_1473_81_end;
        if (!(((Active*)get_instance(npcmayor_4060_instances))->test_animation(5))) goto event_1473_81_end;
        if (!media.is_channel_playing(20-1)) goto event_1473_81_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1473_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcmayor_4060_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1473_81_end: ;
}
void Frames::event_func_19072()
{
    // event 1474_81
    bool or_result_1474_81 = false;
    bool or_temp_result_1474_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1474_81_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1474_81_0_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1474_81_0_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1474_81_0_end;
        or_result_1474_81 = true;
        or_temp_result_1474_81_0 = true;
    }
    or_event_1474_81_0_end: ;
    npcmayor_4060_instances.clear_saved_selection();
    if (or_temp_result_1474_81_0) {
        npcmayor_4060_instances.save_selection();
    }
    // event 1474_81
    bool or_temp_result_1474_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1474_81_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1474_81_1_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1474_81_1_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1474_81_1_end;
        or_result_1474_81 = true;
        or_temp_result_1474_81_1 = true;
        or_event_1474_81_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1474_81_1) {
            dialogbox_585_instances.save_selection();
            npcmayor_4060_instances.save_selection();
        }
        if (!or_result_1474_81) goto or_final_or_event_1474_81_1_end;
        dialogbox_585_instances.empty_selection();
        npcmayor_4060_instances.empty_selection();
        if (or_temp_result_1474_81_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1474_81_0 || or_temp_result_1474_81_1) {
            npcmayor_4060_instances.restore_selection();
        }
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1474_81_1_end: ;
}
void Frames::event_func_19073()
{
    // event 1495_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1495_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1495_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (10))) goto event_1495_81_end;
        if (!(((Active*)get_instance(npcmayor_4060_instances))->test_animation(5))) goto event_1495_81_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1495_81_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1495_81_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)get_instance(npcmayor_4060_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1495_81_end: ;
}
void Frames::event_func_19074()
{
    // event 1496_81
    bool or_result_1496_81 = false;
    bool or_temp_result_1496_81_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1496_81_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1496_81_0_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1496_81_0_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1496_81_0_end;
        or_result_1496_81 = true;
        or_temp_result_1496_81_0 = true;
    }
    or_event_1496_81_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    npcmayor_4060_instances.clear_saved_selection();
    if (or_temp_result_1496_81_0) {
        dialogbox_585_instances.save_selection();
        npcmayor_4060_instances.save_selection();
    }
    // event 1496_81
    bool or_temp_result_1496_81_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1496_81_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (10))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1496_81_1_end;
        npcmayor_4060_instances.clear_selection();
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcmayor_4060_instances.has_selection()) goto or_event_1496_81_1_end;
        if (!((((Active*)get_single(npcmayor_4060_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1496_81_1_end;
        or_result_1496_81 = true;
        or_temp_result_1496_81_1 = true;
        or_event_1496_81_1_end: ;
        if (or_temp_result_1496_81_1) {
            dialogbox_585_instances.save_selection();
            npcmayor_4060_instances.save_selection();
        }
        if (!or_result_1496_81) goto or_final_or_event_1496_81_1_end;
        dialogbox_585_instances.empty_selection();
        npcmayor_4060_instances.empty_selection();
        if (or_temp_result_1496_81_0 || or_temp_result_1496_81_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1496_81_0 || or_temp_result_1496_81_1) {
            npcmayor_4060_instances.restore_selection();
        }
        for (ObjectIterator it(npcmayor_4060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1496_81_1_end: ;
}
void Frames::event_func_19075()
{
    // event 1504_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1504_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(1, 1);
    }
    event_1504_81_end: ;
}
void Frames::event_func_19076()
{
    // event 1505_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1505_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1505_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x(), ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(400, ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_y()));
    }
    event_1505_81_end: ;
}
void Frames::event_func_19077()
{
    // event 1506_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1506_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1506_81_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1506_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_shang_mu_297+newline_character+str_commercial_district_298);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1506_81_end: ;
}
void Frames::event_func_19078()
{
    // event 1507_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1507_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1507_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(minibossufo_1778_instances, default_active_instance))->get_x(), ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(400, ((Active*)get_instance(npcplane_4051_instances, default_active_instance))->get_y()));
        playerassistcopilot2_4062_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4062_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_x()-cos_deg(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*20);
            ((Active*)*it)->set_y(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_y()+sin_deg(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle())*sin_deg(((Active*)*it)->alterables->values.get(0)*120)*-20);
            ((Active*)*it)->set_angle(((Active*)get_instance(npcplane_4051_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1507_81_end: ;
}
void Frames::event_func_19079()
{
    // event 1508_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1508_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1508_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (150))) goto event_1508_81_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1508_81_end: ;
}
void Frames::event_func_19080()
{
    // event 1509_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1509_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1509_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(1)) > (150))) goto event_1509_81_end;
        FrameObject * single_instance_1509_81_0; single_instance_1509_81_0 = NULL;
        // select single: true false false
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator p_it(npcplane_4051_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 64, parent->y + 8), parent->layer);
                if (single_instance_1509_81_0 == NULL)
                    single_instance_1509_81_0 = new_obj;
            }
        }
        if (single_instance_1509_81_0 == NULL) {
            single_instance_1509_81_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1509_81_0->destroy();
        }
        ((Active*)single_instance_1509_81_0)->move_back(((Active*)get_single(npcplane_4051_instances)));
        ((Active*)((Active*)single_instance_1509_81_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1509_81_0))->force_speed(50+randrange_event(50));
        ((Active*)((Active*)single_instance_1509_81_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_1509_81_end: ;
}
void Frames::event_func_19081()
{
    // event 1510_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1510_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1510_81_end;
        npcplane_4051_instances.clear_selection();
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (0))) { it.deselect(); continue; }
        }
        if (!npcplane_4051_instances.has_selection()) goto event_1510_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(npcplane_4051_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerassistcopilot2_4062_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot2_4062_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1510_81_end: ;
}
void Frames::event_func_19082()
{
    // event 1511_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1511_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1511_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(npcshellduck_552_instances))->get_y()-30));
    }
    event_1511_81_end: ;
}
void Frames::event_func_19083()
{
    // event 1512_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1512_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (2))) goto event_1512_81_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) >= (((Active*)get_instance(npcshellduck_552_instances))->get_y()-30))) goto event_1512_81_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1512_81_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -50, parent->get_y() + 0);
            pos_end_1512_81_0: ;
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1512_81_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -90, parent->get_y() + 0);
            pos_end_1512_81_1: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1512_81_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -140, parent->get_y() + 0);
            pos_end_1512_81_2: ;
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(15);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_552_instances))->get_y());
            ((Active*)*it)->set_x(910);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1512_81_end: ;
}
void Frames::event_func_19084()
{
    // event 1513_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1513_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1513_81_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()/MathHelper()/2), ((Active*)get_instance(playerskinspade_436_instances, default_active_instance))->get_x()-120));
    }
    event_1513_81_end: ;
}
void Frames::event_func_19085()
{
    // event 1514_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1514_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1514_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (640))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1514_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1514_81_end: ;
}
void Frames::event_func_19086()
{
    // event 1515_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1515_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1515_81_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (640))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1515_81_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1515_81_end: ;
}
void Frames::event_func_19087()
{
    // event 1516_81
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_spade_1)) goto event_1516_81_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (3))) goto event_1516_81_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (670))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1516_81_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1516_81_end: ;
}
