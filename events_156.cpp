#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_play_music_6_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_go0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_explode3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_12557()
{
    // event 1709_51
    {
        if (!(group_main_engine_1)) goto event_1709_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1709_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) > (0))) goto event_1709_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)+30, ((Active*)foreach_instance_tr)->alterables->values.get(5)))) goto event_1709_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 0);
    }
    event_1709_51_end: ;
}
void Frames::event_func_12558()
{
    // event 1710_51
    {
        if (!(group_main_engine_1)) goto event_1710_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1710_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) < (0))) goto event_1710_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)-30, ((Active*)foreach_instance_tr)->alterables->values.get(5)))) goto event_1710_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 0);
    }
    event_1710_51_end: ;
}
void Frames::event_func_12559()
{
    // event 1711_51
    {
        if (!(group_main_engine_1)) goto event_1711_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1711_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) == (0))) goto event_1711_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(4)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1711_51_end;
        if (test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)+30, ((Active*)foreach_instance_tr)->alterables->values.get(5))) goto event_1711_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 3);
    }
    event_1711_51_end: ;
}
void Frames::event_func_12560()
{
    // event 1712_51
    {
        if (!(group_main_engine_1)) goto event_1712_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1712_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) == (0))) goto event_1712_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(4)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1712_51_end;
        if (test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)-30, ((Active*)foreach_instance_tr)->alterables->values.get(5))) goto event_1712_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, -3);
    }
    event_1712_51_end: ;
}
void Frames::event_func_12561()
{
    // event 1714_51
    {
        if (!(group_main_engine_1)) goto event_1714_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1714_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) < (0))) goto event_1714_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)-16))) goto event_1714_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(7, 0);
    }
    event_1714_51_end: ;
}
void Frames::event_func_12562()
{
    // event 1715_51
    {
        if (!(group_main_engine_1)) goto event_1715_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1715_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) >= (0))) goto event_1715_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)+36))) goto event_1715_51_end;
        FrameObject * single_instance_1715_51_0; single_instance_1715_51_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1539(((Active*)foreach_instance_tr)->x + -16, ((Active*)foreach_instance_tr)->y + 76), ((Active*)foreach_instance_tr)->layer);
            if (single_instance_1715_51_0 == NULL)
                single_instance_1715_51_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1715_51_0))->set_direction(16);
    }
    event_1715_51_end: ;
}
void Frames::event_func_12563()
{
    // event 1716_51
    {
        if (!(group_main_engine_1)) goto event_1716_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1716_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) >= (0))) goto event_1716_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)+36))) goto event_1716_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(3, 3);
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(7, 0);
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(9, 240);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)foreach_instance_tr)->x + -24, ((Active*)foreach_instance_tr)->y + 72), ((Active*)foreach_instance_tr)->layer);
            effectsexplosion01_326_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)foreach_instance_tr)->x + 24, ((Active*)foreach_instance_tr)->y + 72), ((Active*)foreach_instance_tr)->layer);
            effectsexplosion01_326_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        FrameObject * single_instance_1716_51_1; single_instance_1716_51_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1539(((Active*)foreach_instance_tr)->x + 16, ((Active*)foreach_instance_tr)->y + 76), ((Active*)foreach_instance_tr)->layer);
            if (single_instance_1716_51_1 == NULL)
                single_instance_1716_51_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1716_51_1))->set_direction(0);
    }
    event_1716_51_end: ;
}
void Frames::foreach_tr_51()
{
    event_func_12557();
    event_func_12558();
    event_func_12559();
    event_func_12560();
    event_func_12561();
    event_func_12562();
    event_func_12563();
}
void Frames::event_func_12564()
{
    // event 5_51
    {
        if (!(group_main_engine_1)) goto event_5_51_end;
        gimmickbowstring_2997_instances.clear_selection();
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_ba)->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!gimmickbowstring_2997_instances.has_selection()) goto event_5_51_end;
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)foreach_instance_ba)->alterables->values.get(4)-40+(5-get_abs(((Active*)*it)->alterables->values.get(0)))*0.2*((Active*)foreach_instance_ba)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)foreach_instance_ba)->alterables->values.get(5)+get_max(-1, get_min(((Active*)*it)->alterables->values.get(0), 1))*8+((Active*)*it)->alterables->values.get(0)*-16);
        }
        ((Active*)((Active*)foreach_instance_ba))->set_x(((Active*)foreach_instance_ba)->alterables->values.get(0));
        ((Active*)((Active*)foreach_instance_ba))->set_y(((Active*)foreach_instance_ba)->alterables->values.get(1));
        ((Active*)((Active*)foreach_instance_ba))->set_angle(((Active*)foreach_instance_ba)->alterables->values.get(9), 0);
    }
    event_5_51_end: ;
}
void Frames::foreach_ba_51()
{
    event_func_12564();
}
void Frames::event_func_12565()
{
    // event 1752_51
    {
        if (!(group_main_engine_1)) goto event_1752_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) < (65))) goto event_1752_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) <= (0))) goto event_1752_51_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(5))) goto event_1752_51_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1752_51_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 3);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1752_51_end: ;
}
void Frames::col_2_51()
{
    event_func_12565();
}
void Frames::event_func_12566()
{
    // event 23_51
    {
        if (!(group_main_engine_1)) goto event_23_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (3))) goto event_23_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(13)) <= (0))) goto event_23_51_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, cos_deg(((Active*)col_instance_1)->alterables->values.get(9))*((Active*)col_instance_1)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, sin_deg(((Active*)col_instance_1)->alterables->values.get(9))*((Active*)col_instance_1)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(13, 3);
    }
    event_23_51_end: ;
}
void Frames::col_3_51()
{
    event_func_12566();
}
void Frames::event_func_12567()
{
    // event 22_51
    {
        if (!(group_main_engine_1)) goto event_22_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (3))) goto event_22_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(13)) <= (0))) goto event_22_51_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, get_min(((Active*)col_instance_1)->alterables->values.get(0), 0));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, cos_deg(((Active*)col_instance_2)->alterables->values.get(9))*((Active*)col_instance_2)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, sin_deg(((Active*)col_instance_2)->alterables->values.get(9))*((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(13, 3);
    }
    event_22_51_end: ;
}
void Frames::col_4_51()
{
    event_func_12567();
}
void Frames::event_func_12568()
{
    // event 1724_51
    {
        if (!(group_main_engine_1)) goto event_1724_51_end;
        FrameObject * single_instance_1724_51_0; single_instance_1724_51_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1724_51_0 == NULL)
                single_instance_1724_51_0 = new_obj;
        }
        FrameObject * single_instance_1724_51_1; single_instance_1724_51_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1724_51_1 == NULL)
                single_instance_1724_51_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1724_51_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1724_51_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1724_51_0))->move_back();
    }
    event_1724_51_end: ;
}
void Frames::col_8_51()
{
    event_func_12568();
}
void Frames::test_collisions_51()
{
    test_collisions(playercharactersensor_400_instances, enemysleepgas_2911_instances, 1, 1, (EventFunction)&Frames::col_0_50);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3010_instances, 1, 1, (EventFunction)&Frames::col_11_16);
    test_collisions(enemysleepgas_2911_instances, enemyterreon_3008_instances, 2, 1, (EventFunction)&Frames::col_2_51);
    test_collisions(gimmickbowarrow_3002_instances, breakableplrock_3010_instances, 1, 2, (EventFunction)&Frames::col_3_51);
    test_collisions(qualifier_20, gimmickbowarrow_3002_instances, 2147483648, 2, (EventFunction)&Frames::col_4_51);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_2986_instances, 1, 1, (EventFunction)&Frames::col_4_50);
    test_collisions(player_406_instances, objecttimegate_2988_instances, 1, 1, (EventFunction)&Frames::col_5_50);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 2147483648, 1, (EventFunction)&Frames::col_8_51);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3010_instances, 1, 4, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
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
void Frames::event_func_12569()
{
    // event 3_51
    {
        if (!(group_main_engine_1)) goto event_3_51_end;
        gimmickbowstring_2997_instances.clear_selection();
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowstring_2997_instances.has_selection()) goto event_3_51_end;
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
    }
    event_3_51_end: ;
}
void Frames::event_func_12570()
{
    // event 4_51
    {
        if (!(group_main_engine_1)) goto event_4_51_end;
        {
            gimmickbowarrow_3002_instances.clear_selection();
            SavedSelection extra_gimmickbowarrow_3002_instances(gimmickbowarrow_3002_instances);
            for (SavedIterator it(extra_gimmickbowarrow_3002_instances); !it.end(); ++it) {
                foreach_instance_ba = ((Active*)*it);
                foreach_ba_51();
            }
        }
    }
    event_4_51_end: ;
}
void Frames::event_func_12571()
{
    // event 6_51
    {
        if (!(group_main_engine_1)) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_6_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_6_51_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbowarrow_3002_instances, player_406_instances)) goto event_6_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 99);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_6_51_end: ;
}
void Frames::event_func_12572()
{
    // event 7_51
    {
        if (!(group_main_engine_1)) goto event_7_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_7_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_7_51_end: ;
}
void Frames::event_func_12573()
{
    // event 8_51
    {
        if (!(group_main_engine_1)) goto event_8_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_8_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_8_51_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(11)*-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(6);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(9));
    }
    event_8_51_end: ;
}
void Frames::event_func_12574()
{
    // event 9_51
    {
        if (!(group_main_engine_1)) goto event_9_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_9_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_9_51_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_9_51_end: ;
}
void Frames::event_func_12575()
{
    // event 10_51
    {
        if (!(group_main_engine_1)) goto event_10_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_10_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+4, 0));
        }
    }
    event_10_51_end: ;
}
void Frames::event_func_12576()
{
    // event 11_51
    {
        if (!(group_main_engine_1)) goto event_11_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_11_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-4, 0));
        }
    }
    event_11_51_end: ;
}
void Frames::event_func_12577()
{
    // event 12_51
    {
        if (!(group_main_engine_1)) goto event_12_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_12_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 2);
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_12_51_end: ;
}
void Frames::event_func_12578()
{
    // event 13_51
    {
        if (!(group_main_engine_1)) goto event_13_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (-50))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_13_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        media.play_id(SOUND_ARROW_LAUNCH_325, -1, 1);
    }
    event_13_51_end: ;
}
void Frames::event_func_12579()
{
    // event 14_51
    {
        if (!(group_main_engine_1)) goto event_14_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_14_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 15);
            ((Active*)*it)->alterables->values.add(0, 15);
        }
    }
    event_14_51_end: ;
}
void Frames::event_func_12580()
{
    // event 15_51
    {
        if (!(group_main_engine_1)) goto event_15_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_15_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(2, 15);
        }
    }
    event_15_51_end: ;
}
void Frames::event_func_12581()
{
    // event 16_51
    {
        if (!(group_main_engine_1)) goto event_16_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_16_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, -10));
        }
    }
    event_16_51_end: ;
}
void Frames::event_func_12582()
{
    // event 17_51
    {
        if (!(group_main_engine_1)) goto event_17_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_17_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 10));
        }
    }
    event_17_51_end: ;
}
void Frames::event_func_12583()
{
    // event 18_51
    {
        if (!(group_main_engine_1)) goto event_18_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_18_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(8)*0.9);
        }
    }
    event_18_51_end: ;
}
void Frames::event_func_12584()
{
    // event 19_51
    {
        if (!(group_main_engine_1)) goto event_19_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (1))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_19_51_end;
        if (!((get_abs(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(8))) < (1))) goto event_19_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_19_51_end: ;
}
void Frames::event_func_12585()
{
    // event 20_51
    {
        if (!(group_main_engine_1)) goto event_20_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_20_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
    }
    event_20_51_end: ;
}
void Frames::event_func_12586()
{
    // event 21_51
    {
        if (!(group_main_engine_1)) goto event_21_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_21_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(9))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(9))*((Active*)*it)->alterables->values.get(2)*-1);
            ((Active*)*it)->alterables->values.sub(9, 0.4);
        }
    }
    event_21_51_end: ;
}
void Frames::event_func_12587()
{
    // event 24_51
    {
        if (!(group_main_engine_1)) goto event_24_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_24_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_24_51_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->alterables->values.get(2)*-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_24_51_end: ;
}
void Frames::event_func_12588()
{
    // event 25_51
    {
        if (!(group_main_engine_1)) goto event_25_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3002_instances.has_selection()) goto event_25_51_end;
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
        FrameObject * single_instance_25_51_0; single_instance_25_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbowarrow_3002_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbowarrowplatform_2993(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_25_51_0 == NULL)
                    single_instance_25_51_0 = new_obj;
            }
        }
        if (single_instance_25_51_0 == NULL) {
            single_instance_25_51_0 = add_object(create_gimmickbowarrowplatform_2993(0, 0), 0);
            single_instance_25_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_25_51_0))->set_angle(((Active*)get_single(gimmickbowarrow_3002_instances, default_active_instance))->get_angle(), 0);
        media.play_id(SOUND_ARROW_LAND_326, -1, 1);
    }
    event_25_51_end: ;
}
void Frames::event_func_12589()
{
    // event 1586_51
    {
        if (!(group_main_engine_1)) goto event_1586_51_end;
        breakableplrock_3010_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1586_51_end: ;
}
void Frames::event_func_12590()
{
    // event 1587_51
    bool or_result_1587_51 = false;
    bool or_temp_result_1587_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_51_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1587_51_0_end;
        or_result_1587_51 = true;
        or_temp_result_1587_51_0 = true;
    }
    or_event_1587_51_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1587_51_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1587_51
    bool or_temp_result_1587_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_51_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1587_51_1_end;
        or_result_1587_51 = true;
        or_temp_result_1587_51_1 = true;
    }
    or_event_1587_51_1_end: ;
    if (or_temp_result_1587_51_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1587_51
    bool or_temp_result_1587_51_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_51_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1587_51_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1587_51_2_end;
        or_result_1587_51 = true;
        or_temp_result_1587_51_2 = true;
        or_event_1587_51_2_end: ;
        if (or_temp_result_1587_51_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1587_51) goto or_final_or_event_1587_51_2_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1587_51_0 || or_temp_result_1587_51_1 || or_temp_result_1587_51_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakableplrock_3010_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1587_51_2_end: ;
}
void Frames::event_func_12591()
{
    // event 1589_51
    bool or_result_1589_51 = false;
    bool or_temp_result_1589_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_51_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1589_51_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1589_51_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableplrock_3010_instances)) goto or_event_1589_51_0_end;
        or_result_1589_51 = true;
        or_temp_result_1589_51_0 = true;
    }
    or_event_1589_51_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakableplrock_3010_instances.clear_saved_selection();
    if (or_temp_result_1589_51_0) {
        breakableplrock_3010_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1589_51
    bool or_temp_result_1589_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_51_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1589_51_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1589_51_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableplrock_3010_instances)) goto or_event_1589_51_1_end;
        or_result_1589_51 = true;
        or_temp_result_1589_51_1 = true;
    }
    or_event_1589_51_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1589_51_1) {
        breakableplrock_3010_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1589_51
    bool or_temp_result_1589_51_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_51_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableplrock_3010_instances)) goto or_event_1589_51_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1589_51_2_end;
        or_result_1589_51 = true;
        or_temp_result_1589_51_2 = true;
    }
    or_event_1589_51_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1589_51_2) {
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakableplrock_3010_instances.save_selection();
    }
    // event 1589_51
    bool or_temp_result_1589_51_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_51_3_end;
        playerreflect_464_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableplrock_3010_instances)) goto or_event_1589_51_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1589_51_3_end;
        or_result_1589_51 = true;
        or_temp_result_1589_51_3 = true;
    }
    or_event_1589_51_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1589_51_3) {
        playerreflect_464_instances.save_selection();
        breakableplrock_3010_instances.save_selection();
    }
    // event 1589_51
    bool or_temp_result_1589_51_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_51_4_end;
        thunderspark_356_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableplrock_3010_instances)) goto or_event_1589_51_4_end;
        or_result_1589_51 = true;
        or_temp_result_1589_51_4 = true;
        or_event_1589_51_4_end: ;
        thunderspark_356_instances.clear_saved_selection();
        if (or_temp_result_1589_51_4) {
            thunderspark_356_instances.save_selection();
            breakableplrock_3010_instances.save_selection();
        }
        if (!or_result_1589_51) goto or_final_or_event_1589_51_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableplrock_3010_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1589_51_0 || or_temp_result_1589_51_1 || or_temp_result_1589_51_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1589_51_3) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1589_51_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1589_51_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1589_51_0 || or_temp_result_1589_51_1 || or_temp_result_1589_51_2 || or_temp_result_1589_51_3 || or_temp_result_1589_51_4) {
            breakableplrock_3010_instances.restore_selection();
        }
        if (or_temp_result_1589_51_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1589_51_0 || or_temp_result_1589_51_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1589_51_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1589_51_4_end: ;
}
void Frames::event_func_12592()
{
    // event 1590_51
    bool or_result_1590_51 = false;
    bool or_temp_result_1590_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1590_51_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1590_51_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1590_51_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableplrock_3010_instances)) goto or_event_1590_51_0_end;
        or_result_1590_51 = true;
        or_temp_result_1590_51_0 = true;
    }
    or_event_1590_51_0_end: ;
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    breakableplrock_3010_instances.clear_saved_selection();
    if (or_temp_result_1590_51_0) {
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        breakableplrock_3010_instances.save_selection();
    }
    // event 1590_51
    bool or_temp_result_1590_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1590_51_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1590_51_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1590_51_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableplrock_3010_instances)) goto or_event_1590_51_1_end;
        or_result_1590_51 = true;
        or_temp_result_1590_51_1 = true;
        or_event_1590_51_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1590_51_1) {
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
            breakableplrock_3010_instances.save_selection();
        }
        if (!or_result_1590_51) goto or_final_or_event_1590_51_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        breakableplrock_3010_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1590_51_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1590_51_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1590_51_0 || or_temp_result_1590_51_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1590_51_0 || or_temp_result_1590_51_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1590_51_0 || or_temp_result_1590_51_1) {
            breakableplrock_3010_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1590_51_1_end: ;
}
void Frames::event_func_12593()
{
    // event 1591_51
    {
        if (!(group_main_engine_1)) goto event_1591_51_end;
        monitoricon_349_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakableplrock_3010_instances)) goto event_1591_51_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1591_51_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1591_51_end: ;
}
void Frames::event_func_12594()
{
    // event 1592_51
    {
        if (!(group_main_engine_1)) goto event_1592_51_end;
        breakableplrock_3010_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableplrock_3010_instances.has_selection()) goto event_1592_51_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableplrock_3010_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableplrockpiece_2994_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableplrock_3010_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 12, parent->y + 12), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 30, parent->y + 16), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 21, parent->y + 35), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 15, parent->y + 52), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableplrockpiece_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableplrock_3010_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableplrock_3010_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        // select single: false true true
        for (ObjectIterator p_it(breakableplrock_3010_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 32, parent->y + 63), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 15, parent->y + 84), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 34, parent->y + 97), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_2994(parent->x + 23, parent->y + 117), parent->layer);
                breakableplrockpiece_2994_instances.add_back();
            }
        }
    }
    event_1592_51_end: ;
}
void Frames::event_func_12595()
{
    // event 1593_51
    {
        if (!(group_main_engine_1)) goto event_1593_51_end;
        breakableplrockpiece_2994_instances.clear_selection();
        for (ObjectIterator it(breakableplrockpiece_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1593_51_end: ;
}
void Frames::event_func_12596()
{
    // event 1594_51
    {
        if (!(group_main_engine_1)) goto event_1594_51_end;
        breakableplrockpiece_2994_instances.clear_selection();
        for (ObjectIterator it(breakableplrockpiece_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableplrockpiece_2994_instances.has_selection()) goto event_1594_51_end;
        for (ObjectIterator it(breakableplrockpiece_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_51_end: ;
}
void Frames::event_func_12597()
{
    // event 1695_51
    {
        if (!(group_main_engine_1)) goto event_1695_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-16+cos_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(10+cos_deg(((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-20, 0));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(-10+cos_deg(((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*20, 0));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(frame_left()+20, get_min(((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->alterables->values.set(1, get_max(frame_top()+20, get_min(((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->get_y(), frame_top()+global_values->get(17)-20)));
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1695_51_end: ;
}
void Frames::event_func_12598()
{
    // event 1696_51
    {
        if (!(group_main_engine_1)) goto event_1696_51_end;
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3006_instances.has_selection()) goto event_1696_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(4)-32-cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1696_51_end: ;
}
void Frames::event_func_12599()
{
    // event 1697_51
    {
        if (!(group_main_engine_1)) goto event_1697_51_end;
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3007_instances.has_selection()) goto event_1697_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1697_51_end: ;
}
void Frames::event_func_12600()
{
    // event 1698_51
    {
        if (!(group_main_engine_1)) goto event_1698_51_end;
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3004_instances.has_selection()) goto event_1698_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(4)-16-cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
        }
    }
    event_1698_51_end: ;
}
void Frames::event_func_12601()
{
    // event 1699_51
    {
        if (!(group_main_engine_1)) goto event_1699_51_end;
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3005_instances.has_selection()) goto event_1699_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(4)+16+cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemyterreon_3008_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
        }
    }
    event_1699_51_end: ;
}
void Frames::event_func_12602()
{
    // event 1700_51
    {
        if (!(group_main_engine_1)) goto event_1700_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1700_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1700_51_end: ;
}
void Frames::event_func_12603()
{
    // event 1701_51
    {
        if (!(group_main_engine_1)) goto event_1701_51_end;
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!effectterreonwarning_3009_instances.has_selection()) goto event_1701_51_end;
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1701_51_end: ;
}
void Frames::event_func_12604()
{
    // event 1702_51
    {
        if (!(group_main_engine_1)) goto event_1702_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1702_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(50));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1702_51_end: ;
}
void Frames::event_func_12605()
{
    // event 1703_51
    {
        if (!(group_main_engine_1)) goto event_1703_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1703_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1703_51_end: ;
}
void Frames::event_func_12606()
{
    // event 1704_51
    {
        if (!(group_main_engine_1)) goto event_1704_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-1200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1704_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1704_51_end: ;
}
void Frames::event_func_12607()
{
    // event 1705_51
    {
        if (!(group_main_engine_1)) goto event_1705_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1705_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, -10-randrange_event(30));
        }
    }
    event_1705_51_end: ;
}
void Frames::event_func_12608()
{
    // event 1706_51
    {
        if (!(group_main_engine_1)) goto event_1706_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1706_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+10)%MathHelper()%360);
        }
    }
    event_1706_51_end: ;
}
void Frames::event_func_12609()
{
    // event 1707_51
    {
        if (!(group_main_engine_1)) goto event_1707_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1707_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(7, -10);
            ((Active*)*it)->alterables->values.set(6, get_max(-15, get_min((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(4))*0.03, 15)));
        }
        media.play_id(SOUND_MANTALITH_JUMP_147, -1, 1);
    }
    event_1707_51_end: ;
}
void Frames::event_func_12610()
{
    // event 1708_51
    {
        if (!(group_main_engine_1)) goto event_1708_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1708_51_end;
        {
            SavedSelection extra_enemyterreon_3008_instances(enemyterreon_3008_instances);
            for (SavedIterator it(extra_enemyterreon_3008_instances); !it.end(); ++it) {
                foreach_instance_tr = ((Active*)*it);
                foreach_tr_51();
            }
        }
    }
    event_1708_51_end: ;
}
void Frames::event_func_12611()
{
    // event 1713_51
    {
        if (!(group_main_engine_1)) goto event_1713_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1713_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+10, 180));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 15));
        }
    }
    event_1713_51_end: ;
}
void Frames::event_func_12612()
{
    // event 1717_51
    {
        if (!(group_main_engine_1)) goto event_1717_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1717_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+10)%MathHelper()%360);
        }
    }
    event_1717_51_end: ;
}
void Frames::event_func_12613()
{
    // event 1718_51
    {
        if (!(group_main_engine_1)) goto event_1718_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (80))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1718_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 300);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1718_51_end: ;
}
void Frames::event_func_12614()
{
    // event 1719_51
    {
        if (!(group_main_engine_1)) goto event_1719_51_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1719_51_end: ;
}
void Frames::event_func_12615()
{
    // event 1720_51
    {
        if (!(group_main_engine_1)) goto event_1720_51_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1720_51_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1720_51_end: ;
}
void Frames::event_func_12616()
{
    // event 1721_51
    {
        if (!(group_main_engine_1)) goto event_1721_51_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1721_51_end;
        if (!check_not_overlap(hazardshockwave_1539_instances, qualifier_7)) goto event_1721_51_end;
        if (!check_not_overlap(hazardshockwave_1539_instances, qualifier_8)) goto event_1721_51_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1721_51_end: ;
}
void Frames::event_func_12617()
{
    // event 1722_51
    {
        if (!(group_main_engine_1)) goto event_1722_51_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1722_51_end: ;
}
void Frames::event_func_12618()
{
    // event 1723_51
    {
        if (!(group_main_engine_1)) goto event_1723_51_end;
        hazardshockwave_1539_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1539_instances, playercharactersensor_400_instances)) goto event_1723_51_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_1723_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1723_51_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1723_51_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1539_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1723_51_end: ;
}
void Frames::event_func_12619()
{
    // event 1725_51
    {
        if (!(group_main_engine_1)) goto event_1725_51_end;
        enemyterreon_3008_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(enemyterreon_3008_instances, player_406_instances)) goto event_1725_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1725_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_1725_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (99))) goto event_1725_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1725_51_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1725_51_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1725_51_end: ;
}
void Frames::event_func_12620()
{
    // event 1726_51
    {
        if (!(group_main_engine_1)) goto event_1726_51_end;
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3006_instances.has_selection()) goto event_1726_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1726_51_end: ;
}
void Frames::event_func_12621()
{
    // event 1727_51
    {
        if (!(group_main_engine_1)) goto event_1727_51_end;
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3007_instances.has_selection()) goto event_1727_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1727_51_end: ;
}
void Frames::event_func_12622()
{
    // event 1728_51
    {
        if (!(group_main_engine_1)) goto event_1728_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1728_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1728_51_end: ;
}
void Frames::event_func_12623()
{
    // event 1729_51
    {
        if (!(group_main_engine_1)) goto event_1729_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1729_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1729_51_end: ;
}
void Frames::event_func_12624()
{
    // event 1730_51
    {
        if (!(group_main_engine_1)) goto event_1730_51_end;
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3006_instances.has_selection()) goto event_1730_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1730_51_end: ;
}
void Frames::event_func_12625()
{
    // event 1731_51
    {
        if (!(group_main_engine_1)) goto event_1731_51_end;
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3006_instances.has_selection()) goto event_1731_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1731_51_end: ;
}
