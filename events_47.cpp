#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4113()
{
    // event 980_16
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_980_16_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_980_16_end;
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
        {
            loop_earthflyer_running = true;
            int times = int(1);
            loop_earthflyer_index = 0;
            while (loop_earthflyer_index < times) {
                loop_earthflyer_16();
                if (!loop_earthflyer_running) break;
                loop_earthflyer_index++;
            }
        }
        // {}
        // {(337, 2): 'playerprojectile_337_instances', (466, 2): 'playerskintorquearm_466_instances'}
        media.play_id(SOUND_TORQUE_EARTHBUSTER_2_464, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_980_16_end: ;
}
void Frames::event_func_4114()
{
    // event 985_16
    bool or_result_985_16 = false;
    bool or_temp_result_985_16_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_985_16_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_985_16_0_end;
        or_result_985_16 = true;
        or_temp_result_985_16_0 = true;
    }
    or_event_985_16_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_985_16_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 985_16
    bool or_temp_result_985_16_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_985_16_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_985_16_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_985_16_1_end;
        or_result_985_16 = true;
        or_temp_result_985_16_1 = true;
    }
    or_event_985_16_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_985_16_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 985_16
    bool or_temp_result_985_16_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_985_16_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (-50))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_985_16_2_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_985_16_2_end;
        or_result_985_16 = true;
        or_temp_result_985_16_2 = true;
        or_event_985_16_2_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_985_16_2) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_985_16) goto or_final_or_event_985_16_2_end;
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_985_16_0 || or_temp_result_985_16_1 || or_temp_result_985_16_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_985_16_2) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_985_16_1) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_TORQUE_WATERBUSTER_2_475, -1, 1);
        media.set_sample_frequency(SOUND_TORQUE_WATERBUSTER_2_475, 44100-10000+randrange_event(20001));
        FrameObject * single_instance_985_16_0; single_instance_985_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_985_16_0 == NULL)
                    single_instance_985_16_0 = new_obj;
            }
        }
        if (single_instance_985_16_0 == NULL) {
            single_instance_985_16_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_985_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_985_16_0))->set_scale(0.6);
        ((Active*)((Active*)single_instance_985_16_0))->set_x(((Active*)single_instance_985_16_0)->get_x()-4+randrange_event(9));
        ((Active*)((Active*)single_instance_985_16_0))->set_y(((Active*)single_instance_985_16_0)->get_y()-4+randrange_event(9));
    }
    or_final_or_event_985_16_2_end: ;
}
void Frames::event_func_4115()
{
    // event 987_16
    bool or_result_987_16 = false;
    bool or_temp_result_987_16_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_987_16_0_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_987_16_0_end;
        or_result_987_16 = true;
        or_temp_result_987_16_0 = true;
    }
    or_event_987_16_0_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_987_16_0) {
        playerprojectile_337_instances.save_selection();
    }
    // event 987_16
    bool or_temp_result_987_16_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_987_16_1_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_987_16_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_7)) goto or_event_987_16_1_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_987_16_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_987_16_1_end;
        or_result_987_16 = true;
        or_temp_result_987_16_1 = true;
    }
    or_event_987_16_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_987_16_1) {
        qualifier_7.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 987_16
    bool or_temp_result_987_16_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto or_event_987_16_2_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_987_16_2_end;
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto or_event_987_16_2_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto or_event_987_16_2_end;
        or_result_987_16 = true;
        or_temp_result_987_16_2 = true;
        or_event_987_16_2_end: ;
        qualifier_20.clear_saved_selection();
        if (or_temp_result_987_16_2) {
            qualifier_20.save_selection();
            playerprojectile_337_instances.save_selection();
        }
        if (!or_result_987_16) goto or_final_or_event_987_16_2_end;
        qualifier_7.clear_selection();
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (or_temp_result_987_16_0 || or_temp_result_987_16_1 || or_temp_result_987_16_2) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_987_16_2) {
            qualifier_20.restore_selection();
        }
        if (or_temp_result_987_16_1) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_987_16_0; single_instance_987_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_987_16_0 == NULL)
                    single_instance_987_16_0 = new_obj;
            }
        }
        if (single_instance_987_16_0 == NULL) {
            single_instance_987_16_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_987_16_0->destroy();
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 2);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, it.current_index, default_active_instance))->get_y());
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        media.play_id(SOUND_TORQUE_WATERBOMB_3_476, -1, 1);
        {
            loop_water_running = true;
            int times = int(15);
            loop_water_index = 0;
            while (loop_water_index < times) {
                loop_water_13();
                if (!loop_water_running) break;
                loop_water_index++;
            }
        }
        // {}
        // {(2913, 2): 'enemystinger_2913_instances', (4050, 2): 'enemymallet_4050_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (759, 2): 'enemyslime_759_instances', (2745, 2): 'enemywallpusher_2745_instances', (1512, 2): 'enemysentinel_1512_instances', (2132, 2): 'hazardspikesright_580_instances', (2219, 2): 'enemyrotorblade_2219_instances', (1973, 2): 'enemyduster_1973_instances', (3356, 2): 'objectswitchblock2_3356_instances', (2675, 2): 'enemypushuphitbox_2675_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (2122, 2): 'bosskujackertailtarget_2122_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (3312, 2): 'parallaxufo_3312_instances', (3066, 2): 'hazardgiantsword_3066_instances', (2129, 2): 'hazardspikesup_577_instances', (1060, 2): 'minibosstredd_1060_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (1199, 2): 'enemyiris_1199_instances', (850, 2): 'levelcrusher1_850_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (2459, 2): 'enemybubblorbiter_2459_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (4052, 2): 'enemyhoppermissile_4052_instances', (401, 2): 'mastergroupsa_401_instances', (1958, 2): 'enemyroller_1958_instances', (1277, 2): 'levellayer015_1277_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (3010, 2): 'breakableplrock_3010_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (383, 2): 'chancecube_383_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (2225, 2): 'sbloop2_2225_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (1843, 2): 'enemysuperturretus_1843_instances', (3487, 2): 'bossmorpherhead_3487_instances', (2980, 2): 'pllayer11_2980_instances', (1797, 2): 'enemycoilhead_1797_instances', (3943, 2): 'enemyfleetmissile_3943_instances', (3553, 2): 'corkscrewdoor_3553_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (2434, 2): 'enemybuoybuoy_2434_instances', (2732, 2): 'enemyseeker3_2732_instances', (4360, 2): 'bossbwmaster_4360_instances', (3695, 2): 'bossmmillahead_3695_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (3029, 2): 'enemywallstinger_3029_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (1017, 2): 'bosssnakehitbox_1017_instances', (2318, 2): 'breakablefloor2_1776_instances', (2774, 2): 'bossrobosquid_2774_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (4280, 2): 'syntax_4280_instances', (1986, 2): 'enemyghettoshell_1986_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (3744, 2): 'enemyspiderbeamer_3744_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1835, 2): 'enemyflarecannon_1835_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (3008, 2): 'enemyterreon_3008_instances', (3786, 2): 'brevonsuithead_3786_instances', (1580, 2): 'objectbluepot_1580_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (4270, 2): 'enemythundercarrier_4270_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (3092, 2): 'bossholodragonhitspot1_3092_instances', (3435, 2): 'enemypounder_3435_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (1080, 2): 'bossboulder_1080_instances', (834, 2): 'enemygansekijr_834_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (466, 2): 'playerskintorquearm_466_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (4358, 2): 'bossbwmastertoparm_4358_instances', (344, 2): 'monitorwatershield_344_instances', (3820, 2): 'customtile6_3820_instances', (1209, 2): 'hazardspikesleft_579_instances', (2433, 2): 'enemybullfrag_2433_instances', (3309, 2): 'parallaxorb_3309_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2680, 2): 'bossroboshrimp_2680_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1093, 2): 'bosstunnel2_1093_instances', (3832, 2): 'customtile18_3832_instances', (2317, 2): 'breakablefloor1_1775_instances', (3177, 2): 'hazardshuriken_3177_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2266, 2): 'bosssatellite_2266_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (2247, 2): 'bossspadehitbox_2247_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3742, 2): 'enemybeastiris_3369_instances', (1776, 2): 'breakablefloor2_1776_instances', (2237, 2): 'enemydrone_2237_instances', (3830, 2): 'customtile16_3830_instances', (4287, 2): 'bosscancerforcehead_4287_instances', (3006, 2): 'enemyterreonleftleg_3006_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (836, 2): 'minibosschomperhitbox_836_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3172, 2): 'enemymetalpup_3172_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3311, 2): 'parallaxthundercarrier_3311_instances', (756, 2): 'switchdoor_756_instances', (1201, 2): 'objectpot_1201_instances', (3091, 2): 'bossholodragonclaw_3091_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2319, 2): 'enemypelletizer_2319_instances', (3860, 2): 'gimmickspikechain1_3860_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (2222, 2): 'enemymagmeon_2222_instances', (4357, 2): 'bossbwmasterbottomclaw_4357_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2765, 2): 'bosssyntaxspider_2765_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (1774, 2): 'enemytrafficle3_1774_instances', (3648, 2): 'hazardorbitbeambase_3648_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3945, 2): 'enemychainlightning_3945_instances', (1406, 2): 'shrine3_1406_instances', (3654, 2): 'fdlooplayer03_3654_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2472, 2): 'levelicebarrier_2472_instances', (460, 2): 'redspringdown_460_instances', (3215, 2): 'bosscrystalbasherface_3215_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (1600, 2): 'lightstonedoor1_1600_instances', (696, 2): 'minibossironworm_696_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (1613, 2): 'bossmantalithhead_1613_instances', (2879, 2): 'hazardspikesdown_578_instances', (1193, 2): 'enemyextractorhead_1193_instances', (4020, 2): 'hazardspikesup2_4020_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (4359, 2): 'bossbwmasterbottomarm_4359_instances', (1962, 2): 'enemyballoon_1962_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (3125, 2): 'bosslaseriris_3125_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2214, 2): 'enemyhoppermkii_2214_instances', (2670, 2): 'enemyseeker_2670_instances', (3841, 2): 'customtile27_3841_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (4350, 2): 'enemybigasteroid_4350_instances', (341, 2): 'monitorcrystals_341_instances', (4279, 2): 'enemyorb2_4279_instances', (1882, 2): 'bossserphitbox_1882_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (4269, 2): 'enemyorb_4269_instances', (2984, 2): 'enemystingernest_2984_instances', (3849, 2): 'objecttarget_384_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (3839, 2): 'customtile25_3839_instances', (3375, 2): 'bossdail_3375_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (3007, 2): 'enemyterreonrightleg_3007_instances', (452, 2): 'yellowspringright_452_instances', (1773, 2): 'enemytrafficle2_1773_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2568, 2): 'bossserphitbox_1882_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (2381, 2): 'enemyplantturretus_2381_instances', (1961, 2): 'layer0loop5_1961_instances', (3851, 2): 'objectspiketrap_3851_instances', (3344, 2): 'bosssparky_3344_instances', (2679, 2): 'bossroboshrimpsegment_2679_instances', (1506, 2): 'minibossganseki_1506_instances', (2126, 2): 'bosskujackerhead_2126_instances', (1793, 2): 'lamppostfront_1793_instances', (1891, 2): 'minibosssamu_1891_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (4349, 2): 'enemyspaceorb_4349_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (1775, 2): 'breakablefloor1_1775_instances', (1268, 2): 'minibossgolem_1268_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3826, 2): 'customtile12_3826_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (2699, 2): 'enemylavasquiddebris_2699_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'bossgunshiphitbox_2551_instances', (861, 2): 'slimeraft_861_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2331, 2): 'bossgrappler_2331_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (1963, 2): 'objectwastebin_1963_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (2215, 2): 'enemyaxleturret_2215_instances', (2671, 2): 'enemyelitemask_2527_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (4351, 2): 'enemysweeper_4351_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (972, 2): 'minibosswretchnidweakspot_972_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (3141, 2): 'hazardspikesup_577_instances', (1515, 2): 'levellayer002_1276_instances', (1008, 2): 'enemycacteon_1008_instances', (3834, 2): 'customtile20_3834_instances', (4332, 2): 'enemyasteroid_4332_instances', (1208, 2): 'hazardspikesdown_578_instances', (962, 2): 'enemydragonfly_962_instances', (384, 2): 'objecttarget_384_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (1014, 2): 'levellayer016_1014_instances', (1618, 2): 'bossmantalithhitbox1_1618_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3094, 2): 'bossholodragonhitspot3_3094_instances', (3176, 2): 'enemybladeorbiter_3176_instances', (969, 2): 'breakablerock_969_instances', (760, 2): 'enemyfirefly_760_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (2743, 2): 'enemylavasquid_2743_instances', (346, 2): 'monitormetalshield_346_instances', (2481, 2): 'bossneerahitbox_2481_instances', (1412, 2): 'active_1412_instances', (1955, 2): 'keyboard_1955_instances', (2733, 2): 'enemyseeker2_2733_instances', (2226, 2): 'sbloop3_2226_instances', (4361, 2): 'enemydaggervessel_4361_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (2285, 2): 'active_2285_instances', (1778, 2): 'minibossufo_1778_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (2983, 2): 'enemysunflora_2983_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (2834, 2): 'enemysaucer_2834_instances', (3797, 2): 'brevonhitbox_3797_instances', (1591, 2): 'minibossbonegolem_1591_instances', (1023, 2): 'enemysporepod_1023_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (961, 2): 'enemygansekijr_834_instances', (1013, 2): 'bosssnakebody_1013_instances', (2903, 2): 'bosssyntaxsquidhitbox_2903_instances', (3665, 2): 'enemygatlinggun_3665_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (2437, 2): 'enemymeteorroller_2437_instances', (425, 2): 'monitorinvincibility_425_instances', (2315, 2): 'enemymagnetizer_2315_instances', (3093, 2): 'bossholodragonhitspot2_3093_instances', (3824, 2): 'customtile10_3824_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (4353, 2): 'enemybladewormbody_4353_instances', (2761, 2): 'levelfireplatform2_2761_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1411, 2): 'caravanengine_1411_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (4273, 2): 'enemyufo_4273_instances', (956, 2): 'enemyturretus_956_instances', (1734, 2): 'minibossbulldozer_1734_instances', (2231, 2): 'bosschopper_2231_instances', (3818, 2): 'customtile4_3818_instances', (3343, 2): 'hazardspinmine_3343_instances', (3058, 2): 'enemyobelisk_3058_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (1198, 2): 'enemyslug_1198_instances', (1024, 2): 'enemystarflounder_1024_instances', (2826, 2): 'tbpipeloop2_2826_instances', (32865, 2): 'qualifier_20', (1583, 2): 'spikeceiling_1583_instances', (3369, 2): 'enemybeastiris_3369_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1619, 2): 'bossmantalithhitbox2_1619_instances', (2843, 2): 'enemytankbot_2843_instances', (2439, 2): 'enemysharktorpedo_2439_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1251, 2): 'levellayer1loop02_1251_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3095, 2): 'bossholodragoneye2_3095_instances', (2527, 2): 'enemyelitemask_2527_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (3183, 2): 'enemyrocketpuncher_3183_instances', (2578, 2): 'brevonmechweakspot_2578_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (3302, 2): 'enemydrillsat_3302_instances', (582, 2): 'monitorbomb_582_instances', (2221, 2): 'breakablefloor2_1776_instances', (3173, 2): 'enemyshockpuppet_3173_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (337, 2): 'playerprojectile_337_instances', (2140, 2): 'enemyrotorbladedeath_2140_instances', (2279, 2): 'enemydnacannon_2279_instances', (1772, 2): 'enemytrafficle1_1772_instances', (2130, 2): 'hazardspikesdown_578_instances', (3600, 2): 'bossmserphead_3600_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (1404, 2): 'bossclawhitbox_1404_instances', (1762, 2): 'gimmickboostblock_1762_instances', (1184, 2): 'enemyhopper_1184_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2049, 2): 'bosspantherhitbox_2049_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (2877, 2): 'hazardspikesleft_579_instances', (1733, 2): 'minibossbulldozerdoor_1733_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (454, 2): 'yellowspringdown_454_instances', (1401, 2): 'enemyfirespitter_1401_instances', (1601, 2): 'lightstonedoor2_1601_instances', (1960, 2): 'layer0loop4_1960_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3194, 2): 'enemybikeninjamask_3194_instances', (829, 2): 'minibosschomperball_829_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_987_16_2_end: ;
}
void Frames::event_func_4116()
{
    // event 1170_16
    bool or_result_1170_16 = false;
    bool or_temp_result_1170_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1170_16_0_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1170_16_0_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1170_16_0_end;
        FrameObject * single_instance_1170_16_0; single_instance_1170_16_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1170_16_0 == NULL) goto or_event_1170_16_0_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (14))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1170_16_0_end;
        or_result_1170_16 = true;
        or_temp_result_1170_16_0 = true;
    }
    or_event_1170_16_0_end: ;
    guirings_127_instances.clear_saved_selection();
    objectpetal_319_instances.clear_saved_selection();
    if (or_temp_result_1170_16_0) {
        guirings_127_instances.save_selection();
        objectpetal_319_instances.save_selection();
    }
    // event 1170_16
    bool or_temp_result_1170_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1170_16_1_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto or_event_1170_16_1_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto or_event_1170_16_1_end;
        FrameObject * single_instance_1170_16_0; single_instance_1170_16_0 = pick_random(objectpetal_319_instances);
        if (single_instance_1170_16_0 == NULL) goto or_event_1170_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1170_16_1_end;
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->value) >= (8))) { it.deselect(); continue; }
        }
        if (!guirings_127_instances.has_selection()) goto or_event_1170_16_1_end;
        or_result_1170_16 = true;
        or_temp_result_1170_16_1 = true;
        or_event_1170_16_1_end: ;
        playermovementvalues_245_instances.clear_saved_selection();
        if (or_temp_result_1170_16_1) {
            playermovementvalues_245_instances.save_selection();
            guirings_127_instances.save_selection();
            objectpetal_319_instances.save_selection();
        }
        if (!or_result_1170_16) goto or_final_or_event_1170_16_1_end;
        objectpetal_319_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        guirings_127_instances.empty_selection();
        if (or_temp_result_1170_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1170_16_0 || or_temp_result_1170_16_1) {
            guirings_127_instances.restore_selection();
        }
        if (or_temp_result_1170_16_0 || or_temp_result_1170_16_1) {
            objectpetal_319_instances.restore_selection();
        }
        FrameObject * single_instance_1170_16_1; single_instance_1170_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(guirings_127_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Counter*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_1170_16_1 == NULL)
                    single_instance_1170_16_1 = new_obj;
            }
        }
        if (single_instance_1170_16_1 == NULL) {
            single_instance_1170_16_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_1170_16_1->destroy();
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
        ((Active*)((Active*)single_instance_1170_16_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1170_16_1))->set_y(((Active*)single_instance_1170_16_1)->get_y()+(((Active*)get_instance(guiscoretimerings_470_instances, default_active_instance))->alterables->values.get(7)%MathHelper()%14)*12);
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
    or_final_or_event_1170_16_1_end: ;
}
void Frames::event_func_4117()
{
    // event 1362_16
    {
        if (!(group_main_engine_1)) goto event_1362_16_end;
        qualifier_20.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(qualifier_20, monitorbomb_582_instances)) goto event_1362_16_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1362_16_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1362_16_end: ;
}
void Frames::event_func_4118()
{
    // event 1428_16
    {
        if (!(group_main_engine_1)) goto event_1428_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1428_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1428_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1428_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1428_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+15))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1428_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1428_16_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1428_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
    }
    event_1428_16_end: ;
}
void Frames::event_func_4119()
{
    // event 1429_16
    {
        if (!(group_main_engine_1)) goto event_1429_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1429_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1429_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1429_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1429_16_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1429_16_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1429_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1429_16_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1429_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1429_16_end: ;
}
void Frames::event_func_4120()
{
    // event 1431_16
    {
        if (!(group_main_engine_1)) goto event_1431_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1431_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1431_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1431_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1431_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1431_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1431_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (4))) goto event_1431_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1431_16_end: ;
}
void Frames::event_func_4121()
{
    // event 1432_16
    {
        if (!(group_main_engine_1)) goto event_1432_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1432_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1432_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1432_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1432_16_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_1432_16_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1432_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (-4))) goto event_1432_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1432_16_end: ;
}
void Frames::event_func_4122()
{
    // event 1508_16
    {
        if (!(group_main_engine_1)) goto event_1508_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1508_16_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_13.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_13)) goto event_1508_16_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1508_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_13, default_active_instance))->alterables->values.get(15));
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
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (1654, 2): 'gimmickdragontunnel2_1654_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2211, 2): 'levelsbplatform3_2211_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1783, 2): 'levelferriswheel4_1783_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1414, 2): 'gimmickelevator2_1414_instances', (2740, 2): 'levelspinplatform_2740_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (846, 2): 'levelaxelplatform1_674_instances', (1189, 2): 'gimmickhangingmovingbar_1189_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (847, 2): 'levelaxelplatform2_675_instances', (2761, 2): 'levelfireplatform2_2761_instances', (862, 2): 'levelaxelplatform3_862_instances', (1782, 2): 'levelferriswheel3_1782_instances', (3130, 2): 'gimmickhangingmovingbar_1189_instances', (401, 2): 'mastergroupsa_401_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1016, 2): 'levelgeyserplate_1016_instances', (1780, 2): 'levelferriswheel1_1780_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1283, 2): 'gimmickhangingmovingsensor_1190_instances', (1982, 2): 'levelmovingplatform2_958_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1652, 2): 'gimmickdragontunnel1_1652_instances', (2430, 2): 'jcslidingplatform_2430_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2323, 2): 'gimmicksbbar_2323_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (674, 2): 'levelaxelplatform1_674_instances', (1284, 2): 'gimmickhangingmovingbar_1189_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (3857, 2): 'levelmovingplatform2_958_instances', (2738, 2): 'levelfireplatform1_2668_instances', (3337, 2): 'levelcrankferris_3337_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (414, 2): 'playersensorbottombig_414_instances', (1781, 2): 'levelferriswheel2_1781_instances', (1264, 2): 'gimmickhangingmovingbar2_1264_instances', (855, 2): 'levelaxelplatform2_675_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (32788, 2): 'qualifier_13', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_1508_16_end: ;
}
void Frames::event_func_4123()
{
    // event 1510_16
    {
        if (!(group_main_engine_1)) goto event_1510_16_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1510_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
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
        // {(1283, 2): 'gimmickhangingmovingsensor_1190_instances', (758, 2): 'gimmickhangingidlesensor_758_instances', (1581, 2): 'gimmickhangingmovingsensor_1190_instances', (1263, 2): 'gimmickhangingmovingsensor2_1263_instances', (2324, 2): 'gimmicksbbarmask_2324_instances', (3131, 2): 'gimmickhangingmovingsensor_1190_instances', (3287, 2): 'gimmickbgbarmask_3287_instances', (2874, 2): 'gimmickwaterlevelmask1_2874_instances', (1977, 2): 'gimmickhangingmovingsensor_1977_instances', (1190, 2): 'gimmickhangingmovingsensor_1190_instances', (1273, 2): 'gimmickhangingidleswitch_1273_instances', (1988, 2): 'gimmickhangingidleballoon_1988_instances', (1275, 2): 'gimmickhangingidlemover_1275_instances', (32814, 2): 'qualifier_23', (2875, 2): 'gimmickwaterlevelmask2_2875_instances', (3850, 2): 'gimmickhangingidlesensor_758_instances'}
    }
    event_1510_16_end: ;
}
void Frames::event_func_4124()
{
    // event 1511_16
    {
        if (!(group_main_engine_1)) goto event_1511_16_end;
        qualifier_12.clear_selection();
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_12.has_selection()) goto event_1511_16_end;
        for (QualifierIterator it(qualifier_12); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_12, default_active_instance))->get_y()+28+get_floor(((Active*)get_single(qualifier_12, default_active_instance))->alterables->values.get(18)));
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
        // {(3985, 2): 'levelmovingplatform1_3856_instances', (2668, 2): 'levelfireplatform1_2668_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (846, 2): 'levelaxelplatform1_674_instances', (3857, 2): 'levelmovingplatform2_958_instances', (790, 2): 'levelcrusher1_790_instances', (847, 2): 'levelaxelplatform2_675_instances', (862, 2): 'levelaxelplatform3_862_instances', (401, 2): 'mastergroupsa_401_instances', (455, 2): 'redspringupright_455_instances', (2109, 2): 'levelsbplatform1_2109_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1982, 2): 'levelmovingplatform2_958_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1022, 2): 'spinninglogmask_1022_instances', (32787, 2): 'qualifier_12', (674, 2): 'levelaxelplatform1_674_instances', (967, 2): 'levelmovingplatform3_967_instances', (675, 2): 'levelaxelplatform2_675_instances', (2738, 2): 'levelfireplatform1_2668_instances', (542, 2): 'levelfloatingplatform_542_instances', (855, 2): 'levelaxelplatform2_675_instances', (3942, 2): 'levelstarportplatform_3942_instances', (957, 2): 'levelvalleyplatform1_957_instances', (3384, 2): 'active_3384_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (3303, 2): 'levelglacierplatform2_3303_instances'}
    }
    event_1511_16_end: ;
}
void Frames::event_func_4125()
{
    // event 1514_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1514_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1514_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1514_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1514_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (41))) goto event_1514_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1514_16_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1514_16_end: ;
}
void Frames::event_func_4126()
{
    // event 1515_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1515_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1515_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1515_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1515_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1515_16_end;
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
                loop_player01allsensors_13();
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
    event_1515_16_end: ;
}
void Frames::event_func_4127()
{
    // event 1516_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1516_16_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1516_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1516_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1516_16_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1516_16_end;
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
                loop_player01allsensors_13();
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
    event_1516_16_end: ;
}
void Frames::event_func_4128()
{
    // event 1517_16
    {
        if (!(group_main_engine_1)) goto event_1517_16_end;
        playersensorbottombig_414_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1517_16_end;
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 40));
            ((Active*)*it)->set_x_scale(1+(((Active*)*it)->alterables->values.get(0)*0.01));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.02));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1517_16_end: ;
}
void Frames::event_func_4129()
{
    // event 1518_16
    {
        if (!(group_main_engine_1)) goto event_1518_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1518_16_end;
        jellyspring_757_instances.clear_selection();
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!jellyspring_757_instances.has_selection()) goto event_1518_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9-(((Active*)get_single(jellyspring_757_instances, default_active_instance))->alterables->values.get(0)*0.1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_BOUNCE_212, -1, 1);
        media.stop_sample(SOUND_COMMON_JUMP_8);
    }
    event_1518_16_end: ;
}
void Frames::event_func_4130()
{
    // event 1519_16
    {
        if (!(group_main_engine_1)) goto event_1519_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, jellyspring_757_instances)) goto event_1519_16_end;
        jellyspring_757_instances.clear_selection();
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!jellyspring_757_instances.has_selection()) goto event_1519_16_end;
        for (ObjectIterator it(jellyspring_757_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-2, 0));
            ((Active*)*it)->set_x_scale(1+(((Active*)*it)->alterables->values.get(0)*0.01));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(0)*0.02));
        }
    }
    event_1519_16_end: ;
}
void Frames::event_func_4131()
{
    // event 1520_16
    {
        if (!(group_main_engine_1)) goto event_1520_16_end;
        breakableaquabrick_761_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1520_16_end: ;
}
void Frames::event_func_4132()
{
    // event 1521_16
    bool or_result_1521_16 = false;
    bool or_temp_result_1521_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1521_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1521_16_0_end;
        or_result_1521_16 = true;
        or_temp_result_1521_16_0 = true;
    }
    or_event_1521_16_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1521_16_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1521_16
    bool or_temp_result_1521_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1521_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1521_16_1_end;
        or_result_1521_16 = true;
        or_temp_result_1521_16_1 = true;
    }
    or_event_1521_16_1_end: ;
    if (or_temp_result_1521_16_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1521_16
    bool or_temp_result_1521_16_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1521_16_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1521_16_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1521_16_2_end;
        or_result_1521_16 = true;
        or_temp_result_1521_16_2 = true;
        or_event_1521_16_2_end: ;
        if (or_temp_result_1521_16_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1521_16) goto or_final_or_event_1521_16_2_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1521_16_0 || or_temp_result_1521_16_1 || or_temp_result_1521_16_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakableaquabrick_761_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1521_16_2_end: ;
}
void Frames::event_func_4133()
{
    // event 1523_16
    bool or_result_1523_16 = false;
    bool or_temp_result_1523_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1523_16_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1523_16_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableaquabrick_761_instances)) goto or_event_1523_16_0_end;
        or_result_1523_16 = true;
        or_temp_result_1523_16_0 = true;
    }
    or_event_1523_16_0_end: ;
    breakableaquabrick_761_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1523_16_0) {
        breakableaquabrick_761_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1523_16
    bool or_temp_result_1523_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1523_16_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1523_16_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableaquabrick_761_instances)) goto or_event_1523_16_1_end;
        or_result_1523_16 = true;
        or_temp_result_1523_16_1 = true;
    }
    or_event_1523_16_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1523_16_1) {
        breakableaquabrick_761_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1523_16
    bool or_temp_result_1523_16_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_16_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableaquabrick_761_instances)) goto or_event_1523_16_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1523_16_2_end;
        or_result_1523_16 = true;
        or_temp_result_1523_16_2 = true;
    }
    or_event_1523_16_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1523_16_2) {
        breakableaquabrick_761_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1523_16
    bool or_temp_result_1523_16_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_16_3_end;
        playerreflect_464_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableaquabrick_761_instances)) goto or_event_1523_16_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1523_16_3_end;
        or_result_1523_16 = true;
        or_temp_result_1523_16_3 = true;
    }
    or_event_1523_16_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1523_16_3) {
        breakableaquabrick_761_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1523_16
    bool or_temp_result_1523_16_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1523_16_4_end;
        playerreflect_464_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableaquabrick_761_instances)) goto or_event_1523_16_4_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1523_16_4_end;
        or_result_1523_16 = true;
        or_temp_result_1523_16_4 = true;
        or_event_1523_16_4_end: ;
        if (or_temp_result_1523_16_4) {
            breakableaquabrick_761_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1523_16) goto or_final_or_event_1523_16_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableaquabrick_761_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1523_16_0 || or_temp_result_1523_16_1 || or_temp_result_1523_16_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1523_16_3 || or_temp_result_1523_16_4) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1523_16_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1523_16_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1523_16_0 || or_temp_result_1523_16_1 || or_temp_result_1523_16_2 || or_temp_result_1523_16_3 || or_temp_result_1523_16_4) {
            breakableaquabrick_761_instances.restore_selection();
        }
        if (or_temp_result_1523_16_0 || or_temp_result_1523_16_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1523_16_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1523_16_4_end: ;
}
void Frames::event_func_4134()
{
    // event 1524_16
    bool or_result_1524_16 = false;
    bool or_temp_result_1524_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1524_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1524_16_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1524_16_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableaquabrick_761_instances)) goto or_event_1524_16_0_end;
        or_result_1524_16 = true;
        or_temp_result_1524_16_0 = true;
    }
    or_event_1524_16_0_end: ;
    breakableaquabrick_761_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1524_16_0) {
        breakableaquabrick_761_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1524_16
    bool or_temp_result_1524_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1524_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1524_16_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1524_16_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableaquabrick_761_instances)) goto or_event_1524_16_1_end;
        or_result_1524_16 = true;
        or_temp_result_1524_16_1 = true;
        or_event_1524_16_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1524_16_1) {
            breakableaquabrick_761_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1524_16) goto or_final_or_event_1524_16_1_end;
        breakableaquabrick_761_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1524_16_0 || or_temp_result_1524_16_1) {
            breakableaquabrick_761_instances.restore_selection();
        }
        if (or_temp_result_1524_16_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1524_16_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1524_16_0 || or_temp_result_1524_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1524_16_0 || or_temp_result_1524_16_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1524_16_1_end: ;
}
void Frames::event_func_4135()
{
    // event 1525_16
    {
        if (!(group_main_engine_1)) goto event_1525_16_end;
        monitoricon_349_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakableaquabrick_761_instances)) goto event_1525_16_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1525_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1525_16_end: ;
}
void Frames::event_func_4136()
{
    // event 1526_16
    {
        if (!(group_main_engine_1)) goto event_1526_16_end;
        breakableaquabrick_761_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableaquabrick_761_instances.has_selection()) goto event_1526_16_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableaquabrick_761_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableaquabrickpiece_672_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableaquabrick_761_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 8, parent->y + 8), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 24, parent->y + 8), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 8, parent->y + 24), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 24, parent->y + 24), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableaquabrickpiece_672_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableaquabrick_761_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableaquabrick_761_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        // select single: false true true
        for (ObjectIterator p_it(breakableaquabrick_761_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 8, parent->y + 40), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 24, parent->y + 40), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 8, parent->y + 56), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableaquabrickpiece_672(parent->x + 24, parent->y + 56), parent->layer);
                breakableaquabrickpiece_672_instances.add_back();
            }
        }
    }
    event_1526_16_end: ;
}
void Frames::event_func_4137()
{
    // event 1527_16
    {
        if (!(group_main_engine_1)) goto event_1527_16_end;
        breakableaquabrickpiece_672_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrickpiece_672_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1527_16_end: ;
}
void Frames::event_func_4138()
{
    // event 1528_16
    {
        if (!(group_main_engine_1)) goto event_1528_16_end;
        breakableaquabrickpiece_672_instances.clear_selection();
        for (ObjectIterator it(breakableaquabrickpiece_672_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableaquabrickpiece_672_instances.has_selection()) goto event_1528_16_end;
        for (ObjectIterator it(breakableaquabrickpiece_672_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1528_16_end: ;
}
void Frames::event_func_4139()
{
    // event 1529_16
    {
        if (!(group_main_engine_1)) goto event_1529_16_end;
        playersensorbottombig_414_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, collapsingplatform_763_instances)) goto event_1529_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(2)) == (0))) goto event_1529_16_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) > (((Active*)get_instance(collapsingplatform_763_instances))->get_x()+50))) goto event_1529_16_end;
        ((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.set(2, 1);
        FrameObject * single_instance_1529_16_0; single_instance_1529_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_763_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -48), parent->layer);
                if (single_instance_1529_16_0 == NULL)
                    single_instance_1529_16_0 = new_obj;
            }
        }
        if (single_instance_1529_16_0 == NULL) {
            single_instance_1529_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1529_16_0->destroy();
        }
    }
    event_1529_16_end: ;
}
void Frames::event_func_4140()
{
    // event 1530_16
    {
        if (!(group_main_engine_1)) goto event_1530_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(0)) < (-2))) goto event_1530_16_end;
        if (not_always_1530_16 > loop_count) {
            not_always_1530_16 = loop_count + 2;
            goto event_1530_16_end;
        }
        not_always_1530_16 = loop_count + 2;
        FrameObject * single_instance_1530_16_0; single_instance_1530_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_763_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -64), parent->layer);
                if (single_instance_1530_16_0 == NULL)
                    single_instance_1530_16_0 = new_obj;
            }
        }
        if (single_instance_1530_16_0 == NULL) {
            single_instance_1530_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1530_16_0->destroy();
        }
    }
    event_1530_16_end: ;
}
void Frames::event_func_4141()
{
    // event 1531_16
    {
        if (!(group_main_engine_1)) goto event_1531_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(0)) < (-5))) goto event_1531_16_end;
        if (not_always_1531_16 > loop_count) {
            not_always_1531_16 = loop_count + 2;
            goto event_1531_16_end;
        }
        not_always_1531_16 = loop_count + 2;
        FrameObject * single_instance_1531_16_0; single_instance_1531_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(collapsingplatform_763_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1531_16_0 == NULL)
                    single_instance_1531_16_0 = new_obj;
            }
        }
        if (single_instance_1531_16_0 == NULL) {
            single_instance_1531_16_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1531_16_0->destroy();
        }
    }
    event_1531_16_end: ;
}
void Frames::event_func_4142()
{
    // event 1532_16
    {
        if (!(group_main_engine_1)) goto event_1532_16_end;
        playersensorbottombig_414_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, collapsingplatform_763_instances)) goto event_1532_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(2)) == (1))) goto event_1532_16_end;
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
        // {(763, 2): 'collapsingplatform_763_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1532_16_end: ;
}
void Frames::event_func_4143()
{
    // event 1533_16
    {
        if (!(group_main_engine_1)) goto event_1533_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(2)) == (1))) goto event_1533_16_end;
        ((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.set(1, get_min(((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(1)+0.02, 12));
        ((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.set(0, get_max(((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(0)-((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(1), -40));
        ((Active*)get_instance(collapsingplatform_763_instances))->set_angle(((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(0), 0);
    }
    event_1533_16_end: ;
}
void Frames::event_func_4144()
{
    // event 1534_16
    {
        if (!(group_main_engine_1)) goto event_1534_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(2)) == (1))) goto event_1534_16_end;
        if (!((((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.get(0)) <= (-40))) goto event_1534_16_end;
        ((Active*)get_instance(collapsingplatform_763_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1534_16_end: ;
}
void Frames::event_func_4145()
{
    // event 1535_16
    {
        if (!(group_main_engine_1)) goto event_1535_16_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (0))) goto event_1535_16_end;
        FrameObject * single_instance_1535_16_0; single_instance_1535_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(axelplatformmaker1_764_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelaxelplatform1_674(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1535_16_0 == NULL)
                    single_instance_1535_16_0 = new_obj;
            }
        }
        if (single_instance_1535_16_0 == NULL) {
            single_instance_1535_16_0 = add_object(create_levelaxelplatform1_674(0, 0), 0);
            single_instance_1535_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1535_16_0))->alterables->values.set(8, ((Active*)single_instance_1535_16_0)->get_x());
        ((Active*)((Active*)single_instance_1535_16_0))->alterables->values.set(9, ((Active*)single_instance_1535_16_0)->get_y());
        FrameObject * single_instance_1535_16_1; single_instance_1535_16_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(axelplatformmaker2_765_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelaxelplatform2_675(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1535_16_1 == NULL)
                    single_instance_1535_16_1 = new_obj;
            }
        }
        if (single_instance_1535_16_1 == NULL) {
            single_instance_1535_16_1 = add_object(create_levelaxelplatform2_675(0, 0), 0);
            single_instance_1535_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1535_16_1))->alterables->values.set(8, ((Active*)single_instance_1535_16_1)->get_x());
        ((Active*)((Active*)single_instance_1535_16_1))->alterables->values.set(9, ((Active*)single_instance_1535_16_1)->get_y());
        ((Active*)((Active*)single_instance_1535_16_0))->move_back();
        ((Active*)((Active*)single_instance_1535_16_1))->move_back();
    }
    event_1535_16_end: ;
}
void Frames::event_func_4146()
{
    // event 1536_16
    {
        if (!(group_main_engine_1)) goto event_1536_16_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        levelaxelplatform2_675_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, -2);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
        }
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(sin_deg(((Active*)*it)->alterables->values.get(0))*15)+10);
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1536_16_end: ;
}
void Frames::event_func_4147()
{
    // event 1537_16
    {
        if (!(group_main_engine_1)) goto event_1537_16_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (height))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_674_instances.has_selection()) goto event_1537_16_end;
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1537_16_end: ;
}
void Frames::event_func_4148()
{
    // event 1538_16
    {
        if (!(group_main_engine_1)) goto event_1538_16_end;
        levelaxelplatform2_675_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (320))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform2_675_instances.has_selection()) goto event_1538_16_end;
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1538_16_end: ;
}
void Frames::event_func_4149()
{
    // event 1539_16
    {
        if (!(group_main_engine_1)) goto event_1539_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1539_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1539_16_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1539_16_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1539_16_end: ;
}
void Frames::event_func_4150()
{
    // event 1540_16
    {
        if (!(group_main_engine_1)) goto event_1540_16_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(axelplatformmaker1_764_instances))->get_y()+160))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_674_instances.has_selection()) goto event_1540_16_end;
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1540_16_end: ;
}
void Frames::event_func_4151()
{
    // event 1541_16
    {
        if (!(group_main_engine_1)) goto event_1541_16_end;
        levelaxelplatform1_674_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform1_674_instances.has_selection()) goto event_1541_16_end;
        for (ObjectIterator it(levelaxelplatform1_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1541_16_end: ;
}
void Frames::event_func_4152()
{
    // event 1542_16
    {
        if (!(group_main_engine_1)) goto event_1542_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1542_16_end;
        playersensorbottombig_414_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelaxelplatform2_675_instances)) goto event_1542_16_end;
        if (!(test_obstacle(((Active*)get_instance(playersensortopbig_412_instances))->get_x(), ((Active*)get_instance(playersensortopbig_412_instances))->get_y()-32))) goto event_1542_16_end;
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1542_16_end: ;
}
void Frames::event_func_4153()
{
    // event 1543_16
    {
        if (!(group_main_engine_1)) goto event_1543_16_end;
        levelaxelplatform2_675_instances.clear_selection();
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!levelaxelplatform2_675_instances.has_selection()) goto event_1543_16_end;
        for (ObjectIterator it(levelaxelplatform2_675_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1543_16_end: ;
}
void Frames::event_func_4154()
{
    // event 1545_16
    {
        if (!(group_main_engine_1)) goto event_1545_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1545_16_end;
        minibossironworm_696_instances.clear_selection();
        if (!check_not_overlap(minibossironworm_696_instances, switchpressureplate_770_instances)) goto event_1545_16_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1545_16_end: ;
}
void Frames::event_func_4155()
{
    // event 1546_16
    {
        if (!(group_main_engine_1)) goto event_1546_16_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1546_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1546_16_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1546_16_end: ;
}
void Frames::event_func_4156()
{
    // event 1547_16
    {
        if (!(group_main_engine_1)) goto event_1547_16_end;
        minibossironworm_696_instances.clear_selection();
        switchpressureplate_770_instances.clear_selection();
        if (!check_overlap(minibossironworm_696_instances, switchpressureplate_770_instances)) goto event_1547_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1547_16_end;
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1547_16_end: ;
}
void Frames::event_func_4157()
{
    // event 1548_16
    {
        if (!(group_main_engine_1)) goto event_1548_16_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1548_16_end;
        if (not_always_1548_16 > loop_count) {
            not_always_1548_16 = loop_count + 2;
            goto event_1548_16_end;
        }
        not_always_1548_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1548_16_end: ;
}
void Frames::event_func_4158()
{
    // event 1549_16
    bool or_result_1549_16 = false;
    bool or_temp_result_1549_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_16_0_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto or_event_1549_16_0_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto or_event_1549_16_0_end;
        or_result_1549_16 = true;
        or_temp_result_1549_16_0 = true;
    }
    or_event_1549_16_0_end: ;
    switchdoor_756_instances.clear_saved_selection();
    switchpressureplate_770_instances.clear_saved_selection();
    if (or_temp_result_1549_16_0) {
        switchdoor_756_instances.save_selection();
        switchpressureplate_770_instances.save_selection();
    }
    // event 1549_16
    bool or_temp_result_1549_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1549_16_1_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_756_instances.has_selection()) goto or_event_1549_16_1_end;
        or_result_1549_16 = true;
        or_temp_result_1549_16_1 = true;
        or_event_1549_16_1_end: ;
        if (or_temp_result_1549_16_1) {
            switchdoor_756_instances.save_selection();
        }
        if (!or_result_1549_16) goto or_final_or_event_1549_16_1_end;
        switchpressureplate_770_instances.empty_selection();
        switchdoor_756_instances.empty_selection();
        if (or_temp_result_1549_16_0 || or_temp_result_1549_16_1) {
            switchdoor_756_instances.restore_selection();
        }
        if (or_temp_result_1549_16_0) {
            switchpressureplate_770_instances.restore_selection();
        }
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 4);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(1)-1-1);
        }
    }
    or_final_or_event_1549_16_1_end: ;
}
void Frames::event_func_4159()
{
    // event 1550_16
    {
        if (!(group_main_engine_1)) goto event_1550_16_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1550_16_end;
        if (!((((Active*)get_instance(switchdoor2_772_instances))->alterables->values.get(2)) < (128))) goto event_1550_16_end;
        ((Active*)get_instance(switchdoor2_772_instances))->set_y(((Active*)get_instance(switchdoor2_772_instances))->get_y()+4);
        ((Active*)get_instance(switchdoor2_772_instances))->alterables->values.add(2, 4);
        ((Active*)get_instance(switchdoor2_772_instances))->set_layer(((Active*)get_instance(switchdoor2_772_instances))->alterables->values.get(1)-1-1);
        ((Active*)get_instance(switchdoor2_772_instances))->move_back();
    }
    event_1550_16_end: ;
}
void Frames::event_func_4160()
{
    // event 1551_16
    {
        if (!(group_main_engine_1)) goto event_1551_16_end;
        switchpressureplate_770_instances.clear_selection();
        for (ObjectIterator it(switchpressureplate_770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_770_instances.has_selection()) goto event_1551_16_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchpressureplate_770_instances)) goto event_1551_16_end;
        minibossironworm_696_instances.clear_selection();
        if (!check_not_overlap(minibossironworm_696_instances, switchpressureplate_770_instances)) goto event_1551_16_end;
        if (!((((Active*)get_instance(switchdoor2_772_instances))->alterables->values.get(2)) > (0))) goto event_1551_16_end;
        ((Active*)get_instance(switchdoor2_772_instances))->set_y(((Active*)get_instance(switchdoor2_772_instances))->get_y()-4);
        ((Active*)get_instance(switchdoor2_772_instances))->alterables->values.sub(2, 4);
    }
    event_1551_16_end: ;
}
void Frames::event_func_4161()
{
    // event 1552_16
    {
        if (!(group_main_engine_1)) goto event_1552_16_end;
        if (!((((Active*)get_instance(switchdoor2_772_instances))->alterables->values.get(2)) <= (0))) goto event_1552_16_end;
        if (not_always_1552_16 > loop_count) {
            not_always_1552_16 = loop_count + 2;
            goto event_1552_16_end;
        }
        not_always_1552_16 = loop_count + 2;
        ((Active*)get_instance(switchdoor2_772_instances))->set_layer(((Active*)get_instance(switchdoor2_772_instances))->alterables->values.get(1)-1);
    }
    event_1552_16_end: ;
}
void Frames::event_func_4162()
{
    // event 1558_16
    {
        if (!(group_main_engine_1)) goto event_1558_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1558_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)+1)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1558_16_end: ;
}
void Frames::event_func_4163()
{
    // event 1559_16
    {
        if (!(group_main_engine_1)) goto event_1559_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (120))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1559_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1559_16_end: ;
}
void Frames::event_func_4164()
{
    // event 1560_16
    {
        if (!(group_main_engine_1)) goto event_1560_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1560_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1560_16_end: ;
}
void Frames::event_func_4165()
{
    // event 1561_16
    {
        if (!(group_main_engine_1)) goto event_1561_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1561_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        spread_value(enemyfirefly_760_instances, 7, 0);
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->alterables->values.get(7)*50)*80);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(7)*30);
        }
    }
    event_1561_16_end: ;
}
void Frames::event_func_4166()
{
    // event 1562_16
    {
        if (!(group_main_engine_1)) goto event_1562_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1562_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(4))*16);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
    }
    event_1562_16_end: ;
}
void Frames::event_func_4167()
{
    // event 1563_16
    {
        if (!(group_main_engine_1)) goto event_1563_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1563_16_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1563_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1563_16_end: ;
}
void Frames::event_func_4168()
{
    // event 1564_16
    {
        if (!(group_main_engine_1)) goto event_1564_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyfirefly_760_instances, default_active_instance))->alterables->values.get(5)-80))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1564_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1564_16_end: ;
}
void Frames::event_func_4169()
{
    // event 1565_16
    {
        if (!(group_main_engine_1)) goto event_1565_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1565_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(((Active*)*it)->alterables->values.get(4))*16);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+6)%MathHelper()%360);
        }
    }
    event_1565_16_end: ;
}
void Frames::event_func_4170()
{
    // event 1566_16
    {
        if (!(group_main_engine_1)) goto event_1566_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1566_16_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1566_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1566_16_end: ;
}
void Frames::event_func_4171()
{
    // event 1567_16
    {
        if (!(group_main_engine_1)) goto event_1567_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyfirefly_760_instances, default_active_instance))->alterables->values.get(5)+80))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1567_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1567_16_end: ;
}
void Frames::event_func_4172()
{
    // event 1568_16
    {
        if (!(group_main_engine_1)) goto event_1568_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1568_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1568_16_end: ;
}
void Frames::event_func_4173()
{
    // event 1569_16
    {
        if (!(group_main_engine_1)) goto event_1569_16_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto event_1569_16_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1569_16_end: ;
}
void Frames::event_func_4174()
{
    // event 1570_16
    bool or_result_1570_16 = false;
    bool or_temp_result_1570_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_16_0_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto or_event_1570_16_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirefly_760_instances, qualifier_7)) goto or_event_1570_16_0_end;
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto or_event_1570_16_0_end;
        or_result_1570_16 = true;
        or_temp_result_1570_16_0 = true;
    }
    or_event_1570_16_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirefly_760_instances.clear_saved_selection();
    if (or_temp_result_1570_16_0) {
        qualifier_7.save_selection();
        enemyfirefly_760_instances.save_selection();
    }
    // event 1570_16
    bool or_temp_result_1570_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_16_1_end;
        enemyfirefly_760_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_760_instances.has_selection()) goto or_event_1570_16_1_end;
        or_result_1570_16 = true;
        or_temp_result_1570_16_1 = true;
        or_event_1570_16_1_end: ;
        if (or_temp_result_1570_16_1) {
            enemyfirefly_760_instances.save_selection();
        }
        if (!or_result_1570_16) goto or_final_or_event_1570_16_1_end;
        enemyfirefly_760_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1570_16_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1570_16_0 || or_temp_result_1570_16_1) {
            enemyfirefly_760_instances.restore_selection();
        }
        for (ObjectIterator it(enemyfirefly_760_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1570_16_0; single_instance_1570_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirefly_760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1570_16_0 == NULL)
                    single_instance_1570_16_0 = new_obj;
            }
        }
        if (single_instance_1570_16_0 == NULL) {
            single_instance_1570_16_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1570_16_0->destroy();
        }
        FrameObject * single_instance_1570_16_1; single_instance_1570_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirefly_760_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1570_16_1 == NULL)
                    single_instance_1570_16_1 = new_obj;
            }
        }
        if (single_instance_1570_16_1 == NULL) {
            single_instance_1570_16_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1570_16_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1570_16_1_end: ;
}
void Frames::event_func_4175()
{
    // event 1571_16
    {
        if (!(group_main_engine_1)) goto event_1571_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1571_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1571_16_end: ;
}
void Frames::event_func_4176()
{
    // event 1572_16
    {
        if (!(group_main_engine_1)) goto event_1572_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1572_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(4))*20);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+2);
        }
    }
    event_1572_16_end: ;
}
void Frames::event_func_4177()
{
    // event 1573_16
    {
        if (!(group_main_engine_1)) goto event_1573_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1573_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 2);
        }
    }
    event_1573_16_end: ;
}
void Frames::event_func_4178()
{
    // event 1574_16
    {
        if (!(group_main_engine_1)) goto event_1574_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1574_16_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyslime_759_instances, enemylimiter_367_instances)) goto event_1574_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1574_16_end: ;
}
void Frames::event_func_4179()
{
    // event 1575_16
    {
        if (!(group_main_engine_1)) goto event_1575_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1575_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, -4);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1575_16_end: ;
}
void Frames::event_func_4180()
{
    // event 1576_16
    {
        if (!(group_main_engine_1)) goto event_1576_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1576_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1576_16_0; single_instance_1576_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_759_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyslimeburst_673(parent->x + 0, parent->y + 6), parent->layer);
                if (single_instance_1576_16_0 == NULL)
                    single_instance_1576_16_0 = new_obj;
            }
        }
        if (single_instance_1576_16_0 == NULL) {
            single_instance_1576_16_0 = add_object(create_enemyslimeburst_673(0, 0), 0);
            single_instance_1576_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1576_16_0))->move_back();
    }
    event_1576_16_end: ;
}
void Frames::event_func_4181()
{
    // event 1577_16
    {
        if (!(group_main_engine_1)) goto event_1577_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1577_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(9)*2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+((Active*)*it)->alterables->values.get(8), 0));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(8)+0.3);
        }
    }
    event_1577_16_end: ;
}
void Frames::event_func_4182()
{
    // event 1578_16
    {
        if (!(group_main_engine_1)) goto event_1578_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1578_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1578_16_end: ;
}
void Frames::event_func_4183()
{
    // event 1579_16
    {
        if (!(group_main_engine_1)) goto event_1579_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1579_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1579_16_end: ;
}
void Frames::event_func_4184()
{
    // event 1580_16
    {
        if (!(group_main_engine_1)) goto event_1580_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1580_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
        }
    }
    event_1580_16_end: ;
}
void Frames::event_func_4185()
{
    // event 1581_16
    {
        if (!(group_main_engine_1)) goto event_1581_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1581_16_end: ;
}
void Frames::event_func_4186()
{
    // event 1582_16
    {
        if (!(group_main_engine_1)) goto event_1582_16_end;
        enemyslime_759_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        if (!check_overlap(enemyslime_759_instances, monitorbomb_582_instances)) goto event_1582_16_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_582_instances.has_selection()) goto event_1582_16_end;
        for (ObjectIterator it(monitorbomb_582_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1582_16_end: ;
}
void Frames::event_func_4187()
{
    // event 1583_16
    {
        if (!(group_main_engine_1)) goto event_1583_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1583_16_end: ;
}
void Frames::event_func_4188()
{
    // event 1584_16
    {
        if (!(group_main_engine_1)) goto event_1584_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1584_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1584_16_end: ;
}
void Frames::event_func_4189()
{
    // event 1585_16
    {
        if (!(group_main_engine_1)) goto event_1585_16_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto event_1585_16_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1585_16_end: ;
}
void Frames::event_func_4190()
{
    // event 1586_16
    bool or_result_1586_16 = false;
    bool or_temp_result_1586_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1586_16_0_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto or_event_1586_16_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslime_759_instances, qualifier_7)) goto or_event_1586_16_0_end;
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto or_event_1586_16_0_end;
        or_result_1586_16 = true;
        or_temp_result_1586_16_0 = true;
    }
    or_event_1586_16_0_end: ;
    enemyslime_759_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1586_16_0) {
        enemyslime_759_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1586_16
    bool or_temp_result_1586_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1586_16_1_end;
        enemyslime_759_instances.clear_selection();
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_759_instances.has_selection()) goto or_event_1586_16_1_end;
        or_result_1586_16 = true;
        or_temp_result_1586_16_1 = true;
        or_event_1586_16_1_end: ;
        if (or_temp_result_1586_16_1) {
            enemyslime_759_instances.save_selection();
        }
        if (!or_result_1586_16) goto or_final_or_event_1586_16_1_end;
        qualifier_7.empty_selection();
        enemyslime_759_instances.empty_selection();
        if (or_temp_result_1586_16_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1586_16_0 || or_temp_result_1586_16_1) {
            enemyslime_759_instances.restore_selection();
        }
        for (ObjectIterator it(enemyslime_759_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1586_16_0; single_instance_1586_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_759_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1586_16_0 == NULL)
                    single_instance_1586_16_0 = new_obj;
            }
        }
        if (single_instance_1586_16_0 == NULL) {
            single_instance_1586_16_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1586_16_0->destroy();
        }
        FrameObject * single_instance_1586_16_1; single_instance_1586_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_759_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1586_16_1 == NULL)
                    single_instance_1586_16_1 = new_obj;
            }
        }
        if (single_instance_1586_16_1 == NULL) {
            single_instance_1586_16_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1586_16_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1586_16_1_end: ;
}
void Frames::event_func_4191()
{
    // event 1587_16
    {
        if (!(group_main_engine_1)) goto event_1587_16_end;
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1587_16_end: ;
}
void Frames::event_func_4192()
{
    // event 1588_16
    {
        if (!(group_main_engine_1)) goto event_1588_16_end;
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_673_instances.has_selection()) goto event_1588_16_end;
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1588_16_end: ;
}
void Frames::event_func_4193()
{
    // event 1589_16
    {
        if (!(group_main_engine_1)) goto event_1589_16_end;
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_673_instances.has_selection()) goto event_1589_16_end;
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
    }
    event_1589_16_end: ;
}
void Frames::event_func_4194()
{
    // event 1590_16
    {
        if (!(group_main_engine_1)) goto event_1590_16_end;
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_673_instances.has_selection()) goto event_1590_16_end;
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1590_16_end: ;
}
void Frames::event_func_4195()
{
    // event 1591_16
    {
        if (!(group_main_engine_1)) goto event_1591_16_end;
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_673_instances.has_selection()) goto event_1591_16_end;
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1591_16_end: ;
}
void Frames::event_func_4196()
{
    // event 1594_16
    {
        if (!(group_main_engine_1)) goto event_1594_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1594_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1594_16_end;
        if (not_always_1594_16 > loop_count) {
            not_always_1594_16 = loop_count + 2;
            goto event_1594_16_end;
        }
        not_always_1594_16 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1594_16_end: ;
}
void Frames::event_func_4197()
{
    // event 1600_16
    {
        if (!(group_main_engine_1)) goto event_1600_16_end;
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%16);
        }
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
    }
    event_1600_16_end: ;
}
void Frames::event_func_4198()
{
    // event 1601_16
    {
        if (!(group_main_engine_1)) goto event_1601_16_end;
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_right()+64))) { it.deselect(); continue; }
        }
        if (!waterjetright_694_instances.has_selection()) goto event_1601_16_end;
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+(global_values->get_int(3)%MathHelper()%8)*8);
        }
    }
    event_1601_16_end: ;
}
void Frames::event_func_4199()
{
    // event 1602_16
    {
        if (!(group_main_engine_1)) goto event_1602_16_end;
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!waterjetright_694_instances.has_selection()) goto event_1602_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (8))) goto event_1602_16_end;
        if (not_always_1602_16 > loop_count) {
            not_always_1602_16 = loop_count + 2;
            goto event_1602_16_end;
        }
        not_always_1602_16 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1602_16_end: ;
}
void Frames::event_func_4200()
{
    // event 1603_16
    {
        if (!(group_main_engine_1)) goto event_1603_16_end;
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!waterjetright_694_instances.has_selection()) goto event_1603_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1603_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        FrameObject * single_instance_1603_16_0; single_instance_1603_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_16_0 == NULL)
                    single_instance_1603_16_0 = new_obj;
            }
        }
        if (single_instance_1603_16_0 == NULL) {
            single_instance_1603_16_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1603_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1603_16_0))->alterables->values.set(0, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1603_16_0))->alterables->values.set(1, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1603_16_0))->alterables->flags.enable(0);
    }
    event_1603_16_end: ;
}
void Frames::event_func_4201()
{
    // event 1604_16
    {
        if (!(group_main_engine_1)) goto event_1604_16_end;
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!effectswaterhit_676_instances.has_selection()) goto event_1604_16_end;
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1604_16_end: ;
}
void Frames::event_func_4202()
{
    // event 1605_16
    bool or_result_1605_16 = false;
    bool or_temp_result_1605_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1605_16_0_end;
        player_406_instances.clear_selection();
        waterjet_766_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_766_instances)) goto or_event_1605_16_0_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(waterjet_766_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1605_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1605_16_0_end;
        or_result_1605_16 = true;
        or_temp_result_1605_16_0 = true;
    }
    or_event_1605_16_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    waterjet_766_instances.clear_saved_selection();
    if (or_temp_result_1605_16_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        waterjet_766_instances.save_selection();
    }
    // event 1605_16
    bool or_temp_result_1605_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1605_16_1_end;
        player_406_instances.clear_selection();
        waterjet_766_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_766_instances)) goto or_event_1605_16_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(waterjet_766_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1605_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1605_16_1_end;
        or_result_1605_16 = true;
        or_temp_result_1605_16_1 = true;
        or_event_1605_16_1_end: ;
        if (or_temp_result_1605_16_1) {
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            waterjet_766_instances.save_selection();
        }
        if (!or_result_1605_16) goto or_final_or_event_1605_16_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        waterjet_766_instances.empty_selection();
        if (or_temp_result_1605_16_0 || or_temp_result_1605_16_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1605_16_0 || or_temp_result_1605_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1605_16_0 || or_temp_result_1605_16_1) {
            waterjet_766_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 12);
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    or_final_or_event_1605_16_1_end: ;
}
void Frames::event_func_4203()
{
    // event 1606_16
    bool or_result_1606_16 = false;
    bool or_temp_result_1606_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1606_16_0_end;
        player_406_instances.clear_selection();
        waterjet_766_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_766_instances)) goto or_event_1606_16_0_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(waterjet_766_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1606_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1606_16_0_end;
        or_result_1606_16 = true;
        or_temp_result_1606_16_0 = true;
    }
    or_event_1606_16_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    waterjet_766_instances.clear_saved_selection();
    if (or_temp_result_1606_16_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        waterjet_766_instances.save_selection();
    }
    // event 1606_16
    bool or_temp_result_1606_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1606_16_1_end;
        player_406_instances.clear_selection();
        waterjet_766_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_766_instances)) goto or_event_1606_16_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(waterjet_766_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1606_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1606_16_1_end;
        or_result_1606_16 = true;
        or_temp_result_1606_16_1 = true;
        or_event_1606_16_1_end: ;
        if (or_temp_result_1606_16_1) {
            player_406_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            waterjet_766_instances.save_selection();
        }
        if (!or_result_1606_16) goto or_final_or_event_1606_16_1_end;
        player_406_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        waterjet_766_instances.empty_selection();
        if (or_temp_result_1606_16_0 || or_temp_result_1606_16_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1606_16_0 || or_temp_result_1606_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1606_16_0 || or_temp_result_1606_16_1) {
            waterjet_766_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 12);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    or_final_or_event_1606_16_1_end: ;
}
void Frames::event_func_4204()
{
    // event 1607_16
    {
        if (!(group_main_engine_1)) goto event_1607_16_end;
        qualifier_19.clear_selection();
        waterjet_766_instances.clear_selection();
        if (!check_overlap(qualifier_19, waterjet_766_instances)) goto event_1607_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1607_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1607_16_end: ;
}
void Frames::event_func_4205()
{
    // event 1608_16
    {
        if (!(group_main_engine_1)) goto event_1608_16_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1608_16_end;
        objectwhispmaker_769_instances.clear_selection();
        for (ObjectIterator it(objectwhispmaker_769_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!objectwhispmaker_769_instances.has_selection()) goto event_1608_16_end;
        FrameObject * single_instance_1608_16_0; single_instance_1608_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectwhispmaker_769_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwhisp_677(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1608_16_0 == NULL)
                    single_instance_1608_16_0 = new_obj;
            }
        }
        if (single_instance_1608_16_0 == NULL) {
            single_instance_1608_16_0 = add_object(create_effectwhisp_677(0, 0), 0);
            single_instance_1608_16_0->destroy();
        }
    }
    event_1608_16_end: ;
}
void Frames::event_func_4206()
{
    // event 1609_16
    {
        if (!(group_main_engine_1)) goto event_1609_16_end;
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectwhisp_677_instances.has_selection()) goto event_1609_16_end;
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, randrange_event(2)*2-1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-160+randrange_event(321));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-120+randrange_event(241));
        }
    }
    event_1609_16_end: ;
}
void Frames::event_func_4207()
{
    // event 1610_16
    {
        if (!(group_main_engine_1)) goto event_1610_16_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1610_16_end;
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1610_16_end: ;
}
void Frames::event_func_4208()
{
    // event 1611_16
    {
        if (!(group_main_engine_1)) goto event_1611_16_end;
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (64))) { it.deselect(); continue; }
        }
        if (!effectwhisp_677_instances.has_selection()) goto event_1611_16_end;
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1)*2);
        }
    }
    event_1611_16_end: ;
}
void Frames::event_func_4209()
{
    // event 1612_16
    {
        if (!(group_main_engine_1)) goto event_1612_16_end;
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (64))) { it.deselect(); continue; }
        }
        if (!effectwhisp_677_instances.has_selection()) goto event_1612_16_end;
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency((((Active*)*it)->alterables->values.get(1)-64)*2);
        }
    }
    event_1612_16_end: ;
}
void Frames::event_func_4210()
{
    // event 1613_16
    {
        if (!(group_main_engine_1)) goto event_1613_16_end;
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!effectwhisp_677_instances.has_selection()) goto event_1613_16_end;
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1613_16_end: ;
}
void Frames::event_func_4211()
{
    // event 1614_16
    {
        if (!(group_main_engine_1)) goto event_1614_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1614_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1614_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1614_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1614_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1614_16_end;
        if (not_always_1614_16 > loop_count) {
            not_always_1614_16 = loop_count + 2;
            goto event_1614_16_end;
        }
        not_always_1614_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*0.2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1614_16_0; single_instance_1614_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1614_16_0 == NULL)
                    single_instance_1614_16_0 = new_obj;
            }
        }
        if (single_instance_1614_16_0 == NULL) {
            single_instance_1614_16_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1614_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1614_16_0))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1614_16_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
    }
    event_1614_16_end: ;
}
void Frames::event_func_4212()
{
    // event 1615_16
    {
        if (!(group_main_engine_1)) goto event_1615_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_1615_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1615_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1615_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1615_16_end;
        if (not_always_1615_16 > loop_count) {
            not_always_1615_16 = loop_count + 2;
            goto event_1615_16_end;
        }
        not_always_1615_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
    }
    event_1615_16_end: ;
}
