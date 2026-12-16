#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4213()
{
    // event 1616_16
    {
        if (!(group_main_engine_1)) goto event_1616_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1616_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1616_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1616_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1616_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1616_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1616_16_end;
        if (not_always_1616_16 > loop_count) {
            not_always_1616_16 = loop_count + 2;
            goto event_1616_16_end;
        }
        not_always_1616_16 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -5);
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, -15);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1616_16_end: ;
}
void Frames::event_func_4214()
{
    // event 1617_16
    {
        if (!(group_main_engine_1)) goto event_1617_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1617_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1617_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1617_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1617_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1617_16_end;
        if (not_always_1617_16 > loop_count) {
            not_always_1617_16 = loop_count + 2;
            goto event_1617_16_end;
        }
        not_always_1617_16 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*1.3);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1617_16_0; single_instance_1617_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1617_16_0 == NULL)
                    single_instance_1617_16_0 = new_obj;
            }
        }
        if (single_instance_1617_16_0 == NULL) {
            single_instance_1617_16_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1617_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1617_16_0))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1617_16_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, -15);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1617_16_end: ;
}
void Frames::event_func_4215()
{
    // event 1618_16
    {
        if (!(group_main_engine_1)) goto event_1618_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1618_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1618_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1618_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1618_16_end;
        if (not_always_1618_16 > loop_count) {
            not_always_1618_16 = loop_count + 2;
            goto event_1618_16_end;
        }
        not_always_1618_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1618_16_end: ;
}
void Frames::event_func_4216()
{
    // event 1619_16
    {
        if (!(group_main_engine_1)) goto event_1619_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1619_16_end;
        if (not_always_1619_16 > loop_count) {
            not_always_1619_16 = loop_count + 2;
            goto event_1619_16_end;
        }
        not_always_1619_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0);
    }
    event_1619_16_end: ;
}
void Frames::event_func_4217()
{
    // event 1620_16
    {
        if (!(group_main_engine_1)) goto event_1620_16_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (6))) goto event_1620_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(generalwaterhorizon_432_instances, default_active_instance))->get_y()+8))) goto event_1620_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1620_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1620_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(9, 1);
    }
    event_1620_16_end: ;
}
void Frames::event_func_4218()
{
    // event 1621_16
    {
        if (!(group_main_engine_1)) goto event_1621_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (5))) goto event_1621_16_end;
        if (not_always_1621_16 > loop_count) {
            not_always_1621_16 = loop_count + 2;
            goto event_1621_16_end;
        }
        not_always_1621_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1621_16_end: ;
}
void Frames::event_func_4219()
{
    // event 1622_16
    {
        if (!(group_main_engine_1)) goto event_1622_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (10))) goto event_1622_16_end;
        if (not_always_1622_16 > loop_count) {
            not_always_1622_16 = loop_count + 2;
            goto event_1622_16_end;
        }
        not_always_1622_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1622_16_end: ;
}
void Frames::event_func_4220()
{
    // event 1623_16
    {
        if (!(group_main_engine_1)) goto event_1623_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (15))) goto event_1623_16_end;
        if (not_always_1623_16 > loop_count) {
            not_always_1623_16 = loop_count + 2;
            goto event_1623_16_end;
        }
        not_always_1623_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1623_16_end: ;
}
void Frames::event_func_4221()
{
    // event 1624_16
    {
        if (!(group_main_engine_1)) goto event_1624_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (20))) goto event_1624_16_end;
        if (not_always_1624_16 > loop_count) {
            not_always_1624_16 = loop_count + 2;
            goto event_1624_16_end;
        }
        not_always_1624_16 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_6000_125);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1624_16_end: ;
}
void Frames::event_func_4222()
{
    // event 1625_16
    {
        if (!(group_main_engine_1)) goto event_1625_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1625_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (31))) goto event_1625_16_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (6))) goto event_1625_16_end;
        if (not_always_1625_16 > loop_count) {
            not_always_1625_16 = loop_count + 2;
            goto event_1625_16_end;
        }
        not_always_1625_16 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TICK_41, get_min((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1625_16_end: ;
}
void Frames::event_func_4223()
{
    // event 1626_16
    {
        if (!(group_main_engine_1)) goto event_1626_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1626_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (31))) goto event_1626_16_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (66))) goto event_1626_16_end;
        if (not_always_1626_16 > loop_count) {
            not_always_1626_16 = loop_count + 2;
            goto event_1626_16_end;
        }
        not_always_1626_16 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TOCK_42, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TOCK_42, get_min((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1626_16_end: ;
}
void Frames::event_func_4224()
{
    // event 1627_16
    {
        if (!(group_main_engine_1)) goto event_1627_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (32))) goto event_1627_16_end;
        if (not_always_1627_16 > loop_count) {
            not_always_1627_16 = loop_count + 2;
            goto event_1627_16_end;
        }
        not_always_1627_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 3);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_check_death_running = true;
            int times = int(1);
            loop_check_death_index = 0;
            while (loop_check_death_index < times) {
                loop_check_death_13();
                if (!loop_check_death_running) break;
                loop_check_death_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances'}
    }
    event_1627_16_end: ;
}
void Frames::event_func_4225()
{
    // event 1628_16
    {
        if (!(group_main_engine_1)) goto event_1628_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (20))) goto event_1628_16_end;
        if (not_always_1628_16 > loop_count) {
            not_always_1628_16 = loop_count + 2;
            goto event_1628_16_end;
        }
        not_always_1628_16 = loop_count + 2;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.set_channel_volume(32-1, 100);
    }
    event_1628_16_end: ;
}
void Frames::event_func_4226()
{
    // event 1629_16
    {
        if (!(group_main_engine_1)) goto event_1629_16_end;
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
    }
    event_1629_16_end: ;
}
void Frames::event_func_4227()
{
    // event 1630_16
    {
        if (!(group_main_engine_1)) goto event_1630_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1630_16_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1630_16_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(2)) < (16))) goto event_1630_16_end;
        ((Counter*)get_instance(guiair_777_instances))->set_x(((Counter*)get_instance(guiair_777_instances))->get_x()+2);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(2, 1);
    }
    event_1630_16_end: ;
}
void Frames::event_func_4228()
{
    // event 1631_16
    bool or_result_1631_16 = false;
    bool or_temp_result_1631_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1631_16_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1631_16_0_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1631_16_0_end;
        or_result_1631_16 = true;
        or_temp_result_1631_16_0 = true;
    }
    or_event_1631_16_0_end: ;
    playerothers_128_instances.clear_saved_selection();
    guiicon_471_instances.clear_saved_selection();
    if (or_temp_result_1631_16_0) {
        playerothers_128_instances.save_selection();
        guiicon_471_instances.save_selection();
    }
    // event 1631_16
    bool or_temp_result_1631_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1631_16_1_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_1631_16_1_end;
        or_result_1631_16 = true;
        or_temp_result_1631_16_1 = true;
        or_event_1631_16_1_end: ;
        if (or_temp_result_1631_16_1) {
            guiicon_471_instances.save_selection();
        }
        if (!or_result_1631_16) goto or_final_or_event_1631_16_1_end;
        playerothers_128_instances.empty_selection();
        guiicon_471_instances.empty_selection();
        if (or_temp_result_1631_16_0) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1631_16_0 || or_temp_result_1631_16_1) {
            guiicon_471_instances.restore_selection();
        }
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        guiair_777_instances.clear_selection();
        for (ObjectIterator it(guiair_777_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Counter*)*it)->get_x()-2);
        }
    }
    or_final_or_event_1631_16_1_end: ;
}
void Frames::event_func_4229()
{
    // event 1632_16
    {
        if (!(group_main_engine_1)) goto event_1632_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (20))) goto event_1632_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1632_16_end;
        ((Counter*)get_instance(guiair_777_instances))->set(get_max(6-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*0.2, 1));
    }
    event_1632_16_end: ;
}
void Frames::event_func_4230()
{
    // event 1633_16
    {
        if (!(group_main_engine_1)) goto event_1633_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (20))) goto event_1633_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (0))) goto event_1633_16_end;
        ((Counter*)get_instance(guiair_777_instances))->set(get_max(12-((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)*0.5, 1));
    }
    event_1633_16_end: ;
}
void Frames::event_func_4231()
{
    // event 1634_16
    {
        if (!(group_main_engine_1)) goto event_1634_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1634_16_end;
        ((Counter*)get_instance(guiair_777_instances))->set(((frame_time * 1000.0)/MathHelper()/40)%MathHelper()%2);
    }
    event_1634_16_end: ;
}
void Frames::event_func_4232()
{
    // event 1636_16
    {
        if (!(group_main_engine_1)) goto event_1636_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6939, 102, 7303, 186)) > (0))) goto event_1636_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1636_16_end: ;
}
void Frames::event_func_4233()
{
    // event 1637_16
    {
        if (!(group_main_engine_1)) goto event_1637_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1479, 594, 1706, 672)) > (0))) goto event_1637_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1637_16_end: ;
}
void Frames::event_func_4234()
{
    // event 1638_16
    {
        if (!(group_main_engine_1)) goto event_1638_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9450, 181, 9655, 263)) > (0))) goto event_1638_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1638_16_end: ;
}
void Frames::event_func_4235()
{
    // event 1639_16
    {
        if (!(group_main_engine_1)) goto event_1639_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3214, 838, 3316, 905)) > (0))) goto event_1639_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1639_16_end: ;
}
void Frames::event_func_4236()
{
    // event 1640_16
    {
        if (!(group_main_engine_1)) goto event_1640_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 8866, 715, 9271, 795)) > (0))) goto event_1640_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1640_16_end: ;
}
void Frames::event_func_4237()
{
    // event 1641_16
    {
        if (!(group_main_engine_1)) goto event_1641_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 8197, 442, 8419, 508)) > (0))) goto event_1641_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1641_16_end: ;
}
void Frames::event_func_4238()
{
    // event 1642_16
    {
        if (!(group_main_engine_1)) goto event_1642_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9247, 611, 10207, 730)) > (0))) goto event_1642_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1642_16_end: ;
}
void Frames::event_func_4239()
{
    // event 1643_16
    {
        if (!(group_main_engine_1)) goto event_1643_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10607, 656, 10745, 712)) > (0))) goto event_1643_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1643_16_end: ;
}
void Frames::event_func_4240()
{
    // event 1644_16
    {
        if (!(group_main_engine_1)) goto event_1644_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10523, 659, 10564, 714)) > (0))) goto event_1644_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1644_16_end: ;
}
void Frames::event_func_4241()
{
    // event 1645_16
    {
        if (!(group_main_engine_1)) goto event_1645_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10413, 1052, 11263, 1155)) > (0))) goto event_1645_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1645_16_end: ;
}
void Frames::event_func_4242()
{
    // event 1646_16
    {
        if (!(group_main_engine_1)) goto event_1646_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 11671, 822, 12411, 904)) > (0))) goto event_1646_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1646_16_end: ;
}
void Frames::event_func_4243()
{
    // event 1647_16
    {
        if (!(group_main_engine_1)) goto event_1647_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10388, 157, 10483, 224)) > (0))) goto event_1647_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1647_16_end: ;
}
void Frames::event_func_4244()
{
    // event 1649_16
    {
        if (!(group_main_engine_1)) goto event_1649_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1649_16_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1649_16_end: ;
}
void Frames::event_func_4245()
{
    // event 1650_16
    {
        if (!(group_main_engine_1)) goto event_1650_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1650_16_end;
        player_406_instances.clear_selection();
        objectdigspot_755_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectdigspot_755_instances)) goto event_1650_16_end;
        if (!((global_values->get_int(3)%MathHelper()%30) >= (15))) goto event_1650_16_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(guiscoretimerings_470_instances));
            if (parent == NULL) goto pos_end_1650_16_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 68, parent->get_y() + 19);
            pos_end_1650_16_0: ;
        }
    }
    event_1650_16_end: ;
}
void Frames::event_func_4246()
{
    // event 1651_16
    {
        if (!(group_main_engine_1)) goto event_1651_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (27))) goto event_1651_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1651_16_end;
        objectdigspot_755_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(objectdigspot_755_instances, player_406_instances)) goto event_1651_16_end;
        ((Active*)get_instance(playerdig_465_instances))->alterables->flags.enable(1);
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1651_16_end: ;
}
void Frames::event_func_4247()
{
    // event 1652_16
    {
        if (!(group_main_engine_1)) goto event_1652_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1652_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1652_16_end: ;
}
void Frames::event_func_4248()
{
    // event 1653_16
    {
        if (!(group_main_engine_1)) goto event_1653_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1653_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1653_16_end: ;
}
void Frames::event_func_4249()
{
    // event 1654_16
    {
        if (!(group_main_engine_1)) goto event_1654_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1654_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1654_16_end: ;
}
void Frames::event_func_4250()
{
    // event 1655_16
    {
        if (!(group_main_engine_1)) goto event_1655_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1655_16_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 38)), 2, 38);
    }
    event_1655_16_end: ;
}
void Frames::event_func_4251()
{
    // event 1656_16
    {
        if (!(group_main_engine_1)) goto event_1656_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1656_16_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1656_16_0; single_instance_1656_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorkeystone_581(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1656_16_0 == NULL)
                    single_instance_1656_16_0 = new_obj;
            }
        }
        if (single_instance_1656_16_0 == NULL) {
            single_instance_1656_16_0 = add_object(create_monitorkeystone_581(0, 0), 0);
            single_instance_1656_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1656_16_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1656_16_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1656_16_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1656_16_0))->set_layer(((Active*)get_single(objectdigspot_755_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1656_16_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        {
            loop_dig_crystals_running = true;
            int times = int(2);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {}
        // {(755, 2): 'objectdigspot_755_instances', (336, 2): 'effectsdebris_336_instances'}
    }
    event_1656_16_end: ;
}
void Frames::event_func_4252()
{
    // event 1657_16
    {
        if (!(group_main_engine_1)) goto event_1657_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1657_16_end;
        SavedSelection extra_objectdigspot_755_instances(objectdigspot_755_instances);
        // Problem objs: set([(755, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        for (SavedIterator it(extra_objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1657_16_end: ;
}
void Frames::event_func_4253()
{
    // event 1658_16
    {
        if (!(group_main_engine_1)) goto event_1658_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1658_16_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        FrameObject * single_instance_1658_16_1; single_instance_1658_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 32), parent->layer);
                if (single_instance_1658_16_1 == NULL)
                    single_instance_1658_16_1 = new_obj;
            }
        }
        if (single_instance_1658_16_1 == NULL) {
            single_instance_1658_16_1 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1658_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1658_16_1))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1658_16_1))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1658_16_1))->set_direction(8);
    }
    event_1658_16_end: ;
}
void Frames::event_func_4254()
{
    // event 1659_16
    {
        if (!(group_main_engine_1)) goto event_1659_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1659_16_end;
        SavedSelection extra_objectdigspot_755_instances(objectdigspot_755_instances);
        // Problem objs: set([(755, 2)])
        {
            loop_dig_crystals_running = true;
            int times = int(5);
            loop_dig_crystals_index = 0;
            while (loop_dig_crystals_index < times) {
                loop_dig_crystals_13();
                if (!loop_dig_crystals_running) break;
                loop_dig_crystals_index++;
            }
        }
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        // {(755, 2): 'extra_objectdigspot_755_instances'}
        for (SavedIterator it(extra_objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (SavedIterator p_it(extra_objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
    }
    event_1659_16_end: ;
}
void Frames::event_func_4255()
{
    // event 1660_16
    {
        if (!(group_main_engine_1)) goto event_1660_16_end;
        objectdigspot_755_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectdigspot_755_instances.has_selection()) goto event_1660_16_end;
        for (ObjectIterator it(objectdigspot_755_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_306, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        FrameObject * single_instance_1660_16_1; single_instance_1660_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_755_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwoodshield_342(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_16_1 == NULL)
                    single_instance_1660_16_1 = new_obj;
            }
        }
        if (single_instance_1660_16_1 == NULL) {
            single_instance_1660_16_1 = add_object(create_monitorwoodshield_342(0, 0), 0);
            single_instance_1660_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1660_16_1))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1660_16_1))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1660_16_1))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1660_16_1))->set_layer(((Active*)get_single(objectdigspot_755_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1660_16_1))->alterables->values.set(1, -4);
    }
    event_1660_16_end: ;
}
void Frames::event_func_4256()
{
    // event 1663_16
    {
        if (!(group_main_engine_1)) goto event_1663_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1663_16_end;
        if (not_always_1663_16 > loop_count) {
            not_always_1663_16 = loop_count + 2;
            goto event_1663_16_end;
        }
        not_always_1663_16 = loop_count + 2;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1663_16_end: ;
}
void Frames::event_func_4257()
{
    // event 1668_16
    {
        if (!(group_main_engine_1)) goto event_1668_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7540))) goto event_1668_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7640))) goto event_1668_16_end;
        if (!((global_values->get(4)) < (2))) goto event_1668_16_end;
        global_values->set(4, 2);
        global_values->set(5, 7600);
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
    event_1668_16_end: ;
}
void Frames::event_func_4258()
{
    // event 1669_16
    {
        if (!(group_main_engine_1)) goto event_1669_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (11250))) goto event_1669_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (11350))) goto event_1669_16_end;
        if (!((global_values->get(4)) < (3))) goto event_1669_16_end;
        global_values->set(4, 3);
        global_values->set(5, 11300);
        global_values->set(6, 988);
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
    event_1669_16_end: ;
}
void Frames::event_func_4259()
{
    // event 1670_16
    {
        if (!(group_main_engine_1)) goto event_1670_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1670_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1670_16_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1670_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1670_16_end: ;
}
void Frames::event_func_4260()
{
    // event 1671_16
    {
        if (!(group_main_engine_1)) goto event_1671_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-240))) goto event_1671_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1671_16_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1671_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1671_16_end: ;
}
void Frames::event_func_4261()
{
    // event 1673_16
    {
        if (!(group_main_engine_1)) goto event_1673_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-3))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1673_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()+100))) goto event_1673_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -2);
        }
    }
    event_1673_16_end: ;
}
void Frames::event_func_4262()
{
    // event 1674_16
    {
        if (!(group_main_engine_1)) goto event_1674_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-2))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1674_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1674_16_end: ;
}
void Frames::event_func_4263()
{
    // event 1675_16
    {
        if (!(group_main_engine_1)) goto event_1675_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1675_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ROCK_BURST_242, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1675_16_end: ;
}
void Frames::event_func_4264()
{
    // event 1676_16
    {
        if (!(group_main_engine_1)) goto event_1676_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (8))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1676_16_end;
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossironwormbase_771_instances))->get_x()+sin_deg(180+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)get_single(minibossironworm_696_instances, it.current_index, default_active_instance))->alterables->values.get(6))*(get_max(((Active*)*it)->alterables->values.get(3)-1, 0.5)*((Active*)get_single(minibossironworm_696_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossironwormbase_771_instances))->get_y()+cos_deg(180+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)get_single(minibossironworm_696_instances, it.current_index, default_active_instance))->alterables->values.get(6))*(((Active*)*it)->alterables->values.get(3)*((Active*)get_single(minibossironworm_696_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossironwormbase_771_instances))->get_x()+sin_deg(180+sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(6))*((minibossironwormsegment_695_instances.size())*((Active*)*it)->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossironwormbase_771_instances))->get_y()+cos_deg(180+sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(6))*((minibossironwormsegment_695_instances.size()+1)*((Active*)*it)->alterables->values.get(4))-14);
        }
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)get_single(minibossironworm_696_instances, it.current_index, default_active_instance))->alterables->values.get(3))%MathHelper()%360);
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+((Active*)*it)->alterables->values.get(3))%MathHelper()%360);
        }
    }
    event_1676_16_end: ;
}
void Frames::event_func_4265()
{
    // event 1677_16
    {
        if (!(group_main_engine_1)) goto event_1677_16_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1677_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (8))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1677_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        FrameObject * single_instance_1677_16_0; single_instance_1677_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibossironwormbase_771_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_678(parent->x + 0, parent->y + -24), parent->layer);
                if (single_instance_1677_16_0 == NULL)
                    single_instance_1677_16_0 = new_obj;
            }
        }
        if (single_instance_1677_16_0 == NULL) {
            single_instance_1677_16_0 = add_object(create_enemyrock_678(0, 0), 0);
            single_instance_1677_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1677_16_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1677_16_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1677_16_0))->get_movement()->set_speed(((Active*)single_instance_1677_16_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1677_16_0))->move_back();
    }
    event_1677_16_end: ;
}
void Frames::event_func_4266()
{
    // event 1678_16
    {
        if (!(group_main_engine_1)) goto event_1678_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1678_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+(26-((Active*)*it)->alterables->values.get(4))*0.05, 24));
        }
    }
    event_1678_16_end: ;
}
void Frames::event_func_4267()
{
    // event 1679_16
    {
        if (!(group_main_engine_1)) goto event_1679_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (24))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1679_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1 = true;
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
            ((Active*)*it)->alterables->values.set(4, 24);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->move_back();
        }
    }
    event_1679_16_end: ;
}
void Frames::event_func_4268()
{
    // event 1680_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1680_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1680_16_end;
        if (not_always_1680_16 > loop_count) {
            not_always_1680_16 = loop_count + 2;
            goto event_1680_16_end;
        }
        not_always_1680_16 = loop_count + 2;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1680_16_end: ;
}
void Frames::event_func_4269()
{
    // event 1681_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1681_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1681_16_end;
        if (not_always_1681_16 > loop_count) {
            not_always_1681_16 = loop_count + 2;
            goto event_1681_16_end;
        }
        not_always_1681_16 = loop_count + 2;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1681_16_end: ;
}
void Frames::event_func_4270()
{
    // event 1682_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1682_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1682_16_end;
        if (not_always_1682_16 > loop_count) {
            not_always_1682_16 = loop_count + 2;
            goto event_1682_16_end;
        }
        not_always_1682_16 = loop_count + 2;
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1682_16_end: ;
}
void Frames::event_func_4271()
{
    // event 1683_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1683_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1683_16_end;
        if (not_always_1683_16 > loop_count) {
            not_always_1683_16 = loop_count + 2;
            goto event_1683_16_end;
        }
        not_always_1683_16 = loop_count + 2;
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1683_16_end: ;
}
void Frames::event_func_4272()
{
    // event 1684_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1684_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (25))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1684_16_end;
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(3)*-20-30);
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (minibossironwormsegment_695_instances.size()+1)*-20-30);
            ((Active*)*it)->alterables->values.set(6, 50);
            ((Active*)*it)->alterables->values.set(7, 6);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1684_16_end: ;
}
void Frames::event_func_4273()
{
    // event 1685_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1685_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1685_16_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1685_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1685_16_end: ;
}
void Frames::event_func_4274()
{
    // event 1686_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1686_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1686_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
    }
    event_1686_16_end: ;
}
void Frames::event_func_4275()
{
    // event 1687_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1687_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1687_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1);
        }
    }
    event_1687_16_end: ;
}
void Frames::event_func_4276()
{
    // event 1688_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1688_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (100))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1688_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1688_16_end: ;
}
void Frames::event_func_4277()
{
    // event 1689_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1689_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1689_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+1, 30));
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1689_16_end: ;
}
void Frames::event_func_4278()
{
    // event 1690_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1690_16_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1690_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (150))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1690_16_end;
        FrameObject * single_instance_1690_16_0; single_instance_1690_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossironworm_696_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_679(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1690_16_0 == NULL)
                    single_instance_1690_16_0 = new_obj;
            }
        }
        if (single_instance_1690_16_0 == NULL) {
            single_instance_1690_16_0 = add_object(create_minibossacid_679(0, 0), 0);
            single_instance_1690_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1690_16_0))->set_x(((Active*)single_instance_1690_16_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1690_16_0))->set_y(((Active*)single_instance_1690_16_0)->get_y()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1690_16_0))->alterables->values.set(0, ((Active*)single_instance_1690_16_0)->alterables->values.get(0)*((Active*)get_single(minibossironworm_696_instances, default_active_instance))->alterables->values.get(9));
    }
    event_1690_16_end: ;
}
void Frames::event_func_4279()
{
    // event 1691_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1691_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (150))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1691_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 10));
        }
    }
    event_1691_16_end: ;
}
void Frames::event_func_4280()
{
    // event 1692_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1692_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (10))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1692_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(8, -60);
        }
    }
    event_1692_16_end: ;
}
void Frames::event_func_4281()
{
    // event 1693_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1693_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (10))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1693_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-1, 10));
        }
    }
    event_1693_16_end: ;
}
void Frames::event_func_4282()
{
    // event 1694_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1694_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (10))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1694_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1694_16_end: ;
}
void Frames::event_func_4283()
{
    // event 1695_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1695_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (7))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1695_16_end;
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(3)*-20-30);
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (minibossironwormsegment_695_instances.size()+1)*-20-30);
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(7, 7);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1695_16_end: ;
}
void Frames::event_func_4284()
{
    // event 1696_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1696_16_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1696_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1696_16_end;
        {
            if (loops == NULL) goto dynamic_1696_16_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1696_16_0_end;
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
        dynamic_1696_16_0_end: ;
        // {}
        // {(696, 2): 'minibossironworm_696_instances'}
    }
    event_1696_16_end: ;
}
void Frames::event_func_4285()
{
    // event 1697_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1697_16_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1697_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1697_16_end;
        FrameObject * single_instance_1697_16_0; single_instance_1697_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(minibossironworm_696_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1697_16_0 == NULL)
                    single_instance_1697_16_0 = new_obj;
            }
        }
        if (single_instance_1697_16_0 == NULL) {
            single_instance_1697_16_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1697_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1697_16_0))->set_x(((Active*)single_instance_1697_16_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1697_16_0))->set_y(((Active*)single_instance_1697_16_0)->get_y()-30+randrange_event(41));
        ((Active*)((Active*)single_instance_1697_16_0))->force_speed(50);
    }
    event_1697_16_end: ;
}
void Frames::event_func_4286()
{
    // event 1698_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1698_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (140))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1698_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 16);
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->force_animation(10);
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1698_16_end: ;
}
void Frames::event_func_4287()
{
    // event 1699_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1699_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (140))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1699_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 90));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-2, 4));
        }
    }
    event_1699_16_end: ;
}
void Frames::event_func_4288()
{
    // event 1700_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1700_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1700_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 8);
            ((Active*)*it)->force_animation(0);
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, -5);
            ((Active*)*it)->alterables->values.set(23, -3);
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1700_16_end: ;
}
void Frames::event_func_4289()
{
    // event 1701_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1701_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (8))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1701_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(23), 0);
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 12));
        }
    }
    event_1701_16_end: ;
}
void Frames::event_func_4290()
{
    // event 1703_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1703_16_end;
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (9))) { it.deselect(); continue; }
        }
        if (!minibossironworm_696_instances.has_selection()) goto event_1703_16_end;
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
            ((Active*)*it)->alterables->values.set(23, get_min(((Active*)*it)->alterables->values.get(23)+0.09, 0));
        }
    }
    event_1703_16_end: ;
}
void Frames::event_func_4291()
{
    // event 1704_16
    {
        if (!(group_main_engine_1)) goto event_1704_16_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1704_16_end: ;
}
void Frames::event_func_4292()
{
    // event 1708_16
    {
        if (!(group_main_engine_1)) goto event_1708_16_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyrock_678_instances.has_selection()) goto event_1708_16_end;
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1708_16_end: ;
}
void Frames::event_func_4293()
{
    // event 1709_16
    {
        if (!(group_main_engine_1)) goto event_1709_16_end;
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyrock_678_instances.has_selection()) goto event_1709_16_end;
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1709_16_end: ;
}
void Frames::event_func_4294()
{
    // event 1710_16
    {
        if (!(group_main_engine_1)) goto event_1710_16_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1710_16_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 12));
        }
    }
    event_1710_16_end: ;
}
void Frames::event_func_4295()
{
    // event 1713_16
    {
        if (!(group_main_engine_1)) goto event_1713_16_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1713_16_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1713_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1713_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1713_16_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(128, 255, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(128, 255, 128));
        }
    }
    event_1713_16_end: ;
}
void Frames::event_func_4296()
{
    // event 1714_16
    {
        if (!(group_main_engine_1)) goto event_1714_16_end;
        minibossacid_679_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossacid_679_instances, playercharactersensor_400_instances)) goto event_1714_16_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1714_16_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 100);
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x()-((Active*)get_instance(playercharactersensor_400_instances))->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()-((Active*)get_instance(playercharactersensor_400_instances))->get_y());
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1714_16_end: ;
}
void Frames::event_func_4297()
{
    // event 1715_16
    {
        if (!(group_main_engine_1)) goto event_1715_16_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1715_16_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playercharactersensor_400_instances))->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)get_instance(playercharactersensor_400_instances))->get_y()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1715_16_end: ;
}
void Frames::event_func_4298()
{
    // event 1716_16
    {
        if (!(group_main_engine_1)) goto event_1716_16_end;
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!minibossacid_679_instances.has_selection()) goto event_1716_16_end;
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1716_16_end: ;
}
void Frames::event_func_4299()
{
    // event 1788_16
    {
        if (!(group_main_engine_1)) goto event_1788_16_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (10))) goto event_1788_16_end;
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        ((Active*)get_instance(guitimer_583_instances))->set_direction(0);
    }
    event_1788_16_end: ;
}
void Frames::event_func_4300()
{
    // event 1789_16
    {
        if (!(group_main_engine_1)) goto event_1789_16_end;
        if (!((((Counter*)get_instance(guitimerm_381_instances))->value) >= (100))) goto event_1789_16_end;
        ((Active*)get_instance(guitimer_583_instances))->set_direction(1);
    }
    event_1789_16_end: ;
}
void Frames::event_func_4301()
{
    // event 1805_16
    bool or_result_1805_16 = false;
    bool or_temp_result_1805_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1805_16_0_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto or_event_1805_16_0_end;
        or_result_1805_16 = true;
        or_temp_result_1805_16_0 = true;
    }
    or_event_1805_16_0_end: ;
    cameratriggerboss_441_instances.clear_saved_selection();
    if (or_temp_result_1805_16_0) {
        cameratriggerboss_441_instances.save_selection();
    }
    // event 1805_16
    bool or_temp_result_1805_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1805_16_1_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto or_event_1805_16_1_end;
        or_result_1805_16 = true;
        or_temp_result_1805_16_1 = true;
    }
    or_event_1805_16_1_end: ;
    cameralimitbossleft_438_instances.clear_saved_selection();
    if (or_temp_result_1805_16_1) {
        cameralimitbossleft_438_instances.save_selection();
    }
    // event 1805_16
    bool or_temp_result_1805_16_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1805_16_2_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto or_event_1805_16_2_end;
        or_result_1805_16 = true;
        or_temp_result_1805_16_2 = true;
    }
    or_event_1805_16_2_end: ;
    cameralimitbossright_439_instances.clear_saved_selection();
    if (or_temp_result_1805_16_2) {
        cameralimitbossright_439_instances.save_selection();
    }
    // event 1805_16
    bool or_temp_result_1805_16_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1805_16_3_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto or_event_1805_16_3_end;
        or_result_1805_16 = true;
        or_temp_result_1805_16_3 = true;
    }
    or_event_1805_16_3_end: ;
    cameralimitbossbottom_437_instances.clear_saved_selection();
    if (or_temp_result_1805_16_3) {
        cameralimitbossbottom_437_instances.save_selection();
    }
    // event 1805_16
    bool or_temp_result_1805_16_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1805_16_4_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto or_event_1805_16_4_end;
        or_result_1805_16 = true;
        or_temp_result_1805_16_4 = true;
        or_event_1805_16_4_end: ;
        cameralimitbosstop_440_instances.clear_saved_selection();
        if (or_temp_result_1805_16_4) {
            cameralimitbosstop_440_instances.save_selection();
        }
        if (!or_result_1805_16) goto or_final_or_event_1805_16_4_end;
        cameratriggerboss_441_instances.empty_selection();
        cameralimitbosstop_440_instances.empty_selection();
        cameralimitbossbottom_437_instances.empty_selection();
        cameralimitbossleft_438_instances.empty_selection();
        cameralimitbossright_439_instances.empty_selection();
        if (or_temp_result_1805_16_0) {
            cameratriggerboss_441_instances.restore_selection();
        }
        if (or_temp_result_1805_16_1) {
            cameralimitbossleft_438_instances.restore_selection();
        }
        if (or_temp_result_1805_16_3) {
            cameralimitbossbottom_437_instances.restore_selection();
        }
        if (or_temp_result_1805_16_4) {
            cameralimitbosstop_440_instances.restore_selection();
        }
        if (or_temp_result_1805_16_2) {
            cameralimitbossright_439_instances.restore_selection();
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1805_16_4_end: ;
}
void Frames::event_func_4302()
{
    // event 1806_16
    {
        if (!(group_main_engine_1)) goto event_1806_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1806_16_end;
        if (!((global_values->get(4)) < (10))) goto event_1806_16_end;
        if (not_always_1806_16 > loop_count) {
            not_always_1806_16 = loop_count + 2;
            goto event_1806_16_end;
        }
        not_always_1806_16 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1806_16_end: ;
}
void Frames::event_func_4303()
{
    // event 1807_16
    {
        if (!(group_main_engine_1)) goto event_1807_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1807_16_end;
        if (!((global_values->get(4)) >= (10))) goto event_1807_16_end;
        if (not_always_1807_16 > loop_count) {
            not_always_1807_16 = loop_count + 2;
            goto event_1807_16_end;
        }
        not_always_1807_16 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1807_16_end: ;
}
void Frames::event_func_4304()
{
    // event 1808_16
    {
        if (!(group_main_engine_1)) goto event_1808_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1808_16_end;
        if (not_always_1808_16 > loop_count) {
            not_always_1808_16 = loop_count + 2;
            goto event_1808_16_end;
        }
        not_always_1808_16 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1808_16_end: ;
}
void Frames::event_func_4305()
{
    // event 1809_16
    {
        if (!(group_main_engine_1)) goto event_1809_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_1809_16_end;
        if (not_always_1809_16 > loop_count) {
            not_always_1809_16 = loop_count + 2;
            goto event_1809_16_end;
        }
        not_always_1809_16 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_1809_16_end: ;
}
void Frames::event_func_4306()
{
    // event 1810_16
    {
        if (!(group_main_engine_1)) goto event_1810_16_end;
        {
            if (loops == NULL) goto dynamic_1810_16_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_camera_mode_85+number_to_string(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)));
            if (dyn_it == (*loops).end()) goto dynamic_1810_16_0_end;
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
        dynamic_1810_16_0_end: ;
        // {}
        // {}
    }
    event_1810_16_end: ;
}
void Frames::event_func_4307()
{
    // event 1838_16
    {
        if (!(group_main_engine_1)) goto event_1838_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1838_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1838_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
    }
    event_1838_16_end: ;
}
void Frames::event_func_4308()
{
    // event 1839_16
    {
        if (!(group_main_engine_1)) goto event_1839_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1839_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1839_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-2, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_1839_16_end: ;
}
void Frames::event_func_4309()
{
    // event 1840_16
    {
        if (!(group_main_engine_1)) goto event_1840_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1840_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1840_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+2, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
    }
    event_1840_16_end: ;
}
void Frames::event_func_4310()
{
    // event 1841_16
    {
        if (!(group_main_engine_1)) goto event_1841_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1841_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1841_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1841_16_end: ;
}
void Frames::event_func_4311()
{
    // event 1847_16
    {
        if (!(group_main_engine_1)) goto event_1847_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1847_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1847_16_end: ;
}
void Frames::event_func_4312()
{
    // event 1848_16
    {
        if (!(group_main_engine_1)) goto event_1848_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1848_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1848_16_end: ;
}
