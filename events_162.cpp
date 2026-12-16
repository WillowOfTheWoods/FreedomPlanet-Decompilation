#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12877()
{
    // event 927_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_927_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_927_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_927_55_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_927_55_end: ;
}
void Frames::event_func_12878()
{
    // event 928_55
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1)) goto event_928_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_928_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_928_55_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_928_55_end: ;
}
void Frames::event_func_12879()
{
    // event 1340_55
    {
        if (!(group_main_engine_1)) goto event_1340_55_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1340_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1340_55_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1340_55_end;
        FrameObject * single_instance_1340_55_0; single_instance_1340_55_0 = pick_random(qualifier_19);
        if (single_instance_1340_55_0 == NULL) goto event_1340_55_end;
        ((Active*)((Active*)single_instance_1340_55_0))->alterables->flags.enable(6);
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
        }
    }
    event_1340_55_end: ;
}
void Frames::event_func_12880()
{
    // event 1341_55
    {
        if (!(group_main_engine_1)) goto event_1341_55_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1341_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1341_55_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1341_55_end;
        FrameObject * single_instance_1341_55_0; single_instance_1341_55_0 = pick_random(qualifier_19);
        if (single_instance_1341_55_0 == NULL) goto event_1341_55_end;
        ((Active*)((Active*)single_instance_1341_55_0))->alterables->flags.enable(6);
    }
    event_1341_55_end: ;
}
void Frames::event_func_12881()
{
    // event 1467_55
    {
        if (!(group_main_engine_1)) goto event_1467_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1467_55_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1467_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1467_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1467_55_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1467_55_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1467_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1467_55_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (4))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1467_55_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1467_55_end: ;
}
void Frames::event_func_12882()
{
    // event 1506_55
    {
        if (!(group_main_engine_1)) goto event_1506_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1506_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1506_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1506_55_end;
        FrameObject * single_instance_1506_55_0; single_instance_1506_55_0 = pick_random(qualifier_20);
        if (single_instance_1506_55_0 == NULL) goto event_1506_55_end;
        ((Active*)((Active*)single_instance_1506_55_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1506_55_0))->alterables->values.set(23, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(23)*0.75);
        ((Active*)((Active*)single_instance_1506_55_0))->alterables->values.set(24, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(24)*0.75);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1506_55_0))->alterables->values.sub(0, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1506_55_0)->set_shader(Render::INVERT);
        }
    }
    event_1506_55_end: ;
}
void Frames::event_func_12883()
{
    // event 1507_55
    {
        if (!(group_main_engine_1)) goto event_1507_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1507_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1507_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1507_55_end;
        FrameObject * single_instance_1507_55_0; single_instance_1507_55_0 = pick_random(qualifier_20);
        if (single_instance_1507_55_0 == NULL) goto event_1507_55_end;
        ((Active*)((Active*)single_instance_1507_55_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1507_55_end: ;
}
void Frames::event_func_12884()
{
    // event 1508_55
    {
        if (!(group_main_engine_1)) goto event_1508_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1508_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1508_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1508_55_end;
        FrameObject * single_instance_1508_55_0; single_instance_1508_55_0 = pick_random(qualifier_20);
        if (single_instance_1508_55_0 == NULL) goto event_1508_55_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1508_55_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1508_55_0))->alterables->values.set(23, cos_deg(((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1508_55_0))->alterables->values.set(24, sin_deg(((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1508_55_0))->alterables->values.sub(0, ((Active*)get_single(playerreflect_464_instances, default_active_instance))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1508_55_0)->set_shader(Render::INVERT);
        }
    }
    event_1508_55_end: ;
}
void Frames::event_func_12885()
{
    // event 1509_55
    {
        if (!(group_main_engine_1)) goto event_1509_55_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1509_55_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (15))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto event_1509_55_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1509_55_end;
        FrameObject * single_instance_1509_55_0; single_instance_1509_55_0 = pick_random(qualifier_20);
        if (single_instance_1509_55_0 == NULL) goto event_1509_55_end;
        ((Active*)((Active*)single_instance_1509_55_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1509_55_end: ;
}
void Frames::event_func_12886()
{
    // event 1559_55
    {
        if (!(group_main_engine_1)) goto event_1559_55_end;
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectcyclonetop_2986_instances.has_selection()) goto event_1559_55_end;
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8), 2));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -1));
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+1, 100));
    }
    event_1559_55_end: ;
}
void Frames::event_func_12887()
{
    // event 1604_55
    {
        if (!(group_main_engine_1)) goto event_1604_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.set(0, (((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)+1)%MathHelper()%210);
        ((Active*)get_instance(objectvanishingblock_3057_instances))->force_frame(((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(1));
    }
    event_1604_55_end: ;
}
void Frames::event_func_12888()
{
    // event 1605_55
    {
        if (!(group_main_engine_1)) goto event_1605_55_end;
        if (((Active*)get_instance(objectvanishingblock_3057_instances))->is_near_border(-32)) goto event_1605_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)) == (60))) goto event_1605_55_end;
        if (not_always_1605_55 > loop_count) {
            not_always_1605_55 = loop_count + 2;
            goto event_1605_55_end;
        }
        not_always_1605_55 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
    }
    event_1605_55_end: ;
}
void Frames::event_func_12889()
{
    // event 1606_55
    {
        if (!(group_main_engine_1)) goto event_1606_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)) >= (60))) goto event_1606_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)) < (150))) goto event_1606_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.set(1, get_max(((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(1)-1, 0));
    }
    event_1606_55_end: ;
}
void Frames::event_func_12890()
{
    // event 1607_55
    {
        if (!(group_main_engine_1)) goto event_1607_55_end;
        if (((Active*)get_instance(objectvanishingblock_3057_instances))->is_near_border(-32)) goto event_1607_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)) == (150))) goto event_1607_55_end;
        if (not_always_1607_55 > loop_count) {
            not_always_1607_55 = loop_count + 2;
            goto event_1607_55_end;
        }
        not_always_1607_55 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_1607_55_end: ;
}
void Frames::event_func_12891()
{
    // event 1608_55
    {
        if (!(group_main_engine_1)) goto event_1608_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(0)) >= (150))) goto event_1608_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.set(1, get_min(((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(1)+1, 14));
    }
    event_1608_55_end: ;
}
void Frames::event_func_12892()
{
    // event 1609_55
    {
        if (!(group_main_engine_1)) goto event_1609_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(1)) >= (14))) goto event_1609_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->set_visible(false);
    }
    event_1609_55_end: ;
}
void Frames::event_func_12893()
{
    // event 1610_55
    {
        if (!(group_main_engine_1)) goto event_1610_55_end;
        if (!(((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->flags.is_off(0))) goto event_1610_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->set_visible(true);
    }
    event_1610_55_end: ;
}
void Frames::event_func_12894()
{
    // event 1611_55
    {
        if (!(group_main_engine_1)) goto event_1611_55_end;
        if (!(((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->flags.is_off(0))) goto event_1611_55_end;
        if (!((((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->values.get(1)) >= (14))) goto event_1611_55_end;
        ((Active*)get_instance(objectvanishingblock_3057_instances))->alterables->flags.enable(0);
    }
    event_1611_55_end: ;
}
void Frames::event_func_12895()
{
    // event 1613_55
    {
        if (!(group_main_engine_1)) goto event_1613_55_end;
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*120);
        ((Active*)get_instance(gimmickspinball_1191_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*-120);
        ((Active*)get_instance(gimmickspinballchain_3053_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain_3053_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain_3053_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain_3053_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain2_3054_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain2_3054_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain2_3054_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain2_3054_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain3_3055_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain3_3055_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain3_3055_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain3_3055_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinballchain4_3056_instances))->set_x(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain4_3056_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickspinballchain4_3056_instances))->set_y(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinballchain4_3056_instances))->alterables->values.get(0)*-1);
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.set(3, (((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)+358)%MathHelper()%360);
    }
    event_1613_55_end: ;
}
void Frames::event_func_12896()
{
    // event 1734_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1734_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1734_55_end;
        if (!((global_values->get(0)) != (2))) goto event_1734_55_end;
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = true;
        }
    }
    event_1734_55_end: ;
}
void Frames::event_func_12897()
{
    // event 1735_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1735_55_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1735_55_end;
        if (!((global_values->get(0)) == (2))) goto event_1735_55_end;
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
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_865_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 = true;
        }
    }
    event_1735_55_end: ;
}
void Frames::event_func_12898()
{
    // event 1736_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1736_55_end;
        if (not_always_1736_55 > loop_count) {
            not_always_1736_55 = loop_count + 2;
            goto event_1736_55_end;
        }
        not_always_1736_55 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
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
    event_1736_55_end: ;
}
void Frames::event_func_12899()
{
    // event 1737_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1737_55_end;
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
    event_1737_55_end: ;
}
void Frames::event_func_12900()
{
    // event 1738_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_boss_defeated_1)) goto event_1738_55_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1738_55_end;
        next_frame = 8 + 0;    
    
    }
    event_1738_55_end: ;
}
void Frames::event_func_12901()
{
    // event 1740_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1740_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1740_55_end: ;
}
void Frames::event_func_12902()
{
    // event 1741_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1741_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1741_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2, ((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48));
    }
    event_1741_55_end: ;
}
void Frames::event_func_12903()
{
    // event 1742_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1742_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1742_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2, ((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1742_55_end: ;
}
void Frames::event_func_12904()
{
    // event 1743_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1743_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) == (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1743_55_end;
        if (not_always_1743_55 > loop_count) {
            not_always_1743_55 = loop_count + 2;
            goto event_1743_55_end;
        }
        not_always_1743_55 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor3_3017_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor4_3018_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor2_3019_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
    }
    event_1743_55_end: ;
}
void Frames::event_func_12905()
{
    // event 1745_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1745_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) == (120))) goto event_1745_55_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.add(2, 1);
    }
    event_1745_55_end: ;
}
void Frames::event_func_12906()
{
    // event 1747_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1747_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) > (120))) goto event_1747_55_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1747_55_end;
        if (!((global_values->get(4)) < (3))) goto event_1747_55_end;
        global_values->set(4, 3);
        global_values->set(5, 4480);
        global_values->set(6, 208);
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
    event_1747_55_end: ;
}
void Frames::event_func_12907()
{
    // event 1748_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1748_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) > (120))) goto event_1748_55_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1748_55_end;
            group_main_engine_level_specific_methods_frame_transition_1 = false;
    
        if (!group_main_engine_level_specific_methods_boss_arena_1) {
            group_main_engine_level_specific_methods_boss_arena_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, 6080);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
    }
    event_1748_55_end: ;
}
void Frames::event_func_12908()
{
    // event 1756_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1756_55_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1756_55_end;
        FrameObject * single_instance_1756_55_0; single_instance_1756_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1756_55_0 == NULL)
                    single_instance_1756_55_0 = new_obj;
            }
        }
        if (single_instance_1756_55_0 == NULL) {
            single_instance_1756_55_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1756_55_0->destroy();
        }
    }
    event_1756_55_end: ;
}
void Frames::event_func_12909()
{
    // event 1757_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1757_55_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1757_55_end;
        FrameObject * single_instance_1757_55_0; single_instance_1757_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1757_55_0 == NULL)
                    single_instance_1757_55_0 = new_obj;
            }
        }
        if (single_instance_1757_55_0 == NULL) {
            single_instance_1757_55_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1757_55_0->destroy();
        }
    }
    event_1757_55_end: ;
}
void Frames::event_func_12910()
{
    // event 1758_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1758_55_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1758_55_end;
        FrameObject * single_instance_1758_55_0; single_instance_1758_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1758_55_0 == NULL)
                    single_instance_1758_55_0 = new_obj;
            }
        }
        if (single_instance_1758_55_0 == NULL) {
            single_instance_1758_55_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1758_55_0->destroy();
        }
    }
    event_1758_55_end: ;
}
void Frames::event_func_12911()
{
    // event 1759_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1759_55_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1759_55_end;
        FrameObject * single_instance_1759_55_0; single_instance_1759_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1759_55_0 == NULL)
                    single_instance_1759_55_0 = new_obj;
            }
        }
        if (single_instance_1759_55_0 == NULL) {
            single_instance_1759_55_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1759_55_0->destroy();
        }
    }
    event_1759_55_end: ;
}
void Frames::event_func_12912()
{
    // event 1760_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1760_55_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1760_55_end;
        FrameObject * single_instance_1760_55_0; single_instance_1760_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1760_55_0 == NULL)
                    single_instance_1760_55_0 = new_obj;
            }
        }
        if (single_instance_1760_55_0 == NULL) {
            single_instance_1760_55_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1760_55_0->destroy();
        }
    }
    event_1760_55_end: ;
}
void Frames::event_func_12913()
{
    // event 1761_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1761_55_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1761_55_end;
        FrameObject * single_instance_1761_55_0; single_instance_1761_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1761_55_0 == NULL)
                    single_instance_1761_55_0 = new_obj;
            }
        }
        if (single_instance_1761_55_0 == NULL) {
            single_instance_1761_55_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1761_55_0->destroy();
        }
    }
    event_1761_55_end: ;
}
void Frames::event_func_12914()
{
    // event 1762_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1762_55_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1762_55_end;
        FrameObject * single_instance_1762_55_0; single_instance_1762_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1762_55_0 == NULL)
                    single_instance_1762_55_0 = new_obj;
            }
        }
        if (single_instance_1762_55_0 == NULL) {
            single_instance_1762_55_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1762_55_0->destroy();
        }
    }
    event_1762_55_end: ;
}
void Frames::event_func_12915()
{
    // event 1763_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1763_55_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1763_55_end;
        FrameObject * single_instance_1763_55_0; single_instance_1763_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1763_55_0 == NULL)
                    single_instance_1763_55_0 = new_obj;
            }
        }
        if (single_instance_1763_55_0 == NULL) {
            single_instance_1763_55_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1763_55_0->destroy();
        }
    }
    event_1763_55_end: ;
}
void Frames::event_func_12916()
{
    // event 1764_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1764_55_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1764_55_end;
        FrameObject * single_instance_1764_55_0; single_instance_1764_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_55_0 == NULL)
                    single_instance_1764_55_0 = new_obj;
            }
        }
        if (single_instance_1764_55_0 == NULL) {
            single_instance_1764_55_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1764_55_0->destroy();
        }
    }
    event_1764_55_end: ;
}
void Frames::event_func_12917()
{
    // event 1765_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1765_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1765_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1765_55_end: ;
}
void Frames::event_func_12918()
{
    // event 1766_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1766_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1766_55_end;
        if (not_always_1766_55 > loop_count) {
            not_always_1766_55 = loop_count + 2;
            goto event_1766_55_end;
        }
        not_always_1766_55 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1766_55_end: ;
}
void Frames::event_func_12919()
{
    // event 1767_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1767_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1767_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_55();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1767_55_end: ;
}
void Frames::event_func_12920()
{
    // event 1768_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1768_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1768_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1768_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)+2));
    }
    event_1768_55_end: ;
}
void Frames::event_func_12921()
{
    // event 1769_55
    bool or_result_1769_55 = false;
    bool or_temp_result_1769_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1769_55_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1769_55_0_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto or_event_1769_55_0_end;
        if (not_always_1769_55 > loop_count) {
            not_always_1769_55 = loop_count + 2;
            goto or_event_1769_55_0_end;
        }
        not_always_1769_55 = loop_count + 2;
        or_result_1769_55 = true;
        or_temp_result_1769_55_0 = true;
    }
    or_event_1769_55_0_end: ;
    // event 1769_55
    bool or_temp_result_1769_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1769_55_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto or_event_1769_55_1_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) >= (10))) goto or_event_1769_55_1_end;
        if (not_always_1769_55 > loop_count) {
            not_always_1769_55 = loop_count + 2;
            goto or_event_1769_55_1_end;
        }
        not_always_1769_55 = loop_count + 2;
        or_result_1769_55 = true;
        or_temp_result_1769_55_1 = true;
        or_event_1769_55_1_end: ;
        if (!or_result_1769_55) goto or_final_or_event_1769_55_1_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(true);
    }
    or_final_or_event_1769_55_1_end: ;
}
void Frames::event_func_12922()
{
    // event 1770_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1770_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1770_55_end;
        if (not_always_1770_55 > loop_count) {
            not_always_1770_55 = loop_count + 2;
            goto event_1770_55_end;
        }
        not_always_1770_55 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1770_55_end: ;
}
void Frames::event_func_12923()
{
    // event 1771_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1771_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1771_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1771_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1771_55_end: ;
}
void Frames::event_func_12924()
{
    // event 1772_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1772_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1772_55_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12)))) goto event_1772_55_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(12));
    }
    event_1772_55_end: ;
}
void Frames::event_func_12925()
{
    // event 1773_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1773_55_end;
        if (!((global_values->get(27)) == (0))) goto event_1773_55_end;
        if (not_always_1773_55 > loop_count) {
            not_always_1773_55 = loop_count + 2;
            goto event_1773_55_end;
        }
        not_always_1773_55 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1773_55_end: ;
}
void Frames::event_func_12926()
{
    // event 1777_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1777_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1777_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1777_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1777_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1777_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1777_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1777_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1777_55_end: ;
}
void Frames::event_func_12927()
{
    // event 1778_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1778_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1778_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1778_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1778_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1778_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1778_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1778_55_end: ;
}
void Frames::event_func_12928()
{
    // event 1779_55
    bool or_result_1779_55 = false;
    bool or_temp_result_1779_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1779_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1779_55_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1779_55_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1779_55_0_end;
        or_result_1779_55 = true;
        or_temp_result_1779_55_0 = true;
    }
    or_event_1779_55_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1779_55_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1779_55
    bool or_temp_result_1779_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1779_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1779_55_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1779_55_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1779_55_1_end;
        or_result_1779_55 = true;
        or_temp_result_1779_55_1 = true;
        or_event_1779_55_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1779_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1779_55) goto or_final_or_event_1779_55_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1779_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1779_55_0 || or_temp_result_1779_55_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1779_55_1_end: ;
}
void Frames::event_func_12929()
{
    // event 1780_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1780_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1780_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1780_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1780_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1780_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1780_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1780_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1780_55_end: ;
}
void Frames::event_func_12930()
{
    // event 1781_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1781_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1781_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1781_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1781_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1781_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1781_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1781_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1781_55_end: ;
}
void Frames::event_func_12931()
{
    // event 1782_55
    bool or_result_1782_55 = false;
    bool or_temp_result_1782_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1782_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1782_55_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1782_55_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1782_55_0_end;
        or_result_1782_55 = true;
        or_temp_result_1782_55_0 = true;
    }
    or_event_1782_55_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1782_55_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1782_55
    bool or_temp_result_1782_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1782_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1782_55_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1782_55_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1782_55_1_end;
        or_result_1782_55 = true;
        or_temp_result_1782_55_1 = true;
        or_event_1782_55_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1782_55_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1782_55) goto or_final_or_event_1782_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1782_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1782_55_0 || or_temp_result_1782_55_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1782_55_1_end: ;
}
void Frames::event_func_12932()
{
    // event 1783_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1783_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1783_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1783_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1783_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1783_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1783_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1783_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1783_55_end: ;
}
void Frames::event_func_12933()
{
    // event 1784_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1784_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1784_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1784_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1784_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1784_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1784_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1784_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1784_55_end: ;
}
void Frames::event_func_12934()
{
    // event 1785_55
    bool or_result_1785_55 = false;
    bool or_temp_result_1785_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1785_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1785_55_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1785_55_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1785_55_0_end;
        or_result_1785_55 = true;
        or_temp_result_1785_55_0 = true;
    }
    or_event_1785_55_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1785_55_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1785_55
    bool or_temp_result_1785_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1785_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1785_55_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1785_55_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1785_55_1_end;
        or_result_1785_55 = true;
        or_temp_result_1785_55_1 = true;
        or_event_1785_55_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1785_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1785_55) goto or_final_or_event_1785_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1785_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1785_55_0 || or_temp_result_1785_55_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1785_55_1_end: ;
}
void Frames::event_func_12935()
{
    // event 1786_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1786_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1786_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1786_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1786_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1786_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1786_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1786_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1786_55_end: ;
}
void Frames::event_func_12936()
{
    // event 1787_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1787_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1787_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1787_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1787_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1787_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1787_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1787_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1787_55_end: ;
}
void Frames::event_func_12937()
{
    // event 1788_55
    bool or_result_1788_55 = false;
    bool or_temp_result_1788_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1788_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1788_55_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1788_55_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1788_55_0_end;
        or_result_1788_55 = true;
        or_temp_result_1788_55_0 = true;
    }
    or_event_1788_55_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1788_55_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1788_55
    bool or_temp_result_1788_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1788_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1788_55_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1788_55_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1788_55_1_end;
        or_result_1788_55 = true;
        or_temp_result_1788_55_1 = true;
        or_event_1788_55_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1788_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1788_55) goto or_final_or_event_1788_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1788_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1788_55_0 || or_temp_result_1788_55_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1788_55_1_end: ;
}
void Frames::event_func_12938()
{
    // event 1789_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1789_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1789_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1789_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (0))) goto event_1789_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1789_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1789_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1789_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1789_55_end: ;
}
void Frames::event_func_12939()
{
    // event 1790_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1790_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1790_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1790_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(9)) == (1))) goto event_1790_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1790_55_end;
        if (!media.is_channel_playing(20-1)) goto event_1790_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1790_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1790_55_end: ;
}
void Frames::event_func_12940()
{
    // event 1791_55
    bool or_result_1791_55 = false;
    bool or_temp_result_1791_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1791_55_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1791_55_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1791_55_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1791_55_0_end;
        or_result_1791_55 = true;
        or_temp_result_1791_55_0 = true;
    }
    or_event_1791_55_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1791_55_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1791_55
    bool or_temp_result_1791_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1791_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1791_55_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1791_55_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1791_55_1_end;
        or_result_1791_55 = true;
        or_temp_result_1791_55_1 = true;
        or_event_1791_55_1_end: ;
        dialogbox_585_instances.clear_saved_selection();
        if (or_temp_result_1791_55_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1791_55) goto or_final_or_event_1791_55_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1791_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1791_55_0 || or_temp_result_1791_55_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1791_55_1_end: ;
}
void Frames::event_func_12941()
{
    // event 1792_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1792_55_end;
        if (!((global_values->get(27)) == (1))) goto event_1792_55_end;
        if (not_always_1792_55 > loop_count) {
            not_always_1792_55 = loop_count + 2;
            goto event_1792_55_end;
        }
        not_always_1792_55 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1792_55_end: ;
}
void Frames::event_func_12942()
{
    // event 1793_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1793_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1793_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1793_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1793_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1793_55_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1793_55_end: ;
}
void Frames::event_func_12943()
{
    // event 1794_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1794_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1794_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1794_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1794_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1794_55_end;
        media.play_id(SOUND_TALK_F_300, -1, 1);
    }
    event_1794_55_end: ;
}
void Frames::event_func_12944()
{
    // event 1795_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1795_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1795_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1795_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1795_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1795_55_end;
        media.play_id(SOUND_TALK_C_287, -1, 1);
    }
    event_1795_55_end: ;
}
void Frames::event_func_12945()
{
    // event 1796_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1796_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1796_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1796_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1796_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1796_55_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1796_55_end: ;
}
void Frames::event_func_12946()
{
    // event 1797_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1797_55_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1797_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (2))) goto event_1797_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1797_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (6))) goto event_1797_55_end;
        media.play_id(SOUND_TALK_M_301, -1, 1);
    }
    event_1797_55_end: ;
}
void Frames::event_func_12947()
{
    // event 1798_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1798_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1798_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (1))) goto event_1798_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1798_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1798_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1798_55_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1798_55_end: ;
}
void Frames::event_func_12948()
{
    // event 1799_55
    bool or_result_1799_55 = false;
    bool or_temp_result_1799_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1799_55_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1799_55_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1799_55_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1799_55_0_end;
        or_result_1799_55 = true;
        or_temp_result_1799_55_0 = true;
    }
    or_event_1799_55_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1799_55_0) {
        dialogbox_585_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1799_55
    bool or_temp_result_1799_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1799_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1799_55_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1799_55_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1799_55_1_end;
        or_result_1799_55 = true;
        or_temp_result_1799_55_1 = true;
        or_event_1799_55_1_end: ;
        if (or_temp_result_1799_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_1799_55) goto or_final_or_event_1799_55_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1799_55_0 || or_temp_result_1799_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1799_55_0 || or_temp_result_1799_55_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1799_55_1_end: ;
}
void Frames::event_func_12949()
{
    // event 1800_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1800_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1800_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (2))) goto event_1800_55_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1800_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1800_55_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1800_55_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1800_55_end: ;
}
void Frames::event_func_12950()
{
    // event 1801_55
    bool or_result_1801_55 = false;
    bool or_temp_result_1801_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1801_55_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1801_55_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1801_55_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1801_55_0_end;
        or_result_1801_55 = true;
        or_temp_result_1801_55_0 = true;
    }
    or_event_1801_55_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1801_55_0) {
        dialogbox_585_instances.save_selection();
        playerskincarol_462_instances.save_selection();
    }
    // event 1801_55
    bool or_temp_result_1801_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1801_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1801_55_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1801_55_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1801_55_1_end;
        or_result_1801_55 = true;
        or_temp_result_1801_55_1 = true;
        or_event_1801_55_1_end: ;
        if (or_temp_result_1801_55_1) {
            dialogbox_585_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_1801_55) goto or_final_or_event_1801_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1801_55_0 || or_temp_result_1801_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1801_55_0 || or_temp_result_1801_55_1) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1801_55_1_end: ;
}
void Frames::event_func_12951()
{
    // event 1802_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1802_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1802_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (3))) goto event_1802_55_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1802_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1802_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1802_55_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1802_55_end: ;
}
void Frames::event_func_12952()
{
    // event 1803_55
    bool or_result_1803_55 = false;
    bool or_temp_result_1803_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1803_55_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1803_55_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1803_55_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1803_55_0_end;
        or_result_1803_55 = true;
        or_temp_result_1803_55_0 = true;
    }
    or_event_1803_55_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1803_55_0) {
        dialogbox_585_instances.save_selection();
        playerskinmilla_463_instances.save_selection();
    }
    // event 1803_55
    bool or_temp_result_1803_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1803_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1803_55_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1803_55_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1803_55_1_end;
        or_result_1803_55 = true;
        or_temp_result_1803_55_1 = true;
        or_event_1803_55_1_end: ;
        if (or_temp_result_1803_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_1803_55) goto or_final_or_event_1803_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1803_55_0 || or_temp_result_1803_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1803_55_0 || or_temp_result_1803_55_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1803_55_1_end: ;
}
void Frames::event_func_12953()
{
    // event 1804_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1804_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1804_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (4))) goto event_1804_55_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1804_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1804_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1804_55_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1804_55_end: ;
}
void Frames::event_func_12954()
{
    // event 1805_55
    bool or_result_1805_55 = false;
    bool or_temp_result_1805_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1805_55_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1805_55_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1805_55_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1805_55_0_end;
        or_result_1805_55 = true;
        or_temp_result_1805_55_0 = true;
    }
    or_event_1805_55_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1805_55_0) {
        dialogbox_585_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 1805_55
    bool or_temp_result_1805_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1805_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1805_55_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1805_55_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1805_55_1_end;
        or_result_1805_55 = true;
        or_temp_result_1805_55_1 = true;
        or_event_1805_55_1_end: ;
        if (or_temp_result_1805_55_1) {
            dialogbox_585_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1805_55) goto or_final_or_event_1805_55_1_end;
        dialogbox_585_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1805_55_0 || or_temp_result_1805_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1805_55_0 || or_temp_result_1805_55_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1805_55_1_end: ;
}
void Frames::event_func_12955()
{
    // event 1806_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto event_1806_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) > (0))) goto event_1806_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3)) == (5))) goto event_1806_55_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1806_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)))) goto event_1806_55_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1806_55_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1806_55_end: ;
}
void Frames::event_func_12956()
{
    // event 1807_55
    bool or_result_1807_55 = false;
    bool or_temp_result_1807_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1807_55_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_585_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1807_55_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1807_55_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1807_55_0_end;
        or_result_1807_55 = true;
        or_temp_result_1807_55_0 = true;
    }
    or_event_1807_55_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1807_55_0) {
        dialogbox_585_instances.save_selection();
        playerskintorque_467_instances.save_selection();
    }
    // event 1807_55
    bool or_temp_result_1807_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_blips_1)) goto or_event_1807_55_1_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1807_55_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1807_55_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1807_55_1_end;
        or_result_1807_55 = true;
        or_temp_result_1807_55_1 = true;
        or_event_1807_55_1_end: ;
        if (or_temp_result_1807_55_1) {
            dialogbox_585_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_1807_55) goto or_final_or_event_1807_55_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1807_55_0 || or_temp_result_1807_55_1) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1807_55_0 || or_temp_result_1807_55_1) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1807_55_1_end: ;
}
void Frames::event_func_12957()
{
    // event 1809_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1809_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->flags.disable(0);
    }
    event_1809_55_end: ;
}
void Frames::event_func_12958()
{
    // event 1810_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1810_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(13, 1);
    }
    event_1810_55_end: ;
}
void Frames::event_func_12959()
{
    // event 1811_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1811_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (0))) goto event_1811_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(18);
        }
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
            group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1 = false;
    
    }
    event_1811_55_end: ;
}
void Frames::event_func_12960()
{
    // event 1812_55
    bool or_result_1812_55 = false;
    bool or_temp_result_1812_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1812_55_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1812_55_0_end;
        or_result_1812_55 = true;
        or_temp_result_1812_55_0 = true;
    }
    or_event_1812_55_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1812_55_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1812_55
    bool or_temp_result_1812_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1812_55_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1812_55_1_end;
        or_result_1812_55 = true;
        or_temp_result_1812_55_1 = true;
    }
    or_event_1812_55_1_end: ;
    if (or_temp_result_1812_55_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1812_55
    bool or_temp_result_1812_55_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto or_event_1812_55_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1812_55_2_end;
        or_result_1812_55 = true;
        or_temp_result_1812_55_2 = true;
        or_event_1812_55_2_end: ;
        if (or_temp_result_1812_55_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1812_55) goto or_final_or_event_1812_55_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1812_55_0 || or_temp_result_1812_55_1 || or_temp_result_1812_55_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1812_55_2_end: ;
}
void Frames::event_func_12961()
{
    // event 1813_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1813_55_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1813_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (0))) goto event_1813_55_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1813_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1813_55_end: ;
}
void Frames::event_func_12962()
{
    // event 1814_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1814_55_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1814_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1814_55_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1814_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
        ((Active*)get_instance(npchologram2_3097_instances))->set_direction(1);
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_GACHAPONSTART_187, -1, 1);
    }
    event_1814_55_end: ;
}
void Frames::event_func_12963()
{
    // event 1815_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1815_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (2))) goto event_1815_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->set_angle(((Active*)get_instance(npchologram2_3097_instances))->get_angle()+30, 0);
    }
    event_1815_55_end: ;
}
void Frames::event_func_12964()
{
    // event 1816_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1816_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (2))) goto event_1816_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (90))) goto event_1816_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->set_direction(2);
        media.play_id(SOUND_ERROR_424, -1, 1);
    }
    event_1816_55_end: ;
}
void Frames::event_func_12965()
{
    // event 1817_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1817_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (2))) goto event_1817_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (130))) goto event_1817_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(false);
    }
    event_1817_55_end: ;
}
void Frames::event_func_12966()
{
    // event 1818_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1818_55_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1818_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (2))) goto event_1818_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (7))) goto event_1818_55_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1818_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1818_55_end: ;
}
void Frames::event_func_12967()
{
    // event 1819_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1819_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1819_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1819_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 15);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, -2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, -2);
    }
    event_1819_55_end: ;
}
void Frames::event_func_12968()
{
    // event 1820_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1820_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1820_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2300))) goto event_1820_55_end;
        if (once_condition_1820_55) goto event_1820_55_end;
        once_condition_1820_55 = true;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(9, -90);
    }
    event_1820_55_end: ;
}
void Frames::event_func_12969()
{
    // event 1821_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1821_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1821_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2600))) goto event_1821_55_end;
        if (once_condition_1821_55) goto event_1821_55_end;
        once_condition_1821_55 = true;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(9, -90);
    }
    event_1821_55_end: ;
}
void Frames::event_func_12970()
{
    // event 1822_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1822_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1822_55_end;
        if (!((media.get_channel_position(-1 +20)) > (2900))) goto event_1822_55_end;
        if (once_condition_1822_55) goto event_1822_55_end;
        once_condition_1822_55 = true;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(9, -90);
    }
    event_1822_55_end: ;
}
void Frames::event_func_12971()
{
    // event 1823_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1823_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1823_55_end;
        if (!((media.get_channel_position(-1 +20)) > (3100))) goto event_1823_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 65);
    }
    event_1823_55_end: ;
}
void Frames::event_func_12972()
{
    // event 1824_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1824_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1824_55_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1824_55_end;
        if (!((media.get_channel_position(-1 +20)) > (3700))) goto event_1824_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.enable(1);
    }
    event_1824_55_end: ;
}
void Frames::event_func_12973()
{
    // event 1825_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1825_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_1825_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(9, 0);
    }
    event_1825_55_end: ;
}
void Frames::event_func_12974()
{
    // event 1826_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1826_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1826_55_end;
        if (once_condition_1826_55) goto event_1826_55_end;
        once_condition_1826_55 = true;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
    }
    event_1826_55_end: ;
}
void Frames::event_func_12975()
{
    // event 1827_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1827_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1827_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (138))) goto event_1827_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (190))) goto event_1827_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_angle(((Active*)get_instance(npcpangu_3096_instances))->get_angle()+1, 0);
    }
    event_1827_55_end: ;
}
void Frames::event_func_12976()
{
    // event 1828_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1828_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1828_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (190))) goto event_1828_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_angle(0, 0);
    }
    event_1828_55_end: ;
}
