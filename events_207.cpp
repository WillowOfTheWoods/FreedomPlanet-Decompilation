#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16276()
{
    // event 2173_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2173_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2173_72_end;
        if (!((((Active*)col_instance_1)->get_y()) > (((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(5)-20))) goto event_2173_72_end;
        FrameObject * single_instance_2173_72_0; single_instance_2173_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonsuitflametrail_3757(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2173_72_0 == NULL)
                single_instance_2173_72_0 = new_obj;
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2173_72_end: ;
}
void Frames::event_func_16277()
{
    // event 2174_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2174_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2174_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2174_72_0; single_instance_2174_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2174_72_0 == NULL)
                single_instance_2174_72_0 = new_obj;
        }
    }
    event_2174_72_end: ;
}
void Frames::event_func_16278()
{
    // event 2357_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2357_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2357_72_end;
        if (!((((Active*)col_instance_1)->get_y()) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-20))) goto event_2357_72_end;
        FrameObject * single_instance_2357_72_0; single_instance_2357_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_brevonsuitflametrail_3757(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2357_72_0 == NULL)
                single_instance_2357_72_0 = new_obj;
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2357_72_end: ;
}
void Frames::event_func_16279()
{
    // event 2358_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2358_72_end;
        if (((Active*)col_instance_1)->test_animation(7)) goto event_2358_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2358_72_0; single_instance_2358_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2358_72_0 == NULL)
                single_instance_2358_72_0 = new_obj;
        }
    }
    event_2358_72_end: ;
}
void Frames::col_24_72()
{
    event_func_16276();
    event_func_16277();
    event_func_16278();
    event_func_16279();
}
void Frames::test_collisions_72()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(brevonsuitspeedline2_3759_instances, brevonsuitaura_3801_instances, 1, 1, (EventFunction)&Frames::col_1_72);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_2582_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(player_406_instances, bosssparkyplasmashot_2582_instances, 2, 2, (EventFunction)&Frames::col_9_72);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 33554432, 1, (EventFunction)&Frames::col_14_44);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 8388608, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, minibossacid_679_instances, 8, 1, (EventFunction)&Frames::col_14_72);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 1, 2, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 16, 4, (EventFunction)&Frames::col_20_44);
    ObjectList::iterator it1, it2;
    for (it1 = enemyhomingbullet_2590_instances.begin(); it1 != enemyhomingbullet_2590_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = bosssparkyplasmashot_2582_instances.begin(); it1 != bosssparkyplasmashot_2582_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_43();
    }
    for (it1 = minibossacid_679_instances.begin(); it1 != minibossacid_679_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_72();
    }
    for (it1 = brevonsuitlaser_3756_instances.begin(); it1 != brevonsuitlaser_3756_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_72();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_16280()
{
    // event 554_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_554_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_554_72_end;
        FrameObject * single_instance_554_72_0; single_instance_554_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_554_72_0 == NULL)
                    single_instance_554_72_0 = new_obj;
            }
        }
        if (single_instance_554_72_0 == NULL) {
            single_instance_554_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_554_72_0->destroy();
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
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_554_72_end: ;
}
void Frames::event_func_16281()
{
    // event 568_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_568_72_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_568_72_end;
        if (!((global_values->get(1)) == (5))) goto event_568_72_end;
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
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_72();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_568_72_end: ;
}
void Frames::event_func_16282()
{
    // event 572_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_572_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_572_72_end;
        FrameObject * single_instance_572_72_0; single_instance_572_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_572_72_0 == NULL)
                    single_instance_572_72_0 = new_obj;
            }
        }
        if (single_instance_572_72_0 == NULL) {
            single_instance_572_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_572_72_0->destroy();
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
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_572_72_end: ;
}
void Frames::event_func_16283()
{
    // event 587_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_587_72_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_587_72_end;
        if (!((global_values->get(1)) == (5))) goto event_587_72_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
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
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_72();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_587_72_end: ;
}
void Frames::event_func_16284()
{
    // event 709_72
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_709_72_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_709_72_end;
        FrameObject * single_instance_709_72_0; single_instance_709_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_709_72_0 == NULL)
                    single_instance_709_72_0 = new_obj;
            }
        }
        if (single_instance_709_72_0 == NULL) {
            single_instance_709_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_709_72_0->destroy();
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
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_709_72_end: ;
}
void Frames::event_func_16285()
{
    // event 1532_72
    {
        if (!(group_main_engine_1)) goto event_1532_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1532_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1532_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1532_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1532_72_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3428_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3428_instances)) goto event_1532_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 95);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->values.set(0, ((Active*)get_instance(objecttransporterstart_3428_instances))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_instance(objecttransporterstart_3428_instances));
            if (parent == NULL) goto pos_end_1532_72_0;
            ((Active*)get_instance(objecttransporterwave_3430_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1532_72_0: ;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporterstart_3428_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporterstart_3428_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
        ((Active*)get_instance(objecttransporterwave_3430_instances))->alterables->flags.enable(1);
    }
    event_1532_72_end: ;
}
void Frames::event_func_16286()
{
    // event 1539_72
    {
        if (!(group_main_engine_1)) goto event_1539_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1539_72_end;
        if (!((((Active*)get_instance(objecttransporter_3360_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-12))) goto event_1539_72_end;
        if (!((((Active*)get_instance(objecttransporter_3360_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+12))) goto event_1539_72_end;
        if (!((((Active*)get_instance(objecttransporter_3360_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-28))) goto event_1539_72_end;
        if (!((((Active*)get_instance(objecttransporter_3360_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-4))) goto event_1539_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(21, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporter_3360_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporter_3360_instances))->get_y()-16);
    }
    event_1539_72_end: ;
}
void Frames::event_func_16287()
{
    // event 1553_72
    bool or_result_1553_72 = false;
    bool or_temp_result_1553_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto or_event_1553_72_0_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto or_event_1553_72_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (64))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1553_72_0_end;
        if (!((global_values->get(1)) != (4))) goto or_event_1553_72_0_end;
        or_result_1553_72 = true;
        or_temp_result_1553_72_0 = true;
    }
    or_event_1553_72_0_end: ;
    brevoncrosshair_3805_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1553_72_0) {
        playermovementvalues_245_instances.save_selection();
        brevoncrosshair_3805_instances.save_selection();
    }
    // event 1553_72
    bool or_temp_result_1553_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto or_event_1553_72_1_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto or_event_1553_72_1_end;
        if (!((global_values->get(1)) != (4))) goto or_event_1553_72_1_end;
        or_result_1553_72 = true;
        or_temp_result_1553_72_1 = true;
        or_event_1553_72_1_end: ;
        if (or_temp_result_1553_72_1) {
            brevoncrosshair_3805_instances.save_selection();
        }
        if (!or_result_1553_72) goto or_final_or_event_1553_72_1_end;
        brevoncrosshair_3805_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1553_72_0) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1553_72_0 || or_temp_result_1553_72_1) {
            brevoncrosshair_3805_instances.restore_selection();
        }
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        brevoncrosshair6_3806_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair6_3806_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        brevoncrosshair7_3807_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair7_3807_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    or_final_or_event_1553_72_1_end: ;
}
void Frames::event_func_16288()
{
    // event 1554_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1554_72_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (31))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto event_1554_72_end;
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*25);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_1554_72_end: ;
}
void Frames::event_func_16289()
{
    // event 1555_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1555_72_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto event_1555_72_end;
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*9+((Active*)*it)->alterables->values.get(2))*0.1);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*9+((Active*)*it)->alterables->values.get(3))*0.1);
        }
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_x_scale(((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(0)*0.01);
    }
    event_1555_72_end: ;
}
void Frames::event_func_16290()
{
    // event 1556_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1556_72_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto event_1556_72_end;
        if (!((global_values->get_int(3)%MathHelper()%50) == (0))) goto event_1556_72_end;
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*25);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_1556_72_end: ;
}
void Frames::event_func_16291()
{
    // event 1557_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1557_72_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!brevoncrosshair_3805_instances.has_selection()) goto event_1557_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1557_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(1)) <= (0))) goto event_1557_72_end;
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.add(0, 1);
    }
    event_1557_72_end: ;
}
void Frames::event_func_16292()
{
    // event 1558_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1558_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(0)) >= (100))) goto event_1558_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(1)) == (0))) goto event_1558_72_end;
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.set(1, 30);
        FrameObject * single_instance_1558_72_0; single_instance_1558_72_0 = NULL;
        // select single: true false false
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator p_it(brevoncrosshair_3805_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1558_72_0 == NULL)
                    single_instance_1558_72_0 = new_obj;
            }
        }
        if (single_instance_1558_72_0 == NULL) {
            single_instance_1558_72_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1558_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1558_72_0))->force_frame(9);
        ((Active*)((Active*)single_instance_1558_72_0))->set_layer(4-1);
    }
    event_1558_72_end: ;
}
void Frames::event_func_16293()
{
    // event 1559_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1559_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(1)) > (1))) goto event_1559_72_end;
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.sub(1, 1);
    }
    event_1559_72_end: ;
}
void Frames::event_func_16294()
{
    // event 1560_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1560_72_end;
        if (!((((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(1)) == (1))) goto event_1560_72_end;
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.set(1, 0);
    }
    event_1560_72_end: ;
}
void Frames::event_func_16295()
{
    // event 1561_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1561_72_end;
        brevoncrosshair2_3808_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3808_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3805_instances, it.current_index));
            if (parent == NULL) goto pos_end_1561_72_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 32, parent->get_y() + 0);
            pos_end_1561_72_0: ;
        }
        brevoncrosshair3_3809_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3809_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3805_instances, it.current_index));
            if (parent == NULL) goto pos_end_1561_72_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 0);
            pos_end_1561_72_1: ;
        }
        brevoncrosshair4_3810_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3810_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3805_instances, it.current_index));
            if (parent == NULL) goto pos_end_1561_72_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 32);
            pos_end_1561_72_2: ;
        }
        brevoncrosshair5_3811_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3811_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevoncrosshair_3805_instances, it.current_index));
            if (parent == NULL) goto pos_end_1561_72_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -32);
            pos_end_1561_72_3: ;
        }
    }
    event_1561_72_end: ;
}
void Frames::event_func_16296()
{
    // event 1562_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1562_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1700))) goto event_1562_72_end;
        brevoncrosshair_3805_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair_3805_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair2_3808_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair3_3809_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3809_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair4_3810_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3810_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevoncrosshair5_3811_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3811_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1 = false;
    
        ((Active*)get_instance(brevoncrosshair6_3806_instances))->set_y(((Active*)get_instance(brevoncrosshair6_3806_instances))->get_y()+((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(2));
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_y(((Active*)get_instance(brevoncrosshair7_3807_instances))->get_y()+((Active*)get_instance(brevoncrosshair7_3807_instances))->alterables->values.get(2));
    }
    event_1562_72_end: ;
}
void Frames::event_func_16297()
{
    // event 1578_72
    {
        if (!(group_main_engine_1)) goto event_1578_72_end;
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3), 0);
        {
            FrameObject * parent = ((Active*)get_instance(enemygatlinggun_3665_instances));
            if (parent == NULL) goto pos_end_1578_72_0;
            ((Active*)get_instance(enemygatlinggun2_3667_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1578_72_0: ;
        }
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(5)+sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(11))*-16);
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(11))*-16);
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3), 0);
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(6)+sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(11))*16);
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(6)+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(11))*16);
        ((Active*)get_instance(enemygatlingguntable_3619_instances))->set_angle(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(enemygatlingguntable_3619_instances))->set_x(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(enemygatlingguntable_3619_instances))->set_y(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(10))*((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(9));
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->flags.get(1));
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->flags.get(2));
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.set(0, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(7));
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.set(1, ((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->set_visible(true);
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->set_visible(true);
    }
    event_1578_72_end: ;
}
void Frames::event_func_16298()
{
    // event 1594_72
    {
        if (!(group_main_engine_1)) goto event_1594_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.get(0)) == (1))) goto event_1594_72_end;
        if (!(((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->flags.is_off(1))) goto event_1594_72_end;
        enemygatlinggunleft_3650_instances.clear_selection();
        FrameObject * single_instance_1594_72_0; single_instance_1594_72_0 = pick_random(enemygatlinggunleft_3650_instances);
        if (single_instance_1594_72_0 == NULL) goto event_1594_72_end;
        FrameObject * single_instance_1594_72_1; single_instance_1594_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)single_instance_1594_72_0)->get_action_x() - ((Active*)single_instance_1594_72_0)->layer->off_x + 0, ((Active*)single_instance_1594_72_0)->get_action_y() - ((Active*)single_instance_1594_72_0)->layer->off_y + 0), ((Active*)single_instance_1594_72_0)->layer);
            if (single_instance_1594_72_1 == NULL)
                single_instance_1594_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1594_72_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1594_72_1))->alterables->values.set(1, 0-((Active*)single_instance_1594_72_0)->get_angle());
        ((Active*)((Active*)single_instance_1594_72_1))->set_direction(4);
        ((Active*)single_instance_1594_72_1)->move_back(((Active*)single_instance_1594_72_0));
        ((Active*)((Active*)single_instance_1594_72_0))->alterables->flags.enable(1);
        media.play_id(SOUND_SERP_MEGALASER_376, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1594_72_1))->set_angle(((Active*)single_instance_1594_72_0)->get_angle(), 0);
    }
    event_1594_72_end: ;
}
void Frames::event_func_16299()
{
    // event 1595_72
    {
        if (!(group_main_engine_1)) goto event_1595_72_end;
        if (!(((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->flags.is_on(1))) goto event_1595_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.get(0)) == (0))) goto event_1595_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->flags.disable(1);
    }
    event_1595_72_end: ;
}
void Frames::event_func_16300()
{
    // event 1596_72
    {
        if (!(group_main_engine_1)) goto event_1596_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.get(0)) == (1))) goto event_1596_72_end;
        if (!(((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->flags.is_off(1))) goto event_1596_72_end;
        enemygatlinggunright_3649_instances.clear_selection();
        FrameObject * single_instance_1596_72_0; single_instance_1596_72_0 = pick_random(enemygatlinggunright_3649_instances);
        if (single_instance_1596_72_0 == NULL) goto event_1596_72_end;
        FrameObject * single_instance_1596_72_1; single_instance_1596_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemytrooperlaser_2524(((Active*)single_instance_1596_72_0)->get_action_x() - ((Active*)single_instance_1596_72_0)->layer->off_x + 0, ((Active*)single_instance_1596_72_0)->get_action_y() - ((Active*)single_instance_1596_72_0)->layer->off_y + 0), ((Active*)single_instance_1596_72_0)->layer);
            if (single_instance_1596_72_1 == NULL)
                single_instance_1596_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1596_72_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1596_72_1))->alterables->values.set(0, 12);
        ((Active*)((Active*)single_instance_1596_72_1))->alterables->values.set(1, 0-((Active*)single_instance_1596_72_0)->get_angle());
        ((Active*)((Active*)single_instance_1596_72_1))->set_direction(4);
        ((Active*)single_instance_1596_72_1)->move_back(((Active*)single_instance_1596_72_0));
        media.play_id(SOUND_SERP_MEGALASER_376, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)single_instance_1596_72_1))->set_angle(((Active*)single_instance_1596_72_0)->get_angle(), 0);
    }
    event_1596_72_end: ;
}
void Frames::event_func_16301()
{
    // event 1597_72
    {
        if (!(group_main_engine_1)) goto event_1597_72_end;
        if (!(((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->flags.is_on(1))) goto event_1597_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.get(0)) == (0))) goto event_1597_72_end;
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->flags.disable(1);
    }
    event_1597_72_end: ;
}
void Frames::event_func_16302()
{
    // event 1598_72
    {
        if (!(group_main_engine_1)) goto event_1598_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.get(0)) > (1))) goto event_1598_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.get(0)) < (10))) goto event_1598_72_end;
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->force_frame(get_min(((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.get(1), 1));
    }
    event_1598_72_end: ;
}
void Frames::event_func_16303()
{
    // event 1599_72
    {
        if (!(group_main_engine_1)) goto event_1599_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.get(0)) > (1))) goto event_1599_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.get(0)) < (10))) goto event_1599_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->force_frame(get_min(((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.get(1), 1));
    }
    event_1599_72_end: ;
}
void Frames::event_func_16304()
{
    // event 1603_72
    {
        if (!(group_main_engine_1)) goto event_1603_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.get(0)) == (10))) goto event_1603_72_end;
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1603_72_end: ;
}
void Frames::event_func_16305()
{
    // event 1604_72
    {
        if (!(group_main_engine_1)) goto event_1604_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.get(0)) == (10))) goto event_1604_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1604_72_end: ;
}
void Frames::event_func_16306()
{
    // event 1605_72
    {
        if (!(group_main_engine_1)) goto event_1605_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.get(1)) == (10))) goto event_1605_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1605_72_end: ;
}
void Frames::event_func_16307()
{
    // event 1606_72
    {
        if (!(group_main_engine_1)) goto event_1606_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.get(1)) == (10))) goto event_1606_72_end;
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->force_frame((((Active*)get_instance(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(8)/MathHelper()/2)%MathHelper()%2);
    }
    event_1606_72_end: ;
}
void Frames::event_func_16308()
{
    // event 1609_72
    {
        if (!(group_main_engine_1)) goto event_1609_72_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1609_72_end;
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 11);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_gd_running = true;
            int times = int(4);
            loop_gd_index = 0;
            while (loop_gd_index < times) {
                loop_gd_69();
                if (!loop_gd_running) break;
                loop_gd_index++;
            }
        }
        // {}
        // {(3665, 2): 'enemygatlinggun_3665_instances'}
    }
    event_1609_72_end: ;
}
void Frames::event_func_16309()
{
    // event 1612_72
    {
        if (!(group_main_engine_1)) goto event_1612_72_end;
        if (!((((Active*)get_instance(enemygatlinggun2_3667_instances))->alterables->values.get(0)) == (11))) goto event_1612_72_end;
        ((Active*)get_instance(enemygatlinggun2_3667_instances))->set_visible(false);
    }
    event_1612_72_end: ;
}
void Frames::event_func_16310()
{
    // event 1613_72
    {
        if (!(group_main_engine_1)) goto event_1613_72_end;
        if (!((((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->alterables->values.get(0)) == (11))) goto event_1613_72_end;
        ((Active*)get_instance(enemygatlinggunbarrel_3666_instances))->set_visible(false);
    }
    event_1613_72_end: ;
}
void Frames::event_func_16311()
{
    // event 1614_72
    {
        if (!(group_main_engine_1)) goto event_1614_72_end;
        if (!((((Active*)get_instance(enemygatlinggunleft_3650_instances))->alterables->values.get(1)) == (11))) goto event_1614_72_end;
        ((Active*)get_instance(enemygatlinggunleft_3650_instances))->set_visible(false);
    }
    event_1614_72_end: ;
}
void Frames::event_func_16312()
{
    // event 1615_72
    {
        if (!(group_main_engine_1)) goto event_1615_72_end;
        if (!((((Active*)get_instance(enemygatlinggunright_3649_instances))->alterables->values.get(1)) == (11))) goto event_1615_72_end;
        ((Active*)get_instance(enemygatlinggunright_3649_instances))->set_visible(false);
    }
    event_1615_72_end: ;
}
void Frames::event_func_16313()
{
    // event 1623_72
    {
        if (!(group_main_engine_1)) goto event_1623_72_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1623_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1623_72_0; single_instance_1623_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3744_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1623_72_0 == NULL)
                    single_instance_1623_72_0 = new_obj;
            }
        }
        if (single_instance_1623_72_0 == NULL) {
            single_instance_1623_72_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1623_72_0->destroy();
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_72();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3744, 2): 'enemyspiderbeamer_3744_instances'}
    }
    event_1623_72_end: ;
}
void Frames::event_func_16314()
{
    // event 1632_72
    {
        if (!(group_main_engine_1)) goto event_1632_72_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1632_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1632_72_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1632_72_end: ;
}
void Frames::event_func_16315()
{
    // event 1633_72
    {
        if (!(group_main_engine_1)) goto event_1633_72_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (1600))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1633_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1633_72_end: ;
}
void Frames::event_func_16316()
{
    // event 1634_72
    {
        if (!(group_main_engine_1)) goto event_1634_72_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1634_72_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1634_72_end;
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1634_72_end: ;
}
void Frames::event_func_16317()
{
    // event 1635_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1635_72_end;
        if (not_always_1635_72 > loop_count) {
            not_always_1635_72 = loop_count + 2;
            goto event_1635_72_end;
        }
        not_always_1635_72 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
    }
    event_1635_72_end: ;
}
void Frames::event_func_16318()
{
    // event 1636_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1636_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1636_72_end: ;
}
void Frames::event_func_16319()
{
    // event 1637_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1637_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1637_72_end;
        next_frame = 8 + 0;    
    
    }
    event_1637_72_end: ;
}
void Frames::event_func_16320()
{
    // event 1654_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1654_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(2)) == (280))) goto event_1654_72_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 1);
    }
    event_1654_72_end: ;
}
void Frames::event_func_16321()
{
    // event 1664_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1664_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1664_72_end;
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
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_1664_72_end: ;
}
void Frames::event_func_16322()
{
    // event 1668_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1668_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1668_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1668_72_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1668_72_end: ;
}
void Frames::event_func_16323()
{
    // event 1674_72
    {
        if (!(group_main_engine_1)) goto event_1674_72_end;
        if (!((kingdomstonewave_3671_instances.size()) == (0))) goto event_1674_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.enable(1);
    }
    event_1674_72_end: ;
}
void Frames::event_func_16324()
{
    // event 1675_72
    {
        if (!(group_main_engine_1)) goto event_1675_72_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1675_72_end;
        FrameObject * single_instance_1675_72_0; single_instance_1675_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1675_72_0 == NULL)
                    single_instance_1675_72_0 = new_obj;
            }
        }
        if (single_instance_1675_72_0 == NULL) {
            single_instance_1675_72_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_1675_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1675_72_0))->alterables->values.set(0, -2);
    }
    event_1675_72_end: ;
}
void Frames::event_func_16325()
{
    // event 1676_72
    {
        if (!(group_main_engine_1)) goto event_1676_72_end;
        if (!(((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.is_on(1))) goto event_1676_72_end;
        FrameObject * single_instance_1676_72_0; single_instance_1676_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_kingdomstonewave_3671(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1676_72_0 == NULL)
                    single_instance_1676_72_0 = new_obj;
            }
        }
        if (single_instance_1676_72_0 == NULL) {
            single_instance_1676_72_0 = add_object(create_kingdomstonewave_3671(0, 0), 0);
            single_instance_1676_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1676_72_0))->alterables->values.set(0, 2);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->flags.disable(1);
    }
    event_1676_72_end: ;
}
void Frames::event_func_16326()
{
    // event 1677_72
    {
        if (!(group_main_engine_1)) goto event_1677_72_end;
        if (!((kingdomstonewave_3671_instances.size()) > (0))) goto event_1677_72_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (22))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1677_72_end;
        FrameObject * single_instance_1677_72_0; single_instance_1677_72_0 = pick_random(kingdomstonewave_3671_instances);
        if (single_instance_1677_72_0 == NULL) goto event_1677_72_end;
        FrameObject * single_instance_1677_72_1; single_instance_1677_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_1677_72_0)->x + 0, ((Active*)single_instance_1677_72_0)->y + 0), ((Active*)single_instance_1677_72_0)->layer);
            if (single_instance_1677_72_1 == NULL)
                single_instance_1677_72_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1677_72_1))->set_x(((Active*)single_instance_1677_72_1)->get_x()-30+randrange_event(62));
    }
    event_1677_72_end: ;
}
void Frames::event_func_16327()
{
    // event 1678_72
    {
        if (!(group_main_engine_1)) goto event_1678_72_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1678_72_end: ;
}
void Frames::event_func_16328()
{
    // event 1679_72
    {
        if (!(group_main_engine_1)) goto event_1679_72_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1679_72_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_1679_72_end: ;
}
void Frames::event_func_16329()
{
    // event 1680_72
    {
        if (!(group_main_engine_1)) goto event_1680_72_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (20))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1680_72_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient((((Active*)*it)->alterables->values.get(1)-10)*10);
        }
    }
    event_1680_72_end: ;
}
void Frames::event_func_16330()
{
    // event 1681_72
    {
        if (!(group_main_engine_1)) goto event_1681_72_end;
        kingdomstonewave_3671_instances.clear_selection();
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!kingdomstonewave_3671_instances.has_selection()) goto event_1681_72_end;
        for (ObjectIterator it(kingdomstonewave_3671_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1681_72_end: ;
}
void Frames::event_func_16331()
{
    // event 1683_72
    {
        if (!(group_main_engine_1)) goto event_1683_72_end;
        bosshealthbar1_3775_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4+((Active*)*it)->alterables->values.get(0))%MathHelper()%4);
        }
        bosshealthbar2_3776_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2+((Active*)*it)->alterables->values.get(0))%MathHelper()%6);
        }
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1683_72_end: ;
}
void Frames::event_func_16332()
{
    // event 1684_72
    {
        if (!(group_main_engine_1)) goto event_1684_72_end;
        bosshealthbar1_3775_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(brevonmechweakspot_2578_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bosshealthbar1_3775_instances.has_selection()) goto event_1684_72_end;
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(5, 1);
    }
    event_1684_72_end: ;
}
void Frames::event_func_16333()
{
    // event 1685_72
    {
        if (!(group_main_engine_1)) goto event_1685_72_end;
        bosshealthbar2_3776_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(brevonsuithead_3786_instances, default_active_instance))->alterables->values.get(15)*2))) { it.deselect(); continue; }
        }
        if (!bosshealthbar2_3776_instances.has_selection()) goto event_1685_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(6, 1);
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1685_72_end: ;
}
void Frames::event_func_16334()
{
    // event 1686_72
    {
        if (!(group_main_engine_1)) goto event_1686_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(5)) > (0))) goto event_1686_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.sub(5, 1);
        bosshealthbar1_3775_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1686_72_end: ;
}
void Frames::event_func_16335()
{
    // event 1687_72
    {
        if (!(group_main_engine_1)) goto event_1687_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(6)) > (0))) goto event_1687_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.sub(6, 1);
        bosshealthbar2_3776_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar2_3776_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_1687_72_end: ;
}
void Frames::event_func_16336()
{
    // event 1688_72
    {
        if (!(group_main_engine_1)) goto event_1688_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (336))) goto event_1688_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+global_values->get(17)*0.5-2, 336));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-32);
    }
    event_1688_72_end: ;
}
void Frames::event_func_16337()
{
    // event 1689_72
    {
        if (!(group_main_engine_1)) goto event_1689_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (336))) goto event_1689_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1689_72_end;
        if (once_condition_1689_72) goto event_1689_72_end;
        once_condition_1689_72 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) {
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1689_72_end: ;
}
void Frames::event_func_16338()
{
    // event 1690_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1690_72_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1690_72_end;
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
    event_1690_72_end: ;
}
void Frames::event_func_16339()
{
    // event 1691_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1691_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_1691_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1691_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1691_72_end: ;
}
void Frames::event_func_16340()
{
    // event 1692_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1692_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1692_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3698_instances))->get_x()-192))) goto event_1692_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
    }
    event_1692_72_end: ;
}
void Frames::event_func_16341()
{
    // event 1693_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1693_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1693_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(brevon_3698_instances))->get_x()-192))) goto event_1693_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(66);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(75);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        enemyelite_2526_instances.clear_selection();
        spread_value(enemyelite_2526_instances, 7, 2);
    }
    event_1693_72_end: ;
}
void Frames::event_func_16342()
{
    // event 1694_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1694_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) <= (2))) goto event_1694_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_1694_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()));
    }
    event_1694_72_end: ;
}
void Frames::event_func_16343()
{
    // event 1695_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1695_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) <= (2))) goto event_1695_72_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()))) goto event_1695_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-1, ((Active*)get_instance(kingdomstone_1602_instances))->get_x()));
    }
    event_1695_72_end: ;
}
void Frames::event_func_16344()
{
    // event 1696_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1696_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1696_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
    }
    event_1696_72_end: ;
}
void Frames::event_func_16345()
{
    // event 1697_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1697_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1697_72_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(kingdomstone_1602_instances))->get_x()+((Active*)get_single(enemyelite_2526_instances, default_active_instance))->alterables->values.get(7)*40))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1697_72_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->force_speed(35);
        }
    }
    event_1697_72_end: ;
}
void Frames::event_func_16346()
{
    // event 1698_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1698_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1698_72_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()+((Active*)get_single(enemyelite_2526_instances, default_active_instance))->alterables->values.get(7)*40))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1698_72_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        FrameObject * single_instance_1698_72_0; single_instance_1698_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitemask_2527(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1698_72_0 == NULL)
                    single_instance_1698_72_0 = new_obj;
            }
        }
        if (single_instance_1698_72_0 == NULL) {
            single_instance_1698_72_0 = add_object(create_enemyelitemask_2527(0, 0), 0);
            single_instance_1698_72_0->destroy();
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1698_72_end: ;
}
void Frames::event_func_16347()
{
    // event 1699_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1699_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1699_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1699_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1699_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1699_72_end;
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1699_72_end: ;
}
void Frames::event_func_16348()
{
    // event 1700_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1700_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1700_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1700_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1700_72_end;
        if (!((global_values->get(1)) == (2))) goto event_1700_72_end;
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1700_72_end: ;
}
void Frames::event_func_16349()
{
    // event 1701_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1701_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1701_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (20))) goto event_1701_72_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1701_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1701_72_end;
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) {
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1701_72_end: ;
}
void Frames::event_func_16350()
{
    // event 1702_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1702_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1702_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (60))) goto event_1702_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_single(brevonmechturret_2552_instances, it.current_index, default_active_instance))->alterables->flags.get(1));
        }
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (1-((Active*)*it)->alterables->flags.get(1))*540);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
    }
    event_1702_72_end: ;
}
void Frames::event_func_16351()
{
    // event 1703_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1703_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1703_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (90))) goto event_1703_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(10);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(17);
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->get_y()-48);
        brevondummycape_3773_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-26);
        }
    }
    event_1703_72_end: ;
}
void Frames::event_func_16352()
{
    // event 1704_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1704_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1704_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (90))) goto event_1704_72_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(brevon_3698_instances))->get_x()-300))) { it.deselect(); continue; }
        }
        if (!brevonmechhead_2560_instances.has_selection()) goto event_1704_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        brevondummycape_3773_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(brevon_3698_instances))->force_animation(7);
    }
    event_1704_72_end: ;
}
void Frames::event_func_16353()
{
    // event 1705_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1705_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_1705_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_y(((Active*)get_instance(brevon_3698_instances))->get_y()-8);
    }
    event_1705_72_end: ;
}
void Frames::event_func_16354()
{
    // event 1706_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_approach_brevon_1)) goto event_1706_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_1706_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_y()) < (((Active*)get_instance(brevonmechhead_2560_instances, default_active_instance))->get_y()))) goto event_1706_72_end;
        ((Active*)get_instance(brevon_3698_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->set_x(0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(4, -1);
            ((Active*)*it)->alterables->values.set(15, 1);
            ((Active*)*it)->alterables->values.set(16, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) {
            group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
    }
    event_1706_72_end: ;
}
void Frames::event_func_16355()
{
    // event 1707_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1707_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (0))) goto event_1707_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1707_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1707_72_end: ;
}
void Frames::event_func_16356()
{
    // event 1708_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1708_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (0))) goto event_1708_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1708_72_end;
        if (!((global_values->get(1)) != (4))) goto event_1708_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
    }
    event_1708_72_end: ;
}
void Frames::event_func_16357()
{
    // event 1709_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1709_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (0))) goto event_1709_72_end;
        if (!((global_values->get(1)) == (4))) goto event_1709_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 19);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
    }
    event_1709_72_end: ;
}
void Frames::event_func_16358()
{
    // event 1710_72
    bool or_result_1710_72 = false;
    bool or_temp_result_1710_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1710_72_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1710_72_0_end;
        or_result_1710_72 = true;
        or_temp_result_1710_72_0 = true;
    }
    or_event_1710_72_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1710_72_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1710_72
    bool or_temp_result_1710_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1710_72_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1710_72_1_end;
        or_result_1710_72 = true;
        or_temp_result_1710_72_1 = true;
    }
    or_event_1710_72_1_end: ;
    if (or_temp_result_1710_72_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1710_72
    bool or_temp_result_1710_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1710_72_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1710_72_2_end;
        or_result_1710_72 = true;
        or_temp_result_1710_72_2 = true;
        or_event_1710_72_2_end: ;
        if (or_temp_result_1710_72_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1710_72) goto or_final_or_event_1710_72_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1710_72_0 || or_temp_result_1710_72_1 || or_temp_result_1710_72_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1710_72_2_end: ;
}
void Frames::event_func_16359()
{
    // event 1711_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1711_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (1))) goto event_1711_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(8)) < (2))) goto event_1711_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(8, 1);
    }
    event_1711_72_end: ;
}
void Frames::event_func_16360()
{
    // event 1712_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1712_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1712_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1712_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1712_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1712_72_end: ;
}
void Frames::event_func_16361()
{
    // event 1713_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1713_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1713_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1713_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1713_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1713_72_end: ;
}
void Frames::event_func_16362()
{
    // event 1714_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1714_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1714_72_end;
        if (once_condition_1714_72) goto event_1714_72_end;
        once_condition_1714_72 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1714_72_end: ;
}
void Frames::event_func_16363()
{
    // event 1715_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1715_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1715_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1715_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1715_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
    }
    event_1715_72_end: ;
}
void Frames::event_func_16364()
{
    // event 1716_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1716_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (2))) goto event_1716_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(8, 1);
    }
    event_1716_72_end: ;
}
void Frames::event_func_16365()
{
    // event 1717_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1717_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (2))) goto event_1717_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(8)) > (60))) goto event_1717_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1717_72_end: ;
}
void Frames::event_func_16366()
{
    // event 1718_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1718_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1718_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1718_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1718_72_end;
        if (!((global_values->get(1)) == (0))) goto event_1718_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
    }
    event_1718_72_end: ;
}
void Frames::event_func_16367()
{
    // event 1719_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1719_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1719_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1719_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1719_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1719_72_end;
        if (!((global_values->get(1)) != (4))) goto event_1719_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 8);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1719_72_end: ;
}
void Frames::event_func_16368()
{
    // event 1720_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1720_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1720_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1720_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1720_72_end;
        if (!((global_values->get(1)) != (0))) goto event_1720_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1720_72_end: ;
}
void Frames::event_func_16369()
{
    // event 1721_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1721_72_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1721_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (19))) goto event_1721_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (26))) goto event_1721_72_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1721_72_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1721_72_end: ;
}
void Frames::event_func_16370()
{
    // event 1722_72
    bool or_result_1722_72 = false;
    bool or_temp_result_1722_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1722_72_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (19))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1722_72_0_end;
        or_result_1722_72 = true;
        or_temp_result_1722_72_0 = true;
    }
    or_event_1722_72_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    if (or_temp_result_1722_72_0) {
        dialogbox_585_instances.save_selection();
    }
    // event 1722_72
    bool or_temp_result_1722_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1722_72_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (22))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1722_72_1_end;
        or_result_1722_72 = true;
        or_temp_result_1722_72_1 = true;
    }
    or_event_1722_72_1_end: ;
    if (or_temp_result_1722_72_1) {
        dialogbox_585_instances.save_selection();
    }
    // event 1722_72
    bool or_temp_result_1722_72_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1722_72_2_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (24))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1722_72_2_end;
        or_result_1722_72 = true;
        or_temp_result_1722_72_2 = true;
    }
    or_event_1722_72_2_end: ;
    if (or_temp_result_1722_72_2) {
        dialogbox_585_instances.save_selection();
    }
    // event 1722_72
    bool or_temp_result_1722_72_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto or_event_1722_72_3_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (26))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1722_72_3_end;
        or_result_1722_72 = true;
        or_temp_result_1722_72_3 = true;
        or_event_1722_72_3_end: ;
        if (or_temp_result_1722_72_3) {
            dialogbox_585_instances.save_selection();
        }
        if (!or_result_1722_72) goto or_final_or_event_1722_72_3_end;
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1722_72_0 || or_temp_result_1722_72_1 || or_temp_result_1722_72_2 || or_temp_result_1722_72_3) {
            dialogbox_585_instances.restore_selection();
        }
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    or_final_or_event_1722_72_3_end: ;
}
void Frames::event_func_16371()
{
    // event 1723_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1723_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (4))) goto event_1723_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(8, 1);
    }
    event_1723_72_end: ;
}
void Frames::event_func_16372()
{
    // event 1724_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1724_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (4))) goto event_1724_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(8)) == (50))) goto event_1724_72_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1724_72_end: ;
}
void Frames::event_func_16373()
{
    // event 1725_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1)) goto event_1725_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(7)) == (4))) goto event_1725_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(8)) > (100))) goto event_1725_72_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1725_72_end: ;
}
