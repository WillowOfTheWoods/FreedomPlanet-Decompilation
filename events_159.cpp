#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_12707()
{
    // event 1661_53
    {
        if (!(group_main_engine_1)) goto event_1661_53_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1661_53_end;
        if (!(((Active*)foreach_instance_nest)->alterables->flags.is_on(1))) goto event_1661_53_end;
        if (!((((Active*)foreach_instance_nest)->alterables->values.get(6)) > (0))) goto event_1661_53_end;
        FrameObject * single_instance_1661_53_0; single_instance_1661_53_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_2913(((Active*)foreach_instance_nest)->x + 0, ((Active*)foreach_instance_nest)->y + 0), ((Active*)foreach_instance_nest)->layer);
            if (single_instance_1661_53_0 == NULL)
                single_instance_1661_53_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1661_53_0))->alterables->values.set(3, 1);
        ((Active*)((Active*)single_instance_1661_53_0))->alterables->values.set(4, (randrange_event(2)*2-1)*4);
        ((Active*)((Active*)single_instance_1661_53_0))->set_x(((Active*)single_instance_1661_53_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1661_53_0))->set_y(((Active*)single_instance_1661_53_0)->get_y()-30+randrange_event(61));
        ((Active*)((Active*)foreach_instance_nest))->alterables->values.sub(6, 1);
        ((Active*)((Active*)single_instance_1661_53_0))->alterables->values.set(5, ((Active*)single_instance_1661_53_0)->get_x());
        ((Active*)((Active*)single_instance_1661_53_0))->alterables->values.set(6, ((Active*)single_instance_1661_53_0)->get_y());
        media.play_id(SOUND_SWARM_323, -1, 1);
    }
    event_1661_53_end: ;
}
void Frames::foreach_nest_53()
{
    event_func_12707();
}
void Frames::event_func_12708()
{
    // event 1609_53
    {
        if (!(group_main_engine_1)) goto event_1609_53_end;
        gimmickbreakoutwallleft_3063_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutwallleft_3063_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ball)->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ball)->get_x()))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutwallleft_3063_instances.has_selection()) goto event_1609_53_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(2, 64-(((Active*)foreach_instance_ball)->get_x()-((Active*)get_single(gimmickbreakoutwallleft_3063_instances, default_active_instance))->get_x()));
    }
    event_1609_53_end: ;
}
void Frames::event_func_12709()
{
    // event 1610_53
    {
        if (!(group_main_engine_1)) goto event_1610_53_end;
        gimmickbreakoutwallright_3059_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutwallright_3059_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ball)->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ball)->get_x()))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutwallright_3059_instances.has_selection()) goto event_1610_53_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(2, -64+(((Active*)get_single(gimmickbreakoutwallright_3059_instances, default_active_instance))->get_x()-((Active*)foreach_instance_ball)->get_x()));
    }
    event_1610_53_end: ;
}
void Frames::event_func_12710()
{
    // event 1617_53
    {
        if (!(group_main_engine_1)) goto event_1617_53_end;
        if (!((((Active*)foreach_instance_ball)->alterables->values.get(1)) > (0))) goto event_1617_53_end;
        gimmickbreakoutplatform_3060_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutplatform_3060_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ball)->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ball)->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ball)->get_y()+22))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ball)->get_y()))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutplatform_3060_instances.has_selection()) goto event_1617_53_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(1, -2);
        for (ObjectIterator it(gimmickbreakoutplatform_3060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)((Active*)foreach_instance_ball))->force_animation(0);
        ((Active*)((Active*)foreach_instance_ball))->force_animation(7);
    }
    event_1617_53_end: ;
}
void Frames::event_func_12711()
{
    // event 1618_53
    {
        if (!(group_main_engine_1)) goto event_1618_53_end;
        if (!((((Active*)foreach_instance_ball)->alterables->values.get(0)) < (0))) goto event_1618_53_end;
        gimmickbreakoutwallleft_3063_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutwallleft_3063_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ball)->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ball)->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ball)->get_y()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ball)->get_y()+80))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutwallleft_3063_instances.has_selection()) goto event_1618_53_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(0, 0-((Active*)foreach_instance_ball)->alterables->values.get(0));
        FrameObject * single_instance_1618_53_0; single_instance_1618_53_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectrebound_3026(((Active*)foreach_instance_ball)->x + -16, ((Active*)foreach_instance_ball)->y + 0), ((Active*)foreach_instance_ball)->layer);
            if (single_instance_1618_53_0 == NULL)
                single_instance_1618_53_0 = new_obj;
        }
        ((Active*)((Active*)foreach_instance_ball))->force_animation(0);
        ((Active*)((Active*)foreach_instance_ball))->force_animation(7);
    }
    event_1618_53_end: ;
}
void Frames::event_func_12712()
{
    // event 1619_53
    {
        if (!(group_main_engine_1)) goto event_1619_53_end;
        if (!((((Active*)foreach_instance_ball)->alterables->values.get(0)) > (0))) goto event_1619_53_end;
        gimmickbreakoutwallright_3059_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutwallright_3059_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ball)->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ball)->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ball)->get_y()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ball)->get_y()+80))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutwallright_3059_instances.has_selection()) goto event_1619_53_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(0, 0-((Active*)foreach_instance_ball)->alterables->values.get(0));
        FrameObject * single_instance_1619_53_0; single_instance_1619_53_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectrebound2_3027(((Active*)foreach_instance_ball)->x + 16, ((Active*)foreach_instance_ball)->y + 0), ((Active*)foreach_instance_ball)->layer);
            if (single_instance_1619_53_0 == NULL)
                single_instance_1619_53_0 = new_obj;
        }
        ((Active*)((Active*)foreach_instance_ball))->force_animation(0);
        ((Active*)((Active*)foreach_instance_ball))->force_animation(7);
    }
    event_1619_53_end: ;
}
void Frames::foreach_ball_53()
{
    event_func_12708();
    event_func_12709();
    event_func_12710();
    event_func_12711();
    event_func_12712();
}
void Frames::event_func_12713()
{
    // event 1782_53
    {
        if (!(group_main_engine_1)) goto event_1782_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1782_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1782_53_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1782_53_end: ;
}
void Frames::col_10_53()
{
    event_func_12713();
}
void Frames::test_collisions_53()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3010_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(qualifier_19, enemyobelisklaser_3025_instances, 2147483648, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(gimmickbowarrow_3002_instances, breakableplrock_3010_instances, 1, 2, (EventFunction)&Frames::col_3_51);
    test_collisions(qualifier_20, gimmickbowarrow_3002_instances, 1073741824, 2, (EventFunction)&Frames::col_4_51);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_2986_instances, 1, 1, (EventFunction)&Frames::col_4_50);
    test_collisions(player_406_instances, objecttimegate_2988_instances, 1, 1, (EventFunction)&Frames::col_5_50);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 1073741824, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3010_instances, 1, 4, (EventFunction)&Frames::col_1_16);
    test_collisions(playercharactersensor_400_instances, enemyobelisklaser_3025_instances, 1, 2, (EventFunction)&Frames::col_10_53);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, qualifier_19, 536870912, 536870912, (EventFunction)&Frames::col_1_13);
    ObjectList::iterator it1, it2;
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
void Frames::event_func_12714()
{
    // event 1591_53
    {
        if (!(group_main_engine_1)) goto event_1591_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%210);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1591_53_end: ;
}
void Frames::event_func_12715()
{
    // event 1592_53
    {
        if (!(group_main_engine_1)) goto event_1592_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-32)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1592_53_end;
        if (not_always_1592_53 > loop_count) {
            not_always_1592_53 = loop_count + 2;
            goto event_1592_53_end;
        }
        not_always_1592_53 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_APPEAR_328, -1, 1);
    }
    event_1592_53_end: ;
}
void Frames::event_func_12716()
{
    // event 1593_53
    {
        if (!(group_main_engine_1)) goto event_1593_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1593_53_end;
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
    }
    event_1593_53_end: ;
}
void Frames::event_func_12717()
{
    // event 1594_53
    {
        if (!(group_main_engine_1)) goto event_1594_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-32)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1594_53_end;
        if (not_always_1594_53 > loop_count) {
            not_always_1594_53 = loop_count + 2;
            goto event_1594_53_end;
        }
        not_always_1594_53 = loop_count + 2;
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_1594_53_end: ;
}
void Frames::event_func_12718()
{
    // event 1595_53
    {
        if (!(group_main_engine_1)) goto event_1595_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (150))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1595_53_end;
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+1, 14));
        }
    }
    event_1595_53_end: ;
}
void Frames::event_func_12719()
{
    // event 1596_53
    {
        if (!(group_main_engine_1)) goto event_1596_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (14))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1596_53_end;
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1596_53_end: ;
}
void Frames::event_func_12720()
{
    // event 1597_53
    {
        if (!(group_main_engine_1)) goto event_1597_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1597_53_end;
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1597_53_end: ;
}
void Frames::event_func_12721()
{
    // event 1598_53
    {
        if (!(group_main_engine_1)) goto event_1598_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (14))) { it.deselect(); continue; }
        }
        if (!objectvanishingblock_3057_instances.has_selection()) goto event_1598_53_end;
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1598_53_end: ;
}
void Frames::event_func_12722()
{
    // event 1600_53
    {
        if (!(group_main_engine_1)) goto event_1600_53_end;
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
        ((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.set(3, (((Active*)get_instance(gimmickspinball_1191_instances))->alterables->values.get(3)+2)%MathHelper()%360);
    }
    event_1600_53_end: ;
}
void Frames::event_func_12723()
{
    // event 1601_53
    {
        if (!(group_main_engine_1)) goto event_1601_53_end;
        gimmickspinball_1191_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickspinball_1191_instances, player_406_instances)) goto event_1601_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1601_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1601_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1601_53_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1601_53_end: ;
}
void Frames::event_func_12724()
{
    // event 1602_53
    {
        if (!(group_main_engine_1)) goto event_1602_53_end;
        gimmickbreakoutplatform_3060_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutplatform_3060_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        gimmickbreakoutplatformmask_3061_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutplatformmask_3061_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        for (ObjectIterator it(gimmickbreakoutplatform_3060_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->alterables->values.get(0)*(1-get_min(1, get_abs(((Active*)get_instance(gimmickbreakoutball_3062_instances, it.current_index, default_active_instance))->alterables->values.get(2)))));
        }
    }
    event_1602_53_end: ;
}
void Frames::event_func_12725()
{
    // event 1603_53
    {
        if (!(group_main_engine_1)) goto event_1603_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1603_53_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickbreakoutplatform_3060_instances)) goto event_1603_53_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(gimmickbreakoutplatform_3060_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1603_53_end: ;
}
void Frames::event_func_12726()
{
    // event 1604_53
    {
        if (!(group_main_engine_1)) goto event_1604_53_end;
        gimmickbreakoutplatformmask_3061_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutplatformmask_3061_instances, player_406_instances)) goto event_1604_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1604_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1604_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1604_53_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1604_53_end: ;
}
void Frames::event_func_12727()
{
    // event 1605_53
    {
        if (!(group_main_engine_1)) goto event_1605_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutball_3062_instances, player_406_instances)) goto event_1605_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1605_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1605_53_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1605_53_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_1605_53_end: ;
}
void Frames::event_func_12728()
{
    // event 1606_53
    {
        if (!(group_main_engine_1)) goto event_1606_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-70)) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3062_instances.has_selection()) goto event_1606_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1606_53_end: ;
}
void Frames::event_func_12729()
{
    // event 1607_53
    {
        if (!(group_main_engine_1)) goto event_1607_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-180)) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3062_instances.has_selection()) goto event_1607_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1607_53_end: ;
}
void Frames::event_func_12730()
{
    // event 1608_53
    {
        if (!(group_main_engine_1)) goto event_1608_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        {
            SavedSelection extra_gimmickbreakoutball_3062_instances(gimmickbreakoutball_3062_instances);
            for (SavedIterator it(extra_gimmickbreakoutball_3062_instances); !it.end(); ++it) {
                foreach_instance_ball = ((Active*)*it);
                foreach_ball_53();
            }
        }
    }
    event_1608_53_end: ;
}
void Frames::event_func_12731()
{
    // event 1611_53
    {
        if (!(group_main_engine_1)) goto event_1611_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(2);
        }
    }
    event_1611_53_end: ;
}
void Frames::event_func_12732()
{
    // event 1612_53
    {
        if (!(group_main_engine_1)) goto event_1612_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3062_instances.has_selection()) goto event_1612_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1612_53_end: ;
}
void Frames::event_func_12733()
{
    // event 1613_53
    {
        if (!(group_main_engine_1)) goto event_1613_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(1);
        }
    }
    event_1613_53_end: ;
}
void Frames::event_func_12734()
{
    // event 1614_53
    {
        if (!(group_main_engine_1)) goto event_1614_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3062_instances.has_selection()) goto event_1614_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1614_53_end: ;
}
void Frames::event_func_12735()
{
    // event 1615_53
    {
        if (!(group_main_engine_1)) goto event_1615_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(0);
        }
        effectrebound_3026_instances.clear_selection();
        for (ObjectIterator it(effectrebound_3026_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        effectrebound2_3027_instances.clear_selection();
        for (ObjectIterator it(effectrebound2_3027_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        for (ObjectIterator it(effectrebound_3026_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
        for (ObjectIterator it(effectrebound2_3027_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1615_53_end: ;
}
void Frames::event_func_12736()
{
    // event 1616_53
    {
        if (!(group_main_engine_1)) goto event_1616_53_end;
        gimmickbreakoutball_3062_instances.clear_selection();
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbreakoutball_3062_instances.has_selection()) goto event_1616_53_end;
        gimmickbreakoutplatform_3060_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutball_3062_instances, gimmickbreakoutplatform_3060_instances)) goto event_1616_53_end;
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
        }
        for (ObjectIterator it(gimmickbreakoutplatform_3060_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(gimmickbreakoutball_3062_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1616_53_end: ;
}
void Frames::event_func_12737()
{
    // event 1620_53
    {
        if (!(group_main_engine_1)) goto event_1620_53_end;
        effectrebound_3026_instances.clear_selection();
        for (ObjectIterator it(effectrebound_3026_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (255))) { it.deselect(); continue; }
        }
        if (!effectrebound_3026_instances.has_selection()) goto event_1620_53_end;
        for (ObjectIterator it(effectrebound_3026_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1620_53_end: ;
}
void Frames::event_func_12738()
{
    // event 1621_53
    {
        if (!(group_main_engine_1)) goto event_1621_53_end;
        effectrebound2_3027_instances.clear_selection();
        for (ObjectIterator it(effectrebound2_3027_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (255))) { it.deselect(); continue; }
        }
        if (!effectrebound2_3027_instances.has_selection()) goto event_1621_53_end;
        for (ObjectIterator it(effectrebound2_3027_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1621_53_end: ;
}
void Frames::event_func_12739()
{
    // event 1660_53
    {
        if (!(group_main_engine_1)) goto event_1660_53_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1660_53_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1660_53_end;
        {
            SavedSelection extra_enemystingernest_2984_instances(enemystingernest_2984_instances);
            for (SavedIterator it(extra_enemystingernest_2984_instances); !it.end(); ++it) {
                foreach_instance_nest = ((Active*)*it);
                foreach_nest_53();
            }
        }
    }
    event_1660_53_end: ;
}
void Frames::event_func_12740()
{
    // event 1668_53
    {
        if (!(group_main_engine_1)) goto event_1668_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1668_53_end;
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, randrange_event(360));
            ((Active*)*it)->alterables->values.set(7, randrange_event(50));
        }
    }
    event_1668_53_end: ;
}
void Frames::event_func_12741()
{
    // event 1669_53
    {
        if (!(group_main_engine_1)) goto event_1669_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1669_53_end;
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1669_53_end: ;
}
void Frames::event_func_12742()
{
    // event 1670_53
    {
        if (!(group_main_engine_1)) goto event_1670_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1670_53_end;
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1670_53_end: ;
}
void Frames::event_func_12743()
{
    // event 1671_53
    {
        if (!(group_main_engine_1)) goto event_1671_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1671_53_end;
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1671_53_end: ;
}
void Frames::event_func_12744()
{
    // event 1672_53
    {
        if (!(group_main_engine_1)) goto event_1672_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (50))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1672_53_end;
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-randrange_event(50));
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_1672_53_end: ;
}
void Frames::event_func_12745()
{
    // event 1673_53
    {
        if (!(group_main_engine_1)) goto event_1673_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (180))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1673_53_end;
        FrameObject * single_instance_1673_53_0; single_instance_1673_53_0 = pick_random(enemywallstinger_3029_instances);
        if (single_instance_1673_53_0 == NULL) goto event_1673_53_end;
        ((Active*)((Active*)single_instance_1673_53_0))->destroy();
        FrameObject * single_instance_1673_53_1; single_instance_1673_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_2913(((Active*)single_instance_1673_53_0)->x + 0, ((Active*)single_instance_1673_53_0)->y + 0), ((Active*)single_instance_1673_53_0)->layer);
            if (single_instance_1673_53_1 == NULL)
                single_instance_1673_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1673_53_1))->alterables->values.set(6, ((Active*)single_instance_1673_53_1)->get_y()-100);
        ((Active*)((Active*)single_instance_1673_53_1))->alterables->values.set(3, 4);
        ((Active*)((Active*)single_instance_1673_53_1))->alterables->values.set(7, 10);
        FrameObject * single_instance_1673_53_2; single_instance_1673_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3028(((Active*)single_instance_1673_53_0)->x + 0, ((Active*)single_instance_1673_53_0)->y + 0), ((Active*)single_instance_1673_53_0)->layer);
            if (single_instance_1673_53_2 == NULL)
                single_instance_1673_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1673_53_2))->set_x(((Active*)single_instance_1673_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1673_53_2))->set_y(((Active*)single_instance_1673_53_0)->alterables->values.get(9));
    }
    event_1673_53_end: ;
}
void Frames::event_func_12746()
{
    // event 1674_53
    {
        if (!(group_main_engine_1)) goto event_1674_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1674_53_end;
        FrameObject * single_instance_1674_53_0; single_instance_1674_53_0 = pick_random(enemywallstinger_3029_instances);
        if (single_instance_1674_53_0 == NULL) goto event_1674_53_end;
        ((Active*)((Active*)single_instance_1674_53_0))->destroy();
        FrameObject * single_instance_1674_53_1; single_instance_1674_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_2913(((Active*)single_instance_1674_53_0)->x + 0, ((Active*)single_instance_1674_53_0)->y + 0), ((Active*)single_instance_1674_53_0)->layer);
            if (single_instance_1674_53_1 == NULL)
                single_instance_1674_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1674_53_1))->alterables->values.set(6, ((Active*)single_instance_1674_53_1)->get_y());
        FrameObject * single_instance_1674_53_2; single_instance_1674_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3028(((Active*)single_instance_1674_53_0)->x + 0, ((Active*)single_instance_1674_53_0)->y + 0), ((Active*)single_instance_1674_53_0)->layer);
            if (single_instance_1674_53_2 == NULL)
                single_instance_1674_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1674_53_2))->set_x(((Active*)single_instance_1674_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1674_53_2))->set_y(((Active*)single_instance_1674_53_0)->alterables->values.get(9));
    }
    event_1674_53_end: ;
}
void Frames::event_func_12747()
{
    // event 1675_53
    {
        if (!(group_main_engine_1)) goto event_1675_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemywallstinger_3029_instances.has_selection()) goto event_1675_53_end;
        FrameObject * single_instance_1675_53_0; single_instance_1675_53_0 = pick_random(enemywallstinger_3029_instances);
        if (single_instance_1675_53_0 == NULL) goto event_1675_53_end;
        ((Active*)((Active*)single_instance_1675_53_0))->destroy();
        FrameObject * single_instance_1675_53_1; single_instance_1675_53_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemystinger_2913(((Active*)single_instance_1675_53_0)->x + 0, ((Active*)single_instance_1675_53_0)->y + 0), ((Active*)single_instance_1675_53_0)->layer);
            if (single_instance_1675_53_1 == NULL)
                single_instance_1675_53_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1675_53_1))->alterables->flags.enable(6);
        ((Active*)((Active*)single_instance_1675_53_1))->alterables->values.set(23, ((Active*)single_instance_1675_53_0)->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1675_53_1))->alterables->values.set(24, ((Active*)single_instance_1675_53_0)->alterables->values.get(24));
        ((Active*)((Active*)single_instance_1675_53_1))->alterables->values.set(0, 0);
        FrameObject * single_instance_1675_53_2; single_instance_1675_53_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemywallstingerspawn_3028(((Active*)single_instance_1675_53_0)->x + 0, ((Active*)single_instance_1675_53_0)->y + 0), ((Active*)single_instance_1675_53_0)->layer);
            if (single_instance_1675_53_2 == NULL)
                single_instance_1675_53_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1675_53_2))->set_x(((Active*)single_instance_1675_53_0)->alterables->values.get(8));
        ((Active*)((Active*)single_instance_1675_53_2))->set_y(((Active*)single_instance_1675_53_0)->alterables->values.get(9));
    }
    event_1675_53_end: ;
}
void Frames::event_func_12748()
{
    // event 1676_53
    {
        if (!(group_main_engine_1)) goto event_1676_53_end;
        enemywallstingerspawn_3028_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerspawn_3028_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!enemywallstingerspawn_3028_instances.has_selection()) goto event_1676_53_end;
        for (ObjectIterator it(enemywallstingerspawn_3028_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1676_53_0; single_instance_1676_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemywallstingerspawn_3028_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemywallstinger_3029(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1676_53_0 == NULL)
                    single_instance_1676_53_0 = new_obj;
            }
        }
        if (single_instance_1676_53_0 == NULL) {
            single_instance_1676_53_0 = add_object(create_enemywallstinger_3029(0, 0), 0);
            single_instance_1676_53_0->destroy();
        }
    }
    event_1676_53_end: ;
}
void Frames::event_func_12749()
{
    // event 1768_53
    {
        if (!(group_main_engine_1)) goto event_1768_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1768_53_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyobelisk_3058_instances, enemylimiter_367_instances)) goto event_1768_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1768_53_end: ;
}
void Frames::event_func_12750()
{
    // event 1769_53
    {
        if (!(group_main_engine_1)) goto event_1769_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1769_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1769_53_end: ;
}
void Frames::event_func_12751()
{
    // event 1770_53
    {
        if (!(group_main_engine_1)) goto event_1770_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1770_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1770_53_end: ;
}
void Frames::event_func_12752()
{
    // event 1771_53
    {
        if (!(group_main_engine_1)) goto event_1771_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1771_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1771_53_end: ;
}
void Frames::event_func_12753()
{
    // event 1772_53
    {
        if (!(group_main_engine_1)) goto event_1772_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1772_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1772_53_end: ;
}
void Frames::event_func_12754()
{
    // event 1773_53
    {
        if (!(group_main_engine_1)) goto event_1773_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1773_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1773_53_end: ;
}
void Frames::event_func_12755()
{
    // event 1774_53
    {
        if (!(group_main_engine_1)) goto event_1774_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1774_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1774_53_end: ;
}
void Frames::event_func_12756()
{
    // event 1775_53
    {
        if (!(group_main_engine_1)) goto event_1775_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1775_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1775_53_end: ;
}
void Frames::event_func_12757()
{
    // event 1776_53
    {
        if (!(group_main_engine_1)) goto event_1776_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1776_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1776_53_end: ;
}
void Frames::event_func_12758()
{
    // event 1777_53
    {
        if (!(group_main_engine_1)) goto event_1777_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1777_53_end;
        FrameObject * single_instance_1777_53_0; single_instance_1777_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3058_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyobelisklaser_3025(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1777_53_0 == NULL)
                    single_instance_1777_53_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1777_53_0 == NULL) {
            single_instance_1777_53_0 = add_object(create_enemyobelisklaser_3025(0, 0), 0);
            single_instance_1777_53_0->destroy();
        }
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
    }
    event_1777_53_end: ;
}
void Frames::event_func_12759()
{
    // event 1778_53
    {
        if (!(group_main_engine_1)) goto event_1778_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1778_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(4, -80);
        }
    }
    event_1778_53_end: ;
}
void Frames::event_func_12760()
{
    // event 1779_53
    {
        if (!(group_main_engine_1)) goto event_1779_53_end;
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3025_instances.has_selection()) goto event_1779_53_end;
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1779_53_end: ;
}
void Frames::event_func_12761()
{
    // event 1780_53
    {
        if (!(group_main_engine_1)) goto event_1780_53_end;
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3025_instances.has_selection()) goto event_1780_53_end;
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1780_53_end: ;
}
void Frames::event_func_12762()
{
    // event 1781_53
    {
        if (!(group_main_engine_1)) goto event_1781_53_end;
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-200))) { it.deselect(); continue; }
        }
        if (!enemyobelisklaser_3025_instances.has_selection()) goto event_1781_53_end;
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1781_53_end: ;
}
void Frames::event_func_12763()
{
    // event 1784_53
    {
        if (!(group_main_engine_1)) goto event_1784_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1784_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_1784_53_0; single_instance_1784_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3058_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1784_53_0 == NULL)
                    single_instance_1784_53_0 = new_obj;
            }
        }
        if (single_instance_1784_53_0 == NULL) {
            single_instance_1784_53_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1784_53_0->destroy();
        }
        FrameObject * single_instance_1784_53_1; single_instance_1784_53_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3058_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1784_53_1 == NULL)
                    single_instance_1784_53_1 = new_obj;
            }
        }
        if (single_instance_1784_53_1 == NULL) {
            single_instance_1784_53_1 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1784_53_1->destroy();
        }
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)((Active*)single_instance_1784_53_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1784_53_0))->alterables->values.set(1, -3);
    }
    event_1784_53_end: ;
}
void Frames::event_func_12764()
{
    // event 1785_53
    {
        if (!(group_main_engine_1)) goto event_1785_53_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1785_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyobelisk_3058_instances.has_selection()) goto event_1785_53_end;
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1785_53_0; single_instance_1785_53_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyobelisk_3058_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 14), parent->layer);
                if (single_instance_1785_53_0 == NULL)
                    single_instance_1785_53_0 = new_obj;
            }
        }
        if (single_instance_1785_53_0 == NULL) {
            single_instance_1785_53_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1785_53_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_53_0))->set_x(((Active*)single_instance_1785_53_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1785_53_0))->set_y(((Active*)single_instance_1785_53_0)->get_y()-8+randrange_event(17));
    }
    event_1785_53_end: ;
}
void Frames::event_func_12765()
{
    // event 1797_53
    {
        if (!(group_main_engine_1)) goto event_1797_53_end;
        if (!((global_values->get(4)) < (2))) goto event_1797_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3322))) goto event_1797_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3500))) goto event_1797_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1000))) goto event_1797_53_end;
        global_values->set(4, 2);
        global_values->set(5, 3322);
        global_values->set(6, 1410);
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
    event_1797_53_end: ;
}
void Frames::event_func_12766()
{
    // event 1798_53
    {
        if (!(group_main_engine_1)) goto event_1798_53_end;
        if (!((global_values->get(4)) < (3))) goto event_1798_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6767))) goto event_1798_53_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (6900))) goto event_1798_53_end;
        global_values->set(4, 2);
        global_values->set(5, 6767);
        global_values->set(6, 1100);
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
    event_1798_53_end: ;
}
void Frames::event_func_12767()
{
    // event 1799_53
    {
        if (!(group_main_engine_1)) goto event_1799_53_end;
        if (!((enemystinger_2913_instances.size()) < (300))) goto event_1799_53_end;
        enemystingernest_2984_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+100))) { it.deselect(); continue; }
        }
        if (!enemystingernest_2984_instances.has_selection()) goto event_1799_53_end;
        for (ObjectIterator it(enemystingernest_2984_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1799_53_end: ;
}
void Frames::event_func_12768()
{
    // event 1800_53
    {
        if (!(group_main_engine_1)) goto event_1800_53_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-80))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1800_53_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)+180);
        }
    }
    event_1800_53_end: ;
}
void Frames::event_func_12769()
{
    // event 1801_53
    {
        if (!(group_main_engine_1)) goto event_1801_53_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()+global_values->get(16)+80))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1801_53_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-global_values->get(16)-180);
        }
    }
    event_1801_53_end: ;
}
void Frames::event_func_12770()
{
    // event 1802_53
    {
        if (!(group_main_engine_1)) goto event_1802_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1802_53_end: ;
}
void Frames::event_func_12771()
{
    // event 1803_53
    {
        if (!(group_main_engine_1)) goto event_1803_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(wallstingerlimittop_3033_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (180))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1803_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1803_53_end: ;
}
void Frames::event_func_12772()
{
    // event 1804_53
    {
        if (!(group_main_engine_1)) goto event_1804_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(wallstingerlimitbottom_3034_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1804_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1804_53_end: ;
}
void Frames::event_func_12773()
{
    // event 1805_53
    {
        if (!(group_main_engine_1)) goto event_1805_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(wallstingerlimittop_3033_instances))->get_y()-50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1805_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 2);
        }
    }
    event_1805_53_end: ;
}
void Frames::event_func_12774()
{
    // event 1806_53
    {
        if (!(group_main_engine_1)) goto event_1806_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(wallstingerlimitbottom_3034_instances))->get_y()+50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1806_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 2);
        }
    }
    event_1806_53_end: ;
}
void Frames::event_func_12775()
{
    // event 1807_53
    {
        if (!(group_main_engine_1)) goto event_1807_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1807_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, global_values->get(16)+80);
        }
    }
    event_1807_53_end: ;
}
void Frames::event_func_12776()
{
    // event 1808_53
    {
        if (!(group_main_engine_1)) goto event_1808_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+50))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1808_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, global_values->get(16)+80);
        }
    }
    event_1808_53_end: ;
}
void Frames::event_func_12777()
{
    // event 1809_53
    {
        if (!(group_main_engine_1)) goto event_1809_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1809_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x()-((Active*)get_instance(wallstingerlimittop_3033_instances))->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y()-((Active*)get_instance(wallstingerlimittop_3033_instances))->get_y());
            ((Active*)*it)->alterables->values.set(3, randrange_event(360));
            ((Active*)*it)->alterables->values.set(7, randrange_event(50));
        }
    }
    event_1809_53_end: ;
}
void Frames::event_func_12778()
{
    // event 1810_53
    {
        if (!(group_main_engine_1)) goto event_1810_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1810_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(wallstingerlimittop_3033_instances))->get_x()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)get_instance(wallstingerlimittop_3033_instances))->get_y()+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(6, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(4)*-1);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
    }
    event_1810_53_end: ;
}
void Frames::event_func_12779()
{
    // event 1811_53
    {
        if (!(group_main_engine_1)) goto event_1811_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1811_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 4);
        }
    }
    event_1811_53_end: ;
}
void Frames::event_func_12780()
{
    // event 1812_53
    {
        if (!(group_main_engine_1)) goto event_1812_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1812_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, -4);
        }
    }
    event_1812_53_end: ;
}
void Frames::event_func_12781()
{
    // event 1813_53
    {
        if (!(group_main_engine_1)) goto event_1813_53_end;
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemywallstingerback_3032_instances.has_selection()) goto event_1813_53_end;
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0-randrange_event(50));
            ((Active*)*it)->alterables->flags.toggle(2);
        }
    }
    event_1813_53_end: ;
}
void Frames::event_func_12782()
{
    // event 1818_53
    {
        if (!(group_main_engine_1)) goto event_1818_53_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1818_53_end: ;
}
void Frames::event_func_12783()
{
    // event 2021_53
    {
        if (!(group_pause_1)) goto event_2021_53_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2021_53_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2021_53_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2021_53_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2021_53_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2021_53_end: ;
}
void Frames::event_func_12784()
{
    // event 2022_53
    bool or_result_2022_53 = false;
    bool or_temp_result_2022_53_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_53_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2022_53_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_53_0_end;
        or_result_2022_53 = true;
        or_temp_result_2022_53_0 = true;
    }
    or_event_2022_53_0_end: ;
    // event 2022_53
    bool or_temp_result_2022_53_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_53_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2022_53_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_53_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2022_53_1_end;
        or_result_2022_53 = true;
        or_temp_result_2022_53_1 = true;
        or_event_2022_53_1_end: ;
        if (!or_result_2022_53) goto or_final_or_event_2022_53_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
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
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemysleepgas_2911_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_2911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcyclonetop_2986_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_2986_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyobelisklaser_3025_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3025_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemywallstingerback_3032_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3032_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2022_53_1_end: ;
}
void Frames::handle_frame_54_events()
{
    test_collisions_53();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    event_func_12756();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_12569();
    event_func_12659();
    event_func_12660();
    event_func_12661();
    event_func_12662();
    event_func_12663();
    event_func_12664();
    event_func_12665();
    event_func_12666();
    event_func_12667();
    event_func_12668();
    event_func_12669();
    event_func_12670();
    event_func_12671();
    event_func_12672();
    event_func_12673();
    event_func_12674();
    event_func_12675();
    event_func_12676();
    event_func_12677();
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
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
    event_func_1631();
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
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_4099();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_5850();
    event_func_5851();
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
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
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
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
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
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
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
    event_func_1801();
    event_func_1802();
    event_func_1803();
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
    event_func_1823();
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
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
    event_func_1852();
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
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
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
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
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
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_4100();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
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
    event_func_1952();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_4101();
    event_func_4102();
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
    event_func_1963();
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
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_12460();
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
    event_func_2009();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_12461();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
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
    event_func_2104();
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
    event_func_12462();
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
    event_func_2211();
    event_func_2212();
    event_func_2213();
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
    event_func_2249();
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
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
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
    event_func_2325();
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
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_4109();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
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
    event_func_2375();
    event_func_2376();
    event_func_4110();
    event_func_4111();
    event_func_2379();
    event_func_2380();
    event_func_4112();
    event_func_2382();
    event_func_4113();
    event_func_2384();
    event_func_2385();
    event_func_4114();
    event_func_2387();
    event_func_4115();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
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
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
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
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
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
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_4116();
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
    event_func_2571();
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
    event_func_2586();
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
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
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
    event_func_4117();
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
    event_func_2708();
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
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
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
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_4122();
    event_func_3317();
    event_func_4123();
    event_func_4124();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12463();
    event_func_12464();
    event_func_12465();
    event_func_12466();
    event_func_12467();
    event_func_12468();
    event_func_12469();
    event_func_12470();
    event_func_12471();
    event_func_12472();
    event_func_12473();
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    event_func_12474();
    event_func_12475();
    event_func_12476();
    event_func_12477();
    event_func_12478();
    event_func_12479();
    event_func_12480();
    event_func_12481();
    event_func_12589();
    event_func_12590();
    event_func_12591();
    event_func_12592();
    event_func_12593();
    event_func_12594();
    event_func_12595();
    event_func_12596();
    event_func_12714();
    event_func_12715();
    event_func_12716();
    event_func_12717();
    event_func_12718();
    event_func_12719();
    event_func_12720();
    event_func_12721();
    event_func_12722();
    event_func_12723();
    event_func_12724();
    event_func_12725();
    event_func_12726();
    event_func_12727();
    event_func_12728();
    event_func_12729();
    event_func_12730();
    event_func_12731();
    event_func_12732();
    event_func_12733();
    event_func_12734();
    event_func_12735();
    event_func_12736();
    event_func_12737();
    event_func_12738();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_12486();
    event_func_12487();
    event_func_12488();
    event_func_12489();
    event_func_12490();
    event_func_12491();
    event_func_12492();
    event_func_12493();
    event_func_12494();
    event_func_12495();
    event_func_12496();
    event_func_12497();
    event_func_12498();
    event_func_12499();
    event_func_12500();
    event_func_12501();
    event_func_12502();
    event_func_12503();
    event_func_12504();
    event_func_12505();
    event_func_12506();
    event_func_12507();
    event_func_12508();
    event_func_12509();
    event_func_12510();
    event_func_12511();
    event_func_12512();
    event_func_12513();
    event_func_12514();
    event_func_12739();
    event_func_12516();
    event_func_12517();
    event_func_12518();
    event_func_12519();
    event_func_12740();
    event_func_12741();
    event_func_12742();
    event_func_12743();
    event_func_12744();
    event_func_12745();
    event_func_12746();
    event_func_12747();
    event_func_12748();
    event_func_5007();
    event_func_5008();
    event_func_5009();
    event_func_5010();
    event_func_5011();
    event_func_5012();
    event_func_5013();
    event_func_5014();
    event_func_5015();
    event_func_5016();
    event_func_5017();
    event_func_5018();
    event_func_5019();
    event_func_5020();
    event_func_5021();
    event_func_5022();
    event_func_5023();
    event_func_5024();
    event_func_5025();
    event_func_5026();
    event_func_5027();
    event_func_5028();
    event_func_5029();
    event_func_5030();
    event_func_5031();
    event_func_5032();
    event_func_5033();
    event_func_5034();
    event_func_5035();
    event_func_12597();
    event_func_12598();
    event_func_12599();
    event_func_12600();
    event_func_12601();
    event_func_12602();
    event_func_12603();
    event_func_12604();
    event_func_12605();
    event_func_12606();
    event_func_12607();
    event_func_12608();
    event_func_12609();
    event_func_12610();
    event_func_12611();
    event_func_12612();
    event_func_12613();
    event_func_12614();
    event_func_12615();
    event_func_12616();
    event_func_12617();
    event_func_12618();
    event_func_12619();
    event_func_12620();
    event_func_12621();
    event_func_12622();
    event_func_12623();
    event_func_12624();
    event_func_12625();
    event_func_12626();
    event_func_12627();
    event_func_12628();
    event_func_12629();
    event_func_12630();
    event_func_12631();
    event_func_12632();
    event_func_12633();
    event_func_12634();
    event_func_12635();
    event_func_12636();
    event_func_12637();
    event_func_12638();
    event_func_12639();
    event_func_12640();
    event_func_12641();
    event_func_12642();
    event_func_12643();
    event_func_12644();
    event_func_12645();
    event_func_12749();
    event_func_12750();
    event_func_12751();
    event_func_12752();
    event_func_12753();
    event_func_12754();
    event_func_12755();
    event_func_12757();
    event_func_12758();
    event_func_12759();
    event_func_12760();
    event_func_12761();
    event_func_12762();
    event_func_12763();
    event_func_12764();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12765();
    event_func_12766();
    event_func_12767();
    event_func_12768();
    event_func_12769();
    event_func_12770();
    event_func_12771();
    event_func_12772();
    event_func_12773();
    event_func_12774();
    event_func_12775();
    event_func_12776();
    event_func_12777();
    event_func_12778();
    event_func_12779();
    event_func_12780();
    event_func_12781();
    event_func_12541();
    event_func_12542();
    event_func_12543();
    event_func_12782();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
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
    event_func_4299();
    event_func_4300();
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
    event_func_4508();
    event_func_2889();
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
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12783();
    event_func_12784();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_4364();
    event_func_3596();
    event_func_4365();
    event_func_4366();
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
void Frames::handle_frame_54_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12785()
{
    // event 27_53
    {
        if (!(group_main_engine_1)) goto event_27_53_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 86);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 35);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_27_53_end: ;
}
void Frames::event_func_12786()
{
    // event 44_53
    {
        if (!(group_main_engine_1)) goto event_44_53_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.4);
    }
    event_44_53_end: ;
}
void Frames::event_func_12787()
{
    // event 1590_53
    {
        if (!(group_main_engine_1)) goto event_1590_53_end;
        objectvanishingblock_3057_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        spread_value(objectvanishingblock_3057_instances, 0, 0);
        for (ObjectIterator it(objectvanishingblock_3057_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*6)%MathHelper()%210);
        }
    }
    event_1590_53_end: ;
}
void Frames::event_func_12788()
{
    // event 1667_53
    {
        if (!(group_main_engine_1)) goto event_1667_53_end;
        enemywallstinger_3029_instances.clear_selection();
        for (ObjectIterator it(enemywallstinger_3029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1667_53_end: ;
}
void Frames::event_func_12789()
{
    // event 1767_53
    {
        if (!(group_main_engine_1)) goto event_1767_53_end;
        enemyobelisk_3058_instances.clear_selection();
        for (ObjectIterator it(enemyobelisk_3058_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1767_53_end: ;
}
void Frames::on_frame_54_start_events()
{
    event_func_12546();
    event_func_12702();
    event_func_4522();
    event_func_12785();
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
    event_func_12786();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_12550();
    event_func_10201();
    event_func_3616();
    event_func_12551();
    event_func_12787();
    event_func_5820();
    event_func_12553();
    event_func_12554();
    event_func_12788();
    event_func_12652();
    event_func_12789();
    event_func_2998();
    event_func_12198();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_12653();
    event_func_4534();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_54_init()
{
    index = 53;
    width = 11040;
    height = 2144;
    virtual_width = 11040;
    virtual_height = 2144;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_54_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_2990_instances, &gimmickbowarrowplatform_2993_instances, &gimmickbreakoutplatform_3060_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_2990_instances, &gimmickbowarrowplatform_2993_instances, &gimmickbreakoutplatform_3060_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1008_instances, &enemystinger_2913_instances, &enemystingernest_2984_instances, &enemyterreonleftleg_3006_instances, &enemyterreonrightleg_3007_instances, &enemyterreon_3008_instances, &enemywallstinger_3029_instances, &enemyobelisk_3058_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece3_487_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &breakableplrock_3010_instances, &objectvanishingblock_3057_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemycacteon_1008_instances, &objecttimegatepiece_2989_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellagoonplatform1_2990_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3021(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3022(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3023(0, 88), 0);
    add_background_object(create_levelparallaxpiece3_3024(0, 0), 0);
    add_object(create_enemysleepgas_2911(0, 0), 0);
    add_background_object(create_quickbackdrop_3030(0, 1384), 1);
    add_background_object(create_quickbackdrop2_3031(0, 1200), 1);
    add_object(create_enemywallstingerback_3032(116, 1452), 1);
    add_object(create_enemywallstingerback_3032(204, 1404), 1);
    add_object(create_enemywallstingerback_3032(164, 1484), 1);
    add_object(create_enemywallstingerback_3032(220, 1460), 1);
    add_object(create_enemywallstingerback_3032(260, 1516), 1);
    add_object(create_enemywallstingerback_3032(300, 1476), 1);
    add_object(create_enemywallstingerback_3032(268, 1420), 1);
    add_object(create_enemywallstingerback_3032(324, 1396), 1);
    add_object(create_enemywallstingerback_3032(356, 1444), 1);
    add_object(create_enemywallstingerback_3032(364, 1508), 1);
    add_object(create_enemywallstingerback_3032(404, 1476), 1);
    add_object(create_enemywallstingerback_3032(420, 1412), 1);
    add_object(create_enemywallstingerback_3032(468, 1460), 1);
    add_object(create_enemywallstingerback_3032(76, 1468), 1);
    add_object(create_enemywallstingerback_3032(164, 1420), 1);
    add_object(create_enemywallstingerback_3032(124, 1500), 1);
    add_object(create_enemywallstingerback_3032(180, 1476), 1);
    add_object(create_enemywallstingerback_3032(220, 1532), 1);
    add_object(create_enemywallstingerback_3032(260, 1492), 1);
    add_object(create_enemywallstingerback_3032(228, 1436), 1);
    add_object(create_enemywallstingerback_3032(284, 1412), 1);
    add_object(create_enemywallstingerback_3032(316, 1460), 1);
    add_object(create_enemywallstingerback_3032(324, 1524), 1);
    add_object(create_enemywallstingerback_3032(364, 1492), 1);
    add_object(create_enemywallstingerback_3032(380, 1428), 1);
    add_object(create_enemywallstingerback_3032(428, 1476), 1);
    add_object(create_enemywallstingerback_3032(148, 1484), 1);
    add_object(create_enemywallstingerback_3032(236, 1436), 1);
    add_object(create_enemywallstingerback_3032(196, 1516), 1);
    add_object(create_enemywallstingerback_3032(252, 1492), 1);
    add_object(create_enemywallstingerback_3032(292, 1548), 1);
    add_object(create_enemywallstingerback_3032(332, 1508), 1);
    add_object(create_enemywallstingerback_3032(300, 1452), 1);
    add_object(create_enemywallstingerback_3032(356, 1428), 1);
    add_object(create_enemywallstingerback_3032(388, 1476), 1);
    add_object(create_enemywallstingerback_3032(396, 1540), 1);
    add_object(create_enemywallstingerback_3032(436, 1508), 1);
    add_object(create_enemywallstingerback_3032(452, 1444), 1);
    add_object(create_enemywallstingerback_3032(500, 1668), 1);
    add_object(create_enemywallstingerback_3032(196, 1452), 1);
    add_object(create_enemywallstingerback_3032(156, 1532), 1);
    add_object(create_enemywallstingerback_3032(212, 1508), 1);
    add_object(create_enemywallstingerback_3032(252, 1564), 1);
    add_object(create_enemywallstingerback_3032(292, 1524), 1);
    add_object(create_enemywallstingerback_3032(260, 1468), 1);
    add_object(create_enemywallstingerback_3032(316, 1444), 1);
    add_object(create_enemywallstingerback_3032(348, 1492), 1);
    add_object(create_enemywallstingerback_3032(356, 1556), 1);
    add_object(create_enemywallstingerback_3032(396, 1524), 1);
    add_object(create_enemywallstingerback_3032(412, 1460), 1);
    add_object(create_enemywallstingerback_3032(460, 1508), 1);
    add_object(create_wallstingerlimittop_3033(-116, 1375), 1);
    add_object(create_wallstingerlimitbottom_3034(-116, 1656), 1);
    add_object(create_enemywallstingerback_3032(68, 1540), 1);
    add_object(create_enemywallstingerback_3032(156, 1492), 1);
    add_object(create_enemywallstingerback_3032(116, 1572), 1);
    add_object(create_enemywallstingerback_3032(172, 1548), 1);
    add_object(create_enemywallstingerback_3032(212, 1604), 1);
    add_object(create_enemywallstingerback_3032(252, 1564), 1);
    add_object(create_enemywallstingerback_3032(220, 1508), 1);
    add_object(create_enemywallstingerback_3032(276, 1484), 1);
    add_object(create_enemywallstingerback_3032(308, 1532), 1);
    add_object(create_enemywallstingerback_3032(316, 1596), 1);
    add_object(create_enemywallstingerback_3032(356, 1564), 1);
    add_object(create_enemywallstingerback_3032(372, 1500), 1);
    add_object(create_enemywallstingerback_3032(420, 1548), 1);
    add_object(create_enemywallstingerback_3032(28, 1556), 1);
    add_object(create_enemywallstingerback_3032(116, 1508), 1);
    add_object(create_enemywallstingerback_3032(76, 1588), 1);
    add_object(create_enemywallstingerback_3032(132, 1564), 1);
    add_object(create_enemywallstingerback_3032(172, 1620), 1);
    add_object(create_enemywallstingerback_3032(212, 1580), 1);
    add_object(create_enemywallstingerback_3032(180, 1524), 1);
    add_object(create_enemywallstingerback_3032(236, 1500), 1);
    add_object(create_enemywallstingerback_3032(268, 1548), 1);
    add_object(create_enemywallstingerback_3032(276, 1612), 1);
    add_object(create_enemywallstingerback_3032(316, 1580), 1);
    add_object(create_enemywallstingerback_3032(332, 1516), 1);
    add_object(create_enemywallstingerback_3032(380, 1564), 1);
    add_object(create_enemywallstingerback_3032(100, 1572), 1);
    add_object(create_enemywallstingerback_3032(108, 1540), 1);
    add_object(create_enemywallstingerback_3032(148, 1604), 1);
    add_object(create_enemywallstingerback_3032(180, 1580), 1);
    add_object(create_enemywallstingerback_3032(244, 1636), 1);
    add_object(create_enemywallstingerback_3032(284, 1596), 1);
    add_object(create_enemywallstingerback_3032(252, 1540), 1);
    add_object(create_enemywallstingerback_3032(68, 1508), 1);
    add_object(create_enemywallstingerback_3032(340, 1564), 1);
    add_object(create_enemywallstingerback_3032(348, 1628), 1);
    add_object(create_enemywallstingerback_3032(388, 1596), 1);
    add_object(create_enemywallstingerback_3032(468, 1540), 1);
    add_object(create_enemywallstingerback_3032(452, 1580), 1);
    add_object(create_enemywallstingerback_3032(148, 1540), 1);
    add_object(create_enemywallstingerback_3032(108, 1620), 1);
    add_object(create_enemywallstingerback_3032(164, 1596), 1);
    add_object(create_enemywallstingerback_3032(28, 1500), 1);
    add_object(create_enemywallstingerback_3032(244, 1612), 1);
    add_object(create_enemywallstingerback_3032(212, 1556), 1);
    add_object(create_enemywallstingerback_3032(268, 1532), 1);
    add_object(create_enemywallstingerback_3032(300, 1580), 1);
    add_object(create_enemywallstingerback_3032(44, 1436), 1);
    add_object(create_enemywallstingerback_3032(348, 1612), 1);
    add_object(create_enemywallstingerback_3032(364, 1540), 1);
    add_object(create_enemywallstingerback_3032(412, 1596), 1);
    add_background_object(create_plindoorruins1_3035(2864, 1088), 2);
    add_background_object(create_plruins8_2933(5720, 1344), 2);
    add_background_object(create_plruins8_2933(5824, 1344), 2);
    add_background_object(create_plindoorruins1_3035(5720, 1360), 2);
    add_background_object(create_plindoorruins1_3035(5824, 1360), 2);
    add_background_object(create_plindoorruins1_3035(5824, 1488), 2);
    add_background_object(create_plindoorruins1_3035(5720, 1488), 2);
    add_background_object(create_plindoorruins1_3035(5720, 1616), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1760), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1888), 2);
    add_background_object(create_plcaveback2_3036(2976, 504), 2);
    add_background_object(create_plindoorruins1_3035(3120, 128), 2);
    add_background_object(create_plindoorruins1_3035(1456, 736), 2);
    add_background_object(create_plindoorruins1_3035(1456, 864), 2);
    add_background_object(create_plcaveback1_3037(32, 320), 2);
    add_background_object(create_plcaveback1_3037(96, 160), 2);
    add_background_object(create_plcaveback2_3036(704, 480), 2);
    add_background_object(create_plcaveback2_3036(640, 320), 2);
    add_background_object(create_plcaveback1_3037(1584, 704), 2);
    add_background_object(create_plcaveback1_3037(1520, 864), 2);
    add_background_object(create_plindoorruins1_3035(560, 448), 2);
    add_background_object(create_plindoorruins1_3035(560, 320), 2);
    add_background_object(create_plindoorruins2_3038(432, 416), 2);
    add_background_object(create_plindoorruins3_3039(208, 424), 2);
    add_background_object(create_plindoorruins1_3035(432, 480), 2);
    add_background_object(create_plindoorruins1_3035(944, 384), 2);
    add_background_object(create_plindoorruins1_3035(944, 512), 2);
    add_background_object(create_plindoorruins1_3035(944, 160), 2);
    add_background_object(create_plindoorruins1_3035(944, 32), 2);
    add_background_object(create_plindoorruins3_3039(1024, 584), 2);
    add_background_object(create_plindoorruins3_3039(752, 144), 2);
    add_background_object(create_plindoorruins3_3039(840, 184), 2);
    add_background_object(create_plindoorruins3_3039(1384, 584), 2);
    add_background_object(create_plindoorruins1_3035(1648, 384), 2);
    add_background_object(create_plindoorruins1_3035(1520, 32), 2);
    add_background_object(create_plindoorruins1_3035(1520, 160), 2);
    add_background_object(create_plindoorruins1_3035(1176, 768), 2);
    add_background_object(create_plindoorruins1_3035(1176, 896), 2);
    add_background_object(create_plcaveback2_3036(1200, 832), 2);
    add_background_object(create_plcaveback2_3036(1136, 672), 2);
    add_background_object(create_plindoorruins1_3035(2112, 384), 2);
    add_background_object(create_plindoorruins1_3035(2112, 512), 2);
    add_background_object(create_plindoorruins1_3035(1984, 832), 2);
    add_background_object(create_plindoorruins1_3035(2208, 832), 2);
    add_background_object(create_plindoorruins1_3035(1984, 704), 2);
    add_background_object(create_plindoorruins1_3035(2208, 704), 2);
    add_background_object(create_plindoorruins1_3035(2288, 544), 2);
    add_background_object(create_plindoorruins1_3035(2336, 384), 2);
    add_background_object(create_plindoorruins1_3035(2560, 384), 2);
    add_background_object(create_plindoorruins1_3035(2336, 256), 2);
    add_background_object(create_plindoorruins1_3035(2560, 256), 2);
    add_background_object(create_plindoorruins1_3035(2336, 128), 2);
    add_background_object(create_plindoorruins1_3035(2560, 128), 2);
    add_background_object(create_plindoorruins1_3035(2336, 0), 2);
    add_background_object(create_plindoorruins1_3035(2560, 0), 2);
    add_background_object(create_plindoorruins1_3035(2608, 512), 2);
    add_background_object(create_plcaveback1_3037(2824, 208), 2);
    add_background_object(create_plcaveback1_3037(2888, 48), 2);
    add_background_object(create_plcaveback1_3037(2760, 368), 2);
    add_background_object(create_plcaveback1_3037(3232, 128), 2);
    add_background_object(create_plcaveback1_3037(3168, 288), 2);
    add_background_object(create_plcaveback2_3036(3168, 448), 2);
    add_background_object(create_plcaveback1_3037(3168, 608), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1344), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1472), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1344), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1472), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1216), 2);
    add_background_object(create_plindoorruins1_3035(2864, 832), 2);
    add_background_object(create_plindoorruins1_3035(2640, 960), 2);
    add_background_object(create_plindoorruins1_3035(2640, 832), 2);
    add_background_object(create_plindoorruins1_3035(5088, 1792), 2);
    add_background_object(create_plindoorruins1_3035(5088, 1920), 2);
    add_background_object(create_signwarning_1044(3712, 1240), 2);
    add_background_object(create_plcaveback1_3037(5288, 1856), 2);
    add_background_object(create_plcaveback1_3037(5352, 1696), 2);
    add_background_object(create_plcaveback1_3037(5672, 1736), 2);
    add_background_object(create_plcaveback1_3037(5736, 1576), 2);
    add_background_object(create_plcaveback1_3037(5800, 1416), 2);
    add_background_object(create_plcaveback1_3037(5864, 1256), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1600), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1728), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1856), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1984), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1600), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1728), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1856), 2);
    add_background_object(create_plindoorruins1_3035(4512, 1984), 2);
    add_background_object(create_plindoorruins1_3035(4840, 1920), 2);
    add_background_object(create_plindoorruins1_3035(4840, 1536), 2);
    add_background_object(create_plindoorruins1_3035(4840, 1664), 2);
    add_background_object(create_plindoorruins1_3035(2864, 960), 2);
    add_background_object(create_plindoorruins1_3035(3904, 1088), 2);
    add_background_object(create_plcaveback1_3037(2984, 768), 2);
    add_background_object(create_plcaveback1_3037(2920, 928), 2);
    add_background_object(create_plcaveback1_3037(2856, 1088), 2);
    add_background_object(create_plcaveback1_3037(3264, 896), 2);
    add_background_object(create_plcaveback1_3037(3200, 1056), 2);
    add_background_object(create_plindoorruins1_3035(3504, 1088), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1632), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1248), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1376), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1504), 2);
    add_background_object(create_plindoorruins1_3035(5264, 992), 2);
    add_background_object(create_plindoorruins1_3035(5264, 1120), 2);
    add_background_object(create_plindoorruins1_3035(5264, 864), 2);
    add_background_object(create_plindoorruins1_3035(4840, 1792), 2);
    add_background_object(create_plsignup_2938(5288, 1216), 2);
    add_background_object(create_plindoorruins1_3035(5424, 896), 2);
    add_background_object(create_plindoorruins1_3035(776, 864), 2);
    add_background_object(create_plindoorruins1_3035(5344, 704), 2);
    add_background_object(create_plindoorruins1_3035(5456, 1152), 2);
    add_background_object(create_plindoorruins1_3035(5584, 1152), 2);
    add_background_object(create_plindoorruins1_3035(5424, 1024), 2);
    add_background_object(create_plindoorruins1_3035(5968, 992), 2);
    add_background_object(create_plindoorruins1_3035(5968, 864), 2);
    add_background_object(create_plindoorruins1_3035(6352, 992), 2);
    add_background_object(create_plindoorruins1_3035(6352, 864), 2);
    add_background_object(create_plindoorruins1_3035(6736, 992), 2);
    add_background_object(create_plindoorruins1_3035(6736, 864), 2);
    add_background_object(create_plcaveback1_3037(6832, 1120), 2);
    add_background_object(create_plcaveback1_3037(6896, 960), 2);
    add_background_object(create_plcaveback1_3037(7144, 1280), 2);
    add_background_object(create_plcaveback1_3037(7208, 1120), 2);
    add_background_object(create_plcaveback1_3037(7648, 1312), 2);
    add_background_object(create_plcaveback1_3037(7712, 1152), 2);
    add_background_object(create_plindoorruins1_3035(2112, 256), 2);
    add_background_object(create_plcaveback1_3037(2792, 1248), 2);
    add_background_object(create_plcaveback1_3037(3136, 1216), 2);
    add_background_object(create_plcaveback1_3037(3072, 1376), 2);
    add_background_object(create_plindoorruins1_3035(3504, 1216), 2);
    add_background_object(create_plcaveback1_3037(7584, 1472), 2);
    add_background_object(create_plcaveback1_3037(7520, 1632), 2);
    add_background_object(create_plindoorruins1_3035(8928, 1792), 2);
    add_background_object(create_plindoorruins1_3035(8928, 1664), 2);
    add_background_object(create_plindoorruins1_3035(9056, 1864), 2);
    add_background_object(create_plindoorruins1_3035(9184, 1864), 2);
    add_background_object(create_plruins8_2933(9056, 1848), 2);
    add_background_object(create_plruins8_2933(9184, 1848), 2);
    add_background_object(create_plindoorruins2_3038(8928, 1600), 2);
    add_background_object(create_plindoorruins1_3035(9568, 1568), 2);
    add_background_object(create_plindoorruins1_3035(9568, 1696), 2);
    add_background_object(create_plindoorruins1_3035(9920, 1568), 2);
    add_background_object(create_plindoorruins1_3035(9920, 1696), 2);
    add_background_object(create_plcaveback1_3037(10192, 1376), 2);
    add_background_object(create_plcaveback1_3037(10256, 1216), 2);
    add_background_object(create_plcaveback1_3037(10320, 1056), 2);
    add_background_object(create_plcaveback1_3037(10384, 896), 2);
    add_background_object(create_plcaveback1_3037(10528, 1120), 2);
    add_background_object(create_plcaveback1_3037(10592, 960), 2);
    add_background_object(create_plcaveback1_3037(10816, 904), 2);
    add_background_object(create_plindoorruins1_3035(5936, 1488), 2);
    add_background_object(create_plindoorruins1_3035(5936, 1616), 2);
    add_background_object(create_plindoorruins1_3035(5936, 1744), 2);
    add_background_object(create_plsignup_2938(5960, 1696), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11040, -35), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_gimmickbowstring_2997(3702, 1606), 2);
    add_object(create_gimmickbowstring_2997(3702, 1622), 2);
    add_object(create_gimmickbowstring_2997(3702, 1638), 2);
    add_object(create_gimmickbowstring_2997(3702, 1654), 2);
    add_object(create_gimmickbowstring_2997(3702, 1670), 2);
    add_object(create_gimmickbowstring_2997(3702, 1686), 2);
    add_object(create_gimmickbowstring_2997(3702, 1702), 2);
    add_object(create_gimmickbowstring_2997(3702, 1718), 2);
    add_object(create_gimmickbowstring_2997(3702, 1734), 2);
    add_object(create_gimmickbowstring_2997(3702, 1750), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plcavebrick5_3040(7072, 1376), 3);
    add_background_object(create_plcavebrick5_3040(7136, 1376), 3);
    add_background_object(create_plcavebrick5_3040(10336, 1216), 3);
    add_background_object(create_plcavebrick5_3040(10272, 1280), 3);
    add_background_object(create_plvine1_2961(9544, 1280), 3);
    add_background_object(create_plcavebrick3_3041(8896, 1280), 3);
    add_background_object(create_plvine1_2961(8240, 1696), 3);
    add_background_object(create_plvine1_2961(3920, 1312), 3);
    add_background_object(create_plcavebrick5_3040(3072, 352), 3);
    add_background_object(create_plcavebrick5_3040(3072, 320), 3);
    add_background_object(create_plcavebrick5_3040(7360, 1600), 3);
    add_background_object(create_plcavebrick2_3042(5920, 768), 3);
    add_background_object(create_plcavebrick2_3042(5792, 704), 3);
    add_background_object(create_plcavebrick2_3042(5664, 640), 3);
    add_background_object(create_plcavebrick3_3041(5696, 1408), 3);
    add_background_object(create_plcavebrick2_3042(3232, 832), 3);
    add_background_object(create_plcavebrick2_3042(3360, 896), 3);
    add_background_object(create_plcavebrick2_3042(3488, 960), 3);
    add_background_object(create_plcavebrick3_3041(3840, 1760), 3);
    add_background_object(create_plcavebrick3_3041(3840, 1888), 3);
    add_background_object(create_plcavebrick2_3042(2624, 704), 3);
    add_background_object(create_plcavebrick5_3040(2688, 672), 3);
    add_background_object(create_plcavebrick5_3040(2688, 640), 3);
    add_background_object(create_plvine1_2961(2992, 488), 3);
    add_background_object(create_plvine1_2961(4560, 1376), 3);
    add_background_object(create_plcavebrick1_3043(3104, 256), 3);
    add_background_object(create_plcavebrick2_3042(3104, 0), 3);
    add_background_object(create_plcavebrick3_3041(896, 736), 3);
    add_background_object(create_plcavebrick3_3041(1408, 768), 3);
    add_background_object(create_plbow_2998(3696, 1584), 3);
    add_background_object(create_plcavebrick1_3043(0, 448), 3);
    add_background_object(create_plcavebrick2_3042(224, 608), 3);
    add_background_object(create_plcavebrick3_3041(384, 480), 3);
    add_background_object(create_plcavebrick1_3043(128, 480), 3);
    add_background_object(create_plcavebrick1_3043(256, 480), 3);
    add_background_object(create_plcavebrick1_3043(256, 608), 3);
    add_background_object(create_plcavebrick1_3043(384, 608), 3);
    add_background_object(create_plcavebrick1_3043(512, 608), 3);
    add_background_object(create_plcavebrick7_3044(128, 448), 3);
    add_background_object(create_plcavebrick1_3043(0, 576), 3);
    add_background_object(create_plcavebrick3_3041(128, 608), 3);
    add_background_object(create_plcavebrick5_3040(64, 704), 3);
    add_background_object(create_plcavebrick5_3040(0, 704), 3);
    add_background_object(create_plcavebrick6_3045(896, 576), 3);
    add_background_object(create_plcavebrick1_3043(896, 640), 3);
    add_background_object(create_plcavebrick5_3040(768, 672), 3);
    add_background_object(create_plcavebrick5_3040(576, 576), 3);
    add_background_object(create_plcavebrick4_3046(544, 576), 3);
    add_background_object(create_plcavebrick6_3045(944, 960), 3);
    add_background_object(create_plcavebrick8_3047(640, 544), 3);
    add_background_object(create_plcavebrick1_3043(640, 576), 3);
    add_background_object(create_plcavebrick1_3043(768, 544), 3);
    add_background_object(create_plcavebrick5_3040(832, 672), 3);
    add_background_object(create_plcavebrick5_3040(640, 704), 3);
    add_background_object(create_plcavebrick5_3040(704, 704), 3);
    add_background_object(create_plcavebrick5_3040(768, 704), 3);
    add_background_object(create_plcavebrick5_3040(832, 704), 3);
    add_background_object(create_plcavebrick6_3045(896, 608), 3);
    add_background_object(create_plcavebrick1_3043(1024, 640), 3);
    add_background_object(create_plcavebrick1_3043(1152, 640), 3);
    add_background_object(create_plcavebrick1_3043(1152, 512), 3);
    add_background_object(create_plcavebrick2_3042(1120, 512), 3);
    add_background_object(create_plcavebrick1_3043(1280, 640), 3);
    add_background_object(create_plcavebrick1_3043(1280, 512), 3);
    add_background_object(create_plcavebrick1_3043(1408, 672), 3);
    add_background_object(create_plcavebrick1_3043(1664, 512), 3);
    add_background_object(create_plcavebrick1_3043(640, 128), 3);
    add_background_object(create_plcavebrick1_3043(640, 256), 3);
    add_background_object(create_plcavebrick1_3043(768, 256), 3);
    add_background_object(create_plcavebrick1_3043(896, 256), 3);
    add_background_object(create_plcavebrick1_3043(512, 192), 3);
    add_background_object(create_plcavebrick1_3043(384, 128), 3);
    add_background_object(create_plcavebrick1_3043(256, 128), 3);
    add_background_object(create_plcavebrick1_3043(128, 128), 3);
    add_background_object(create_plcavebrick1_3043(0, 128), 3);
    add_background_object(create_plcavebrick1_3043(640, 0), 3);
    add_background_object(create_plcavebrick1_3043(512, 0), 3);
    add_background_object(create_plcavebrick1_3043(384, 0), 3);
    add_background_object(create_plcavebrick1_3043(256, 0), 3);
    add_background_object(create_plcavebrick1_3043(128, 0), 3);
    add_background_object(create_plcavebrick1_3043(0, 0), 3);
    add_background_object(create_plcavebrick5_3040(576, 128), 3);
    add_background_object(create_plcavebrick5_3040(576, 320), 3);
    add_background_object(create_plcavebrick5_3040(512, 128), 3);
    add_background_object(create_plcavebrick5_3040(576, 160), 3);
    add_background_object(create_plcavebrick5_3040(512, 160), 3);
    add_background_object(create_plcavebrick5_3040(448, 256), 3);
    add_background_object(create_plcavebrick4_3046(608, 352), 3);
    add_background_object(create_plcavebrick4_3046(544, 320), 3);
    add_background_object(create_plcavebrick4_3046(480, 288), 3);
    add_background_object(create_plcavebrick4_3046(416, 256), 3);
    add_background_object(create_plcavebrick3_3041(768, 128), 3);
    add_background_object(create_plcavebrick3_3041(768, 0), 3);
    add_background_object(create_plcavebrick3_3041(1024, 256), 3);
    add_background_object(create_plcavebrick3_3041(1408, 512), 3);
    add_background_object(create_plcavebrick2_3042(1632, 512), 3);
    add_background_object(create_plcavebrick3_3041(1536, 672), 3);
    add_background_object(create_plcavebrick1_3043(1664, 640), 3);
    add_background_object(create_plcavebrick2_3042(1632, 640), 3);
    add_background_object(create_plcavebrick6_3045(1408, 640), 3);
    add_background_object(create_plcavebrick1_3043(1280, 768), 3);
    add_background_object(create_plcavebrick1_3043(1536, 960), 3);
    add_background_object(create_plcavebrick1_3043(1408, 960), 3);
    add_background_object(create_plcavebrick1_3043(1664, 960), 3);
    add_background_object(create_plcavebrick1_3043(1280, 960), 3);
    add_background_object(create_plcavebrick11_3048(1792, 512), 3);
    add_background_object(create_plcavebrick12_3049(2944, 352), 3);
    add_background_object(create_plcavebrick1_3043(1792, 960), 3);
    add_background_object(create_plcavebrick1_3043(768, -64), 3);
    add_background_object(create_plcavebrick1_3043(896, -64), 3);
    add_background_object(create_plcavebrick1_3043(1024, -64), 3);
    add_background_object(create_plcavebrick1_3043(1152, -64), 3);
    add_background_object(create_plcavebrick1_3043(1280, -64), 3);
    add_background_object(create_plcavebrick1_3043(1408, -64), 3);
    add_background_object(create_plcavebrick1_3043(1536, -64), 3);
    add_background_object(create_plcavebrick1_3043(1664, -64), 3);
    add_background_object(create_plcavebrick1_3043(1664, 256), 3);
    add_background_object(create_plcavebrick1_3043(1536, 256), 3);
    add_background_object(create_plcavebrick2_3042(1504, 256), 3);
    add_background_object(create_plmask_2996(824, 560), 3);
    add_background_object(create_plcavebrick6_3045(1792, 704), 3);
    add_background_object(create_plcavebrick6_3045(1792, 736), 3);
    add_background_object(create_plcavebrick1_3043(768, 736), 3);
    add_background_object(create_plcavebrick1_3043(640, 736), 3);
    add_background_object(create_plcavebrick1_3043(640, 864), 3);
    add_background_object(create_plcavebrick1_3043(768, 992), 3);
    add_background_object(create_plcavebrick1_3043(640, 992), 3);
    add_background_object(create_plcavebrick1_3043(1024, 992), 3);
    add_background_object(create_plcavebrick1_3043(896, 992), 3);
    add_background_object(create_plcavebrick1_3043(1152, 992), 3);
    add_background_object(create_plcavebrick2_3042(1248, 768), 3);
    add_background_object(create_plcavebrick4_3046(1248, 960), 3);
    add_background_object(create_plcavebrick3_3041(768, 864), 3);
    add_background_object(create_plspinballchain_3050(1064, 864), 3);
    add_background_object(create_plcavebrick2_3042(224, 736), 3);
    add_background_object(create_plcavebrick1_3043(256, 736), 3);
    add_background_object(create_plcavebrick1_3043(384, 736), 3);
    add_background_object(create_plcavebrick1_3043(512, 736), 3);
    add_background_object(create_plcavebrick1_3043(512, 864), 3);
    add_background_object(create_plcavebrick2_3042(480, 864), 3);
    add_background_object(create_plcavebrick2_3042(608, 992), 3);
    add_background_object(create_plcavebrick1_3043(1792, -64), 3);
    add_background_object(create_plcavebrick1_3043(1920, -64), 3);
    add_background_object(create_plcavebrick1_3043(2048, -64), 3);
    add_background_object(create_plcavebrick3_3041(1792, 256), 3);
    add_background_object(create_plcavebrick1_3043(2176, 576), 3);
    add_background_object(create_plcavebrick1_3043(1920, 960), 3);
    add_background_object(create_plcavebrick1_3043(2048, 960), 3);
    add_background_object(create_plcavebrick1_3043(2176, 960), 3);
    add_background_object(create_plcavebrick5_3040(1920, 928), 3);
    add_background_object(create_plcavebrick6_3045(1952, 928), 3);
    add_background_object(create_plcavebrick4_3046(1888, 928), 3);
    add_background_object(create_plcavebrick5_3040(2336, 928), 3);
    add_background_object(create_plcavebrick6_3045(2368, 928), 3);
    add_background_object(create_plcavebrick4_3046(2304, 928), 3);
    add_background_object(create_plcavebrick1_3043(2304, 960), 3);
    add_background_object(create_plcavebrick6_3045(2304, 608), 3);
    add_background_object(create_plcavebrick6_3045(2304, 576), 3);
    add_background_object(create_plcavebrick5_3040(2304, 672), 3);
    add_background_object(create_plcavebrick5_3040(2016, 704), 3);
    add_background_object(create_plcavebrick4_3046(1984, 704), 3);
    add_background_object(create_plcavebrick6_3045(2272, 704), 3);
    add_background_object(create_plcavebrick5_3040(2208, 704), 3);
    add_background_object(create_plcavebrick5_3040(2144, 704), 3);
    add_background_object(create_plcavebrick5_3040(2080, 704), 3);
    add_background_object(create_plcavebrick1_3043(2176, 448), 3);
    add_background_object(create_plcavebrick3_3041(2304, 448), 3);
    add_background_object(create_plcavebrick9_3051(2112, 576), 3);
    add_background_object(create_plcavebrick10_3052(-392, 752), 3);
    add_background_object(create_plcavebrick1_3043(3712, 2016), 3);
    add_background_object(create_plcavebrick1_3043(3840, 2016), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1984), 3);
    add_background_object(create_plcavebrick1_3043(3584, 2016), 3);
    add_background_object(create_plcavebrick1_3043(3968, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4096, 2016), 3);
    add_background_object(create_plcavebrick1_3043(3840, 1792), 3);
    add_background_object(create_plcavebrick1_3043(3200, 1952), 3);
    add_background_object(create_plcavebrick1_3043(2176, 224), 3);
    add_background_object(create_plcavebrick8_3047(2048, 224), 3);
    add_background_object(create_plcavebrick5_3040(2112, 256), 3);
    add_background_object(create_plcavebrick5_3040(2048, 256), 3);
    add_background_object(create_plcavebrick4_3046(2016, 256), 3);
    add_background_object(create_plcavebrick4_3046(2144, 320), 3);
    add_background_object(create_plcavebrick5_3040(2112, 288), 3);
    add_background_object(create_plcavebrick4_3046(2080, 288), 3);
    add_background_object(create_plcavebrick3_3041(2304, 224), 3);
    add_background_object(create_plcavebrick5_3040(2304, 480), 3);
    add_background_object(create_plcavebrick5_3040(2368, 480), 3);
    add_background_object(create_plcavebrick5_3040(2560, 480), 3);
    add_background_object(create_plcavebrick5_3040(2624, 480), 3);
    add_background_object(create_plcavebrick4_3046(2656, 448), 3);
    add_background_object(create_plcavebrick1_3043(2688, 448), 3);
    add_background_object(create_plcavebrick4_3046(2592, 512), 3);
    add_background_object(create_plcavebrick4_3046(2656, 544), 3);
    add_background_object(create_plcavebrick5_3040(2624, 512), 3);
    add_background_object(create_plcavebrick5_3040(2304, 512), 3);
    add_background_object(create_plcavebrick6_3045(2368, 512), 3);
    add_background_object(create_plcavebrick5_3040(2304, 288), 3);
    add_background_object(create_plcavebrick6_3045(2432, 480), 3);
    add_background_object(create_plcavebrick4_3046(2528, 480), 3);
    add_background_object(create_plcavebrick5_3040(2368, 288), 3);
    add_background_object(create_plcavebrick5_3040(2432, 288), 3);
    add_background_object(create_plcavebrick5_3040(2496, 288), 3);
    add_background_object(create_plcavebrick5_3040(2560, 288), 3);
    add_background_object(create_plcavebrick5_3040(2624, 288), 3);
    add_background_object(create_plcavebrick5_3040(2304, 256), 3);
    add_background_object(create_plcavebrick5_3040(2368, 256), 3);
    add_background_object(create_plcavebrick5_3040(2432, 256), 3);
    add_background_object(create_plcavebrick5_3040(2496, 256), 3);
    add_background_object(create_plcavebrick5_3040(2560, 256), 3);
    add_background_object(create_plcavebrick5_3040(2624, 256), 3);
    add_background_object(create_plcavebrick5_3040(2432, 672), 3);
    add_background_object(create_plcavebrick5_3040(2368, 672), 3);
    add_background_object(create_plcavebrick5_3040(2304, 640), 3);
    add_background_object(create_plcavebrick5_3040(2432, 640), 3);
    add_background_object(create_plcavebrick5_3040(2368, 640), 3);
    add_background_object(create_plcavebrick5_3040(2560, 672), 3);
    add_background_object(create_plcavebrick5_3040(2496, 672), 3);
    add_background_object(create_plcavebrick5_3040(2560, 640), 3);
    add_background_object(create_plcavebrick5_3040(2496, 640), 3);
    add_background_object(create_plcavebrick5_3040(2624, 672), 3);
    add_background_object(create_plcavebrick5_3040(2624, 640), 3);
    add_background_object(create_plcavebrick4_3046(2656, 320), 3);
    add_background_object(create_plcavebrick1_3043(2688, 224), 3);
    add_background_object(create_plcavebrick3_3041(2816, 224), 3);
    add_background_object(create_plcavebrick1_3043(2816, 448), 3);
    add_background_object(create_plcavebrick1_3043(2944, 416), 3);
    add_background_object(create_plcavebrick8_3047(2816, 416), 3);
    add_background_object(create_plcavebrick1_3043(3072, 384), 3);
    add_background_object(create_plcavebrick1_3043(3520, 384), 3);
    add_background_object(create_plcavebrick1_3043(3136, 0), 3);
    add_background_object(create_plcavebrick2_3042(3488, 128), 3);
    add_background_object(create_plcavebrick1_3043(2176, -64), 3);
    add_background_object(create_plcavebrick1_3043(2304, -64), 3);
    add_background_object(create_plcavebrick1_3043(2432, -64), 3);
    add_background_object(create_plcavebrick1_3043(2560, -64), 3);
    add_background_object(create_plcavebrick1_3043(2688, -64), 3);
    add_background_object(create_plcavebrick1_3043(2816, -64), 3);
    add_background_object(create_plcavebrick1_3043(2944, -64), 3);
    add_background_object(create_plcavebrick5_3040(3072, 32), 3);
    add_background_object(create_plcavebrick5_3040(3072, 0), 3);
    add_background_object(create_plcavebrick1_3043(3392, 384), 3);
    add_background_object(create_plcavebrick1_3043(3264, 0), 3);
    add_background_object(create_plcavebrick4_3046(2656, 224), 3);
    add_background_object(create_plcavebrick6_3045(2944, 544), 3);
    add_background_object(create_plcavebrick1_3043(3392, 0), 3);
    add_background_object(create_plcavebrick1_3043(3392, 256), 3);
    add_background_object(create_plcavebrick1_3043(3520, 128), 3);
    add_background_object(create_plcavebrick1_3043(3520, 0), 3);
    add_background_object(create_plcavebrick1_3043(3520, 256), 3);
    add_background_object(create_plcavebrick2_3042(3360, 256), 3);
    add_background_object(create_plcavebrick2_3042(3360, 384), 3);
    add_background_object(create_plcavebrick3_3041(3200, 256), 3);
    add_background_object(create_plcavebrick3_3041(3200, 384), 3);
    add_background_object(create_plcavebrick1_3043(3392, 512), 3);
    add_background_object(create_plcavebrick1_3043(4928, 768), 3);
    add_background_object(create_plcavebrick1_3043(3072, 640), 3);
    add_background_object(create_plcavebrick1_3043(3392, 640), 3);
    add_background_object(create_plcavebrick1_3043(4928, 896), 3);
    add_background_object(create_plcavebrick1_3043(4800, 1024), 3);
    add_background_object(create_plcavebrick1_3043(3136, 768), 3);
    add_background_object(create_plcavebrick1_3043(3264, 800), 3);
    add_background_object(create_plcavebrick2_3042(3360, 512), 3);
    add_background_object(create_plcavebrick2_3042(3360, 640), 3);
    add_background_object(create_plcavebrick3_3041(3200, 512), 3);
    add_background_object(create_plcavebrick3_3041(3200, 640), 3);
    add_background_object(create_plcavebrick2_3042(3104, 768), 3);
    add_background_object(create_plcavebrick2_3042(3040, 640), 3);
    add_background_object(create_plcavebrick5_3040(3456, 128), 3);
    add_background_object(create_plcavebrick4_3046(3424, 128), 3);
    add_background_object(create_plcavebrick5_3040(3648, 1312), 3);
    add_background_object(create_plcavebrick6_3045(3712, 1312), 3);
    add_background_object(create_plcavebrick1_3043(1536, 1088), 3);
    add_background_object(create_plcavebrick1_3043(1408, 1088), 3);
    add_background_object(create_plcavebrick1_3043(1664, 1088), 3);
    add_background_object(create_plcavebrick1_3043(1280, 1088), 3);
    add_background_object(create_plcavebrick1_3043(1792, 1088), 3);
    add_background_object(create_plcavebrick1_3043(768, 1120), 3);
    add_background_object(create_plcavebrick1_3043(640, 1120), 3);
    add_background_object(create_plcavebrick1_3043(1024, 1120), 3);
    add_background_object(create_plcavebrick1_3043(896, 1120), 3);
    add_background_object(create_plcavebrick1_3043(1152, 1120), 3);
    add_background_object(create_plcavebrick2_3042(608, 1120), 3);
    add_background_object(create_plcavebrick1_3043(1920, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2048, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2176, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2304, 1088), 3);
    add_background_object(create_plcavebrick1_3043(1536, 1216), 3);
    add_background_object(create_plcavebrick1_3043(1408, 1216), 3);
    add_background_object(create_plcavebrick1_3043(1664, 1216), 3);
    add_background_object(create_plcavebrick1_3043(1280, 1216), 3);
    add_background_object(create_plcavebrick1_3043(1792, 1216), 3);
    add_background_object(create_plcavebrick1_3043(768, 1248), 3);
    add_background_object(create_plcavebrick1_3043(640, 1248), 3);
    add_background_object(create_plcavebrick1_3043(1024, 1248), 3);
    add_background_object(create_plcavebrick1_3043(896, 1248), 3);
    add_background_object(create_plcavebrick1_3043(1152, 1248), 3);
    add_background_object(create_plcavebrick2_3042(608, 1248), 3);
    add_background_object(create_plcavebrick1_3043(1920, 1216), 3);
    add_background_object(create_plcavebrick6_3045(3648, 1344), 3);
    add_background_object(create_plcavebrick5_3040(3936, 1312), 3);
    add_background_object(create_plcavebrick6_3045(3968, 1312), 3);
    add_background_object(create_plcavebrick4_3046(3904, 1312), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1344), 3);
    add_background_object(create_plcavebrick3_3041(3584, 1344), 3);
    add_background_object(create_plcavebrick5_3040(4512, 1312), 3);
    add_background_object(create_plcavebrick4_3046(4480, 1312), 3);
    add_background_object(create_plcavebrick2_3042(2848, 576), 3);
    add_background_object(create_plcavebrick5_3040(2880, 576), 3);
    add_background_object(create_plcavebrick5_3040(2880, 608), 3);
    add_background_object(create_plcavebrick5_3040(2880, 640), 3);
    add_background_object(create_plcavebrick5_3040(2880, 672), 3);
    add_background_object(create_plcavebrick3_3041(2944, 576), 3);
    add_background_object(create_plcavebrick2_3042(2848, 704), 3);
    add_background_object(create_plcavebrick5_3040(2880, 704), 3);
    add_background_object(create_plcavebrick5_3040(2880, 736), 3);
    add_background_object(create_plcavebrick5_3040(2880, 768), 3);
    add_background_object(create_plcavebrick5_3040(2880, 800), 3);
    add_background_object(create_plcavebrick3_3041(2944, 704), 3);
    add_background_object(create_plcavebrick5_3040(3136, 512), 3);
    add_background_object(create_plcavebrick5_3040(3136, 544), 3);
    add_background_object(create_plcavebrick5_3040(3136, 576), 3);
    add_background_object(create_plcavebrick5_3040(3136, 608), 3);
    add_background_object(create_plcavebrick2_3042(3136, 512), 3);
    add_background_object(create_plcavebrick6_3045(3040, 512), 3);
    add_background_object(create_plcavebrick5_3040(4576, 1312), 3);
    add_background_object(create_plcavebrick6_3045(4608, 1312), 3);
    add_background_object(create_plcavebrick3_3041(5056, 896), 3);
    add_background_object(create_plcavebrick1_3043(3392, 768), 3);
    add_background_object(create_plcavebrick1_3043(4672, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4928, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4736, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4864, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4480, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4608, 2016), 3);
    add_background_object(create_plcavebrick1_3043(5248, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4992, 2016), 3);
    add_background_object(create_plcavebrick1_3043(5120, 2016), 3);
    add_background_object(create_plcavebrick1_3043(5440, 1280), 3);
    add_background_object(create_plcavebrick1_3043(5568, 1280), 3);
    add_background_object(create_plcavebrick2_3042(5408, 1280), 3);
    add_background_object(create_plcavebrick1_3043(5440, 1408), 3);
    add_background_object(create_plcavebrick1_3043(5568, 1408), 3);
    add_background_object(create_plcavebrick2_3042(5408, 1408), 3);
    add_background_object(create_plcavebrick2_3042(5408, 1536), 3);
    add_background_object(create_plcavebrick1_3043(5440, 1536), 3);
    add_background_object(create_plcavebrick1_3043(5568, 1536), 3);
    add_background_object(create_plcavebrick1_3043(5440, 1664), 3);
    add_background_object(create_plcavebrick1_3043(5568, 1664), 3);
    add_background_object(create_plcavebrick2_3042(5408, 1664), 3);
    add_background_object(create_plcavebrick1_3043(5440, 1920), 3);
    add_background_object(create_plcavebrick1_3043(5568, 1888), 3);
    add_background_object(create_plcavebrick1_3043(5376, 2016), 3);
    add_background_object(create_plcavebrick1_3043(5504, 2016), 3);
    add_background_object(create_plcavebrick1_3043(5632, 2016), 3);
    add_background_object(create_plrunestone_3015(5192, 1040), 3);
    add_background_object(create_plrunestone_3015(5704, 1040), 3);
    add_background_object(create_plcavebrick5_3040(5152, 1760), 3);
    add_background_object(create_plcavebrick4_3046(5056, 1760), 3);
    add_background_object(create_plcavebrick6_3045(5184, 1760), 3);
    add_background_object(create_plcavebrick5_3040(5088, 1792), 3);
    add_background_object(create_plcavebrick4_3046(5056, 1792), 3);
    add_background_object(create_plcavebrick6_3045(5152, 1792), 3);
    add_background_object(create_plcavebrick1_3043(4256, 1920), 3);
    add_background_object(create_plcavebrick1_3043(4512, 1824), 3);
    add_background_object(create_plvine2_2964(3920, 1600), 3);
    add_background_object(create_plvine2_2964(4144, 1816), 3);
    add_background_object(create_plvine2_2964(4560, 1664), 3);
    add_background_object(create_plvine2_2964(4800, 1880), 3);
    add_background_object(create_plvine2_2964(4936, 1624), 3);
    add_background_object(create_plvine1_2961(4936, 1552), 3);
    add_background_object(create_plvine1_2961(4800, 1808), 3);
    add_background_object(create_plvine1_2961(4800, 1736), 3);
    add_background_object(create_plvine1_2961(4800, 1664), 3);
    add_background_object(create_plvine1_2961(4800, 1592), 3);
    add_background_object(create_plvine1_2961(4560, 1592), 3);
    add_background_object(create_plvine1_2961(4560, 1520), 3);
    add_background_object(create_plvine1_2961(4560, 1448), 3);
    add_background_object(create_plvine1_2961(4144, 1744), 3);
    add_background_object(create_plvine1_2961(4144, 1672), 3);
    add_background_object(create_plvine1_2961(4144, 1600), 3);
    add_background_object(create_plvine1_2961(2992, 848), 3);
    add_background_object(create_plvine1_2961(2992, 776), 3);
    add_background_object(create_plvine1_2961(2992, 704), 3);
    add_background_object(create_plvine1_2961(2992, 632), 3);
    add_background_object(create_plvine1_2961(2992, 560), 3);
    add_background_object(create_plvine1_2961(3920, 1528), 3);
    add_background_object(create_plvine1_2961(3920, 1456), 3);
    add_background_object(create_plvine1_2961(3920, 1384), 3);
    add_background_object(create_plcavebrick5_3040(5088, 1824), 3);
    add_background_object(create_plcavebrick4_3046(5056, 1824), 3);
    add_background_object(create_plcavebrick6_3045(5152, 1824), 3);
    add_background_object(create_plcavebrick5_3040(4920, 1536), 3);
    add_background_object(create_plcavebrick4_3046(4760, 1536), 3);
    add_background_object(create_plcavebrick6_3045(4984, 1536), 3);
    add_background_object(create_plcavebrick5_3040(4856, 1536), 3);
    add_background_object(create_plcavebrick5_3040(4792, 1536), 3);
    add_background_object(create_plcavebrick5_3040(4920, 1568), 3);
    add_background_object(create_plcavebrick5_3040(4856, 1568), 3);
    add_background_object(create_plcavebrick5_3040(4792, 1568), 3);
    add_background_object(create_plcavebrick6_3045(4952, 1568), 3);
    add_background_object(create_plcavebrick4_3046(4792, 1568), 3);
    add_background_object(create_plcavebrick5_3040(2656, 704), 3);
    add_background_object(create_plcavebrick3_3041(2720, 640), 3);
    add_background_object(create_plcavebrick5_3040(2656, 736), 3);
    add_background_object(create_plcavebrick5_3040(2656, 768), 3);
    add_background_object(create_plcavebrick5_3040(2656, 800), 3);
    add_background_object(create_plcavebrick3_3041(2720, 704), 3);
    add_background_object(create_plcavebrick5_3040(2592, 800), 3);
    add_background_object(create_plcavebrick4_3046(2560, 800), 3);
    add_background_object(create_plcavebrick2_3042(4512, 1824), 3);
    add_background_object(create_plcavebrick3_3041(4608, 1824), 3);
    add_background_object(create_plcavebrick3_3041(3936, 1792), 3);
    add_background_object(create_plcavebrick1_3043(3328, 1952), 3);
    add_background_object(create_plcavebrick2_3042(4256, 1920), 3);
    add_background_object(create_plcavebrick3_3041(4352, 1920), 3);
    add_background_object(create_plcavebrick1_3043(4352, 2016), 3);
    add_background_object(create_plcavebrick1_3043(4224, 2016), 3);
    add_background_object(create_plcavebrick4_3046(5344, 1952), 3);
    add_background_object(create_plcavebrick5_3040(5376, 1952), 3);
    add_background_object(create_plcavebrick4_3046(5408, 1920), 3);
    add_background_object(create_plcavebrick8_3047(5568, 1856), 3);
    add_background_object(create_plcavebrick8_3047(5440, 1888), 3);
    add_background_object(create_plcavebrick1_3043(5696, 1856), 3);
    add_background_object(create_plcavebrick1_3043(5696, 1984), 3);
    add_background_object(create_plcavebrick6_3045(5696, 1760), 3);
    add_background_object(create_plcavebrick6_3045(5696, 1728), 3);
    add_background_object(create_plcavebrick1_3043(5696, 1600), 3);
    add_background_object(create_plcavebrick1_3043(5824, 1856), 3);
    add_background_object(create_plcavebrick1_3043(5824, 1984), 3);
    add_background_object(create_plcavebrick8_3047(5824, 1824), 3);
    add_background_object(create_plcavebrick1_3043(5952, 1824), 3);
    add_background_object(create_plcavebrick1_3043(5952, 1952), 3);
    add_background_object(create_plcavebrick8_3047(5952, 1792), 3);
    add_background_object(create_plcavebrick1_3043(6080, 1792), 3);
    add_background_object(create_plcavebrick1_3043(6080, 1920), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1792), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1920), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1536), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1664), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1792), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1920), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1536), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1664), 3);
    add_background_object(create_plcavebrick3_3041(5824, 1600), 3);
    add_background_object(create_plcavebrick2_3042(6176, 1536), 3);
    add_background_object(create_plcavebrick2_3042(6176, 1664), 3);
    add_background_object(create_plvine2_2964(5872, 1688), 3);
    add_background_object(create_plvine1_2961(5872, 1616), 3);
    add_background_object(create_plvine1_2961(5872, 1544), 3);
    add_background_object(create_plcavebrick1_3043(5952, 1408), 3);
    add_background_object(create_plcavebrick5_3040(4544, 1344), 3);
    add_background_object(create_plcavebrick6_3045(4576, 1344), 3);
    add_background_object(create_plcavebrick4_3046(4512, 1344), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1472), 3);
    add_background_object(create_plcavebrick3_3041(3584, 1472), 3);
    add_background_object(create_plcavebrick1_3043(3200, 1440), 3);
    add_background_object(create_plcavebrick1_3043(3328, 1440), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1600), 3);
    add_background_object(create_plcavebrick3_3041(3584, 1600), 3);
    add_background_object(create_plcavebrick1_3043(3200, 1568), 3);
    add_background_object(create_plcavebrick1_3043(3328, 1568), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1728), 3);
    add_background_object(create_plcavebrick3_3041(3584, 1728), 3);
    add_background_object(create_plcavebrick1_3043(3200, 1696), 3);
    add_background_object(create_plcavebrick1_3043(3328, 1696), 3);
    add_background_object(create_plcavebrick1_3043(3456, 1856), 3);
    add_background_object(create_plcavebrick1_3043(3200, 1824), 3);
    add_background_object(create_plcavebrick1_3043(3328, 1824), 3);
    add_background_object(create_plcavebrick1_3043(3456, 2112), 3);
    add_background_object(create_plcavebrick1_3043(3200, 2080), 3);
    add_background_object(create_plcavebrick1_3043(3328, 2080), 3);
    add_background_object(create_plcavebrick1_3043(3584, 1888), 3);
    add_background_object(create_plcavebrick1_3043(3712, 1888), 3);
    add_background_object(create_plcavebrick1_3043(3584, 1760), 3);
    add_background_object(create_plcavebrick1_3043(3712, 1760), 3);
    add_background_object(create_plcavebrick3_3041(5056, 768), 3);
    add_background_object(create_plcavebrick1_3043(2688, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2688, 1216), 3);
    add_background_object(create_plcavebrick1_3043(2816, 1216), 3);
    add_background_object(create_plcavebrick1_3043(2816, 1344), 3);
    add_background_object(create_plcavebrick1_3043(2944, 1344), 3);
    add_background_object(create_plcavebrick1_3043(2944, 1472), 3);
    add_background_object(create_plcavebrick1_3043(3072, 1440), 3);
    add_background_object(create_plcavebrick1_3043(3072, 1568), 3);
    add_background_object(create_plcavebrick5_3040(3264, 768), 3);
    add_background_object(create_plcavebrick5_3040(3328, 768), 3);
    add_background_object(create_plcavebrick1_3043(3392, 896), 3);
    add_background_object(create_plcavebrick5_3040(3264, 928), 3);
    add_background_object(create_plcavebrick5_3040(3328, 928), 3);
    add_background_object(create_plcavebrick1_3043(3520, 512), 3);
    add_background_object(create_plcavebrick1_3043(3520, 640), 3);
    add_background_object(create_plcavebrick1_3043(3520, 768), 3);
    add_background_object(create_plcavebrick1_3043(3520, 960), 3);
    add_background_object(create_plcavebrick1_3043(3648, 832), 3);
    add_background_object(create_plcavebrick1_3043(3648, 960), 3);
    add_background_object(create_plcavebrick1_3043(3648, 704), 3);
    add_background_object(create_plcavebrick1_3043(3776, 832), 3);
    add_background_object(create_plcavebrick1_3043(3776, 960), 3);
    add_background_object(create_plcavebrick1_3043(3776, 704), 3);
    add_background_object(create_plcavebrick1_3043(3904, 832), 3);
    add_background_object(create_plcavebrick1_3043(3904, 960), 3);
    add_background_object(create_plcavebrick1_3043(3904, 704), 3);
    add_background_object(create_plcavebrick5_3040(3520, 928), 3);
    add_background_object(create_plcavebrick5_3040(3584, 928), 3);
    add_background_object(create_plcavebrick5_3040(3520, 896), 3);
    add_background_object(create_plcavebrick5_3040(3584, 896), 3);
    add_background_object(create_plvine2_2964(2992, 920), 3);
    add_background_object(create_plcavebrick5_3040(3584, 1312), 3);
    add_background_object(create_plcavebrick5_3040(3584, 1344), 3);
    add_background_object(create_plcavebrick4_3046(4096, 1576), 3);
    add_background_object(create_plcavebrick6_3045(4192, 1576), 3);
    add_background_object(create_plcavebrick4_3046(4096, 1608), 3);
    add_background_object(create_plcavebrick6_3045(4192, 1608), 3);
    add_background_object(create_plcavebrick5_3040(4128, 1576), 3);
    add_background_object(create_plcavebrick5_3040(4128, 1608), 3);
    add_background_object(create_plcavebrick1_3043(4032, 896), 3);
    add_background_object(create_plcavebrick1_3043(4032, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4032, 768), 3);
    add_background_object(create_plcavebrick1_3043(4160, 896), 3);
    add_background_object(create_plcavebrick1_3043(4160, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4160, 768), 3);
    add_background_object(create_plcavebrick1_3043(4288, 896), 3);
    add_background_object(create_plcavebrick1_3043(4288, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4288, 768), 3);
    add_background_object(create_plcavebrick1_3043(4416, 896), 3);
    add_background_object(create_plcavebrick1_3043(4416, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4416, 768), 3);
    add_background_object(create_plcavebrick1_3043(4544, 896), 3);
    add_background_object(create_plcavebrick1_3043(4544, 1024), 3);
    add_background_object(create_plcavebrick1_3043(4544, 768), 3);
    add_background_object(create_plcavebrick4_3046(4000, 1088), 3);
    add_background_object(create_plcavebrick4_3046(4000, 1120), 3);
    add_background_object(create_plcavebrick3_3041(5056, 1024), 3);
    add_background_object(create_plcavebrick5_3040(5056, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5120, 1120), 3);
    add_background_object(create_plcavebrick6_3045(5184, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5088, 1760), 3);
    add_background_object(create_plcavebrick1_3043(6080, 1408), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1408), 3);
    add_background_object(create_plcavebrick2_3042(5920, 1408), 3);
    add_background_object(create_plcavebrick3_3041(5696, 1280), 3);
    add_background_object(create_plcavebrick1_3043(5952, 1280), 3);
    add_background_object(create_plcavebrick2_3042(5920, 1280), 3);
    add_background_object(create_plcavebrick1_3043(5952, 1120), 3);
    add_background_object(create_plcavebrick2_3042(5920, 1152), 3);
    add_background_object(create_plrunestone_3015(5920, 1040), 3);
    add_background_object(create_plcavebrick5_3040(5264, 832), 3);
    add_background_object(create_plcavebrick5_3040(5264, 864), 3);
    add_background_object(create_plcavebrick5_3040(5328, 832), 3);
    add_background_object(create_plcavebrick5_3040(5328, 864), 3);
    add_background_object(create_plcavebrick1_3043(4672, 640), 3);
    add_background_object(create_plcavebrick3_3041(5056, 640), 3);
    add_background_object(create_plcavebrick1_3043(4544, 640), 3);
    add_background_object(create_plcavebrick1_3043(4672, 512), 3);
    add_background_object(create_plcavebrick1_3043(4544, 512), 3);
    add_background_object(create_plcavebrick1_3043(5184, 576), 3);
    add_background_object(create_plcavebrick1_3043(5056, 576), 3);
    add_background_object(create_plcavebrick1_3043(5440, 576), 3);
    add_background_object(create_plcavebrick1_3043(5312, 576), 3);
    add_background_object(create_plcavebrick5_3040(5392, 832), 3);
    add_background_object(create_plcavebrick5_3040(5392, 864), 3);
    add_background_object(create_plcavebrick5_3040(5456, 832), 3);
    add_background_object(create_plcavebrick5_3040(5456, 864), 3);
    add_background_object(create_plcavebrick6_3045(5520, 832), 3);
    add_background_object(create_plcavebrick6_3045(5520, 864), 3);
    add_background_object(create_plmask_2996(1312, 816), 3);
    add_background_object(create_plcavebrick5_3040(880, 960), 3);
    add_background_object(create_plcavebrick6_3045(896, 544), 3);
    add_background_object(create_plcavebrick4_3046(848, 960), 3);
    add_background_object(create_plcavebrick5_3040(5440, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5504, 1120), 3);
    add_background_object(create_plcavebrick4_3046(5408, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5568, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5632, 1120), 3);
    add_background_object(create_plcavebrick6_3045(5696, 1120), 3);
    add_background_object(create_plcavebrick4_3046(5920, 1120), 3);
    add_background_object(create_plcavebrick5_3040(5952, 1248), 3);
    add_background_object(create_plcavebrick5_3040(6016, 1248), 3);
    add_background_object(create_plvine1_2961(5872, 1472), 3);
    add_background_object(create_plvine1_2961(5872, 1400), 3);
    add_background_object(create_plcavebrick5_3040(5888, 1376), 3);
    add_background_object(create_plcavebrick4_3046(5856, 1376), 3);
    add_background_object(create_plcavebrick5_3040(5888, 1408), 3);
    add_background_object(create_plcavebrick4_3046(5856, 1408), 3);
    add_background_object(create_plcavebrick5_3040(5696, 1568), 3);
    add_background_object(create_plcavebrick5_3040(5760, 1568), 3);
    add_background_object(create_plcavebrick5_3040(5696, 1536), 3);
    add_background_object(create_plcavebrick5_3040(5760, 1536), 3);
    add_background_object(create_plcavebrick6_3045(5824, 1536), 3);
    add_background_object(create_plcavebrick6_3045(5824, 1568), 3);
    add_background_object(create_plcavebrick1_3043(6080, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6080, 1152), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6208, 1152), 3);
    add_background_object(create_plcavebrick4_3046(5280, 1984), 3);
    add_background_object(create_plcavebrick5_3040(5312, 1984), 3);
    add_background_object(create_plcavebrick5_3040(5376, 1984), 3);
    add_background_object(create_plcavebrick1_3043(4672, 896), 3);
    add_background_object(create_plcavebrick1_3043(4672, 768), 3);
    add_background_object(create_plcavebrick1_3043(4800, 896), 3);
    add_background_object(create_plcavebrick1_3043(4800, 768), 3);
    add_background_object(create_plcavebrick1_3043(4928, 512), 3);
    add_background_object(create_plcavebrick1_3043(4928, 640), 3);
    add_background_object(create_plcavebrick1_3043(4800, 640), 3);
    add_background_object(create_plcavebrick1_3043(4800, 512), 3);
    add_background_object(create_plcavebrick4_3046(5232, 832), 3);
    add_background_object(create_plcavebrick4_3046(5232, 864), 3);
    add_background_object(create_plcavebrick1_3043(5696, 640), 3);
    add_background_object(create_plcavebrick1_3043(5568, 576), 3);
    add_background_object(create_plcavebrick1_3043(5824, 704), 3);
    add_background_object(create_plcavebrick1_3043(5952, 768), 3);
    add_background_object(create_plcavebrick1_3043(5824, 576), 3);
    add_background_object(create_plcavebrick1_3043(5696, 512), 3);
    add_background_object(create_plcavebrick1_3043(5952, 640), 3);
    add_background_object(create_plcavebrick1_3043(6080, 768), 3);
    add_background_object(create_plcavebrick1_3043(6080, 640), 3);
    add_background_object(create_plcavebrick6_3045(6080, 1120), 3);
    add_background_object(create_plcavebrick4_3046(6304, 1120), 3);
    add_background_object(create_plcavebrick1_3043(6208, 768), 3);
    add_background_object(create_plcavebrick1_3043(6208, 640), 3);
    add_background_object(create_plcavebrick1_3043(6336, 768), 3);
    add_background_object(create_plcavebrick1_3043(6336, 640), 3);
    add_background_object(create_plcavebrick1_3043(6464, 768), 3);
    add_background_object(create_plcavebrick1_3043(6464, 640), 3);
    add_background_object(create_plcavebrick1_3043(6592, 768), 3);
    add_background_object(create_plcavebrick1_3043(6592, 640), 3);
    add_background_object(create_plcavebrick1_3043(6720, 768), 3);
    add_background_object(create_plcavebrick1_3043(6720, 640), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1120), 3);
    add_background_object(create_plcavebrick1_3043(6464, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6464, 1152), 3);
    add_background_object(create_plcavebrick1_3043(6336, 1408), 3);
    add_background_object(create_plcavebrick5_3040(6336, 1248), 3);
    add_background_object(create_plcavebrick5_3040(6400, 1248), 3);
    add_background_object(create_plcavebrick6_3045(6464, 1120), 3);
    add_background_object(create_plcavebrick1_3043(6592, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6592, 1152), 3);
    add_background_object(create_plcavebrick4_3046(6688, 1120), 3);
    add_background_object(create_plcavebrick1_3043(6720, 1280), 3);
    add_background_object(create_plcavebrick1_3043(6720, 1120), 3);
    add_background_object(create_plcavebrick5_3040(6720, 1248), 3);
    add_background_object(create_plcavebrick5_3040(6784, 1248), 3);
    add_background_object(create_plcavebrick1_3043(6848, 1184), 3);
    add_background_object(create_plcavebrick1_3043(6848, 1312), 3);
    add_background_object(create_plcavebrick1_3043(6976, 1312), 3);
    add_background_object(create_plcavebrick1_3043(6976, 1440), 3);
    add_background_object(create_plcavebrick1_3043(7104, 1408), 3);
    add_background_object(create_plcavebrick1_3043(7104, 1536), 3);
    add_background_object(create_plcavebrick1_3043(7232, 1440), 3);
    add_background_object(create_plcavebrick1_3043(7392, 1504), 3);
    add_background_object(create_plcavebrick1_3043(6848, 832), 3);
    add_background_object(create_plcavebrick1_3043(6848, 704), 3);
    add_background_object(create_plcavebrick1_3043(6976, 896), 3);
    add_background_object(create_plcavebrick1_3043(6976, 768), 3);
    add_background_object(create_plcavebrick4_3046(6848, 896), 3);
    add_background_object(create_plcavebrick4_3046(6848, 928), 3);
    add_background_object(create_plcavebrick4_3046(6976, 960), 3);
    add_background_object(create_plcavebrick4_3046(6976, 992), 3);
    add_background_object(create_plcavebrick1_3043(7104, 960), 3);
    add_background_object(create_plcavebrick1_3043(7104, 832), 3);
    add_background_object(create_plcavebrick4_3046(7104, 1024), 3);
    add_background_object(create_plcavebrick4_3046(7104, 1056), 3);
    add_background_object(create_plcavebrick1_3043(7232, 1024), 3);
    add_background_object(create_plcavebrick1_3043(7232, 896), 3);
    add_background_object(create_plcavebrick4_3046(7232, 1088), 3);
    add_background_object(create_plcavebrick4_3046(7232, 1120), 3);
    add_background_object(create_plcavebrick1_3043(7360, 1088), 3);
    add_background_object(create_plcavebrick1_3043(7360, 960), 3);
    add_background_object(create_plcavebrick4_3046(7360, 1152), 3);
    add_background_object(create_plcavebrick4_3046(7360, 1184), 3);
    add_background_object(create_plcavebrick1_3043(7488, 1088), 3);
    add_background_object(create_plcavebrick1_3043(7488, 960), 3);
    add_background_object(create_plcavebrick1_3043(7616, 1088), 3);
    add_background_object(create_plcavebrick1_3043(7616, 960), 3);
    add_background_object(create_plcavebrick1_3043(7744, 1088), 3);
    add_background_object(create_plcavebrick1_3043(7744, 960), 3);
    add_background_object(create_plcavebrick1_3043(7520, 1632), 3);
    add_background_object(create_plcavebrick1_3043(7872, 1088), 3);
    add_background_object(create_plcavebrick1_3043(7872, 960), 3);
    add_background_object(create_plcavebrick1_3043(8000, 1088), 3);
    add_background_object(create_plcavebrick1_3043(8000, 960), 3);
    add_background_object(create_plcavebrick1_3043(8128, 1088), 3);
    add_background_object(create_plcavebrick1_3043(8128, 960), 3);
    add_background_object(create_plcavebrick1_3043(8000, 1344), 3);
    add_background_object(create_plcavebrick1_3043(8000, 1216), 3);
    add_background_object(create_plcavebrick1_3043(8128, 1344), 3);
    add_background_object(create_plcavebrick1_3043(8128, 1216), 3);
    add_background_object(create_plcavebrick1_3043(8000, 1600), 3);
    add_background_object(create_plcavebrick1_3043(8000, 1472), 3);
    add_background_object(create_plcavebrick1_3043(8128, 1600), 3);
    add_background_object(create_plcavebrick1_3043(8128, 1472), 3);
    add_background_object(create_plcavebrick2_3042(7968, 1216), 3);
    add_background_object(create_plcavebrick2_3042(7968, 1344), 3);
    add_background_object(create_plcavebrick2_3042(7968, 1472), 3);
    add_background_object(create_plcavebrick2_3042(7968, 1600), 3);
    add_background_object(create_plcavebrick11_3048(1856, 576), 3);
    add_background_object(create_plcavebrick5_3040(1856, 672), 3);
    add_background_object(create_plcavebrick5_3040(1792, 672), 3);
    add_background_object(create_plcavebrick5_3040(1856, 640), 3);
    add_background_object(create_plcavebrick5_3040(1792, 640), 3);
    add_background_object(create_plcavebrick5_3040(1792, 608), 3);
    add_background_object(create_plcavebrick5_3040(1792, 576), 3);
    add_background_object(create_plcavebrick5_3040(1984, 672), 3);
    add_background_object(create_plcavebrick5_3040(1920, 672), 3);
    add_background_object(create_plcavebrick5_3040(1984, 640), 3);
    add_background_object(create_plcavebrick5_3040(1920, 640), 3);
    add_background_object(create_plcavebrick5_3040(2112, 672), 3);
    add_background_object(create_plcavebrick5_3040(2048, 672), 3);
    add_background_object(create_plcavebrick5_3040(2112, 640), 3);
    add_background_object(create_plcavebrick5_3040(2048, 640), 3);
    add_background_object(create_plcavebrick12_3049(3040, 256), 3);
    add_background_object(create_plcavebrick12_3049(3008, 288), 3);
    add_background_object(create_plcavebrick5_3040(3008, 384), 3);
    add_background_object(create_plcavebrick5_3040(3008, 352), 3);
    add_background_object(create_plcavebrick11_3048(2688, 960), 3);
    add_background_object(create_plcavebrick5_3040(2688, 1024), 3);
    add_background_object(create_plcavebrick5_3040(2688, 1056), 3);
    add_background_object(create_plcavebrick11_3048(2752, 1024), 3);
    add_background_object(create_plcavebrick1_3043(2304, 1216), 3);
    add_background_object(create_plcavebrick1_3043(2176, 1216), 3);
    add_background_object(create_plcavebrick11_3048(2816, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2432, 960), 3);
    add_background_object(create_plcavebrick1_3043(2432, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2432, 1216), 3);
    add_background_object(create_plcavebrick1_3043(2560, 960), 3);
    add_background_object(create_plcavebrick1_3043(2560, 1088), 3);
    add_background_object(create_plcavebrick1_3043(2560, 1216), 3);
    add_background_object(create_plcavebrick5_3040(2816, 1152), 3);
    add_background_object(create_plcavebrick5_3040(2816, 1184), 3);
    add_background_object(create_plcavebrick11_3048(2880, 1152), 3);
    add_background_object(create_plcavebrick11_3048(2944, 1216), 3);
    add_background_object(create_plcavebrick5_3040(2944, 1280), 3);
    add_background_object(create_plcavebrick5_3040(2944, 1312), 3);
    add_background_object(create_plcavebrick11_3048(3008, 1280), 3);
    add_background_object(create_plcavebrick1_3043(2560, 1344), 3);
    add_background_object(create_plcavebrick1_3043(2688, 1344), 3);
    add_background_object(create_plcavebrick1_3043(2688, 1472), 3);
    add_background_object(create_plcavebrick1_3043(2816, 1472), 3);
    add_background_object(create_plcavebrick11_3048(3072, 1344), 3);
    add_background_object(create_plcavebrick5_3040(3072, 1408), 3);
    add_background_object(create_plcavebrick5_3040(3392, 1408), 3);
    add_background_object(create_plcavebrick12_3049(3392, 1344), 3);
    add_background_object(create_plcavebrick8_3047(3456, 1312), 3);
    add_background_object(create_plcavebrick8_3047(3264, 1408), 3);
    add_background_object(create_plcavebrick7_3044(3136, 1408), 3);
    add_background_object(create_plcavebrick1_3043(2048, 1216), 3);
    add_background_object(create_plcavebrick8_3047(3584, 1280), 3);
    add_background_object(create_plcavebrick6_3045(3712, 1280), 3);
    add_background_object(create_plcavebrick5_3040(3936, 1344), 3);
    add_background_object(create_plcavebrick6_3045(3968, 1344), 3);
    add_background_object(create_plcavebrick4_3046(3904, 1344), 3);
    add_background_object(create_plcavebrick1_3043(7648, 1760), 3);
    add_background_object(create_plcavebrick1_3043(7648, 1888), 3);
    add_background_object(create_plcavebrick1_3043(7776, 1888), 3);
    add_background_object(create_plcavebrick1_3043(7648, 2016), 3);
    add_background_object(create_plcavebrick1_3043(7776, 2016), 3);
    add_background_object(create_plcavebrick1_3043(7904, 2016), 3);
    add_background_object(create_plcavebrick1_3043(7520, 1760), 3);
    add_background_object(create_plcavebrick1_3043(7520, 1888), 3);
    add_background_object(create_plcavebrick1_3043(7520, 2016), 3);
    add_background_object(create_plcavebrick5_3040(7776, 1824), 3);
    add_background_object(create_plcavebrick5_3040(7776, 1856), 3);
    add_background_object(create_plcavebrick1_3043(8032, 2016), 3);
    add_background_object(create_plcavebrick5_3040(7904, 1952), 3);
    add_background_object(create_plcavebrick5_3040(7904, 1984), 3);
    add_background_object(create_plcavebrick7_3044(7968, 1952), 3);
    add_background_object(create_plcavebrick5_3040(7968, 1984), 3);
    add_background_object(create_plcavebrick5_3040(8032, 1984), 3);
    add_background_object(create_plcavebrick7_3044(8096, 1984), 3);
    add_background_object(create_plcavebrick1_3043(8160, 2016), 3);
    add_background_object(create_plcavebrick1_3043(8288, 2016), 3);
    add_background_object(create_plcavebrick8_3047(8288, 1984), 3);
    add_background_object(create_plcavebrick1_3043(8416, 1984), 3);
    add_background_object(create_plcavebrick8_3047(8416, 1952), 3);
    add_background_object(create_plcavebrick1_3043(8416, 2112), 3);
    add_background_object(create_plcavebrick1_3043(8544, 1952), 3);
    add_background_object(create_plcavebrick8_3047(8544, 1920), 3);
    add_background_object(create_plcavebrick1_3043(8544, 2080), 3);
    add_background_object(create_plcavebrick1_3043(8672, 1920), 3);
    add_background_object(create_plcavebrick8_3047(8672, 1888), 3);
    add_background_object(create_plcavebrick1_3043(8672, 2048), 3);
    add_background_object(create_plcavebrick1_3043(8800, 1888), 3);
    add_background_object(create_plcavebrick8_3047(8800, 1856), 3);
    add_background_object(create_plcavebrick1_3043(8800, 2016), 3);
    add_background_object(create_plcavebrick1_3043(8256, 1344), 3);
    add_background_object(create_plcavebrick1_3043(8256, 1600), 3);
    add_background_object(create_plcavebrick1_3043(8256, 1472), 3);
    add_background_object(create_plcavebrick1_3043(8384, 1344), 3);
    add_background_object(create_plcavebrick1_3043(8384, 1600), 3);
    add_background_object(create_plcavebrick1_3043(8384, 1472), 3);
    add_background_object(create_plvine2_2964(8240, 1840), 3);
    add_background_object(create_plvine1_2961(8240, 1768), 3);
    add_background_object(create_plvine2_2964(8000, 1728), 3);
    add_background_object(create_plcavebrick1_3043(7392, 1632), 3);
    add_background_object(create_plcavebrick1_3043(7264, 1632), 3);
    add_background_object(create_plcavebrick1_3043(7392, 1760), 3);
    add_background_object(create_plcavebrick5_3040(7648, 1696), 3);
    add_background_object(create_plcavebrick5_3040(7648, 1728), 3);
    add_background_object(create_plcavebrick11_3048(7520, 1504), 3);
    add_background_object(create_plcavebrick5_3040(7520, 1568), 3);
    add_background_object(create_plcavebrick5_3040(7520, 1600), 3);
    add_background_object(create_plcavebrick5_3040(7328, 1440), 3);
    add_background_object(create_plcavebrick5_3040(7328, 1472), 3);
    add_background_object(create_plcavebrick5_3040(7392, 1472), 3);
    add_background_object(create_plcavebrick5_3040(7392, 1440), 3);
    add_background_object(create_plcavebrick1_3043(7136, 1632), 3);
    add_background_object(create_plcavebrick1_3043(7264, 1760), 3);
    add_background_object(create_plcavebrick1_3043(7392, 1888), 3);
    add_background_object(create_plcavebrick1_3043(6976, 1568), 3);
    add_background_object(create_plcavebrick1_3043(6848, 1440), 3);
    add_background_object(create_plcavebrick1_3043(6464, 1408), 3);
    add_background_object(create_plcavebrick1_3043(6592, 1408), 3);
    add_background_object(create_plcavebrick1_3043(6720, 1408), 3);
    add_background_object(create_plcavebrick5_3040(5760, 2112), 3);
    add_background_object(create_plcavebrick5_3040(5824, 2112), 3);
    add_background_object(create_plcavebrick5_3040(5888, 2112), 3);
    add_background_object(create_plcavebrick1_3043(5952, 2080), 3);
    add_background_object(create_plcavebrick1_3043(6080, 2048), 3);
    add_background_object(create_plcavebrick1_3043(6208, 2048), 3);
    add_background_object(create_plcavebrick1_3043(6336, 2048), 3);
    add_background_object(create_plcavebrick1_3043(8928, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9056, 1920), 3);
    add_background_object(create_plcavebrick1_3043(8928, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9056, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9184, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9312, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9184, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9312, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9312, 1664), 3);
    add_background_object(create_plcavebrick1_3043(9312, 1792), 3);
    add_background_object(create_plcavebrick1_3043(9312, 1536), 3);
    add_background_object(create_plcavebrick2_3042(9280, 1792), 3);
    add_background_object(create_plcavebrick2_3042(9280, 1664), 3);
    add_background_object(create_plcavebrick2_3042(9280, 1536), 3);
    add_background_object(create_plcavebrick1_3043(8512, 1344), 3);
    add_background_object(create_plcavebrick1_3043(8512, 1600), 3);
    add_background_object(create_plcavebrick1_3043(8512, 1472), 3);
    add_background_object(create_plcavebrick1_3043(8640, 1568), 3);
    add_background_object(create_plcavebrick1_3043(8768, 1536), 3);
    add_background_object(create_plcavebrick3_3041(8896, 1536), 3);
    add_background_object(create_plcavebrick1_3043(8640, 1440), 3);
    add_background_object(create_plcavebrick6_3045(8640, 1696), 3);
    add_background_object(create_plcavebrick6_3045(8768, 1664), 3);
    add_background_object(create_plcavebrick3_3041(9440, 1536), 3);
    add_background_object(create_plcavebrick3_3041(9440, 1664), 3);
    add_background_object(create_plcavebrick5_3040(9440, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9504, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9568, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9632, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9440, 1568), 3);
    add_background_object(create_plcavebrick5_3040(9440, 1600), 3);
    add_background_object(create_plcavebrick5_3040(9504, 1568), 3);
    add_background_object(create_plcavebrick6_3045(9504, 1600), 3);
    add_background_object(create_plcavebrick6_3045(9568, 1568), 3);
    add_background_object(create_plcavebrick5_3040(10016, 1536), 3);
    add_background_object(create_plcavebrick1_3043(10080, 1920), 3);
    add_background_object(create_plcavebrick1_3043(10080, 2048), 3);
    add_background_object(create_plcavebrick1_3043(10144, 1664), 3);
    add_background_object(create_plcavebrick1_3043(10080, 1792), 3);
    add_background_object(create_plcavebrick1_3043(10144, 1536), 3);
    add_background_object(create_plcavebrick2_3042(10112, 1664), 3);
    add_background_object(create_plcavebrick2_3042(10112, 1536), 3);
    add_background_object(create_plcavebrick5_3040(10080, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9952, 1536), 3);
    add_background_object(create_plcavebrick5_3040(9888, 1536), 3);
    add_background_object(create_plcavebrick5_3040(10080, 1568), 3);
    add_background_object(create_plcavebrick5_3040(10080, 1600), 3);
    add_background_object(create_plcavebrick5_3040(10016, 1568), 3);
    add_background_object(create_plcavebrick4_3046(9984, 1568), 3);
    add_background_object(create_plcavebrick4_3046(10048, 1600), 3);
    add_background_object(create_plvine2_2964(9544, 1352), 3);
    add_background_object(create_plcavebrick1_3043(9280, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9408, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9536, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9664, 1216), 3);
    add_background_object(create_plcavebrick1_3043(8768, 1280), 3);
    add_background_object(create_plcavebrick1_3043(8896, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9024, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9152, 1216), 3);
    add_background_object(create_plcavebrick1_3043(8640, 1184), 3);
    add_background_object(create_plcavebrick1_3043(8640, 1312), 3);
    add_background_object(create_plcavebrick1_3043(8512, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9792, 1216), 3);
    add_background_object(create_plcavebrick1_3043(9920, 1216), 3);
    add_background_object(create_plcavebrick1_3043(10048, 1216), 3);
    add_background_object(create_plcavebrick5_3040(7232, 1568), 3);
    add_background_object(create_plcavebrick5_3040(7296, 1568), 3);
    add_background_object(create_plcavebrick5_3040(7232, 1600), 3);
    add_background_object(create_plcavebrick5_3040(7296, 1600), 3);
    add_background_object(create_plcavebrick7_3044(7328, 1408), 3);
    add_background_object(create_plcavebrick5_3040(7264, 1408), 3);
    add_background_object(create_plcavebrick5_3040(7200, 1408), 3);
    add_background_object(create_plcavebrick1_3043(8768, 1408), 3);
    add_background_object(create_plcavebrick3_3041(8896, 1408), 3);
    add_background_object(create_plcavebrick1_3043(8768, 1152), 3);
    add_background_object(create_plcavebrick4_3046(9888, 1536), 3);
    add_background_object(create_plcavebrick6_3045(9664, 1536), 3);
    add_background_object(create_plcavebrick1_3043(9440, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9440, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9440, 1792), 3);
    add_background_object(create_plcavebrick1_3043(9568, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9568, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9568, 1792), 3);
    add_background_object(create_plcavebrick1_3043(9696, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9696, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9696, 1792), 3);
    add_background_object(create_plcavebrick1_3043(9824, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9824, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9824, 1792), 3);
    add_background_object(create_plcavebrick1_3043(9952, 1920), 3);
    add_background_object(create_plcavebrick1_3043(9952, 2048), 3);
    add_background_object(create_plcavebrick1_3043(9952, 1792), 3);
    add_background_object(create_plcavebrick1_3043(10208, 1920), 3);
    add_background_object(create_plcavebrick1_3043(10208, 2048), 3);
    add_background_object(create_plcavebrick1_3043(10208, 1792), 3);
    add_background_object(create_plcavebrick11_3048(7456, 1440), 3);
    add_background_object(create_plcavebrick11_3048(7648, 1632), 3);
    add_background_object(create_plcavebrick11_3048(7584, 1568), 3);
    add_background_object(create_plcavebrick11_3048(7776, 1760), 3);
    add_background_object(create_plcavebrick11_3048(7712, 1696), 3);
    add_background_object(create_plcavebrick11_3048(7904, 1888), 3);
    add_background_object(create_plcavebrick11_3048(7840, 1824), 3);
    add_background_object(create_plcavebrick1_3043(10272, 1664), 3);
    add_background_object(create_plcavebrick1_3043(10272, 1536), 3);
    add_background_object(create_plcavebrick5_3040(10336, 1504), 3);
    add_background_object(create_plcavebrick5_3040(10336, 1472), 3);
    add_background_object(create_plcavebrick12_3049(10272, 1472), 3);
    add_background_object(create_plcavebrick12_3049(10336, 1408), 3);
    add_background_object(create_plcavebrick1_3043(10176, 1216), 3);
    add_background_object(create_plcavebrick5_3040(10304, 1216), 3);
    add_background_object(create_plcavebrick5_3040(10304, 1248), 3);
    add_background_object(create_plcavebrick6_3045(10304, 1312), 3);
    add_background_object(create_plcavebrick6_3045(10336, 1280), 3);
    add_background_object(create_plcavebrick6_3045(10368, 1248), 3);
    add_background_object(create_plcavebrick6_3045(10400, 1216), 3);
    add_background_object(create_plcavebrick5_3040(10464, 1088), 3);
    add_background_object(create_plcavebrick5_3040(10400, 1152), 3);
    add_background_object(create_plcavebrick1_3043(10176, 1088), 3);
    add_background_object(create_plcavebrick1_3043(10304, 1088), 3);
    add_background_object(create_plcavebrick5_3040(10432, 1088), 3);
    add_background_object(create_plcavebrick5_3040(10432, 1120), 3);
    add_background_object(create_plcavebrick6_3045(10432, 1184), 3);
    add_background_object(create_plcavebrick6_3045(10464, 1152), 3);
    add_background_object(create_plcavebrick6_3045(10496, 1120), 3);
    add_background_object(create_plcavebrick6_3045(10528, 1088), 3);
    add_background_object(create_plcavebrick5_3040(10592, 960), 3);
    add_background_object(create_plcavebrick5_3040(10528, 1024), 3);
    add_background_object(create_plcavebrick1_3043(10304, 960), 3);
    add_background_object(create_plcavebrick1_3043(10432, 960), 3);
    add_background_object(create_plcavebrick5_3040(10560, 960), 3);
    add_background_object(create_plcavebrick5_3040(10560, 992), 3);
    add_background_object(create_plcavebrick6_3045(10560, 1056), 3);
    add_background_object(create_plcavebrick6_3045(10592, 1024), 3);
    add_background_object(create_plcavebrick6_3045(10624, 992), 3);
    add_background_object(create_plcavebrick6_3045(10656, 960), 3);
    add_background_object(create_plcavebrick1_3043(10432, 832), 3);
    add_background_object(create_plcavebrick1_3043(10560, 832), 3);
    add_background_object(create_plcavebrick1_3043(10304, 832), 3);
    add_background_object(create_plcavebrick1_3043(10432, 704), 3);
    add_background_object(create_plcavebrick1_3043(10560, 704), 3);
    add_background_object(create_plcavebrick1_3043(10304, 704), 3);
    add_background_object(create_plcavebrick1_3043(10816, 832), 3);
    add_background_object(create_plcavebrick1_3043(10944, 832), 3);
    add_background_object(create_plcavebrick1_3043(10688, 832), 3);
    add_background_object(create_plcavebrick1_3043(10816, 704), 3);
    add_background_object(create_plcavebrick1_3043(10944, 704), 3);
    add_background_object(create_plcavebrick1_3043(10688, 704), 3);
    add_background_object(create_plcavebrick1_3043(10400, 1536), 3);
    add_background_object(create_plcavebrick1_3043(10400, 1408), 3);
    add_background_object(create_plcavebrick5_3040(10464, 1376), 3);
    add_background_object(create_plcavebrick5_3040(10464, 1344), 3);
    add_background_object(create_plcavebrick12_3049(10400, 1344), 3);
    add_background_object(create_plcavebrick12_3049(10464, 1280), 3);
    add_background_object(create_plcavebrick1_3043(10528, 1408), 3);
    add_background_object(create_plcavebrick1_3043(10528, 1280), 3);
    add_background_object(create_plcavebrick5_3040(10592, 1248), 3);
    add_background_object(create_plcavebrick5_3040(10592, 1216), 3);
    add_background_object(create_plcavebrick12_3049(10528, 1216), 3);
    add_background_object(create_plcavebrick12_3049(10592, 1152), 3);
    add_background_object(create_plcavebrick1_3043(10656, 1280), 3);
    add_background_object(create_plcavebrick1_3043(10656, 1152), 3);
    add_background_object(create_plcavebrick5_3040(10720, 1120), 3);
    add_background_object(create_plcavebrick5_3040(10720, 1088), 3);
    add_background_object(create_plcavebrick12_3049(10656, 1088), 3);
    add_background_object(create_plcavebrick12_3049(10720, 1024), 3);
    add_background_object(create_plcavebrick1_3043(10784, 1152), 3);
    add_background_object(create_plcavebrick1_3043(10784, 1024), 3);
    add_background_object(create_plcavebrick1_3043(10912, 1152), 3);
    add_background_object(create_plcavebrick1_3043(10912, 1024), 3);
    add_background_object(create_plcavebrick1_3043(11040, 1152), 3);
    add_background_object(create_plcavebrick1_3043(11040, 1024), 3);
    add_background_object(create_plcavebrick1_3043(10784, 1280), 3);
    add_background_object(create_plcavebrick1_3043(10656, 1408), 3);
    add_background_object(create_plcavebrick1_3043(10528, 1536), 3);
    add_background_object(create_plcavebrick1_3043(10400, 1664), 3);
    add_background_object(create_plcavebrick1_3043(10336, 1792), 3);
    add_background_object(create_plmask_2996(9344, 1552), 3);
    add_background_object(create_plmask_2996(5888, 1376), 3);
    add_background_object(create_plmask_2996(5280, 832), 3);
    add_background_object(create_plmask_2996(5440, 832), 3);
    add_background_object(create_plcavebrick1_3043(9280, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9408, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9536, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9664, 1088), 3);
    add_background_object(create_plcavebrick1_3043(8896, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9024, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9152, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9792, 1088), 3);
    add_background_object(create_plcavebrick1_3043(9920, 1088), 3);
    add_background_object(create_plcavebrick1_3043(10048, 1088), 3);
    add_background_object(create_plcavebrick1_3043(8256, 1216), 3);
    add_background_object(create_plcavebrick1_3043(8384, 1216), 3);
    add_background_object(create_plcavebrick1_3043(10176, 960), 3);
    add_background_object(create_plcavebrick7_3044(6848, 1120), 3);
    add_background_object(create_plcavebrick5_3040(6848, 1152), 3);
    add_background_object(create_plcavebrick5_3040(6912, 1152), 3);
    add_background_object(create_plcavebrick11_3048(6976, 1152), 3);
    add_background_object(create_plcavebrick7_3044(7200, 1376), 3);
    add_background_object(create_plcavebrick5_3040(6976, 1216), 3);
    add_background_object(create_plcavebrick5_3040(6976, 1280), 3);
    add_background_object(create_plcavebrick5_3040(6976, 1248), 3);
    add_background_object(create_plcavebrick11_3048(7040, 1216), 3);
    add_background_object(create_plcavebrick11_3048(7104, 1280), 3);
    add_background_object(create_plcavebrick5_3040(7040, 1280), 3);
    add_background_object(create_plcavebrick5_3040(7072, 1344), 3);
    add_background_object(create_plcavebrick11_3048(7136, 1312), 3);
    add_background_object(create_plcavebrick5_3040(7328, 1504), 3);
    add_background_object(create_plcavebrick5_3040(7328, 1536), 3);
    add_background_object(create_plcavebrick5_3040(7328, 1568), 3);
    add_object(create_gimmickspinballchain_3053(1124, 868), 3);
    add_object(create_gimmickspinballchain2_3054(1148, 868), 3);
    add_object(create_gimmickspinballchain3_3055(1124, 892), 3);
    add_object(create_gimmickspinballchain4_3056(1148, 892), 3);
    add_object(create_playerstartingpoint_375(53, 429), 3);
    add_object(create_enemysleepgas_2911(-200, 888), 3);
    add_object(create_gimmickbridgelog_2354(-440, 904), 3);
    add_object(create_gimmickbowarrow_3002(3744, 1680), 3);
    add_object(create_layerchangeswitch_421(7504, -144), 3);
    add_object(create_enemyterreonleftshoulder_3004(8388, 1188), 3);
    add_object(create_enemyterreonrightshoulder_3005(8436, 1188), 3);
    add_object(create_enemyterreonleftleg_3006(8371, 1182), 3);
    add_object(create_enemyterreonrightleg_3007(8452, 1182), 3);
    add_object(create_enemyterreon_3008(8411, 1182), 3);
    add_object(create_effectterreonwarning_3009(8412, 1128), 3);
    add_object(create_layerchangeswitch2_1255(7304, -128), 3);
    add_object(create_breakableplrock_3010(-456, 760), 3);
    add_object(create_objectvanishingblock_3057(928, 544), 3);
    add_object(create_objectvanishingblock_3057(960, 544), 3);
    add_object(create_objectvanishingblock_3057(992, 544), 3);
    add_object(create_objectvanishingblock_3057(1024, 544), 3);
    add_object(create_objectvanishingblock_3057(1056, 544), 3);
    add_object(create_objectvanishingblock_3057(1088, 544), 3);
    add_object(create_objectvanishingblock_3057(1440, 512), 3);
    add_object(create_objectvanishingblock_3057(1472, 512), 3);
    add_object(create_objectvanishingblock_3057(1504, 512), 3);
    add_object(create_objectvanishingblock_3057(1536, 512), 3);
    add_object(create_objectvanishingblock_3057(1568, 512), 3);
    add_object(create_objectvanishingblock_3057(1600, 512), 3);
    add_object(create_objectvanishingblock_3057(1440, 608), 3);
    add_object(create_objectvanishingblock_3057(1472, 608), 3);
    add_object(create_objectvanishingblock_3057(1504, 608), 3);
    add_object(create_objectvanishingblock_3057(1536, 608), 3);
    add_object(create_objectvanishingblock_3057(1272, 416), 3);
    add_object(create_objectvanishingblock_3057(1304, 416), 3);
    add_object(create_objectvanishingblock_3057(1336, 416), 3);
    add_object(create_objectvanishingblock_3057(1368, 416), 3);
    add_object(create_objectvanishingblock_3057(1400, 416), 3);
    add_object(create_objectvanishingblock_3057(1112, 320), 3);
    add_object(create_objectvanishingblock_3057(1144, 320), 3);
    add_object(create_objectvanishingblock_3057(1176, 320), 3);
    add_object(create_objectvanishingblock_3057(1208, 320), 3);
    add_object(create_objectvanishingblock_3057(1240, 320), 3);
    add_object(create_objectvanishingblock_3057(1272, 224), 3);
    add_object(create_objectvanishingblock_3057(1304, 224), 3);
    add_object(create_objectvanishingblock_3057(1336, 224), 3);
    add_object(create_objectvanishingblock_3057(1368, 224), 3);
    add_object(create_objectvanishingblock_3057(1400, 224), 3);
    add_object(create_monitorbomb_582(1472, 640), 3);
    add_object(create_monitorbomb_582(1440, 640), 3);
    add_object(create_monitorbomb_582(1504, 640), 3);
    add_object(create_monitorbomb_582(1536, 640), 3);
    add_object(create_objectcrystal_296(1189, 482), 3);
    add_object(create_objectcrystal_296(1237, 482), 3);
    add_object(create_objectcrystal_296(1285, 482), 3);
    add_object(create_objectcrystal_296(1333, 482), 3);
    add_object(create_objectcrystal_296(1381, 482), 3);
    add_object(create_objectcrystal_296(1309, 386), 3);
    add_object(create_objectcrystal_296(1357, 386), 3);
    add_object(create_objectcrystal_296(1405, 386), 3);
    add_object(create_monitorcrystals_341(880, 224), 3);
    add_object(create_objectcrystal_296(1141, 290), 3);
    add_object(create_objectcrystal_296(1189, 290), 3);
    add_object(create_objectcrystal_296(1237, 290), 3);
    add_object(create_objectcrystal_296(1309, 194), 3);
    add_object(create_objectcrystal_296(1357, 194), 3);
    add_object(create_objectcrystal_296(1405, 194), 3);
    add_object(create_objecttimegate_2988(1657, 152), 3);
    add_object(create_objecttimegatepiece_2989(1681, 153), 3);
    add_object(create_objecttimegatepiece_2989(1689, 153), 3);
    add_object(create_objecttimegatepiece_2989(1697, 153), 3);
    add_object(create_objecttimegatepiece_2989(1705, 153), 3);
    add_object(create_objecttimegatepiece_2989(1713, 153), 3);
    add_object(create_objecttimegatepiece_2989(1721, 153), 3);
    add_object(create_objecttimegatepiece_2989(1729, 153), 3);
    add_object(create_objecttimegatepiece_2989(1737, 153), 3);
    add_object(create_objecttimegatepiece_2989(1745, 153), 3);
    add_object(create_objecttimegatepiece_2989(1753, 153), 3);
    add_object(create_gimmickspinball_1191(1080, 880), 3);
    add_object(create_gimmickhangingidlesensor_758(561, -72), 3);
    add_object(create_enemyobelisk_3058(828, 228), 3);
    add_object(create_enemyobelisk_3058(1348, 932), 3);
    add_object(create_enemylimiter_367(1357, 938), 3);
    add_object(create_enemylimiter_367(837, 234), 3);
    add_object(create_enemyobelisk_3058(1700, 484), 3);
    add_object(create_monitorwoodshield_342(1008, 608), 3);
    add_object(create_monitorkeystone_581(416, 576), 3);
    add_object(create_gimmickbreakoutwallright_3059(2304, 896), 3);
    add_object(create_gimmickbreakoutwallright_3059(2304, 768), 3);
    add_object(create_gimmickbreakoutplatform_3060(2145, 942), 3);
    add_object(create_gimmickbreakoutplatformmask_3061(2144, 940), 3);
    add_object(create_gimmickbreakoutball_3062(2144, 880), 3);
    add_object(create_gimmickbreakoutwallleft_3063(1983, 896), 3);
    add_object(create_gimmickbreakoutwallleft_3063(1983, 768), 3);
    add_object(create_enemywallstinger_3029(2184, 616), 3);
    add_object(create_enemywallstinger_3029(2256, 504), 3);
    add_object(create_enemywallstinger_3029(2232, 560), 3);
    add_object(create_enemywallstinger_3029(1664, 312), 3);
    add_object(create_enemywallstinger_3029(1504, 1000), 3);
    add_object(create_enemywallstinger_3029(1632, 1008), 3);
    add_object(create_enemywallstinger_3029(3920, 1824), 3);
    add_object(create_enemywallstinger_3029(3920, 1880), 3);
    add_object(create_enemywallstinger_3029(3880, 1824), 3);
    add_object(create_enemywallstinger_3029(3944, 1840), 3);
    add_object(create_enemystingernest_2984(3936, 1676), 3);
    add_object(create_enemystingernest_2984(4160, 1892), 3);
    add_object(create_hazardspikesup_968(3904, 1984), 3);
    add_object(create_hazardspikesup_968(3872, 1984), 3);
    add_object(create_gimmickbreakoutwallright_3059(2656, 448), 3);
    add_object(create_gimmickbreakoutwallright_3059(2656, 320), 3);
    add_object(create_gimmickbreakoutplatform_3060(2497, 462), 3);
    add_object(create_gimmickbreakoutplatformmask_3061(2496, 460), 3);
    add_object(create_gimmickbreakoutball_3062(2496, 400), 3);
    add_object(create_gimmickbreakoutwallleft_3063(2335, 448), 3);
    add_object(create_gimmickbreakoutwallleft_3063(2335, 320), 3);
    add_object(create_gimmickbreakoutwallright_3059(2656, 192), 3);
    add_object(create_gimmickbreakoutwallleft_3063(2335, 192), 3);
    add_object(create_gimmickbreakoutwallright_3059(2656, 64), 3);
    add_object(create_gimmickbreakoutwallleft_3063(2335, 64), 3);
    add_object(create_gimmickbreakoutplatform_3060(2409, 238), 3);
    add_object(create_gimmickbreakoutplatformmask_3061(2408, 236), 3);
    add_object(create_gimmickbreakoutball_3062(2408, 200), 3);
    add_object(create_objectcrystal_296(2485, 490), 3);
    add_object(create_objectcrystal_296(2509, 490), 3);
    add_object(create_objectcrystal_296(2485, 522), 3);
    add_object(create_objectcrystal_296(2509, 522), 3);
    add_object(create_monitorbomb_582(2464, 608), 3);
    add_object(create_monitorbomb_582(2496, 608), 3);
    add_object(create_redspringup_457(3232, 752), 3);
    add_object(create_redspringup_457(3264, 752), 3);
    add_object(create_redspringup_457(3296, 752), 3);
    add_object(create_redspringup_457(3328, 752), 3);
    add_object(create_objectcrystal_296(3261, 330), 3);
    add_object(create_objectcrystal_296(3333, 330), 3);
    add_object(create_objectcrystal_296(3285, 330), 3);
    add_object(create_objectcrystal_296(3309, 330), 3);
    add_object(create_objectcrystal_296(3245, 370), 3);
    add_object(create_objectcrystal_296(3317, 370), 3);
    add_object(create_objectcrystal_296(3269, 370), 3);
    add_object(create_objectcrystal_296(3293, 370), 3);
    add_object(create_objectcrystal_296(3261, 410), 3);
    add_object(create_objectcrystal_296(3333, 410), 3);
    add_object(create_objectcrystal_296(3285, 410), 3);
    add_object(create_objectcrystal_296(3309, 410), 3);
    add_object(create_objectcrystal_296(3277, 450), 3);
    add_object(create_objectcrystal_296(3349, 450), 3);
    add_object(create_objectcrystal_296(3301, 450), 3);
    add_object(create_objectcrystal_296(3325, 450), 3);
    add_object(create_objectcrystal_296(3261, 490), 3);
    add_object(create_objectcrystal_296(3333, 490), 3);
    add_object(create_objectcrystal_296(3285, 490), 3);
    add_object(create_objectcrystal_296(3309, 490), 3);
    add_object(create_objectcrystal_296(3245, 530), 3);
    add_object(create_objectcrystal_296(3317, 530), 3);
    add_object(create_objectcrystal_296(3269, 530), 3);
    add_object(create_objectcrystal_296(3293, 530), 3);
    add_object(create_objectcrystal_296(3261, 570), 3);
    add_object(create_objectcrystal_296(3333, 570), 3);
    add_object(create_objectcrystal_296(3285, 570), 3);
    add_object(create_objectcrystal_296(3309, 570), 3);
    add_object(create_objectcrystal_296(3277, 610), 3);
    add_object(create_objectcrystal_296(3349, 610), 3);
    add_object(create_objectcrystal_296(3301, 610), 3);
    add_object(create_objectcrystal_296(3325, 610), 3);
    add_object(create_objectcrystal_296(3261, 650), 3);
    add_object(create_objectcrystal_296(3333, 650), 3);
    add_object(create_objectcrystal_296(3285, 650), 3);
    add_object(create_objectcrystal_296(3309, 650), 3);
    add_object(create_monitorearthshield_343(3408, 224), 3);
    add_object(create_objectvanishingblock_3057(3744, 1312), 3);
    add_object(create_objectvanishingblock_3057(3776, 1312), 3);
    add_object(create_objectvanishingblock_3057(3808, 1312), 3);
    add_object(create_objectvanishingblock_3057(3840, 1312), 3);
    add_object(create_objectvanishingblock_3057(3872, 1312), 3);
    add_object(create_laddertop_374(3008, 527), 3);
    add_object(create_objecttimegate_2988(4753, 1232), 3);
    add_object(create_objecttimegatepiece_2989(4777, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4785, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4793, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4801, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4809, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4817, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4825, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4833, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4841, 1233), 3);
    add_object(create_objecttimegatepiece_2989(4849, 1233), 3);
    add_object(create_enemystinger_2913(4383, 1624), 3);
    add_object(create_redspringup_457(4016, 2000), 3);
    add_object(create_gimmickbridge12logs_370(5216, 1064), 3);
    add_object(create_gimmickbridge12logs_370(5216, 1704), 3);
    add_object(create_enemywallstinger_3029(4576, 1880), 3);
    add_object(create_enemywallstinger_3029(4592, 1864), 3);
    add_object(create_enemywallstinger_3029(4536, 1896), 3);
    add_object(create_enemywallstinger_3029(5112, 1824), 3);
    add_object(create_enemywallstinger_3029(5136, 1808), 3);
    add_object(create_enemywallstinger_3029(5160, 1824), 3);
    add_object(create_enemywallstinger_3029(4544, 1920), 3);
    add_object(create_enemywallstinger_3029(4608, 1872), 3);
    add_object(create_enemywallstinger_3029(4552, 1856), 3);
    add_object(create_enemywallstinger_3029(4608, 1912), 3);
    add_object(create_enemywallstinger_3029(5160, 1784), 3);
    add_object(create_enemystingernest_2984(4576, 1740), 3);
    add_object(create_enemystingernest_2984(4816, 1956), 3);
    add_object(create_enemystingernest_2984(4952, 1700), 3);
    add_object(create_hazardspikesup_968(4224, 1984), 3);
    add_object(create_hazardspikesup_968(4192, 1984), 3);
    add_object(create_hazardspikesup_968(4384, 1984), 3);
    add_object(create_hazardspikesup_968(4416, 1984), 3);
    add_object(create_hazardspikesup_968(4968, 1984), 3);
    add_object(create_hazardspikesup_968(4936, 1984), 3);
    add_object(create_redspringup_457(4608, 1808), 3);
    add_object(create_laddertop_374(3936, 1359), 3);
    add_object(create_laddertop_374(4820, 1567), 3);
    add_object(create_laddertop_374(4956, 1567), 3);
    add_object(create_laddertop_374(5084, 1823), 3);
    add_object(create_enemywallstinger_3029(5464, 1760), 3);
    add_object(create_enemywallstinger_3029(5536, 1736), 3);
    add_object(create_enemywallstinger_3029(5616, 1768), 3);
    add_object(create_enemywallstinger_3029(5672, 1712), 3);
    add_object(create_enemywallstinger_3029(5440, 1704), 3);
    add_object(create_enemywallstinger_3029(5760, 1688), 3);
    add_object(create_enemystingernest_2984(5888, 1764), 3);
    add_object(create_objecttimegate_2988(5441, 1856), 3);
    add_object(create_objecttimegatepiece_2989(5465, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5473, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5481, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5489, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5497, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5505, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5513, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5521, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5529, 1857), 3);
    add_object(create_objecttimegatepiece_2989(5537, 1857), 3);
    add_object(create_laddertop_374(5888, 1415), 3);
    add_object(create_laddertop_374(4576, 1351), 3);
    add_object(create_laddertop_374(4160, 1615), 3);
    add_object(create_objectvanishingblock_3057(4000, 1216), 3);
    add_object(create_objectvanishingblock_3057(4000, 1312), 3);
    add_object(create_objectvanishingblock_3057(4032, 1216), 3);
    add_object(create_objectvanishingblock_3057(4032, 1312), 3);
    add_object(create_objectvanishingblock_3057(4064, 1216), 3);
    add_object(create_objectvanishingblock_3057(4064, 1312), 3);
    add_object(create_objectvanishingblock_3057(4096, 1216), 3);
    add_object(create_objectvanishingblock_3057(4064, 1344), 3);
    add_object(create_objectvanishingblock_3057(4128, 1216), 3);
    add_object(create_objectvanishingblock_3057(4064, 1376), 3);
    add_object(create_objectvanishingblock_3057(4160, 1216), 3);
    add_object(create_objectvanishingblock_3057(4064, 1408), 3);
    add_object(create_objectvanishingblock_3057(4160, 1248), 3);
    add_object(create_objectvanishingblock_3057(4064, 1440), 3);
    add_object(create_objectvanishingblock_3057(4160, 1280), 3);
    add_object(create_objectvanishingblock_3057(4096, 1440), 3);
    add_object(create_objectvanishingblock_3057(4160, 1312), 3);
    add_object(create_objectvanishingblock_3057(4160, 1344), 3);
    add_object(create_objectvanishingblock_3057(4128, 1440), 3);
    add_object(create_objectvanishingblock_3057(4160, 1440), 3);
    add_object(create_objectvanishingblock_3057(4192, 1344), 3);
    add_object(create_objectvanishingblock_3057(4192, 1440), 3);
    add_object(create_objectvanishingblock_3057(4224, 1344), 3);
    add_object(create_objectvanishingblock_3057(4224, 1440), 3);
    add_object(create_objectvanishingblock_3057(4256, 1344), 3);
    add_object(create_objectvanishingblock_3057(4256, 1440), 3);
    add_object(create_objectvanishingblock_3057(4288, 1440), 3);
    add_object(create_enemystinger_2913(4239, 1664), 3);
    add_object(create_enemystinger_2913(4047, 1544), 3);
    add_object(create_enemystinger_2913(4447, 1528), 3);
    add_object(create_enemystinger_2913(4311, 1568), 3);
    add_object(create_enemystinger_2913(4255, 1504), 3);
    add_object(create_enemycacteon_1008(2480, 945), 3);
    add_object(create_enemycacteon_1008(2600, 785), 3);
    add_object(create_objectvanishingblock_3057(4256, 1312), 3);
    add_object(create_objectvanishingblock_3057(4320, 1440), 3);
    add_object(create_objectvanishingblock_3057(4288, 1312), 3);
    add_object(create_objectvanishingblock_3057(4320, 1408), 3);
    add_object(create_objectvanishingblock_3057(4288, 1280), 3);
    add_object(create_objectvanishingblock_3057(4352, 1408), 3);
    add_object(create_objectvanishingblock_3057(4320, 1280), 3);
    add_object(create_objectvanishingblock_3057(4352, 1376), 3);
    add_object(create_objectvanishingblock_3057(4320, 1248), 3);
    add_object(create_objectvanishingblock_3057(4384, 1376), 3);
    add_object(create_objectvanishingblock_3057(4352, 1248), 3);
    add_object(create_objectvanishingblock_3057(4384, 1344), 3);
    add_object(create_objectvanishingblock_3057(4352, 1216), 3);
    add_object(create_objectvanishingblock_3057(4416, 1344), 3);
    add_object(create_objectvanishingblock_3057(4384, 1216), 3);
    add_object(create_objectvanishingblock_3057(4416, 1312), 3);
    add_object(create_objectvanishingblock_3057(4416, 1216), 3);
    add_object(create_objectvanishingblock_3057(4448, 1312), 3);
    add_object(create_objectvanishingblock_3057(4448, 1216), 3);
    add_object(create_objectcrystal_296(2949, 378), 3);
    add_object(create_objectcrystal_296(2981, 346), 3);
    add_object(create_objectcrystal_296(2917, 402), 3);
    add_object(create_objectcrystal_296(2877, 410), 3);
    add_object(create_enemywallstinger_3029(4856, 1560), 3);
    add_object(create_enemywallstinger_3029(4904, 1576), 3);
    add_object(create_monitorinvincibility_425(5120, 1984), 3);
    add_object(create_gimmickbridge12logs_370(5728, 1064), 3);
    add_object(create_objectcyclonetop_2986(5768, 1328), 3);
    add_object(create_objectcyclonetop_2986(5872, 1328), 3);
    add_object(create_monitorrings_424(896, 928), 3);
    add_object(create_yellowspringup_451(5728, 1520), 3);
    add_object(create_yellowspringup_451(5760, 1520), 3);
    add_object(create_gimmickbreakoutwallright_3059(6304, 1088), 3);
    add_object(create_gimmickbreakoutwallright_3059(6304, 960), 3);
    add_object(create_gimmickbreakoutplatform_3060(6209, 1134), 3);
    add_object(create_gimmickbreakoutplatformmask_3061(6208, 1132), 3);
    add_object(create_gimmickbreakoutball_3062(6208, 1072), 3);
    add_object(create_gimmickbreakoutwallleft_3063(6111, 1088), 3);
    add_object(create_gimmickbreakoutwallleft_3063(6111, 960), 3);
    add_object(create_gimmickbreakoutwallright_3059(6688, 1088), 3);
    add_object(create_gimmickbreakoutwallright_3059(6688, 960), 3);
    add_object(create_gimmickbreakoutplatform_3060(6593, 1134), 3);
    add_object(create_gimmickbreakoutplatformmask_3061(6592, 1132), 3);
    add_object(create_gimmickbreakoutball_3062(6552, 984), 3);
    add_object(create_gimmickbreakoutwallleft_3063(6495, 1088), 3);
    add_object(create_gimmickbreakoutwallleft_3063(6495, 960), 3);
    add_object(create_monitorcrystals_341(4872, 1504), 3);
    add_object(create_monitorcrystals_341(5120, 1728), 3);
    add_object(create_enemyobelisk_3058(1932, 900), 3);
    add_object(create_enemystingernest_2984(8256, 1916), 3);
    add_object(create_enemystingernest_2984(8016, 1804), 3);
    add_object(create_objectcyclonetop_2986(9104, 1832), 3);
    add_object(create_objectcyclonetop_2986(9232, 1832), 3);
    add_object(create_enemystingernest_2984(9560, 1428), 3);
    add_object(create_enemyobelisk_3058(5684, 1092), 3);
    add_object(create_enemyobelisk_3058(5644, 1092), 3);
    add_object(create_enemylimiter_367(5701, 1090), 3);
    add_object(create_laddertop_374(8016, 1695), 3);
    add_object(create_laddertop_374(8256, 1695), 3);
    add_object(create_laddertop_374(9560, 1311), 3);
    add_object(create_gimmickbridge12logs_370(9696, 1480), 3);
    add_object(create_objectcrystal_296(7525, 1482), 3);
    add_object(create_objectcrystal_296(7557, 1514), 3);
    add_object(create_objectcrystal_296(7493, 1450), 3);
    add_object(create_objectcrystal_296(7653, 1610), 3);
    add_object(create_objectcrystal_296(7685, 1642), 3);
    add_object(create_objectcrystal_296(7589, 1546), 3);
    add_object(create_objectcrystal_296(7621, 1578), 3);
    add_object(create_objectcrystal_296(7781, 1738), 3);
    add_object(create_objectcrystal_296(7813, 1770), 3);
    add_object(create_objectcrystal_296(7717, 1674), 3);
    add_object(create_objectcrystal_296(7749, 1706), 3);
    add_object(create_objectcrystal_296(7909, 1866), 3);
    add_object(create_objectcrystal_296(7941, 1898), 3);
    add_object(create_objectcrystal_296(7845, 1802), 3);
    add_object(create_objectcrystal_296(7877, 1834), 3);
    add_object(create_monitorfireshield_345(6384, 1088), 3);
    add_object(create_monitorrings_424(5376, 800), 3);
    add_object(create_objectcrystal_296(10277, 1498), 3);
    add_object(create_objectcrystal_296(10309, 1466), 3);
    add_object(create_objectcrystal_296(9717, 1434), 3);
    add_object(create_objectcrystal_296(9757, 1434), 3);
    add_object(create_objectcrystal_296(9797, 1434), 3);
    add_object(create_objectcrystal_296(9837, 1434), 3);
    add_object(create_objectcrystal_296(9877, 1434), 3);
    add_object(create_objectcrystal_296(10341, 1434), 3);
    add_object(create_objectcrystal_296(10373, 1402), 3);
    add_object(create_objectcrystal_296(10405, 1370), 3);
    add_object(create_objectcrystal_296(10437, 1338), 3);
    add_object(create_objectcrystal_296(10469, 1306), 3);
    add_object(create_objectcrystal_296(10501, 1274), 3);
    add_object(create_objectcrystal_296(10533, 1242), 3);
    add_object(create_objectcrystal_296(10565, 1210), 3);
    add_object(create_objectcrystal_296(10597, 1178), 3);
    add_object(create_objectcrystal_296(10629, 1146), 3);
    add_object(create_objectcrystal_296(10661, 1114), 3);
    add_object(create_objectcrystal_296(10693, 1082), 3);
    add_object(create_objectcrystal_296(10725, 1050), 3);
    add_object(create_monitor1up_427(3104, 608), 3);
    add_object(create_objectcrystal_296(4029, 1282), 3);
    add_object(create_objectcrystal_296(4093, 1282), 3);
    add_object(create_objectcrystal_296(4125, 1282), 3);
    add_object(create_objectcrystal_296(4125, 1322), 3);
    add_object(create_objectcrystal_296(4125, 1362), 3);
    add_object(create_objectcrystal_296(4125, 1402), 3);
    add_object(create_objectcrystal_296(4061, 1282), 3);
    add_object(create_objectcrystal_296(4157, 1402), 3);
    add_object(create_objectcrystal_296(4221, 1402), 3);
    add_object(create_objectcrystal_296(4253, 1402), 3);
    add_object(create_objectcrystal_296(4189, 1402), 3);
    add_object(create_objectcrystal_296(4293, 1402), 3);
    add_object(create_objectcrystal_296(4317, 1378), 3);
    add_object(create_objectcrystal_296(4341, 1354), 3);
    add_object(create_objectcrystal_296(4365, 1330), 3);
    add_object(create_objectcrystal_296(4389, 1306), 3);
    add_object(create_objectcrystal_296(4413, 1282), 3);
    add_object(create_objectcrystal_296(4445, 1282), 3);
    add_object(create_objectcrystal_296(7069, 1210), 3);
    add_object(create_objectcrystal_296(7101, 1242), 3);
    add_object(create_objectcrystal_296(7037, 1178), 3);
    add_object(create_objectcrystal_296(7133, 1274), 3);
    add_object(create_objectcrystal_296(7165, 1306), 3);
    add_object(create_levellagoonplatform1_2990(8928, 1552), 3);
    add_object(create_objectcodec_371(8986, 1509), 3);
    add_object(create_objectcodec_371(826, 965), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_lightray1_680(88, 256), 4);
    add_background_object(create_lightray2_687(56, 320), 4);
    add_background_object(create_lightray1_680(72, 288), 4);
    add_background_object(create_lightray1_680(208, 320), 4);
    add_background_object(create_lightray2_687(176, 384), 4);
    add_background_object(create_lightray1_680(192, 352), 4);
    add_background_object(create_lightray1_680(240, 256), 4);
    add_background_object(create_lightray1_680(224, 288), 4);
    add_background_object(create_lightray1_680(704, 384), 4);
    add_background_object(create_lightray2_687(672, 448), 4);
    add_background_object(create_lightray1_680(688, 416), 4);
    add_background_object(create_lightray1_680(848, 384), 4);
    add_background_object(create_lightray2_687(816, 448), 4);
    add_background_object(create_lightray1_680(832, 416), 4);
    add_background_object(create_lightray1_680(872, 64), 4);
    add_background_object(create_lightray2_687(824, 160), 4);
    add_background_object(create_lightray1_680(856, 96), 4);
    add_background_object(create_lightray1_680(840, 128), 4);
    add_background_object(create_lightray2_687(984, 128), 4);
    add_background_object(create_lightray1_680(1016, 64), 4);
    add_background_object(create_lightray1_680(1000, 96), 4);
    add_background_object(create_lightray1_680(1192, 64), 4);
    add_background_object(create_lightray2_687(1144, 160), 4);
    add_background_object(create_lightray1_680(1176, 96), 4);
    add_background_object(create_lightray1_680(1160, 128), 4);
    add_background_object(create_lightray2_687(1304, 128), 4);
    add_background_object(create_lightray1_680(1336, 64), 4);
    add_background_object(create_lightray1_680(1320, 96), 4);
    add_background_object(create_lightray1_680(1512, 64), 4);
    add_background_object(create_lightray2_687(1464, 160), 4);
    add_background_object(create_lightray1_680(1496, 96), 4);
    add_background_object(create_lightray1_680(1480, 128), 4);
    add_background_object(create_lightray2_687(1624, 128), 4);
    add_background_object(create_lightray1_680(1656, 64), 4);
    add_background_object(create_lightray1_680(1640, 96), 4);
    add_background_object(create_lightray2_687(1504, 448), 4);
    add_background_object(create_lightray1_680(1536, 384), 4);
    add_background_object(create_lightray1_680(1520, 416), 4);
    add_background_object(create_lightray1_680(2080, 320), 4);
    add_background_object(create_lightray1_680(2064, 352), 4);
    add_background_object(create_lightray2_687(2048, 384), 4);
    add_background_object(create_lightray1_680(1848, 64), 4);
    add_background_object(create_lightray2_687(1800, 160), 4);
    add_background_object(create_lightray1_680(1832, 96), 4);
    add_background_object(create_lightray1_680(1816, 128), 4);
    add_background_object(create_lightray2_687(1960, 128), 4);
    add_background_object(create_lightray1_680(1992, 64), 4);
    add_background_object(create_lightray1_680(1976, 96), 4);
    add_background_object(create_lightray1_680(2192, 64), 4);
    add_background_object(create_lightray2_687(2144, 160), 4);
    add_background_object(create_lightray1_680(2176, 96), 4);
    add_background_object(create_lightray1_680(2160, 128), 4);
    add_background_object(create_lightray2_687(2736, 128), 4);
    add_background_object(create_lightray1_680(2768, 64), 4);
    add_background_object(create_lightray1_680(2752, 96), 4);
    add_background_object(create_lightray1_680(2928, 64), 4);
    add_background_object(create_lightray2_687(2880, 160), 4);
    add_background_object(create_lightray1_680(2912, 96), 4);
    add_background_object(create_lightray1_680(2896, 128), 4);
    add_background_object(create_lightray2_687(3112, 192), 4);
    add_background_object(create_lightray1_680(3144, 128), 4);
    add_background_object(create_lightray1_680(3128, 160), 4);
    add_background_object(create_lightray2_687(3320, 160), 4);
    add_background_object(create_lightray1_680(3336, 128), 4);
    add_background_object(create_lightray1_680(3712, 1088), 4);
    add_background_object(create_lightray1_680(3696, 1120), 4);
    add_background_object(create_lightray1_680(3680, 1152), 4);
    add_background_object(create_lightray2_687(3664, 1184), 4);
    add_background_object(create_lightray1_680(3824, 1088), 4);
    add_background_object(create_lightray1_680(3808, 1120), 4);
    add_background_object(create_lightray2_687(3792, 1152), 4);
    add_background_object(create_lightray1_680(4592, 1152), 4);
    add_background_object(create_lightray1_680(4576, 1184), 4);
    add_background_object(create_lightray1_680(4560, 1216), 4);
    add_background_object(create_lightray2_687(4544, 1248), 4);
    add_background_object(create_lightray1_680(4704, 1152), 4);
    add_background_object(create_lightray1_680(4688, 1184), 4);
    add_background_object(create_lightray2_687(4672, 1216), 4);
    add_background_object(create_lightray1_680(4264, 1152), 4);
    add_background_object(create_lightray1_680(4248, 1184), 4);
    add_background_object(create_lightray2_687(4232, 1216), 4);
    add_background_object(create_lightray1_680(5400, 704), 4);
    add_background_object(create_lightray1_680(5384, 736), 4);
    add_background_object(create_lightray2_687(5368, 768), 4);
    add_background_object(create_lightray1_680(5200, 704), 4);
    add_background_object(create_lightray1_680(5184, 736), 4);
    add_background_object(create_lightray1_680(5168, 768), 4);
    add_background_object(create_lightray2_687(5152, 800), 4);
    add_background_object(create_lightray1_680(5696, 768), 4);
    add_background_object(create_lightray1_680(5680, 800), 4);
    add_background_object(create_lightray2_687(5664, 832), 4);
    add_background_object(create_lightray1_680(5824, 832), 4);
    add_background_object(create_lightray1_680(5808, 864), 4);
    add_background_object(create_lightray2_687(5792, 896), 4);
    add_background_object(create_lightray1_680(6912, 960), 4);
    add_background_object(create_lightray1_680(6896, 992), 4);
    add_background_object(create_lightray1_680(6880, 1024), 4);
    add_background_object(create_lightray2_687(6864, 1056), 4);
    add_background_object(create_lightray1_680(7040, 1024), 4);
    add_background_object(create_lightray1_680(7024, 1056), 4);
    add_background_object(create_lightray1_680(7008, 1088), 4);
    add_background_object(create_lightray2_687(6992, 1120), 4);
    add_background_object(create_lightray1_680(7168, 1088), 4);
    add_background_object(create_lightray1_680(7152, 1120), 4);
    add_background_object(create_lightray1_680(7136, 1152), 4);
    add_background_object(create_lightray2_687(7120, 1184), 4);
    add_background_object(create_lightray1_680(7296, 1152), 4);
    add_background_object(create_lightray1_680(7280, 1184), 4);
    add_background_object(create_lightray1_680(7264, 1216), 4);
    add_background_object(create_lightray2_687(7248, 1248), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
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
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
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
    add_object(create_guitimer_583(216, 0), 6);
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
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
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
    loop_stinger_running = false;
    loop_stinger_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_53, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_53, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_53, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_53, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_53, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_53, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_53, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_53, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_53, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_53, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_53, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_53, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_53, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_53, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_53, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_53, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_53, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_53, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_53, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_53, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_53, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_53, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_53, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_53, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_53, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_53, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_53, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_53, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_53, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_53, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_53, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_53, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_53, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_53, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_53, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_53, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_53, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_53, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_53, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_53, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_53, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_53, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_53, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_53, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_53, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_53, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_53, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_53, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_53, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_53, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_53, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_53, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_53, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_53, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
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
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1594_53 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_1592_53 = loop_count;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::loop_wrapper_sound_hurt1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_54(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
