#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10473()
{
    // event 1826_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1826_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) == (1))) goto event_1826_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(9, 2);
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2456_instances));
            if (parent == NULL) goto pos_end_1826_41_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1826_41_0: ;
        }
        ((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->move_back(((Active*)get_instance(bosshovercophook2_2456_instances)));
    }
    event_1826_41_end: ;
}
void Frames::event_func_10474()
{
    // event 1827_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1827_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) == (1))) goto event_1827_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(9)) >= (0))) goto event_1827_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(8, 1);
        media.stop_sample(SOUND_ROTATEBIG_165);
        media.play_id(SOUND_ROTATEBIG_STOP_166, -1, 1);
    }
    event_1827_41_end: ;
}
void Frames::event_func_10475()
{
    // event 1828_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1828_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) > (1))) goto event_1828_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) < (30))) goto event_1828_41_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercophook2_2456_instances));
            if (parent == NULL) goto pos_end_1828_41_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1828_41_0: ;
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(8, 1);
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)*2);
        }
    }
    event_1828_41_end: ;
}
void Frames::event_func_10476()
{
    // event 1829_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1829_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) == (30))) goto event_1829_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(8, 1);
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1829_41_end: ;
}
void Frames::event_func_10477()
{
    // event 1830_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1830_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) > (30))) goto event_1830_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) < (60))) goto event_1830_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(8, 1);
    }
    event_1830_41_end: ;
}
void Frames::event_func_10478()
{
    // event 1831_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1831_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) >= (60))) goto event_1831_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(9, -2);
    }
    event_1831_41_end: ;
}
void Frames::event_func_10479()
{
    // event 1832_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1832_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(8)) >= (60))) goto event_1832_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(9)) <= (-56))) goto event_1832_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(8, 0);
    }
    event_1832_41_end: ;
}
void Frames::event_func_10480()
{
    // event 1833_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1833_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(7)) < (-200))) goto event_1833_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(7, 4);
    }
    event_1833_41_end: ;
}
void Frames::event_func_10481()
{
    // event 1834_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1834_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+10))) goto event_1834_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) != (-1))) goto event_1834_41_end;
        bosshovercop_2347_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2347_instances, player_406_instances)) goto event_1834_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1834_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, -1);
    }
    event_1834_41_end: ;
}
void Frames::event_func_10482()
{
    // event 1835_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1835_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-10))) goto event_1835_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) != (1))) goto event_1835_41_end;
        bosshovercop_2347_instances.clear_selection();
        if (!check_not_overlap(bosshovercop_2347_instances, player_406_instances)) goto event_1835_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1835_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, 1);
    }
    event_1835_41_end: ;
}
void Frames::event_func_10483()
{
    // event 1836_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1836_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1836_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)) < (5))) goto event_1836_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1836_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)+0.2);
    }
    event_1836_41_end: ;
}
void Frames::event_func_10484()
{
    // event 1837_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1837_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+200))) goto event_1837_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)) > (-5))) goto event_1837_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1837_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)-0.2);
    }
    event_1837_41_end: ;
}
void Frames::event_func_10485()
{
    // event 1838_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1838_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1838_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(5)) > (0))) goto event_1838_41_end;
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
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(playericedeath_2457_instances))->set_visible(true);
    }
    event_1838_41_end: ;
}
void Frames::event_func_10486()
{
    // event 1839_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto event_1839_41_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1839_41_end;
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1839_41_0;
            ((Active*)get_instance(playericedeath_2457_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1839_41_0: ;
        }
        ((Active*)get_instance(playericedeath_2457_instances))->move_back();
    }
    event_1839_41_end: ;
}
void Frames::event_func_10487()
{
    // event 1840_41
    bool or_result_1840_41 = false;
    bool or_temp_result_1840_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1840_41_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1840_41_0_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2457_instances.has_selection()) goto or_event_1840_41_0_end;
        or_result_1840_41 = true;
        or_temp_result_1840_41_0 = true;
    }
    or_event_1840_41_0_end: ;
    playericedeath_2457_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1840_41_0) {
        playericedeath_2457_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1840_41
    bool or_temp_result_1840_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1)) goto or_event_1840_41_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1840_41_1_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1840_41_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1840_41_1_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playericedeath_2457_instances.has_selection()) goto or_event_1840_41_1_end;
        or_result_1840_41 = true;
        or_temp_result_1840_41_1 = true;
        or_event_1840_41_1_end: ;
        bosshovercop_2347_instances.clear_saved_selection();
        if (or_temp_result_1840_41_1) {
            playericedeath_2457_instances.save_selection();
            bosshovercop_2347_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1840_41) goto or_final_or_event_1840_41_1_end;
        bosshovercop_2347_instances.empty_selection();
        playericedeath_2457_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1840_41_0 || or_temp_result_1840_41_1) {
            playericedeath_2457_instances.restore_selection();
        }
        if (or_temp_result_1840_41_1) {
            bosshovercop_2347_instances.restore_selection();
        }
        if (or_temp_result_1840_41_0 || or_temp_result_1840_41_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) {
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    or_final_or_event_1840_41_1_end: ;
}
void Frames::event_func_10488()
{
    // event 1841_41
    {
        if (!(group_main_engine_1)) goto event_1841_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1841_41_end;
        if (not_always_1841_41 > loop_count) {
            not_always_1841_41 = loop_count + 2;
            goto event_1841_41_end;
        }
        not_always_1841_41 = loop_count + 2;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1841_41_end: ;
}
void Frames::event_func_10489()
{
    // event 1842_41
    bool or_result_1842_41 = false;
    bool or_temp_result_1842_41_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1842_41_0_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1842_41_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine2_2346_instances, qualifier_7)) goto or_event_1842_41_0_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1842_41_0_end;
        or_result_1842_41 = true;
        or_temp_result_1842_41_0 = true;
    }
    or_event_1842_41_0_end: ;
    bosshovercopturbine2_2346_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1842_41_0) {
        bosshovercopturbine2_2346_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1842_41
    bool or_temp_result_1842_41_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1842_41_1_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto or_event_1842_41_1_end;
        or_result_1842_41 = true;
        or_temp_result_1842_41_1 = true;
        or_event_1842_41_1_end: ;
        if (or_temp_result_1842_41_1) {
            bosshovercopturbine2_2346_instances.save_selection();
        }
        if (!or_result_1842_41) goto or_final_or_event_1842_41_1_end;
        bosshovercopturbine2_2346_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1842_41_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1842_41_0 || or_temp_result_1842_41_1) {
            bosshovercopturbine2_2346_instances.restore_selection();
        }
        FrameObject * single_instance_1842_41_0; single_instance_1842_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1842_41_0 == NULL)
                    single_instance_1842_41_0 = new_obj;
            }
        }
        if (single_instance_1842_41_0 == NULL) {
            single_instance_1842_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1842_41_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (2346, 2): 'bosshovercopturbine2_2346_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1842_41_1_end: ;
}
void Frames::event_func_10490()
{
    // event 1844_41
    {
        if (!(group_main_engine_1)) goto event_1844_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1844_41_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1844_41_end: ;
}
void Frames::event_func_10491()
{
    // event 1845_41
    {
        if (!(group_main_engine_1)) goto event_1845_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1845_41_end;
        if (not_always_1845_41 > loop_count) {
            not_always_1845_41 = loop_count + 2;
            goto event_1845_41_end;
        }
        not_always_1845_41 = loop_count + 2;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1845_41_end: ;
}
void Frames::event_func_10492()
{
    // event 1846_41
    bool or_result_1846_41 = false;
    bool or_temp_result_1846_41_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1846_41_0_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1846_41_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(bosshovercopturbine1_2348_instances, qualifier_7)) goto or_event_1846_41_0_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1846_41_0_end;
        or_result_1846_41 = true;
        or_temp_result_1846_41_0 = true;
    }
    or_event_1846_41_0_end: ;
    qualifier_7.clear_saved_selection();
    bosshovercopturbine1_2348_instances.clear_saved_selection();
    if (or_temp_result_1846_41_0) {
        qualifier_7.save_selection();
        bosshovercopturbine1_2348_instances.save_selection();
    }
    // event 1846_41
    bool or_temp_result_1846_41_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1846_41_1_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto or_event_1846_41_1_end;
        or_result_1846_41 = true;
        or_temp_result_1846_41_1 = true;
        or_event_1846_41_1_end: ;
        if (or_temp_result_1846_41_1) {
            bosshovercopturbine1_2348_instances.save_selection();
        }
        if (!or_result_1846_41) goto or_final_or_event_1846_41_1_end;
        bosshovercopturbine1_2348_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1846_41_0 || or_temp_result_1846_41_1) {
            bosshovercopturbine1_2348_instances.restore_selection();
        }
        if (or_temp_result_1846_41_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1846_41_0; single_instance_1846_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1846_41_0 == NULL)
                    single_instance_1846_41_0 = new_obj;
            }
        }
        if (single_instance_1846_41_0 == NULL) {
            single_instance_1846_41_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1846_41_0->destroy();
        }
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_41();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'bosshovercopturbine1_2348_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1846_41_1_end: ;
}
void Frames::event_func_10493()
{
    // event 1848_41
    {
        if (!(group_main_engine_1)) goto event_1848_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1848_41_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1848_41_end: ;
}
void Frames::event_func_10494()
{
    // event 1849_41
    {
        if (!(group_main_engine_1)) goto event_1849_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) > (0))) goto event_1849_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(0)) > (((Active*)get_instance(minibossrailing_941_instances, default_active_instance))->get_x()-100))) goto event_1849_41_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto event_1849_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(0, ((Active*)get_instance(minibossrailing_941_instances, default_active_instance))->get_x()-100);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, 0);
    }
    event_1849_41_end: ;
}
void Frames::event_func_10495()
{
    // event 1850_41
    {
        if (!(group_main_engine_1)) goto event_1850_41_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) <= (0))) goto event_1850_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->force_animation(7);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(7, 0);
    }
    event_1850_41_end: ;
}
void Frames::event_func_10496()
{
    // event 1851_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1851_41_end;
        ((Active*)get_instance(playericedeath_2457_instances))->move_back();
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playericedeath_2457_instances))->force_frame(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
    }
    event_1851_41_end: ;
}
void Frames::event_func_10497()
{
    // event 1852_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1852_41_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1852_41_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_y(get_max(((Active*)get_instance(playericedeath_2457_instances))->get_y()-1, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
    }
    event_1852_41_end: ;
}
void Frames::event_func_10498()
{
    // event 1853_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1853_41_end;
        if (((Active*)get_instance(bosshovercophook_2465_instances))->flags & VISIBLE) goto event_1853_41_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(playericedeath_2457_instances))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(playericedeath_2457_instances))->get_y())*0.05);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(0, get_max(frame_left()-100, get_min(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(0), frame_right()+100)));
    }
    event_1853_41_end: ;
}
void Frames::event_func_10499()
{
    // event 1854_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1854_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (0))) goto event_1854_41_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1854_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) >= (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) goto event_1854_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, -1);
    }
    event_1854_41_end: ;
}
void Frames::event_func_10500()
{
    // event 1855_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1855_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (0))) goto event_1855_41_end;
        if (!((((Active*)get_instance(playericedeath_2457_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+20))) goto event_1855_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) goto event_1855_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, 1);
    }
    event_1855_41_end: ;
}
void Frames::event_func_10501()
{
    // event 1856_41
    bool or_result_1856_41 = false;
    bool or_temp_result_1856_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1856_41_0_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1856_41_0_end;
        or_result_1856_41 = true;
        or_temp_result_1856_41_0 = true;
    }
    or_event_1856_41_0_end: ;
    bosshovercop_2347_instances.clear_saved_selection();
    if (or_temp_result_1856_41_0) {
        bosshovercop_2347_instances.save_selection();
    }
    // event 1856_41
    bool or_temp_result_1856_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto or_event_1856_41_1_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1856_41_1_end;
        or_result_1856_41 = true;
        or_temp_result_1856_41_1 = true;
        or_event_1856_41_1_end: ;
        if (or_temp_result_1856_41_1) {
            bosshovercop_2347_instances.save_selection();
        }
        if (!or_result_1856_41) goto or_final_or_event_1856_41_1_end;
        bosshovercop_2347_instances.empty_selection();
        if (or_temp_result_1856_41_0 || or_temp_result_1856_41_1) {
            bosshovercop_2347_instances.restore_selection();
        }
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    or_final_or_event_1856_41_1_end: ;
}
void Frames::event_func_10502()
{
    // event 1857_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1857_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1857_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)+0.1, 12));
    }
    event_1857_41_end: ;
}
void Frames::event_func_10503()
{
    // event 1858_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1858_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1858_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) goto event_1858_41_end;
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_y(((Active*)get_instance(playericedeath_2457_instances))->get_y());
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_x(get_max(((Active*)get_instance(playericedeath_2457_instances))->get_x(), ((Active*)get_instance(bosshovercop_2347_instances))->get_x()-200));
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_visible(true);
    }
    event_1858_41_end: ;
}
void Frames::event_func_10504()
{
    // event 1859_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1859_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (1))) goto event_1859_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) > (((Active*)get_instance(playericedeath_2457_instances))->get_x()+200))) goto event_1859_41_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_x(((Active*)get_instance(bosshovercop_2347_instances))->get_x()-200);
    }
    event_1859_41_end: ;
}
void Frames::event_func_10505()
{
    // event 1860_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1860_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1860_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)-0.1, -12));
    }
    event_1860_41_end: ;
}
void Frames::event_func_10506()
{
    // event 1861_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1861_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1861_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) goto event_1861_41_end;
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_y(((Active*)get_instance(playericedeath_2457_instances))->get_y());
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_x(get_min(((Active*)get_instance(playericedeath_2457_instances))->get_x(), ((Active*)get_instance(bosshovercop_2347_instances))->get_x()+200));
        ((Active*)get_instance(bosshovercophook_2465_instances))->set_visible(true);
    }
    event_1861_41_end: ;
}
void Frames::event_func_10507()
{
    // event 1862_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1862_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(3)) == (-1))) goto event_1862_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()-200))) goto event_1862_41_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_x(((Active*)get_instance(bosshovercop_2347_instances))->get_x()+200);
    }
    event_1862_41_end: ;
}
void Frames::event_func_10508()
{
    // event 1863_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1863_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->move_back(((Active*)get_instance(bosshovercop_2347_instances)));
        ((Active*)get_instance(npcneera_2480_instances))->move_front(((Active*)get_instance(bosshovercopturbine2_2346_instances)));
    }
    event_1863_41_end: ;
}
void Frames::event_func_10509()
{
    // event 1864_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1864_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1864_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
    }
    event_1864_41_end: ;
}
void Frames::event_func_10510()
{
    // event 1865_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1865_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1865_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
    }
    event_1865_41_end: ;
}
void Frames::event_func_10511()
{
    // event 1866_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1866_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (0))) goto event_1866_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->flags & VISIBLE)) goto event_1866_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 1);
    }
    event_1866_41_end: ;
}
void Frames::event_func_10512()
{
    // event 1867_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1867_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1867_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (60))) goto event_1867_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, -60);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(12);
    }
    event_1867_41_end: ;
}
void Frames::event_func_10513()
{
    // event 1868_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1868_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) < (3))) goto event_1868_41_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1868_41_0;
            ((Active*)get_instance(npcneera_2480_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -50);
            pos_end_1868_41_0: ;
        }
    }
    event_1868_41_end: ;
}
void Frames::event_func_10514()
{
    // event 1869_41
    bool or_result_1869_41 = false;
    bool or_temp_result_1869_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto or_event_1869_41_0_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1869_41_0_end;
        if (!((bosshovercopturbine2_2346_instances.size()+bosshovercopturbine1_2348_instances.size()-((Active*)get_instance(bosshovercopturbine2_2346_instances, default_active_instance))->alterables->flags.get(6)-((Active*)get_instance(bosshovercopturbine1_2348_instances, default_active_instance))->alterables->flags.get(6)) <= (0))) goto or_event_1869_41_0_end;
        or_result_1869_41 = true;
        or_temp_result_1869_41_0 = true;
    }
    or_event_1869_41_0_end: ;
    npcneera_2480_instances.clear_saved_selection();
    if (or_temp_result_1869_41_0) {
        npcneera_2480_instances.save_selection();
    }
    // event 1869_41
    bool or_temp_result_1869_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto or_event_1869_41_1_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto or_event_1869_41_1_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(minibossrailing_941_instances, default_active_instance))->get_x()-100))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto or_event_1869_41_1_end;
        or_result_1869_41 = true;
        or_temp_result_1869_41_1 = true;
        or_event_1869_41_1_end: ;
        bosshovercop_2347_instances.clear_saved_selection();
        if (or_temp_result_1869_41_1) {
            bosshovercop_2347_instances.save_selection();
            npcneera_2480_instances.save_selection();
        }
        if (!or_result_1869_41) goto or_final_or_event_1869_41_1_end;
        bosshovercop_2347_instances.empty_selection();
        npcneera_2480_instances.empty_selection();
        if (or_temp_result_1869_41_1) {
            bosshovercop_2347_instances.restore_selection();
        }
        if (or_temp_result_1869_41_0 || or_temp_result_1869_41_1) {
            npcneera_2480_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1869_41_1_end: ;
}
void Frames::event_func_10515()
{
    // event 1870_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1870_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (2))) goto event_1870_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
    }
    event_1870_41_end: ;
}
void Frames::event_func_10516()
{
    // event 1871_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1871_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (2))) goto event_1871_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto event_1871_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
    }
    event_1871_41_end: ;
}
void Frames::event_func_10517()
{
    // event 1872_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1872_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1872_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->get_y()-8);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
    }
    event_1872_41_end: ;
}
void Frames::event_func_10518()
{
    // event 1873_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1)) goto event_1873_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1873_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (16))) goto event_1873_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(false);
    }
    event_1873_41_end: ;
}
void Frames::event_func_10519()
{
    // event 1875_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1875_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
    }
    event_1875_41_end: ;
}
void Frames::event_func_10520()
{
    // event 1876_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1876_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (10))) goto event_1876_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) < (7))) goto event_1876_41_end;
        FrameObject * single_instance_1876_41_0; single_instance_1876_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1876_41_0 == NULL)
                    single_instance_1876_41_0 = new_obj;
            }
        }
        if (single_instance_1876_41_0 == NULL) {
            single_instance_1876_41_0 = add_object(create_bossicecrystal_2446(0, 0), 0);
            single_instance_1876_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1876_41_0))->set_x(((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-300+((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)*100);
        ((Active*)((Active*)single_instance_1876_41_0))->set_y(((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1876_41_0))->alterables->values.set(3, 12);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, -5);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(4, 1);
    }
    event_1876_41_end: ;
}
void Frames::event_func_10521()
{
    // event 1877_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1877_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (10))) goto event_1877_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) >= (7))) goto event_1877_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, -5);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(4, 1);
    }
    event_1877_41_end: ;
}
void Frames::event_func_10522()
{
    // event 1878_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1)) goto event_1878_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) >= (8))) goto event_1878_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
            group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = true;
        }
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(6, ((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x());
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(7, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y());
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = true;
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(true);
    }
    event_1878_41_end: ;
}
void Frames::event_func_10523()
{
    // event 1879_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1879_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_x(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(6));
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(6, ((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(8));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(7, ((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(7, get_min(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7), ((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10)));
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            if (parent == NULL) goto pos_end_1879_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1879_41_0: ;
        }
    }
    event_1879_41_end: ;
}
void Frames::event_func_10524()
{
    // event 1880_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1880_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (0))) goto event_1880_41_end;
        if (once_condition_1880_41) goto event_1880_41_end;
        once_condition_1880_41 = true;
        media.play_id(SOUND_NE_BETRAYED_2_298, -1, 1);
    }
    event_1880_41_end: ;
}
void Frames::event_func_10525()
{
    // event 1881_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1881_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (0))) goto event_1881_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, 12);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(9);
        ((Active*)get_instance(npcneera_2480_instances))->restore_frame();
        ((Active*)get_instance(npcneera_2480_instances))->move_front();
    }
    event_1881_41_end: ;
}
void Frames::event_func_10526()
{
    // event 1882_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1882_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (0))) goto event_1882_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10)))) goto event_1882_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1882_41_end: ;
}
void Frames::event_func_10527()
{
    // event 1883_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1883_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1883_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1883_41_end;
        if (!((global_values->get(12)) < (1))) goto event_1883_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, -1);
    }
    event_1883_41_end: ;
}
void Frames::event_func_10528()
{
    // event 1884_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1884_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1884_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1884_41_end;
        if (!((global_values->get(12)) < (1))) goto event_1884_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, 1);
    }
    event_1884_41_end: ;
}
void Frames::event_func_10529()
{
    // event 1885_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1885_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1885_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) < (10))) goto event_1885_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1885_41_end;
        if (!((global_values->get(12)) >= (1))) goto event_1885_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, -1);
    }
    event_1885_41_end: ;
}
void Frames::event_func_10530()
{
    // event 1886_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1886_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1886_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) < (10))) goto event_1886_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1886_41_end;
        if (!((global_values->get(12)) >= (1))) goto event_1886_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, 1);
    }
    event_1886_41_end: ;
}
void Frames::event_func_10531()
{
    // event 1887_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1887_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1887_41_end;
        if (((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE) goto event_1887_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
    }
    event_1887_41_end: ;
}
void Frames::event_func_10532()
{
    // event 1888_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1888_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1888_41_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1888_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(0);
        ((Active*)get_instance(npcneera_2480_instances))->move_back();
    }
    event_1888_41_end: ;
}
void Frames::event_func_10533()
{
    // event 1889_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1889_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1889_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) >= (15))) goto event_1889_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(0);
    }
    event_1889_41_end: ;
}
void Frames::event_func_10534()
{
    // event 1890_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1890_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto event_1890_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto event_1890_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1890_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(5))) goto event_1890_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(13);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(5);
    }
    event_1890_41_end: ;
}
void Frames::event_func_10535()
{
    // event 1891_41
    bool or_result_1891_41 = false;
    bool or_temp_result_1891_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto or_event_1891_41_0_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto or_event_1891_41_0_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto or_event_1891_41_0_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto or_event_1891_41_0_end;
        or_result_1891_41 = true;
        or_temp_result_1891_41_0 = true;
    }
    or_event_1891_41_0_end: ;
    // event 1891_41
    bool or_temp_result_1891_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto or_event_1891_41_1_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (1))) goto or_event_1891_41_1_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto or_event_1891_41_1_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto or_event_1891_41_1_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(5))) goto or_event_1891_41_1_end;
        or_result_1891_41 = true;
        or_temp_result_1891_41_1 = true;
        or_event_1891_41_1_end: ;
        if (!or_result_1891_41) goto or_final_or_event_1891_41_1_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 2);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(12);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.disable(2);
    }
    or_final_or_event_1891_41_1_end: ;
}
void Frames::event_func_10536()
{
    // event 1892_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1892_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (2))) goto event_1892_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1892_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(3)) == (-1))) goto event_1892_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(2))) goto event_1892_41_end;
        FrameObject * single_instance_1892_41_0; single_instance_1892_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicering_2473(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1892_41_0 == NULL)
                    single_instance_1892_41_0 = new_obj;
            }
        }
        if (single_instance_1892_41_0 == NULL) {
            single_instance_1892_41_0 = add_object(create_bossicering_2473(0, 0), 0);
            single_instance_1892_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1892_41_0))->set_direction(16);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(2);
    }
    event_1892_41_end: ;
}
void Frames::event_func_10537()
{
    // event 1893_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1893_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (2))) goto event_1893_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1893_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(3)) == (1))) goto event_1893_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(2))) goto event_1893_41_end;
        FrameObject * single_instance_1893_41_0; single_instance_1893_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicering_2473(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1893_41_0 == NULL)
                    single_instance_1893_41_0 = new_obj;
            }
        }
        if (single_instance_1893_41_0 == NULL) {
            single_instance_1893_41_0 = add_object(create_bossicering_2473(0, 0), 0);
            single_instance_1893_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1893_41_0))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(2);
    }
    event_1893_41_end: ;
}
void Frames::event_func_10538()
{
    // event 1894_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1894_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (2))) goto event_1894_41_end;
        if (((Active*)get_instance(npcneera_2480_instances))->test_animation(12)) goto event_1894_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
    }
    event_1894_41_end: ;
}
void Frames::event_func_10539()
{
    // event 1895_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1895_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1895_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(13, randrange_event(4));
    }
    event_1895_41_end: ;
}
void Frames::event_func_10540()
{
    // event 1896_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1896_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1896_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1896_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1896_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(13)) == (0))) goto event_1896_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1896_41_0; single_instance_1896_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwood_330(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1896_41_0 == NULL)
                    single_instance_1896_41_0 = new_obj;
            }
        }
        if (single_instance_1896_41_0 == NULL) {
            single_instance_1896_41_0 = add_object(create_shieldwood_330(0, 0), 0);
            single_instance_1896_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1896_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1896_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1896_41_end: ;
}
void Frames::event_func_10541()
{
    // event 1897_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1897_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1897_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1897_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1897_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(13)) == (1))) goto event_1897_41_end;
        FrameObject * single_instance_1897_41_0; single_instance_1897_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldearth_331(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1897_41_0 == NULL)
                    single_instance_1897_41_0 = new_obj;
            }
        }
        if (single_instance_1897_41_0 == NULL) {
            single_instance_1897_41_0 = add_object(create_shieldearth_331(0, 0), 0);
            single_instance_1897_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1897_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1897_41_0))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(3);
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1897_41_end: ;
}
void Frames::event_func_10542()
{
    // event 1898_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1898_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1898_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1898_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1898_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(13)) == (2))) goto event_1898_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1898_41_0; single_instance_1898_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1898_41_0 == NULL)
                    single_instance_1898_41_0 = new_obj;
            }
        }
        if (single_instance_1898_41_0 == NULL) {
            single_instance_1898_41_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1898_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1898_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1898_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1898_41_end: ;
}
void Frames::event_func_10543()
{
    // event 1899_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1899_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1899_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1899_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1899_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(13)) == (3))) goto event_1899_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1899_41_0; single_instance_1899_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflamefront_333(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_41_0 == NULL)
                    single_instance_1899_41_0 = new_obj;
            }
        }
        if (single_instance_1899_41_0 == NULL) {
            single_instance_1899_41_0 = add_object(create_shieldflamefront_333(0, 0), 0);
            single_instance_1899_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1899_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        FrameObject * single_instance_1899_41_1; single_instance_1899_41_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflameback_332(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_41_1 == NULL)
                    single_instance_1899_41_1 = new_obj;
            }
        }
        if (single_instance_1899_41_1 == NULL) {
            single_instance_1899_41_1 = add_object(create_shieldflameback_332(0, 0), 0);
            single_instance_1899_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1899_41_1))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1899_41_1))->force_animation(7);
        ((Active*)((Active*)single_instance_1899_41_1))->move_back();
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1899_41_end: ;
}
void Frames::event_func_10544()
{
    // event 1900_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1900_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1900_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_frame()) == (3))) goto event_1900_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1900_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(13)) == (4))) goto event_1900_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(3);
        FrameObject * single_instance_1900_41_0; single_instance_1900_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldmagnetic_334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1900_41_0 == NULL)
                    single_instance_1900_41_0 = new_obj;
            }
        }
        if (single_instance_1900_41_0 == NULL) {
            single_instance_1900_41_0 = add_object(create_shieldmagnetic_334(0, 0), 0);
            single_instance_1900_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_41_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1900_41_0))->force_animation(7);
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1900_41_end: ;
}
void Frames::event_func_10545()
{
    // event 1901_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1901_41_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1901_41_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            if (parent == NULL) goto pos_end_1901_41_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1901_41_0: ;
        }
    }
    event_1901_41_end: ;
}
void Frames::event_func_10546()
{
    // event 1902_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1902_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (3))) goto event_1902_41_end;
        if (((Active*)get_instance(npcneera_2480_instances))->test_animation(13)) goto event_1902_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 2);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(12);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.disable(2);
    }
    event_1902_41_end: ;
}
void Frames::event_func_10547()
{
    // event 1903_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1903_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1903_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) < (15))) goto event_1903_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
    }
    event_1903_41_end: ;
}
void Frames::event_func_10548()
{
    // event 1904_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1904_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1904_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) < (15))) goto event_1904_41_end;
        if (!(((Active*)get_instance(playericedeath_2457_instances))->flags & VISIBLE)) goto event_1904_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 16);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(0);
    }
    event_1904_41_end: ;
}
void Frames::event_func_10549()
{
    // event 1905_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1905_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1905_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1905_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
    }
    event_1905_41_end: ;
}
void Frames::event_func_10550()
{
    // event 1906_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1906_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1906_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1906_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
    }
    event_1906_41_end: ;
}
void Frames::event_func_10551()
{
    // event 1907_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1907_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) >= (4))) goto event_1907_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) <= (5))) goto event_1907_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(8)) > (0))) goto event_1907_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()+48))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1907_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
    }
    event_1907_41_end: ;
}
void Frames::event_func_10552()
{
    // event 1908_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1908_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) >= (4))) goto event_1908_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) <= (5))) goto event_1908_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(8)) < (0))) goto event_1908_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1908_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
    }
    event_1908_41_end: ;
}
void Frames::event_func_10553()
{
    // event 1909_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1909_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1909_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) == (15))) goto event_1909_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(7);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, -8);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, ((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(3)*5);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1909_41_end: ;
}
void Frames::event_func_10554()
{
    // event 1910_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1910_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1910_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (15))) goto event_1910_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)+0.25, 15));
    }
    event_1910_41_end: ;
}
void Frames::event_func_10555()
{
    // event 1911_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1911_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) >= (4))) goto event_1911_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) <= (5))) goto event_1911_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (15))) goto event_1911_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)) > (0))) goto event_1911_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10)))) goto event_1911_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1911_41_end: ;
}
void Frames::event_func_10556()
{
    // event 1912_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1912_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1912_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (15))) goto event_1912_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)) > (0))) goto event_1912_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(4))) goto event_1912_41_end;
        if (once_condition_1912_41) goto event_1912_41_end;
        once_condition_1912_41 = true;
        media.play_id(SOUND_NE_FREEZE_2_297, -1, 1);
    }
    event_1912_41_end: ;
}
void Frames::event_func_10557()
{
    // event 1913_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1913_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (4))) goto event_1913_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (15))) goto event_1913_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)) > (0))) goto event_1913_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(4))) goto event_1913_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, -4);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-((Active*)get_instance(npcneera_2480_instances))->get_x())*0.01);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 5);
    }
    event_1913_41_end: ;
}
void Frames::event_func_10558()
{
    // event 1914_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1914_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (5))) goto event_1914_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(16);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)+0.15, 15));
    }
    event_1914_41_end: ;
}
void Frames::event_func_10559()
{
    // event 1915_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1915_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (5))) goto event_1915_41_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1915_41_end;
        FrameObject * single_instance_1915_41_0; single_instance_1915_41_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicecrystal_2446(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1915_41_0 == NULL)
                    single_instance_1915_41_0 = new_obj;
            }
        }
        if (single_instance_1915_41_0 == NULL) {
            single_instance_1915_41_0 = add_object(create_bossicecrystal_2446(0, 0), 0);
            single_instance_1915_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1915_41_0))->alterables->values.set(2, 5*((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)%MathHelper()%2)*2-1));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
        ((Active*)((Active*)single_instance_1915_41_0))->move_back();
    }
    event_1915_41_end: ;
}
void Frames::event_func_10560()
{
    // event 1916_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1916_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (6))) goto event_1916_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1916_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(17);
    }
    event_1916_41_end: ;
}
void Frames::event_func_10561()
{
    // event 1917_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1917_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (6))) goto event_1917_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1917_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
    }
    event_1917_41_end: ;
}
void Frames::event_func_10562()
{
    // event 1918_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1918_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (6))) goto event_1918_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(8);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, ((Active*)get_instance(bossneerahitbox_2481_instances, default_active_instance))->alterables->values.get(24));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, ((Active*)get_instance(bossneerahitbox_2481_instances, default_active_instance))->alterables->values.get(23));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
    }
    event_1918_41_end: ;
}
void Frames::event_func_10563()
{
    // event 1919_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1919_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (7))) goto event_1919_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, get_min(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)+0.25, 15));
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
        {
            ((Active*)get_instance(npcneera_2480_instances))->set_shader(Render::NONE);
        }
    }
    event_1919_41_end: ;
}
void Frames::event_func_10564()
{
    // event 1920_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1920_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (7))) goto event_1920_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(8)) > (0))) goto event_1920_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()+48))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1920_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
    }
    event_1920_41_end: ;
}
void Frames::event_func_10565()
{
    // event 1921_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1921_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (7))) goto event_1921_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(8)) < (0))) goto event_1921_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(npcneera_2480_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1921_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
    }
    event_1921_41_end: ;
}
void Frames::event_func_10566()
{
    // event 1922_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1922_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (7))) goto event_1922_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (18))) goto event_1922_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)) > (0))) goto event_1922_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10)))) goto event_1922_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1922_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 4);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(10);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1922_41_end: ;
}
void Frames::event_func_10567()
{
    // event 1923_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1923_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (7))) goto event_1923_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (18))) goto event_1923_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(9)) > (0))) goto event_1923_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(7)) >= (((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10)))) goto event_1923_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1923_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 8);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(get_direction_int(((Active*)get_instance(npcneera_2480_instances))->x, ((Active*)get_instance(npcneera_2480_instances))->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        if (!group_main_engine_level_specific_methods_submarine_section_1) {
            group_main_engine_level_specific_methods_submarine_section_1 = true;
        }
        media.play_id(SOUND_NE_RRR_2_299, -1, 1);
    }
    event_1923_41_end: ;
}
void Frames::event_func_10568()
{
    // event 1924_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1924_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (8))) goto event_1924_41_end;
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!levelicebarrier_2472_instances.has_selection()) goto event_1924_41_end;
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1924_41_end: ;
}
void Frames::event_func_10569()
{
    // event 1925_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1925_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (8))) goto event_1925_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.add(5, 1);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(17);
        ((Active*)get_instance(npcneera_2480_instances))->set_y(((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(10));
    }
    event_1925_41_end: ;
}
void Frames::event_func_10570()
{
    // event 1926_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1926_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (8))) goto event_1926_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto event_1926_41_end;
        if (not_always_1926_41 > loop_count) {
            not_always_1926_41 = loop_count + 2;
            goto event_1926_41_end;
        }
        not_always_1926_41 = loop_count + 2;
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_41();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {}
    }
    event_1926_41_end: ;
}
void Frames::event_func_10571()
{
    // event 1927_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1)) goto event_1927_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (8))) goto event_1927_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(5)) > (30))) goto event_1927_41_end;
        if (not_always_1927_41 > loop_count) {
            not_always_1927_41 = loop_count + 2;
            goto event_1927_41_end;
        }
        not_always_1927_41 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = true;
        }
        ((Active*)get_instance(sign_368_instances))->set_x(0);
    }
    event_1927_41_end: ;
}
void Frames::event_func_10572()
{
    // event 1928_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1928_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1928_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1928_41_end;
        if (not_always_1928_41 > loop_count) {
            not_always_1928_41 = loop_count + 2;
            goto event_1928_41_end;
        }
        not_always_1928_41 = loop_count + 2;
        {
            ((Active*)get_instance(npcneera_2480_instances))->set_shader(Render::INVERT);
        }
    }
    event_1928_41_end: ;
}
