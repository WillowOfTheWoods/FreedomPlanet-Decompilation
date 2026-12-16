#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12209()
{
    // event 1533_48
    {
        if (!(group_main_engine_1)) goto event_1533_48_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickwaterlevelmask1_2874_instances));
            if (parent == NULL) goto pos_end_1533_48_0;
            ((Active*)get_instance(gimmickwaterlever1_2859_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1533_48_0: ;
        }
    }
    event_1533_48_end: ;
}
void Frames::event_func_12210()
{
    // event 1534_48
    {
        if (!(group_main_engine_1)) goto event_1534_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1534_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1534_48_end: ;
}
void Frames::event_func_12211()
{
    // event 1535_48
    {
        if (!(group_main_engine_1)) goto event_1535_48_end;
        every_1535_48 += manager.dt;
        if (every_1535_48 < 0.24) goto event_1535_48_end;
        every_1535_48 -= 0.24;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1535_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) < (3240))) goto event_1535_48_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1535_48_end: ;
}
void Frames::event_func_12212()
{
    // event 1536_48
    {
        if (!(group_main_engine_1)) goto event_1536_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1536_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) < (3240))) goto event_1536_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1536_48_end: ;
}
void Frames::event_func_12213()
{
    // event 1537_48
    {
        if (!(group_main_engine_1)) goto event_1537_48_end;
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2874_instances.has_selection()) goto event_1537_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) >= (3240))) goto event_1537_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1537_48_end: ;
}
void Frames::event_func_12214()
{
    // event 1538_48
    {
        if (!(group_main_engine_1)) goto event_1538_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1538_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1538_48_end: ;
}
void Frames::event_func_12215()
{
    // event 1539_48
    {
        if (!(group_main_engine_1)) goto event_1539_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickwaterlevelmask2_2875_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1539_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1539_48_end: ;
}
void Frames::event_func_12216()
{
    // event 1540_48
    {
        if (!(group_main_engine_1)) goto event_1540_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickwaterlevelmask2_2875_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1540_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1540_48_end: ;
}
void Frames::event_func_12217()
{
    // event 1541_48
    {
        if (!(group_main_engine_1)) goto event_1541_48_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickwaterlevelmask2_2875_instances));
            if (parent == NULL) goto pos_end_1541_48_0;
            ((Active*)get_instance(gimmickwaterlever2_2860_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1541_48_0: ;
        }
    }
    event_1541_48_end: ;
}
void Frames::event_func_12218()
{
    // event 1542_48
    {
        if (!(group_main_engine_1)) goto event_1542_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1542_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1542_48_end: ;
}
void Frames::event_func_12219()
{
    // event 1543_48
    {
        if (!(group_main_engine_1)) goto event_1543_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1543_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) > (2920))) goto event_1543_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(1, 1);
    }
    event_1543_48_end: ;
}
void Frames::event_func_12220()
{
    // event 1544_48
    {
        if (!(group_main_engine_1)) goto event_1544_48_end;
        every_1544_48 += manager.dt;
        if (every_1544_48 < 0.24) goto event_1544_48_end;
        every_1544_48 -= 0.24;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1544_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) > (2920))) goto event_1544_48_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1544_48_end: ;
}
void Frames::event_func_12221()
{
    // event 1545_48
    {
        if (!(group_main_engine_1)) goto event_1545_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask2_2875_instances.has_selection()) goto event_1545_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) <= (2920))) goto event_1545_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1545_48_end: ;
}
void Frames::event_func_12222()
{
    // event 1564_48
    {
        if (!(group_main_engine_1)) goto event_1564_48_end;
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2243_instances.has_selection()) goto event_1564_48_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireright_2243_instances, player_406_instances)) goto event_1564_48_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(hazardfireright_2243_instances, playersensorrightbig_410_instances)) goto event_1564_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1564_48_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1564_48_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1564_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1564_48_end: ;
}
void Frames::event_func_12223()
{
    // event 1565_48
    {
        if (!(group_main_engine_1)) goto event_1565_48_end;
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2244_instances.has_selection()) goto event_1565_48_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2244_instances, player_406_instances)) goto event_1565_48_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2244_instances, playersensorleftbig_408_instances)) goto event_1565_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1565_48_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1565_48_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1565_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1565_48_end: ;
}
void Frames::event_func_12224()
{
    // event 1570_48
    {
        if (!(group_main_engine_1)) goto event_1570_48_end;
        gimmckgiantpresser_2858_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2), ((Active*)*it)->alterables->values.get(0)));
        }
        gimmickgiantpressertube_2857_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        hazardlavafallwarning_2731_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1570_48_end: ;
}
void Frames::event_func_12225()
{
    // event 1571_48
    {
        if (!(group_main_engine_1)) goto event_1571_48_end;
        gimmickgiantpressertube_2857_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        gimmckgiantpresser_2858_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        gimmckgiantpresserhitbox_2876_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2876_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmckgiantpresser_2858_instances, it.current_index));
            if (parent == NULL) goto pos_end_1571_48_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1571_48_0: ;
        }
        for (ObjectIterator it(gimmckgiantpresserhitbox_2876_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmckgiantpresser_2858_instances, it.current_index, default_active_instance))->alterables->values.get(1));
        }
    }
    event_1571_48_end: ;
}
void Frames::event_func_12226()
{
    // event 1572_48
    {
        if (!(group_main_engine_1)) goto event_1572_48_end;
        gimmickgiantpressertube_2857_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2857_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmickgiantpressertube_2857_instances.has_selection()) goto event_1572_48_end;
        for (ObjectIterator it(gimmickgiantpressertube_2857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2)*0.25);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
    }
    event_1572_48_end: ;
}
void Frames::event_func_12227()
{
    // event 1573_48
    {
        if (!(group_main_engine_1)) goto event_1573_48_end;
        gimmckgiantpresser_2858_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresser_2858_instances.has_selection()) goto event_1573_48_end;
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1.5)%MathHelper()%360);
        }
        hazardlavafallwarning_2731_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1573_48_end: ;
}
void Frames::event_func_12228()
{
    // event 1574_48
    {
        if (!(group_main_engine_1)) goto event_1574_48_end;
        gimmckgiantpresser_2858_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresser_2858_instances.has_selection()) goto event_1574_48_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmckgiantpresser_2858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -80, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 80, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        media.stop_sample(SOUND_COMMON_CRUSHER_321);
        media.play_id(SOUND_COMMON_CRUSHER_321, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 7));
    }
    event_1574_48_end: ;
}
void Frames::event_func_12229()
{
    // event 1575_48
    bool or_result_1575_48 = false;
    bool or_temp_result_1575_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_48_0_end;
        gimmckgiantpresserhitbox_2876_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2876_instances.has_selection()) goto or_event_1575_48_0_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2876_instances, player_406_instances)) goto or_event_1575_48_0_end;
        or_result_1575_48 = true;
        or_temp_result_1575_48_0 = true;
    }
    or_event_1575_48_0_end: ;
    gimmckgiantpresserhitbox_2876_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1575_48_0) {
        gimmckgiantpresserhitbox_2876_instances.save_selection();
        player_406_instances.save_selection();
    }
    // event 1575_48
    bool or_temp_result_1575_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1575_48_1_end;
        gimmckgiantpresserhitbox_2876_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2876_instances.has_selection()) goto or_event_1575_48_1_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2876_instances, player_406_instances)) goto or_event_1575_48_1_end;
        or_result_1575_48 = true;
        or_temp_result_1575_48_1 = true;
        or_event_1575_48_1_end: ;
        if (or_temp_result_1575_48_1) {
            gimmckgiantpresserhitbox_2876_instances.save_selection();
            player_406_instances.save_selection();
        }
        if (!or_result_1575_48) goto or_final_or_event_1575_48_1_end;
        player_406_instances.clear_selection();
        gimmckgiantpresserhitbox_2876_instances.clear_selection();
        if (or_temp_result_1575_48_0 || or_temp_result_1575_48_1) {
            gimmckgiantpresserhitbox_2876_instances.restore_selection();
        }
        if (or_temp_result_1575_48_0 || or_temp_result_1575_48_1) {
            player_406_instances.restore_selection();
        }
        ((Counter*)get_instance(guirings_127_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
    }
    or_final_or_event_1575_48_1_end: ;
}
void Frames::event_func_12230()
{
    // event 1576_48
    {
        if (!(group_main_engine_1)) goto event_1576_48_end;
        gimmckgiantpresserhitbox_2876_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresserhitbox_2876_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmckgiantpresserhitbox_2876_instances.has_selection()) goto event_1576_48_end;
        qualifier_20.clear_selection();
        if (!check_overlap(gimmckgiantpresserhitbox_2876_instances, qualifier_20)) goto event_1576_48_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0), 0));
            ((Active*)*it)->alterables->values.set(24, 12);
        }
    }
    event_1576_48_end: ;
}
void Frames::event_func_12231()
{
    // event 1588_48
    {
        if (!(group_main_engine_1)) goto event_1588_48_end;
        tbwaterlight_2870_instances.clear_selection();
        for (ObjectIterator it(tbwaterlight_2870_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((global_values->get_int(3)/MathHelper()/4)+((Active*)*it)->alterables->values.get(0))%MathHelper()%20);
        }
        underwaterbgturbine_2861_instances.clear_selection();
        for (ObjectIterator it(underwaterbgturbine_2861_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(0))*150);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_1588_48_end: ;
}
void Frames::event_func_12232()
{
    // event 1589_48
    {
        if (!(group_main_engine_1)) goto event_1589_48_end;
        underwaterbgturbine_2861_instances.clear_selection();
        for (ObjectIterator it(underwaterbgturbine_2861_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (120))) { it.deselect(); continue; }
        }
        if (!underwaterbgturbine_2861_instances.has_selection()) goto event_1589_48_end;
        for (ObjectIterator it(underwaterbgturbine_2861_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1589_48_end: ;
}
void Frames::event_func_12233()
{
    // event 1591_48
    {
        if (!(group_main_engine_1)) goto event_1591_48_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1591_48_end;
        gimmickwaterturbine_2873_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbine_2873_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-((Active*)get_single(gimmickwaterturbine_2873_instances, default_active_instance))->alterables->values.get(0)-global_values->get(16)*1.5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()-200))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2873_instances.has_selection()) goto event_1591_48_end;
        FrameObject * single_instance_1591_48_0; single_instance_1591_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickwaterturbine_2873_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickwaterturbinebubble_2851(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1591_48_0 == NULL)
                    single_instance_1591_48_0 = new_obj;
            }
        }
        if (single_instance_1591_48_0 == NULL) {
            single_instance_1591_48_0 = add_object(create_gimmickwaterturbinebubble_2851(0, 0), 0);
            single_instance_1591_48_0->destroy();
        }
    }
    event_1591_48_end: ;
}
void Frames::event_func_12234()
{
    // event 1592_48
    {
        if (!(group_main_engine_1)) goto event_1592_48_end;
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2851_instances.has_selection()) goto event_1592_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-24+randrange_event(49));
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+randrange_event(3));
        }
    }
    event_1592_48_end: ;
}
void Frames::event_func_12235()
{
    // event 1593_48
    {
        if (!(group_main_engine_1)) goto event_1593_48_end;
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2851_instances.has_selection()) goto event_1593_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(0, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1593_48_end: ;
}
void Frames::event_func_12236()
{
    // event 1594_48
    {
        if (!(group_main_engine_1)) goto event_1594_48_end;
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2851_instances.has_selection()) goto event_1594_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_48_end: ;
}
void Frames::event_func_12237()
{
    // event 1595_48
    {
        if (!(group_main_engine_1)) goto event_1595_48_end;
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbinebubble_2851_instances.has_selection()) goto event_1595_48_end;
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1595_48_end: ;
}
void Frames::event_func_12238()
{
    // event 1596_48
    {
        if (!(group_main_engine_1)) goto event_1596_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1596_48_end: ;
}
void Frames::event_func_12239()
{
    // event 1597_48
    {
        if (!(group_main_engine_1)) goto event_1597_48_end;
        gimmickwaterturbine_2873_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbine_2873_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2873_instances.has_selection()) goto event_1597_48_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1597_48_end;
        for (ObjectIterator it(gimmickwaterturbine_2873_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_single(gimmickwaterturbine_2873_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!gimmickwaterturbine_2873_instances.has_selection()) goto event_1597_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1597_48_end: ;
}
void Frames::event_func_12240()
{
    // event 1598_48
    {
        if (!(group_main_engine_1)) goto event_1598_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2257_instances.has_selection()) goto event_1598_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1598_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1598_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_1598_48_end;
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.5, 10));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(sbbackeye2_2257_instances, default_active_instance))->alterables->values.get(1));
    }
    event_1598_48_end: ;
}
void Frames::event_func_12241()
{
    // event 1599_48
    {
        if (!(group_main_engine_1)) goto event_1599_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2257_instances.has_selection()) goto event_1599_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1599_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1599_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_1599_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(3, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.25, 15)));
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(10/MathHelper()/((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 0));
        }
    }
    event_1599_48_end: ;
}
void Frames::event_func_12242()
{
    // event 1600_48
    {
        if (!(group_main_engine_1)) goto event_1600_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2257_instances.has_selection()) goto event_1600_48_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_1600_48_end;
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1600_48_end: ;
}
void Frames::event_func_12243()
{
    // event 1601_48
    {
        if (!(group_main_engine_1)) goto event_1601_48_end;
        sbbackeye2_2257_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2257_instances.has_selection()) goto event_1601_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (47))) goto event_1601_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(sbbackeye2_2257_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(sbbackeye2_2257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.25, 0));
        }
    }
    event_1601_48_end: ;
}
void Frames::event_func_12244()
{
    // event 1605_48
    {
        if (!(group_main_engine_1)) goto event_1605_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) goto event_1605_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1605_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
    }
    event_1605_48_end: ;
}
void Frames::event_func_12245()
{
    // event 1606_48
    {
        if (!(group_main_engine_1)) goto event_1606_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1606_48_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(9)-3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_single(levellift_2669_instances, default_active_instance))->get_y()+40);
    }
    event_1606_48_end: ;
}
void Frames::event_func_12246()
{
    // event 1607_48
    {
        if (!(group_main_engine_1)) goto event_1607_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1607_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()))) goto event_1607_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
    }
    event_1607_48_end: ;
}
void Frames::event_func_12247()
{
    // event 1608_48
    {
        if (!(group_main_engine_1)) goto event_1608_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1608_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()+80))) goto event_1608_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-96));
    }
    event_1608_48_end: ;
}
void Frames::event_func_12248()
{
    // event 1609_48
    {
        if (!(group_main_engine_1)) goto event_1609_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1609_48_end;
        enemytrooperlaser_2524_instances.clear_selection();
        pick_objects_in_zone(enemytrooperlaser_2524_instances, 14950, 0, 15324, 2489);
        enemyelitechargeglow_2523_instances.clear_selection();
        pick_objects_in_zone(enemyelitechargeglow_2523_instances, 14950, 0, 15324, 2489);
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 3);
        }
        for (ObjectIterator it(enemyelitechargeglow_2523_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1609_48_end: ;
}
void Frames::event_func_12249()
{
    // event 1610_48
    {
        if (!(group_main_engine_1)) goto event_1610_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1610_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_y()+80))) goto event_1610_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1610_48_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 3);
    }
    event_1610_48_end: ;
}
void Frames::event_func_12250()
{
    // event 1611_48
    {
        if (!(group_main_engine_1)) goto event_1611_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1611_48_end;
        playersensorbottombig_414_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levellift_2669_instances)) goto event_1611_48_end;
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
        // {(441, 2): 'cameratriggerboss_441_instances', (414, 2): 'playersensorbottombig_414_instances', (2669, 2): 'levellift_2669_instances'}
    }
    event_1611_48_end: ;
}
void Frames::event_func_12251()
{
    // event 1612_48
    {
        if (!(group_main_engine_1)) goto event_1612_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1612_48_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(levellift_2669_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1612_48_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1612_48_end: ;
}
void Frames::event_func_12252()
{
    // event 1613_48
    {
        if (!(group_main_engine_1)) goto event_1613_48_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(levellift_2669_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1613_48_end;
        levellift_2669_instances.clear_selection();
        for (ObjectIterator it(levellift_2669_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_single(cameratriggerboss_441_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 3);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_6000_125);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1613_48_end: ;
}
void Frames::event_func_12253()
{
    // event 1710_48
    {
        if (!(group_main_engine_1)) goto event_1710_48_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1710_48_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1710_48_0; single_instance_1710_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1710_48_0 == NULL)
                    single_instance_1710_48_0 = new_obj;
            }
        }
        if (single_instance_1710_48_0 == NULL) {
            single_instance_1710_48_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1710_48_0->destroy();
        }
        FrameObject * single_instance_1710_48_1; single_instance_1710_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1710_48_1 == NULL)
                    single_instance_1710_48_1 = new_obj;
            }
        }
        if (single_instance_1710_48_1 == NULL) {
            single_instance_1710_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1710_48_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1710_48_end: ;
}
void Frames::event_func_12254()
{
    // event 1742_48
    {
        if (!(group_main_engine_1)) goto event_1742_48_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1742_48_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_19)) goto event_1742_48_end;
        FrameObject * single_instance_1742_48_0; single_instance_1742_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1742_48_0 == NULL)
                    single_instance_1742_48_0 = new_obj;
            }
        }
        if (single_instance_1742_48_0 == NULL) {
            single_instance_1742_48_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1742_48_0->destroy();
        }
        ((Active*)((Active*)single_instance_1742_48_0))->set_direction(2);
        FrameObject * single_instance_1742_48_1; single_instance_1742_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_48_1 == NULL)
                    single_instance_1742_48_1 = new_obj;
            }
        }
        if (single_instance_1742_48_1 == NULL) {
            single_instance_1742_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1742_48_1->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1742_48_2; single_instance_1742_48_2 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_48_2 == NULL)
                    single_instance_1742_48_2 = new_obj;
            }
        }
        if (single_instance_1742_48_2 == NULL) {
            single_instance_1742_48_2 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1742_48_2->destroy();
        }
        FrameObject * single_instance_1742_48_3; single_instance_1742_48_3 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1742_48_3 == NULL)
                    single_instance_1742_48_3 = new_obj;
            }
        }
        if (single_instance_1742_48_3 == NULL) {
            single_instance_1742_48_3 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1742_48_3->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1742_48_2))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1742_48_2))->move_back();
        ((Active*)((Active*)single_instance_1742_48_3))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (2670, 2): 'enemyseeker_2670_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1742_48_end: ;
}
void Frames::event_func_12255()
{
    // event 1743_48
    bool or_result_1743_48 = false;
    bool or_temp_result_1743_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1743_48_0_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1743_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2670_instances, qualifier_7)) goto or_event_1743_48_0_end;
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1743_48_0_end;
        or_result_1743_48 = true;
        or_temp_result_1743_48_0 = true;
    }
    or_event_1743_48_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyseeker_2670_instances.clear_saved_selection();
    if (or_temp_result_1743_48_0) {
        qualifier_7.save_selection();
        enemyseeker_2670_instances.save_selection();
    }
    // event 1743_48
    bool or_temp_result_1743_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1743_48_1_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto or_event_1743_48_1_end;
        or_result_1743_48 = true;
        or_temp_result_1743_48_1 = true;
        or_event_1743_48_1_end: ;
        if (or_temp_result_1743_48_1) {
            enemyseeker_2670_instances.save_selection();
        }
        if (!or_result_1743_48) goto or_final_or_event_1743_48_1_end;
        qualifier_7.empty_selection();
        enemyseeker_2670_instances.empty_selection();
        if (or_temp_result_1743_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1743_48_0 || or_temp_result_1743_48_1) {
            enemyseeker_2670_instances.restore_selection();
        }
        FrameObject * single_instance_1743_48_0; single_instance_1743_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1743_48_0 == NULL)
                    single_instance_1743_48_0 = new_obj;
            }
        }
        if (single_instance_1743_48_0 == NULL) {
            single_instance_1743_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1743_48_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2670_instances(enemyseeker_2670_instances);
        // Problem objs: set([(2670, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2670, 2): 'extra_enemyseeker_2670_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2670, 2): 'extra_enemyseeker_2670_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1743_48_1_end: ;
}
void Frames::event_func_12256()
{
    // event 1801_48
    bool or_result_1801_48 = false;
    bool or_temp_result_1801_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1801_48_0_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1801_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2699_instances, qualifier_7)) goto or_event_1801_48_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1801_48_0_end;
        or_result_1801_48 = true;
        or_temp_result_1801_48_0 = true;
    }
    or_event_1801_48_0_end: ;
    qualifier_7.clear_saved_selection();
    enemylavasquiddebris_2699_instances.clear_saved_selection();
    if (or_temp_result_1801_48_0) {
        qualifier_7.save_selection();
        enemylavasquiddebris_2699_instances.save_selection();
    }
    // event 1801_48
    bool or_temp_result_1801_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1801_48_1_end;
        enemylavasquiddebris_2699_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2699_instances.has_selection()) goto or_event_1801_48_1_end;
        or_result_1801_48 = true;
        or_temp_result_1801_48_1 = true;
        or_event_1801_48_1_end: ;
        if (or_temp_result_1801_48_1) {
            enemylavasquiddebris_2699_instances.save_selection();
        }
        if (!or_result_1801_48) goto or_final_or_event_1801_48_1_end;
        enemylavasquiddebris_2699_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1801_48_0 || or_temp_result_1801_48_1) {
            enemylavasquiddebris_2699_instances.restore_selection();
        }
        if (or_temp_result_1801_48_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1801_48_0; single_instance_1801_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2699_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1801_48_0 == NULL)
                    single_instance_1801_48_0 = new_obj;
            }
        }
        if (single_instance_1801_48_0 == NULL) {
            single_instance_1801_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1801_48_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemylavasquiddebris_2699_instances(enemylavasquiddebris_2699_instances);
        // Problem objs: set([(2699, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2699, 2): 'extra_enemylavasquiddebris_2699_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (2699, 2): 'extra_enemylavasquiddebris_2699_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3828, 2): 'customtile14_3828_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemylavasquiddebris_2699_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1801_48_1_end: ;
}
void Frames::event_func_12257()
{
    // event 1835_48
    bool or_result_1835_48 = false;
    bool or_temp_result_1835_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1835_48_0_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1835_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2783_instances, qualifier_7)) goto or_event_1835_48_0_end;
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1835_48_0_end;
        or_result_1835_48 = true;
        or_temp_result_1835_48_0 = true;
    }
    or_event_1835_48_0_end: ;
    enemysaucerdebris_2783_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1835_48_0) {
        enemysaucerdebris_2783_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1835_48
    bool or_temp_result_1835_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1835_48_1_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto or_event_1835_48_1_end;
        or_result_1835_48 = true;
        or_temp_result_1835_48_1 = true;
        or_event_1835_48_1_end: ;
        if (or_temp_result_1835_48_1) {
            enemysaucerdebris_2783_instances.save_selection();
        }
        if (!or_result_1835_48) goto or_final_or_event_1835_48_1_end;
        enemysaucerdebris_2783_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1835_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1835_48_0 || or_temp_result_1835_48_1) {
            enemysaucerdebris_2783_instances.restore_selection();
        }
        FrameObject * single_instance_1835_48_0; single_instance_1835_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_48_0 == NULL)
                    single_instance_1835_48_0 = new_obj;
            }
        }
        if (single_instance_1835_48_0 == NULL) {
            single_instance_1835_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1835_48_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2783, 2): 'enemysaucerdebris_2783_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1835_48_1_end: ;
}
void Frames::event_func_12258()
{
    // event 1866_48
    bool or_result_1866_48 = false;
    bool or_temp_result_1866_48_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1866_48_0_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1866_48_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_7)) goto or_event_1866_48_0_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1866_48_0_end;
        or_result_1866_48 = true;
        or_temp_result_1866_48_0 = true;
    }
    or_event_1866_48_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2843_instances.clear_saved_selection();
    if (or_temp_result_1866_48_0) {
        qualifier_7.save_selection();
        enemytankbot_2843_instances.save_selection();
    }
    // event 1866_48
    bool or_temp_result_1866_48_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1866_48_1_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1866_48_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2843_instances, qualifier_8)) goto or_event_1866_48_1_end;
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1866_48_1_end;
        or_result_1866_48 = true;
        or_temp_result_1866_48_1 = true;
    }
    or_event_1866_48_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1866_48_1) {
        enemytankbot_2843_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1866_48
    bool or_temp_result_1866_48_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1866_48_2_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto or_event_1866_48_2_end;
        or_result_1866_48 = true;
        or_temp_result_1866_48_2 = true;
        or_event_1866_48_2_end: ;
        if (or_temp_result_1866_48_2) {
            enemytankbot_2843_instances.save_selection();
        }
        if (!or_result_1866_48) goto or_final_or_event_1866_48_2_end;
        enemytankbot_2843_instances.empty_selection();
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1866_48_0 || or_temp_result_1866_48_1 || or_temp_result_1866_48_2) {
            enemytankbot_2843_instances.restore_selection();
        }
        if (or_temp_result_1866_48_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1866_48_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1866_48_0; single_instance_1866_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1866_48_0 == NULL)
                    single_instance_1866_48_0 = new_obj;
            }
        }
        if (single_instance_1866_48_0 == NULL) {
            single_instance_1866_48_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1866_48_0->destroy();
        }
        ((Active*)((Active*)single_instance_1866_48_0))->set_direction(2);
        FrameObject * single_instance_1866_48_1; single_instance_1866_48_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1866_48_1 == NULL)
                    single_instance_1866_48_1 = new_obj;
            }
        }
        if (single_instance_1866_48_1 == NULL) {
            single_instance_1866_48_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1866_48_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (2132, 2): 'hazardspikesright_580_instances', (4021, 2): 'hazardspikesright2_4021_instances', (3356, 2): 'objectswitchblock2_3356_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (976, 2): 'spiraltunnelmask_976_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (1783, 2): 'levelferriswheel4_1783_instances', (772, 2): 'switchdoor2_772_instances', (1893, 2): 'bossgate_1893_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (2129, 2): 'hazardspikesup_577_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (850, 2): 'levelcrusher1_850_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (831, 2): 'breakableaquabrick2_831_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (401, 2): 'mastergroupsa_401_instances', (1277, 2): 'levellayer015_1277_instances', (1780, 2): 'levelferriswheel1_1780_instances', (857, 2): 'slimefloor_857_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1872, 2): 'layer0loop3_1872_instances', (1975, 2): 'turningspring_1975_instances', (3470, 2): 'airlock4_3470_instances', (2211, 2): 'levelsbplatform3_2211_instances', (3348, 2): 'bgloop2_3348_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3558, 2): 'fdplatform_3558_instances', (2980, 2): 'pllayer11_2980_instances', (1505, 2): 'breakableruins_1200_instances', (968, 2): 'hazardspikesup_577_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (2289, 2): 'sbloop7_2289_instances', (2131, 2): 'hazardspikesleft_579_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (1763, 2): 'breakablewall_1763_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1010, 2): 'switchdoor_756_instances', (2900, 2): 'bosstbplatform_2900_instances', (2987, 2): 'pllayer12_2987_instances', (1210, 2): 'hazardspikesright_580_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (2871, 2): 'tbpipeloop10_2871_instances', (3142, 2): 'hazardspikesleft_579_instances', (674, 2): 'levelaxelplatform1_674_instances', (429, 2): 'gimmickbridgelog_429_instances', (2318, 2): 'breakablefloor2_1776_instances', (455, 2): 'redspringupright_455_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (2032, 2): 'breakablefloor2_1776_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (2284, 2): 'pushableblock4_2284_instances', (1101, 2): 'levellayer115_1101_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (1414, 2): 'gimmickelevator2_1414_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'hslayer0pipe_3954_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1431, 2): 'levelhandcar_1431_instances', (2106, 2): 'shipplatform1_2106_instances', (3832, 2): 'customtile18_3832_instances', (1887, 2): 'layer0block_1887_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1012, 2): 'levellayer115_365_instances', (3838, 2): 'customtile24_3838_instances', (1877, 2): 'largecolumn2_1877_instances', (3664, 2): 'fdlooplayer15_3664_instances', (3347, 2): 'bgloop1_3347_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (2113, 2): 'switchplatform_2113_instances', (2472, 2): 'levelicebarrier_2472_instances', (1202, 2): 'digspothole_1202_instances', (3337, 2): 'levelcrankferris_3337_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (1254, 2): 'levellayer02_1254_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (3589, 2): 'objectbiglift_3589_instances', (3180, 2): 'levelhideoutplatform1_3180_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (3057, 2): 'objectvanishingblock_3057_instances', (851, 2): 'levelcrusher2_851_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'hazardspikesleft_579_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (2224, 2): 'sbloop1_2224_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (2030, 2): 'carouselplatform_2030_instances', (3141, 2): 'hazardspikesup_577_instances', (1784, 2): 'hazardspikesup_577_instances', (2317, 2): 'breakablefloor1_1775_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2108, 2): 'shipplatform3_2108_instances', (761, 2): 'breakableaquabrick_761_instances', (32782, 2): 'qualifier_7', (1740, 2): 'gimmickrollingarchbase_1740_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (4233, 2): 'floorcandle2_4233_instances', (3824, 2): 'customtile10_3824_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3830, 2): 'customtile16_3830_instances', (3656, 2): 'fdlooplayer02_3656_instances', (958, 2): 'levelmovingplatform2_958_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3662, 2): 'fdlooplayer04_3662_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (790, 2): 'levelcrusher1_790_instances', (826, 2): 'levellayer1loop03_826_instances', (1011, 2): 'levellayer1loop03_826_instances', (2470, 2): 'hazardspikesright_580_instances', (3837, 2): 'customtile23_3837_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (458, 2): 'redspringright_458_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (756, 2): 'switchdoor_756_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (2845, 2): 'tbpipeloop9_2845_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (675, 2): 'levelaxelplatform2_675_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (542, 2): 'levelfloatingplatform_542_instances', (578, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (3948, 2): 'hslayer1pipe_3948_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3360, 2): 'objecttransporter_3360_instances', (3816, 2): 'customtile2_3816_instances', (1871, 2): 'ramp2_1871_instances', (1522, 2): 'levelrmplatform_1522_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (1503, 2): 'levellayer117_1503_instances', (2107, 2): 'shipplatform2_2107_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3489, 2): 'pressuredoor3_3489_instances', (776, 2): 'hazardspikesright_580_instances', (3654, 2): 'fdlooplayer03_3654_instances', (3839, 2): 'customtile25_3839_instances', (1028, 2): 'pushableblock2_1028_instances', (2830, 2): 'tbpipeloop4_2830_instances', (967, 2): 'levelmovingplatform3_967_instances', (424, 2): 'monitorrings_424_instances', (460, 2): 'redspringdown_460_instances', (2462, 2): 'jcloop4_2462_instances', (3829, 2): 'customtile15_3829_instances', (957, 2): 'levelvalleyplatform1_957_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (3661, 2): 'fdlooplayer14_3661_instances', (2879, 2): 'hazardspikesdown_578_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (1025, 2): 'breakablerock2_1025_instances', (457, 2): 'redspringup_457_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (1436, 2): 'rmalternatepath_1436_instances', (2031, 2): 'breakablefloor1_1775_instances', (1524, 2): 'switchdoor_756_instances', (341, 2): 'monitorcrystals_341_instances', (1969, 2): 'levelwaterplatform_1969_instances', (1760, 2): 'layer1loop_1760_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (2221, 2): 'breakablefloor2_1776_instances', (32783, 2): 'qualifier_8', (3743, 2): 'fdlasertunnelplatform_3743_instances', (1188, 2): 'hazardspikesup_577_instances', (942, 2): 'minibossbarrier_942_instances', (2053, 2): 'planeplatform_2053_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (978, 2): 'hazardspikesdown_578_instances', (3831, 2): 'customtile17_3831_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (774, 2): 'hazardspikesdown_578_instances', (452, 2): 'yellowspringright_452_instances', (3821, 2): 'customtile7_3821_instances', (3663, 2): 'fdlooplayer05_3663_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (2690, 2): 'airventplatform_2690_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2829, 2): 'tbpipeloop3_2829_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (459, 2): 'redspringleft_459_instances', (2778, 2): 'playerblocker_2778_instances', (2461, 2): 'jcloop1_2461_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (2288, 2): 'active4_2288_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'ramp1_1884_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1961, 2): 'layer0loop5_1961_instances', (1781, 2): 'levelferriswheel2_1781_instances', (3851, 2): 'objectspiketrap_3851_instances', (1752, 2): 'goldplatform3_1752_instances', (3841, 2): 'customtile27_3841_instances', (2669, 2): 'levellift_2669_instances', (1758, 2): 'layer0loop2_1758_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2982, 2): 'pllayer02_2982_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1775, 2): 'breakablefloor1_1775_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (1268, 2): 'minibossgolem_1268_instances', (1022, 2): 'spinninglogmask_1022_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (2831, 2): 'tbpipeloop6_2831_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (2463, 2): 'jcloop2_2463_instances', (773, 2): 'hazardspikesup_577_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (1071, 2): 'switchdoor_756_instances', (2770, 2): 'hazardfloortrap_2770_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (861, 2): 'slimeraft_861_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (2280, 2): 'levelballtunnel2_2280_instances', (1876, 2): 'largecolumn_1876_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (2112, 2): 'switchdoor_756_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (3336, 2): 'bgplatform1_3336_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (1750, 2): 'goldplatform1_1750_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (3834, 2): 'customtile20_3834_instances', (1208, 2): 'hazardspikesdown_578_instances', (3010, 2): 'breakableplrock_3010_instances', (3815, 2): 'customtile1_3815_instances', (3553, 2): 'corkscrewdoor_3553_instances', (1014, 2): 'levellayer016_1014_instances', (3349, 2): 'bgloop3_3349_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (825, 2): 'objectspinningbeam_825_instances', (979, 2): 'hazardspikesright_580_instances', (1757, 2): 'layer0loop_1757_instances', (1250, 2): 'levellayer1loop01_1250_instances', (846, 2): 'levelaxelplatform1_674_instances', (2981, 2): 'pllayer01_2981_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (969, 2): 'breakablerock_969_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (2691, 2): 'hazardspikesup_577_instances', (1257, 2): 'levellayer0loop04_1015_instances', (2036, 2): 'scrollingfloor_2036_instances', (346, 2): 'monitormetalshield_346_instances', (1412, 2): 'active_1412_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1955, 2): 'keyboard_1955_instances', (2226, 2): 'sbloop3_2226_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (2033, 2): 'bossgate_1893_instances', (3836, 2): 'customtile22_3836_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (1409, 2): 'bossclawbase_1409_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (2285, 2): 'active_2285_instances', (3826, 2): 'customtile12_3826_instances', (1200, 2): 'breakableruins_1200_instances', (2844, 2): 'tbpipeloop8_2844_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (3658, 2): 'fdlooplayer01_3658_instances', (3745, 2): 'hazardspikesleft_579_instances', (786, 2): 'gimmickswingplatform_786_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (3833, 2): 'customtile19_3833_instances', (2308, 2): 'bosscrystalspire_2308_instances', (855, 2): 'levelaxelplatform2_675_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (425, 2): 'monitorinvincibility_425_instances', (1982, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1776, 2): 'breakablefloor2_1776_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (3129, 2): 'hazardspikesdown_578_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (2761, 2): 'levelfireplatform2_2761_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (2035, 2): 'gimmickelevator_2035_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (2287, 2): 'active3_2287_instances', (3828, 2): 'customtile14_3828_instances', (2225, 2): 'sbloop2_2225_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (3818, 2): 'customtile4_3818_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (1751, 2): 'goldplatform2_1751_instances', (2109, 2): 'levelsbplatform1_2109_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2468, 2): 'hazardspikesdown_578_instances', (3835, 2): 'customtile21_3835_instances', (2826, 2): 'tbpipeloop2_2826_instances', (456, 2): 'redspringupleft_456_instances', (1583, 2): 'spikeceiling_1583_instances', (2878, 2): 'hazardspikesright_580_instances', (1015, 2): 'levellayer0loop04_1015_instances', (3825, 2): 'customtile11_3825_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2843, 2): 'enemytankbot_2843_instances', (1251, 2): 'levellayer1loop02_1251_instances', (847, 2): 'levelaxelplatform2_675_instances', (3657, 2): 'fdlooplayer13_3657_instances', (427, 2): 'monitor1up_427_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2220, 2): 'breakablefloor1_1775_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (582, 2): 'monitorbomb_582_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (757, 2): 'jellyspring_757_instances', (1520, 2): 'levellayer1loop2_1520_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (3820, 2): 'customtile6_3820_instances', (2130, 2): 'hazardspikesdown_578_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (3335, 2): 'bosshatchdoor_3335_instances', (2828, 2): 'tbpipeloop7_2828_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (3827, 2): 'customtile13_3827_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3817, 2): 'customtile3_3817_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (454, 2): 'yellowspringdown_454_instances', (823, 2): 'aquabrickplatform_762_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1960, 2): 'layer0loop4_1960_instances', (2738, 2): 'levelfireplatform1_2668_instances', (2825, 2): 'tbpipeloop1_2825_instances', (2877, 2): 'hazardspikesleft_579_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1966, 2): 'escalatorleft_1966_instances', (1029, 2): 'waterfalllog_1029_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1866_48_2_end: ;
}
void Frames::event_func_12259()
{
    // event 1942_48
    {
        if (!(group_main_engine_1)) goto event_1942_48_end;
        if (!((global_values->get(4)) < (2))) goto event_1942_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (1700))) goto event_1942_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (2200))) goto event_1942_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (3260))) goto event_1942_48_end;
        global_values->set(4, 2);
        global_values->set(5, 1855);
        global_values->set(6, 3096);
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
    event_1942_48_end: ;
}
void Frames::event_func_12260()
{
    // event 1944_48
    {
        if (!(group_main_engine_1)) goto event_1944_48_end;
        if (!((global_values->get(4)) < (3))) goto event_1944_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6540))) goto event_1944_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (6740))) goto event_1944_48_end;
        global_values->set(4, 3);
        global_values->set(5, 6880);
        global_values->set(6, 2774);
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
    event_1944_48_end: ;
}
void Frames::event_func_12261()
{
    // event 1945_48
    {
        if (!(group_main_engine_1)) goto event_1945_48_end;
        if (!((global_values->get(4)) < (4))) goto event_1945_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10344))) goto event_1945_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10544))) goto event_1945_48_end;
        global_values->set(4, 4);
        global_values->set(5, 10400);
        global_values->set(6, 2712);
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
    event_1945_48_end: ;
}
void Frames::event_func_12262()
{
    // event 1946_48
    {
        if (!(group_main_engine_1)) goto event_1946_48_end;
        if (!((global_values->get(4)) < (5))) goto event_1946_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (14620))) goto event_1946_48_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (14820))) goto event_1946_48_end;
        global_values->set(4, 4);
        global_values->set(5, 14720);
        global_values->set(6, 2328);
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
    event_1946_48_end: ;
}
void Frames::event_func_12263()
{
    // event 2177_48
    {
        if (!(group_pause_1)) goto event_2177_48_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2177_48_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2177_48_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2177_48_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterlever1_2859_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlever1_2859_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickwaterlever2_2860_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlever2_2860_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardlavafallwarning_2731_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2177_48_end: ;
}
void Frames::event_func_12264()
{
    // event 2179_48
    bool or_result_2179_48 = false;
    bool or_temp_result_2179_48_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2179_48_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2179_48_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2179_48_0_end;
        or_result_2179_48 = true;
        or_temp_result_2179_48_0 = true;
    }
    or_event_2179_48_0_end: ;
    // event 2179_48
    bool or_temp_result_2179_48_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2179_48_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2179_48_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2179_48_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2179_48_1_end;
        or_result_2179_48 = true;
        or_temp_result_2179_48_1 = true;
        or_event_2179_48_1_end: ;
        if (!or_result_2179_48) goto or_final_or_event_2179_48_1_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(enemypushup_2678_instances))->start_animation();
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickwaterturbinebubble_2851_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterturbinebubble_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardfireleft_2244_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2244_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardfireright_2243_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2243_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickwaterlever1_2859_instances))->start_animation();
        ((Active*)get_instance(gimmickwaterlever2_2860_instances))->start_animation();
        hazardlavafallwarning_2731_instances.clear_selection();
        for (ObjectIterator it(hazardlavafallwarning_2731_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2179_48_1_end: ;
}
void Frames::event_func_12265()
{
    // event 2188_48
    {
        if (!(group_pause_1)) goto event_2188_48_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2188_48_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2188_48_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2188_48_end;
        if (!((global_values->get(1)) == (5))) goto event_2188_48_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_48();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2188_48_end: ;
}
void Frames::handle_frame_49_events()
{
    test_collisions_48();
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
    event_func_11827();
    event_func_5686();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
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
    event_func_3064();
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
    event_func_12081();
    event_func_12082();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_12083();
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
    event_func_3075();
    event_func_3076();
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
    event_func_12084();
    event_func_12085();
    event_func_12086();
    event_func_12087();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_3078();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_12088();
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
    event_func_12089();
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
    event_func_12090();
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
    event_func_12091();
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
    event_func_12092();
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
    event_func_1933();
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
    event_func_3101();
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
    event_func_11471();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_12201();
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
    event_func_12202();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_12203();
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
    event_func_12204();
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
    event_func_12097();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_12098();
    event_func_12099();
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
    event_func_12100();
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
    event_func_12101();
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
    event_func_12205();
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
    event_func_12103();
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
    event_func_12104();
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
    event_func_12105();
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
    event_func_12106();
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
    event_func_12107();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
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
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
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
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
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
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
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
    event_func_2556();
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
    event_func_12108();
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
    event_func_12206();
    event_func_12207();
    event_func_12208();
    event_func_12209();
    event_func_12210();
    event_func_12211();
    event_func_12212();
    event_func_12213();
    event_func_12214();
    event_func_12215();
    event_func_12216();
    event_func_12217();
    event_func_12218();
    event_func_12219();
    event_func_12220();
    event_func_12221();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12121();
    event_func_12122();
    event_func_11489();
    event_func_11490();
    event_func_11491();
    event_func_11492();
    event_func_11493();
    event_func_11494();
    event_func_11495();
    event_func_11496();
    event_func_11497();
    event_func_11697();
    event_func_12222();
    event_func_12223();
    event_func_11814();
    event_func_11696();
    event_func_12224();
    event_func_12225();
    event_func_12226();
    event_func_12227();
    event_func_12228();
    event_func_12229();
    event_func_12230();
    event_func_11816();
    event_func_11817();
    event_func_11818();
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
    event_func_12231();
    event_func_12232();
    event_func_9674();
    event_func_12233();
    event_func_12234();
    event_func_12235();
    event_func_12236();
    event_func_12237();
    event_func_12238();
    event_func_12239();
    event_func_12240();
    event_func_12241();
    event_func_12242();
    event_func_12243();
    event_func_12124();
    event_func_12125();
    event_func_12126();
    event_func_12244();
    event_func_12245();
    event_func_12246();
    event_func_12247();
    event_func_12248();
    event_func_12249();
    event_func_12250();
    event_func_12251();
    event_func_12252();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    event_func_10795();
    event_func_10796();
    event_func_10796();
    event_func_10796();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_12253();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    event_func_11523();
    event_func_11524();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_12254();
    event_func_12255();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_11822();
    event_func_11823();
    event_func_11824();
    event_func_11825();
    event_func_11826();
    event_func_11828();
    event_func_11829();
    event_func_11830();
    event_func_11831();
    event_func_11832();
    event_func_11833();
    event_func_11559();
    event_func_11560();
    event_func_11561();
    event_func_11562();
    event_func_11563();
    event_func_11564();
    event_func_11565();
    event_func_11724();
    event_func_11725();
    event_func_11726();
    event_func_11727();
    event_func_11728();
    event_func_11729();
    event_func_11730();
    event_func_11731();
    event_func_11732();
    event_func_11733();
    event_func_11734();
    event_func_11735();
    event_func_11736();
    event_func_11737();
    event_func_11738();
    event_func_11739();
    event_func_11740();
    event_func_11741();
    event_func_12256();
    event_func_11743();
    event_func_11744();
    event_func_11745();
    event_func_11746();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_12257();
    event_func_12155();
    event_func_12156();
    event_func_5679();
    event_func_5680();
    event_func_12157();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12168();
    event_func_12169();
    event_func_12170();
    event_func_12171();
    event_func_12172();
    event_func_12173();
    event_func_12174();
    event_func_12175();
    event_func_12258();
    event_func_12177();
    event_func_11835();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_11569();
    event_func_11570();
    event_func_11571();
    event_func_11572();
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11837();
    event_func_11591();
    event_func_11592();
    event_func_11593();
    event_func_11594();
    event_func_11595();
    event_func_11596();
    event_func_11597();
    event_func_11598();
    event_func_11599();
    event_func_11600();
    event_func_11601();
    event_func_11602();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12259();
    event_func_12260();
    event_func_12261();
    event_func_12262();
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
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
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
    event_func_12263();
    event_func_12264();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_12265();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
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
void Frames::handle_frame_49_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12266()
{
    // event 2_48
    {
        if (!(group_main_engine_1)) goto event_2_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2920);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 67);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 30);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_48_end: ;
}
void Frames::event_func_12267()
{
    // event 1529_48
    {
        if (!(group_main_engine_1)) goto event_1529_48_end;
        gimmickwaterlevelmask2_2875_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask2_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickwaterlevelmask1_2874_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1529_48_end: ;
}
void Frames::event_func_12268()
{
    // event 1569_48
    {
        if (!(group_main_engine_1)) goto event_1569_48_end;
        gimmckgiantpresser_2858_instances.clear_selection();
        for (ObjectIterator it(gimmckgiantpresser_2858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        gimmickgiantpressertube_2857_instances.clear_selection();
        for (ObjectIterator it(gimmickgiantpressertube_2857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1569_48_end: ;
}
void Frames::event_func_12269()
{
    // event 1587_48
    {
        if (!(group_main_engine_1)) goto event_1587_48_end;
        tbwaterlight_2870_instances.clear_selection();
        spread_value(tbwaterlight_2870_instances, 0, 0);
        underwaterbgturbine_2861_instances.clear_selection();
        spread_value(underwaterbgturbine_2861_instances, 0, 0);
        for (ObjectIterator it(underwaterbgturbine_2861_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*72);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1587_48_end: ;
}
void Frames::event_func_12270()
{
    // event 1943_48
    {
        if (!(group_main_engine_1)) goto event_1943_48_end;
        if (!((global_values->get(4)) >= (2))) goto event_1943_48_end;
        if (!((global_values->get(4)) <= (3))) goto event_1943_48_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3240);
    }
    event_1943_48_end: ;
}
void Frames::on_frame_49_start_events()
{
    event_func_4522();
    event_func_12266();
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
    event_func_12195();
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
    event_func_12267();
    event_func_4374();
    event_func_4375();
    event_func_11653();
    event_func_12051();
    event_func_12268();
    event_func_12269();
    event_func_11424();
    event_func_11655();
    event_func_11656();
    event_func_12196();
    event_func_12197();
    event_func_2998();
    event_func_2999();
    event_func_11657();
    event_func_12270();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_11793();
    event_func_11661();
    event_func_11794();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_49_init()
{
    index = 48;
    width = 16064;
    height = 4480;
    virtual_width = 16064;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_49_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2668_instances, &airventplatform_2690_instances, &levelpistonplatform1_2739_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &levelfireplatform1_2668_instances, &airventplatform_2690_instances, &hazardspikesup_577_instances, &levelpistonplatform1_2739_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &hazardspikesdown_578_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_31_instances[] = {&gimmickconveyorbeltright_2840_instances, &gimmickconveyorbeltright2_2841_instances, &gimmickconveyorbeltright3_2842_instances, &gimmickconveyorbeltleft_2846_instances, &gimmickconveyorbeltleft2_2847_instances, &gimmickconveyorbeltleft3_2848_instances, NULL};
    qualifier_31.set(6, &qualifier_31_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, &enemyseeker_2670_instances, &enemypushuphitbox_2675_instances, &enemylavasquiddebris_2699_instances, &enemylavasquid_2743_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, &enemytankbot_2843_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece3_487_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &levellift_2669_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, &levelfireplatform2_2761_instances, &hazardfloortrap_2770_instances, &tbpipeloop1_2825_instances, &tbpipeloop2_2826_instances, &tbpipeloop5_2827_instances, &tbpipeloop7_2828_instances, &tbpipeloop3_2829_instances, &tbpipeloop4_2830_instances, &tbpipeloop6_2831_instances, &gimmickconveyorbeltright_2840_instances, &gimmickconveyorbeltright2_2841_instances, &gimmickconveyorbeltright3_2842_instances, &tbpipeloop8_2844_instances, &gimmickconveyorbeltleft_2846_instances, &gimmickconveyorbeltleft2_2847_instances, &gimmickconveyorbeltleft3_2848_instances, &tbpipeloop10_2871_instances, &tbpipeloop11_2872_instances, &gimmickwaterturbine_2873_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &hazardspikesdown_578_instances, NULL};
    qualifier_7.set(47, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickwaterlevelmask1_2874_instances, &gimmickwaterlevelmask2_2875_instances, NULL};
    qualifier_23.set(3, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop2_2826_instances, &tbpipeloop5_2827_instances, &tbpipeloop7_2828_instances, &tbpipeloop3_2829_instances, &tbpipeloop6_2831_instances, &tbpipeloop11_2872_instances, NULL};
    qualifier_10.set(9, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop1_2825_instances, &tbpipeloop4_2830_instances, &tbpipeloop8_2844_instances, &tbpipeloop10_2871_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2668_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2668_instances, &levellift_2669_instances, &levelpistonplatform1_2739_instances, &levelfireplatform2_2761_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2780(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2849(0, 0), 0);
    add_background_object(create_levelparallaxpiece3_2850(0, 0), 0);
    add_background_object(create_tbbluewall1_2788(768, 1720), 1);
    add_background_object(create_tbbluewall1_2788(768, 1560), 1);
    add_background_object(create_tbbluewall1_2788(0, 1560), 1);
    add_background_object(create_tbbluewall1_2788(128, 1560), 1);
    add_background_object(create_tbbluewall1_2788(128, 1720), 1);
    add_background_object(create_tbbluewall1_2788(256, 1720), 1);
    add_background_object(create_tbbluewall1_2788(384, 1720), 1);
    add_background_object(create_tbbluewall1_2788(256, 1560), 1);
    add_background_object(create_tbbluewall1_2788(384, 1560), 1);
    add_background_object(create_tbbluewall1_2788(512, 1720), 1);
    add_background_object(create_tbbluewall1_2788(640, 1720), 1);
    add_background_object(create_tbbluewall1_2788(512, 1560), 1);
    add_background_object(create_tbbluewall1_2788(640, 1560), 1);
    add_background_object(create_tbbluewall1_2788(0, 1720), 1);
    add_background_object(create_tbbluewall1_2788(768, 1880), 1);
    add_background_object(create_tbbluewall1_2788(128, 1880), 1);
    add_background_object(create_tbbluewall1_2788(256, 1880), 1);
    add_background_object(create_tbbluewall1_2788(384, 1880), 1);
    add_background_object(create_tbbluewall1_2788(512, 1880), 1);
    add_background_object(create_tbbluewall1_2788(640, 1880), 1);
    add_background_object(create_tbbluewall1_2788(0, 1880), 1);
    add_background_object(create_tbbluewall1_2788(768, 2040), 1);
    add_background_object(create_tbbluewall1_2788(128, 2040), 1);
    add_background_object(create_tbbluewall1_2788(256, 2040), 1);
    add_background_object(create_tbbluewall1_2788(384, 2040), 1);
    add_background_object(create_tbbluewall1_2788(512, 2040), 1);
    add_background_object(create_tbbluewall1_2788(640, 2040), 1);
    add_background_object(create_tbbluewall1_2788(0, 2040), 1);
    add_background_object(create_tbbluewall1_2788(832, 1720), 1);
    add_background_object(create_tbbluewall1_2788(832, 1560), 1);
    add_background_object(create_tbbluewall1_2788(832, 1880), 1);
    add_background_object(create_tbbluewall1_2788(832, 2040), 1);
    add_background_object(create_tbwatersectiontop_2852(0, 2328), 1);
    add_background_object(create_tbwatersection_2853(0, 2392), 1);
    add_background_object(create_tbwatersection2_2854(11840, 0), 1);
    add_background_object(create_tbbluewall1_2788(9600, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9600, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9600, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9600, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9728, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9728, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9728, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9728, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9856, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9856, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9856, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9856, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9984, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9984, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9984, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9984, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10112, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10112, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10112, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10112, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10240, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10240, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10240, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10240, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10368, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10368, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10368, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10368, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10496, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10496, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10496, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10496, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9216, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9216, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9216, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9216, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9344, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9344, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9344, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9344, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9472, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9472, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9472, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9472, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10624, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10624, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10624, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10624, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10752, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10752, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10752, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10752, 1688), 1);
    add_background_object(create_tbbluewall1_2788(10880, 2168), 1);
    add_background_object(create_tbbluewall1_2788(10880, 2008), 1);
    add_background_object(create_tbbluewall1_2788(10880, 1848), 1);
    add_background_object(create_tbbluewall1_2788(10880, 1688), 1);
    add_background_object(create_tbbluewall1_2788(11008, 2168), 1);
    add_background_object(create_tbbluewall1_2788(11008, 2008), 1);
    add_background_object(create_tbbluewall1_2788(11008, 1848), 1);
    add_background_object(create_tbbluewall1_2788(11008, 1688), 1);
    add_background_object(create_tbbluewall1_2788(11136, 2168), 1);
    add_background_object(create_tbbluewall1_2788(11136, 2008), 1);
    add_background_object(create_tbbluewall1_2788(11136, 1848), 1);
    add_background_object(create_tbbluewall1_2788(11136, 1688), 1);
    add_background_object(create_tbbluewall1_2788(11264, 2168), 1);
    add_background_object(create_tbbluewall1_2788(11264, 2008), 1);
    add_background_object(create_tbbluewall1_2788(11264, 1848), 1);
    add_background_object(create_tbbluewall1_2788(11264, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9600, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9728, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9856, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9984, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10112, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10240, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10368, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10496, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9216, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9344, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9472, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10624, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10752, 1528), 1);
    add_background_object(create_tbbluewall1_2788(10880, 1528), 1);
    add_background_object(create_tbbluewall1_2788(11008, 1528), 1);
    add_background_object(create_tbbluewall1_2788(11136, 1528), 1);
    add_background_object(create_tbbluewall1_2788(11264, 1528), 1);
    add_background_object(create_tbbluewall1_2788(9088, 2168), 1);
    add_background_object(create_tbbluewall1_2788(9088, 2008), 1);
    add_background_object(create_tbbluewall1_2788(9088, 1848), 1);
    add_background_object(create_tbbluewall1_2788(9088, 1688), 1);
    add_background_object(create_tbbluewall1_2788(9088, 1528), 1);
    add_background_object(create_tbbluewall1_2788(8960, 2168), 1);
    add_background_object(create_tbbluewall1_2788(8960, 2008), 1);
    add_background_object(create_tbbluewall1_2788(8960, 1848), 1);
    add_background_object(create_tbbluewall1_2788(8960, 1688), 1);
    add_background_object(create_tbbluewall1_2788(8960, 1528), 1);
    add_background_object(create_tbbluewall1_2788(8832, 2168), 1);
    add_background_object(create_tbbluewall1_2788(8832, 2008), 1);
    add_background_object(create_tbbluewall1_2788(8832, 1848), 1);
    add_background_object(create_tbbluewall1_2788(8832, 1688), 1);
    add_background_object(create_tbbluewall1_2788(8832, 1528), 1);
    add_background_object(create_tbbluewall1_2788(8704, 2168), 1);
    add_background_object(create_tbbluewall1_2788(8704, 2008), 1);
    add_background_object(create_tbbluewall1_2788(8704, 1848), 1);
    add_background_object(create_tbbluewall1_2788(8704, 1688), 1);
    add_background_object(create_tbbluewall1_2788(8704, 1528), 1);
    add_background_object(create_tbbluewall1_2788(8576, 2168), 1);
    add_background_object(create_tbbluewall1_2788(8576, 2008), 1);
    add_background_object(create_tbbluewall1_2788(8576, 1848), 1);
    add_background_object(create_tbbluewall1_2788(8576, 1688), 1);
    add_background_object(create_tbbluewall1_2788(8576, 1528), 1);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_background_object(create_tbbluewall1_2788(7744, 2760), 2);
    add_background_object(create_tbbluewall1_2788(7680, 2760), 2);
    add_background_object(create_tbhugetube2_2786(2624, 3048), 2);
    add_background_object(create_tbtunneltop2_2792(512, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(576, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(640, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(704, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(832, 2408), 2);
    add_background_object(create_tbtunneltop2_2792(896, 2408), 2);
    add_background_object(create_tbtunneltop2_2792(768, 2216), 2);
    add_background_object(create_tbtunneltop2_2792(4032, 2664), 2);
    add_background_object(create_tbtunneltop2_2792(4032, 2856), 2);
    add_background_object(create_tbbluewall1_2788(1024, 2440), 2);
    add_background_object(create_watervent_746(-440, 1976), 2);
    add_background_object(create_tbhugetube2_2786(856, 2216), 2);
    add_background_object(create_tbhugetube2_2786(856, 2024), 2);
    add_background_object(create_tbhugetube2_2786(856, 1832), 2);
    add_background_object(create_tbhugetube2_2786(856, 1640), 2);
    add_background_object(create_tbhugetube2_2786(856, 1448), 2);
    add_background_object(create_tbhugetube2_2786(1176, 2024), 2);
    add_background_object(create_tbhugetube2_2786(1176, 1832), 2);
    add_background_object(create_tbhugetube2_2786(1176, 1640), 2);
    add_background_object(create_tbhugetube2_2786(1176, 1448), 2);
    add_background_object(create_tbwaterlightback4_2855(3272, 2728), 2);
    add_background_object(create_tbpressertunnel_2856(5952, 2728), 2);
    add_background_object(create_tbpressertunnel_2856(5952, 2600), 2);
    add_background_object(create_tbpressertunnel_2856(6272, 2728), 2);
    add_background_object(create_tbpressertunnel_2856(6272, 2600), 2);
    add_background_object(create_tbpressertunnel_2856(4096, 2792), 2);
    add_background_object(create_tbpressertunnel_2856(4096, 2664), 2);
    add_background_object(create_tbpressertunnel_2856(3008, 2728), 2);
    add_background_object(create_tbpressertunnel_2856(3008, 2600), 2);
    add_background_object(create_tbpressertunnel_2856(6592, 2728), 2);
    add_background_object(create_tbpressertunnel_2856(6592, 2600), 2);
    add_background_object(create_tbhugetube2_2786(5384, 2664), 2);
    add_background_object(create_tbhugetube2_2786(5608, 2664), 2);
    add_background_object(create_tbtunneltop2_2792(5376, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5440, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5504, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5568, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5632, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5696, 2856), 2);
    add_background_object(create_tbtunneltop2_2792(5760, 2856), 2);
    add_background_object(create_tbhugetube2_2786(4400, 2408), 2);
    add_background_object(create_tbhugetube2_2786(3448, 3176), 2);
    add_background_object(create_tbhugetube1_2791(3392, 3176), 2);
    add_background_object(create_tbwaterlightback4_2855(7752, 2760), 2);
    add_background_object(create_tbhugetube2_2786(7288, 2728), 2);
    add_background_object(create_tbhugetube2_2786(7288, 2536), 2);
    add_background_object(create_tbhugetube2_2786(8568, 3048), 2);
    add_background_object(create_tbhugetube2_2786(8568, 2856), 2);
    add_background_object(create_tbhugetube2_2786(8568, 2664), 2);
    add_background_object(create_tbhugetube2_2786(8120, 3048), 2);
    add_background_object(create_tbhugetube2_2786(8120, 2856), 2);
    add_background_object(create_tbhugetube2_2786(8120, 2664), 2);
    add_background_object(create_tbpressertunnel_2856(10624, 2664), 2);
    add_background_object(create_tbpressertunnel_2856(10624, 2536), 2);
    add_background_object(create_tbpressertunnel_2856(10624, 2408), 2);
    add_background_object(create_tbpressertunnel_2856(11072, 2600), 2);
    add_background_object(create_tbpressertunnel_2856(11072, 2472), 2);
    add_background_object(create_tbpressertunnel_2856(11456, 2600), 2);
    add_background_object(create_tbpressertunnel_2856(11456, 2472), 2);
    add_background_object(create_tbbluewall1_2788(10176, 2216), 2);
    add_background_object(create_tbbluewall1_2788(10048, 2216), 2);
    add_background_object(create_tbbluewall1_2788(10304, 2216), 2);
    add_background_object(create_tbbluewall1_2788(10432, 2216), 2);
    add_background_object(create_tbhugetube2_2786(9584, 2728), 2);
    add_background_object(create_tbhugetube2_2786(9584, 2920), 2);
    add_background_object(create_tbhugetube2_2786(9584, 3112), 2);
    add_background_object(create_tbhugetube2_2786(9584, 3304), 2);
    add_background_object(create_tbbluewall1_2788(11648, 2568), 2);
    add_background_object(create_tbbluewall1_2788(11648, 2408), 2);
    add_background_object(create_tbhugetube2_2786(14192, 2024), 2);
    add_background_object(create_tbhugetube2_2786(14192, 1832), 2);
    add_background_object(create_tbhugetube2_2786(13816, 2248), 2);
    add_background_object(create_tbhugetube2_2786(12920, 2600), 2);
    add_background_object(create_tbhugetube2_2786(12920, 2216), 2);
    add_background_object(create_tbsolidblack_2710(14848, 1784), 2);
    add_background_object(create_tbsolidblack_2710(14848, 1144), 2);
    add_background_object(create_tbhugetube2_2786(12920, 2408), 2);
    add_background_object(create_tbhugetube2_2786(13816, 2056), 2);
    add_background_object(create_tbhugetube2_2786(13816, 2440), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(16064, -51), 2);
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
    add_object(create_metaldoorback_2626(24, 2040), 2);
    add_object(create_lockeddoorback_2627(10520, 2680), 2);
    add_object(create_lockeddoorterminal_2628(10464, 2728), 2);
    add_object(create_tbwalllightanim_2625(-384, 1864), 2);
    add_object(create_gimmickgiantpressertube_2857(6048, 2823), 2);
    add_object(create_gimmickgiantpressertube_2857(6048, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(6048, 2567), 2);
    add_object(create_gimmickgiantpressertube_2857(6368, 2823), 2);
    add_object(create_gimmickgiantpressertube_2857(6368, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(6368, 2567), 2);
    add_object(create_gimmckgiantpresser_2858(6048, 2855), 2);
    add_object(create_gimmckgiantpresser_2858(6368, 2855), 2);
    add_object(create_metaldoorback_2626(1176, 2552), 2);
    add_object(create_gimmickwaterlever1_2859(3296, 2800), 2);
    add_object(create_gimmickwaterlever2_2860(7776, 2832), 2);
    add_object(create_gimmickgiantpressertube_2857(3104, 2823), 2);
    add_object(create_gimmickgiantpressertube_2857(3104, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(3104, 2567), 2);
    add_object(create_gimmckgiantpresser_2858(3104, 2855), 2);
    add_object(create_gimmickgiantpressertube_2857(4192, 2887), 2);
    add_object(create_gimmickgiantpressertube_2857(4192, 2759), 2);
    add_object(create_gimmickgiantpressertube_2857(4192, 2631), 2);
    add_object(create_gimmckgiantpresser_2858(4192, 2919), 2);
    add_object(create_gimmickgiantpressertube_2857(6688, 2823), 2);
    add_object(create_gimmickgiantpressertube_2857(6688, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(6688, 2567), 2);
    add_object(create_gimmckgiantpresser_2858(6688, 2855), 2);
    add_object(create_gimmickgiantpressertube_2857(10720, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(10720, 2567), 2);
    add_object(create_gimmickgiantpressertube_2857(10720, 2439), 2);
    add_object(create_gimmckgiantpresser_2858(10720, 2727), 2);
    add_object(create_gimmickgiantpressertube_2857(11168, 2631), 2);
    add_object(create_gimmickgiantpressertube_2857(11168, 2503), 2);
    add_object(create_gimmickgiantpressertube_2857(11168, 2375), 2);
    add_object(create_gimmckgiantpresser_2858(11168, 2663), 2);
    add_object(create_gimmickgiantpressertube_2857(11552, 2695), 2);
    add_object(create_gimmickgiantpressertube_2857(11552, 2567), 2);
    add_object(create_gimmickgiantpressertube_2857(11552, 2439), 2);
    add_object(create_gimmckgiantpresser_2858(11552, 2727), 2);
    add_object(create_levelpistonplatformmask_2707(12224, 2664), 2);
    add_object(create_levelpistonplatformmask_2707(12352, 2664), 2);
    add_object(create_levelpistonplatformmask_2707(12480, 2664), 2);
    add_object(create_metaldoorback_2626(11736, 2104), 2);
    add_object(create_metaldoorback_2626(11800, 2680), 2);
    add_object(create_lockeddoorback_2627(14552, 2040), 2);
    add_object(create_lockeddoorterminal_2628(14496, 2088), 2);
    add_object(create_underwaterbgturbine_2861(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2861(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2861(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2861(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2861(9280, 3495), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3143), 2);
    add_object(create_underwaterbgturbine_2861(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2861(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2861(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2861(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2861(2336, 3559), 2);
    add_object(create_underwaterbgturbine_2861(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2861(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2861(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2861(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2861(3328, 3687), 2);
    add_object(create_underwaterbgturbine_2861(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2861(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2861(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2861(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2861(4256, 3495), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3015), 2);
    add_object(create_underwaterbgturbine_2861(13888, 3015), 2);
    add_object(create_metaldoorback_2626(14552, 2296), 2);
    add_object(create_metaldoorback_2626(14872, 2296), 2);
    add_object(create_metaldoorback_2626(15384, 376), 2);
    add_object(create_metaldoorback_2626(16024, 376), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3239), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2861(8384, 3111), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2983), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2855), 2);
    add_object(create_underwaterbgturbine_2861(8384, 2855), 2);
    add_object(create_tubebubblespawner_2787(2664, 3231), 2);
    add_object(create_tubebubblespawner_2787(896, 2399), 2);
    add_object(create_tubebubblespawner_2787(896, 2207), 2);
    add_object(create_tubebubblespawner_2787(896, 2015), 2);
    add_object(create_tubebubblespawner_2787(896, 1823), 2);
    add_object(create_tubebubblespawner_2787(896, 1631), 2);
    add_object(create_tubebubblespawner_2787(1216, 2207), 2);
    add_object(create_tubebubblespawner_2787(1216, 2015), 2);
    add_object(create_tubebubblespawner_2787(1216, 1823), 2);
    add_object(create_tubebubblespawner_2787(1216, 1631), 2);
    add_object(create_tubebubblespawner_2787(4440, 2591), 2);
    add_object(create_tubebubblespawner_2787(5424, 2847), 2);
    add_object(create_tubebubblespawner_2787(5648, 2847), 2);
    add_object(create_tubebubblespawner_2787(7328, 2911), 2);
    add_object(create_tubebubblespawner_2787(7328, 2719), 2);
    add_object(create_tubebubblespawner_2787(8160, 3231), 2);
    add_object(create_tubebubblespawner_2787(8160, 3039), 2);
    add_object(create_tubebubblespawner_2787(8160, 2847), 2);
    add_object(create_tubebubblespawner_2787(8608, 3231), 2);
    add_object(create_tubebubblespawner_2787(8608, 3039), 2);
    add_object(create_tubebubblespawner_2787(8608, 2847), 2);
    add_object(create_tubebubblespawner_2787(9624, 3295), 2);
    add_object(create_tubebubblespawner_2787(9624, 3103), 2);
    add_object(create_tubebubblespawner_2787(9624, 2911), 2);
    add_object(create_tubebubblespawner_2787(9624, 3487), 2);
    add_object(create_tubebubblespawner_2787(12960, 2783), 2);
    add_object(create_tubebubblespawner_2787(12960, 2591), 2);
    add_object(create_tubebubblespawner_2787(12960, 2399), 2);
    add_object(create_tubebubblespawner_2787(13856, 2431), 2);
    add_object(create_tubebubblespawner_2787(14232, 2207), 2);
    add_object(create_tubebubblespawner_2787(14232, 2015), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbsolidblack_2710(8576, 3432), 3);
    add_background_object(create_tbtunneltop2_2792(15808, 368), 3);
    add_background_object(create_tbtunneltop2_2792(15552, 368), 3);
    add_background_object(create_tbtunneltop2_2792(15680, 368), 3);
    add_background_object(create_tbhugetube1_2791(13760, 2440), 3);
    add_background_object(create_tbhugetube1_2791(13760, 2056), 3);
    add_background_object(create_tbhugetube1_2791(14136, 2024), 3);
    add_background_object(create_tbhugetube1_2791(14136, 1832), 3);
    add_background_object(create_tbhugetube1_2791(9528, 2728), 3);
    add_background_object(create_tbhugetube1_2791(9528, 2920), 3);
    add_background_object(create_tbhugetube1_2791(9528, 3112), 3);
    add_background_object(create_tbhugetube1_2791(9528, 3304), 3);
    add_background_object(create_tbhugetube1_2791(4344, 2408), 3);
    add_background_object(create_tbhugetube1_2791(2568, 3048), 3);
    add_background_object(create_tbhugetube1_2791(2568, 2856), 3);
    add_background_object(create_tbbluewall14_2816(9472, 3320), 3);
    add_background_object(create_tbbluewall14_2816(9536, 3320), 3);
    add_background_object(create_tbsolidblack_2710(12928, 2024), 3);
    add_background_object(create_tbsolidblack_2710(7680, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3048), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3176), 3);
    add_background_object(create_tbsolidblack_2710(7808, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3048), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3176), 3);
    add_background_object(create_tbwall8_2632(16000, 264), 3);
    add_background_object(create_tbsolidblack_2710(15296, 720), 3);
    add_background_object(create_tbsolidblack_2710(15296, 1688), 3);
    add_background_object(create_tbtunneltop1_2599(14976, 168), 3);
    add_background_object(create_tbtunneltop1_2599(15168, 168), 3);
    add_background_object(create_tbconcrete_2862(14912, 1112), 3);
    add_background_object(create_tbconcrete_2862(15296, 696), 3);
    add_background_object(create_tbconcrete_2862(14912, 1256), 3);
    add_background_object(create_tbconcrete_2862(15296, 840), 3);
    add_background_object(create_tbconcrete_2862(14912, 1896), 3);
    add_background_object(create_tbconcrete_2862(15296, 1800), 3);
    add_background_object(create_tbconcrete_2862(14912, 1752), 3);
    add_background_object(create_tbconcrete_2862(15296, 1656), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 1608), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 1928), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 2472), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 2632), 3);
    add_background_object(create_tbbluewall1_2788(14720, 2184), 3);
    add_background_object(create_tbbluewall1_2788(14592, 2184), 3);
    add_background_object(create_tbwallshadow_2620(14592, 2248), 3);
    add_background_object(create_tbwallshadow_2620(14592, 2152), 3);
    add_background_object(create_tbwall8_2632(14528, 2184), 3);
    add_background_object(create_tbwall8_2632(14848, 2184), 3);
    add_background_object(create_tbbluetube4_2822(14240, 2536), 3);
    add_background_object(create_tbbluetube4_2822(14240, 2600), 3);
    add_background_object(create_tbbluetube4_2822(14240, 2664), 3);
    add_background_object(create_tbbluetube4_2822(14240, 2728), 3);
    add_background_object(create_tbbluetube4_2822(14240, 2472), 3);
    add_background_object(create_tbbluewall1_2788(11584, 2184), 3);
    add_background_object(create_tbbluewall1_2788(11584, 2024), 3);
    add_background_object(create_tbbluewall1_2788(14592, 1928), 3);
    add_background_object(create_tbwallshadow_2620(14592, 1896), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2344), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2344), 3);
    add_background_object(create_tbbluepiping2_2790(14464, 2536), 3);
    add_background_object(create_tbsolidblack_2710(13632, 2088), 3);
    add_background_object(create_tbsolidblack_2710(13376, 2088), 3);
    add_background_object(create_tbsolidblack_2710(14080, 2664), 3);
    add_background_object(create_tbsolidblack_2710(14400, 3112), 3);
    add_background_object(create_tbwall8_2632(11776, 2568), 3);
    add_background_object(create_tbwall8_2632(11712, 1992), 3);
    add_background_object(create_tbsolidblack_2710(12672, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10240, 2792), 3);
    add_background_object(create_tbbluepiping2_2790(10176, 3080), 3);
    add_background_object(create_tbbluepiping2_2790(10176, 2920), 3);
    add_background_object(create_tbbluewall1_2788(11072, 2184), 3);
    add_background_object(create_tbbluewall1_2788(11200, 2184), 3);
    add_background_object(create_tbbluewall1_2788(11328, 2184), 3);
    add_background_object(create_tbbluewall1_2788(11328, 2024), 3);
    add_background_object(create_tbbluewall1_2788(11456, 2184), 3);
    add_background_object(create_tbbluewall1_2788(11456, 2024), 3);
    add_background_object(create_tbbluetube4_2822(10328, 2408), 3);
    add_background_object(create_tbbluetube4_2822(10328, 2344), 3);
    add_background_object(create_tbbluetube2_2820(5376, 2888), 3);
    add_background_object(create_tbbluetube2_2820(5568, 2888), 3);
    add_background_object(create_tbbluetube2_2820(5760, 2888), 3);
    add_background_object(create_tbpressertunnel_2856(11072, 2664), 3);
    add_background_object(create_tbpressertunnel_2856(10624, 2728), 3);
    add_background_object(create_tbsolidblack_2710(9600, 2408), 3);
    add_background_object(create_tbsolidblack_2710(10880, 2728), 3);
    add_background_object(create_tbsolidblack_2710(10368, 2792), 3);
    add_background_object(create_tbinvertedloop3_2801(10048, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7424, 2408), 3);
    add_background_object(create_tbtunneltop2_2792(7808, 2696), 3);
    add_background_object(create_tbtunneltop2_2792(7680, 2696), 3);
    add_background_object(create_tbtunneltop2_2792(7744, 2696), 3);
    add_background_object(create_tbtunneltop2_2792(960, 1512), 3);
    add_background_object(create_tbtunneltop2_2792(1024, 1512), 3);
    add_background_object(create_tbtunneltop2_2792(1088, 1512), 3);
    add_background_object(create_tbtunneltop2_2792(960, 1448), 3);
    add_background_object(create_tbtunneltop2_2792(1024, 1448), 3);
    add_background_object(create_tbtunneltop2_2792(1088, 1448), 3);
    add_background_object(create_tbtunneltop2_2792(-240, 1376), 3);
    add_background_object(create_tbtunneltop2_2792(3264, 2664), 3);
    add_background_object(create_tbtunneltop2_2792(3008, 2920), 3);
    add_background_object(create_tbtunneltop2_2792(3072, 2920), 3);
    add_background_object(create_tbtunneltop2_2792(3136, 2920), 3);
    add_background_object(create_tbtunneltop2_2792(3008, 2984), 3);
    add_background_object(create_tbtunneltop2_2792(3072, 2984), 3);
    add_background_object(create_tbtunneltop2_2792(3136, 2984), 3);
    add_background_object(create_tbtunneltop2_2792(3008, 3048), 3);
    add_background_object(create_tbtunneltop2_2792(3072, 3048), 3);
    add_background_object(create_tbtunneltop2_2792(3136, 3048), 3);
    add_background_object(create_tbtunneltop2_2792(3008, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(3072, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(3136, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(3008, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(3072, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(3136, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 2920), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 2984), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 3048), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(3200, 2856), 3);
    add_background_object(create_tbtunneltop2_2792(2752, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(2816, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(2880, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(2752, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(2816, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(2880, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(2944, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(2944, 3176), 3);
    add_background_object(create_tbinvertedloop3_2801(5120, 2920), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3048), 3);
    add_background_object(create_tbinvertedloop3_2801(3712, 3624), 3);
    add_background_object(create_tbinvertedloop2_2817(3968, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(3968, 2856), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2536), 3);
    add_background_object(create_tbbluepiping1_2789(-376, 3040), 3);
    add_background_object(create_tbbluepiping3_2863(-376, 3008), 3);
    add_background_object(create_tbbluepiping5_2864(-376, 3200), 3);
    add_background_object(create_tbbluepiping2_2790(-472, 3040), 3);
    add_background_object(create_tbhugetube1_2791(800, 1448), 3);
    add_background_object(create_tbhugetube1_2791(1120, 1448), 3);
    add_background_object(create_tbhugetube1_2791(800, 1640), 3);
    add_background_object(create_tbhugetube1_2791(800, 1832), 3);
    add_background_object(create_tbhugetube1_2791(800, 2024), 3);
    add_background_object(create_tbhugetube1_2791(800, 2216), 3);
    add_background_object(create_tbhugetube1_2791(1120, 1640), 3);
    add_background_object(create_tbhugetube1_2791(1120, 1832), 3);
    add_background_object(create_tbhugetube1_2791(1120, 2024), 3);
    add_background_object(create_tbinvertedloop4_2802(384, 2536), 3);
    add_background_object(create_tblongrailing2_2711(920, 1424), 3);
    add_background_object(create_tblongrailing3_2712(1184, 1424), 3);
    add_background_object(create_tbinvertedloop1_2803(384, 2216), 3);
    add_background_object(create_tbbluetube3_2819(2048, 2600), 3);
    add_background_object(create_tbwall8_2632(1152, 2440), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2984), 3);
    add_background_object(create_tbwall8_2632(0, 1928), 3);
    add_background_object(create_tbwall8_2632(10496, 2568), 3);
    add_background_object(create_tbwallshadow_2620(64, 1896), 3);
    add_background_object(create_tbwallshadow_2620(64, 1992), 3);
    add_background_object(create_tbbluewall2_2804(0, 2088), 3);
    add_background_object(create_tbbluewall2_2804(1024, 2600), 3);
    add_background_object(create_tbbluewall2_2804(1088, 2600), 3);
    add_background_object(create_tbbluewall2_2804(1152, 2600), 3);
    add_background_object(create_tbbluewall2_2804(1216, 2600), 3);
    add_background_object(create_tbbluewall2_2804(1280, 2600), 3);
    add_background_object(create_tbbluewall2_2804(1344, 2600), 3);
    add_background_object(create_tbbluewall6_2806(0, 1896), 3);
    add_background_object(create_tbbluewall6_2806(64, 1896), 3);
    add_background_object(create_tbbluewall6_2806(1024, 2408), 3);
    add_background_object(create_tbbluewall6_2806(1088, 2408), 3);
    add_background_object(create_tbbluewall3_2808(1408, 2600), 3);
    add_background_object(create_tbsolidblack_2710(0, 2152), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2664), 3);
    add_background_object(create_tbsolidblack_2710(1152, 2664), 3);
    add_background_object(create_tbsolidblack_2710(1280, 2664), 3);
    add_background_object(create_tbbluewall5_2809(1152, 2408), 3);
    add_background_object(create_tbsolidblack_2710(0, 1768), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2280), 3);
    add_background_object(create_tbbluewall4_2805(1152, 2344), 3);
    add_background_object(create_tbbluewall3_2808(1152, 2216), 3);
    add_background_object(create_tbsolidblack_2710(0, 1640), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2152), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2024), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1896), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1768), 3);
    add_background_object(create_tbsolidblack_2710(1344, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1344, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1472, 1832), 3);
    add_background_object(create_tbsolidblack_2710(1472, 1704), 3);
    add_background_object(create_tbbluewall4_2805(1152, 2280), 3);
    add_background_object(create_tbbluewall4_2805(1088, 2152), 3);
    add_background_object(create_tbbluewall4_2805(1088, 2088), 3);
    add_background_object(create_tbbluewall4_2805(1088, 2024), 3);
    add_background_object(create_tbbluewall6_2806(1344, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1408, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1280, 2792), 3);
    add_background_object(create_tbsolidblack_2710(1152, 2792), 3);
    add_background_object(create_tbsolidblack_2710(1152, 2920), 3);
    add_background_object(create_tbsolidblack_2710(0, 2280), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2792), 3);
    add_background_object(create_tbsolidblack_2710(0, 2408), 3);
    add_background_object(create_tbsolidblack_2710(1024, 2920), 3);
    add_background_object(create_tbbluewall2_2804(5504, 2920), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2984), 3);
    add_background_object(create_tbbluewall2_2804(5696, 2920), 3);
    add_background_object(create_tbbluewall2_2804(5760, 2920), 3);
    add_background_object(create_tbbluewall13_2815(5824, 2920), 3);
    add_background_object(create_tbbluewall9_2811(5824, 2792), 3);
    add_background_object(create_tbbluewall3_2808(6208, 2792), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2984), 3);
    add_background_object(create_tbbluewall2_2804(5568, 2920), 3);
    add_background_object(create_tbbluewall2_2804(5632, 2920), 3);
    add_background_object(create_tbsolidblack_2710(6144, 2984), 3);
    add_background_object(create_tbbluewall9_2811(6464, 2792), 3);
    add_background_object(create_tbbluewall3_2808(6528, 2792), 3);
    add_background_object(create_tbsolidblack_2710(6272, 2984), 3);
    add_background_object(create_tbsolidblack_2710(6400, 2984), 3);
    add_background_object(create_tbsolidblack_2710(6528, 2984), 3);
    add_background_object(create_tbinvertedloop2_2817(1792, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(1792, 2728), 3);
    add_background_object(create_tbinvertedloop4_2802(1664, 2728), 3);
    add_background_object(create_tbinvertedloop1_2803(1664, 2600), 3);
    add_background_object(create_tbbluetube1_2818(1536, 2600), 3);
    add_background_object(create_tbbluetube3_2819(2112, 2600), 3);
    add_background_object(create_tbbluetube1_2818(1472, 2600), 3);
    add_background_object(create_tbinvertedloop2_2817(2176, 2408), 3);
    add_background_object(create_tbinvertedloop1_2803(2048, 2408), 3);
    add_background_object(create_tbbluetube1_2818(2176, 2600), 3);
    add_background_object(create_tbbluetube1_2818(2240, 2600), 3);
    add_background_object(create_tbinvertedloop2_2817(2304, 2600), 3);
    add_background_object(create_tbinvertedloop3_2801(2304, 2728), 3);
    add_background_object(create_tbbluewall14_2816(2240, 2792), 3);
    add_background_object(create_tbbluewall14_2816(2176, 2792), 3);
    add_background_object(create_tbbackeye_2821(-512, 1320), 3);
    add_background_object(create_tbbluepiping1_2789(-488, 1304), 3);
    add_background_object(create_tbbluepiping2_2790(-496, 1304), 3);
    add_background_object(create_tbbluetube1_2818(-472, 1328), 3);
    add_background_object(create_tbbluetube2_2820(-464, 1344), 3);
    add_background_object(create_tbbluetube3_2819(-480, 1328), 3);
    add_background_object(create_tbbluetube4_2822(-472, 1344), 3);
    add_background_object(create_tbbluewall1_2788(-512, 1304), 3);
    add_background_object(create_tbbluewall10_2812(-496, 1320), 3);
    add_background_object(create_tbbluewall11_2813(-488, 1328), 3);
    add_background_object(create_tbbluewall12_2814(-464, 1336), 3);
    add_background_object(create_tbbluewall13_2815(-480, 1360), 3);
    add_background_object(create_tbbluewall14_2816(-464, 1360), 3);
    add_background_object(create_tbbluewall2_2804(-488, 1352), 3);
    add_background_object(create_tbbluewall3_2808(-472, 1352), 3);
    add_background_object(create_tbbluewall4_2805(-488, 1368), 3);
    add_background_object(create_tbbluewall5_2809(-472, 1336), 3);
    add_background_object(create_tbbluewall6_2806(-472, 1360), 3);
    add_background_object(create_tbbluewall7_2810(-480, 1376), 3);
    add_background_object(create_tbbluewall8_2807(-472, 1344), 3);
    add_background_object(create_tbbluewall9_2811(-496, 1344), 3);
    add_background_object(create_tbinvertedloop1_2803(-384, 1304), 3);
    add_background_object(create_tbinvertedloop2_2817(-384, 1304), 3);
    add_background_object(create_tbinvertedloop3_2801(-384, 1304), 3);
    add_background_object(create_tbinvertedloop4_2802(-384, 1304), 3);
    add_background_object(create_tbladder_2658(-432, 1320), 3);
    add_background_object(create_tblongrailing_2729(-480, 1400), 3);
    add_background_object(create_tblongrailing2_2711(-448, 1376), 3);
    add_background_object(create_tblongrailing3_2712(-448, 1376), 3);
    add_background_object(create_tbsolidblack_2710(-256, 1304), 3);
    add_background_object(create_tbtunnelbottom1_2598(-320, 1392), 3);
    add_background_object(create_tbtunneltop1_2599(-256, 1376), 3);
    add_background_object(create_tbtunnelwall_2600(-192, 1392), 3);
    add_background_object(create_tbwall24_2759(-496, 1392), 3);
    add_background_object(create_tbwall8_2632(-448, 1400), 3);
    add_background_object(create_tbwallshadow_2620(-408, 1360), 3);
    add_background_object(create_watervent_746(-448, 1392), 3);
    add_background_object(create_tbbluewall4_2805(1408, 2664), 3);
    add_background_object(create_tbbluewall4_2805(1408, 2728), 3);
    add_background_object(create_tbbluewall4_2805(1408, 2792), 3);
    add_background_object(create_tbbluewall4_2805(1280, 2920), 3);
    add_background_object(create_tbbluewall4_2805(1280, 2984), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3048), 3);
    add_background_object(create_tbsolidblack_2710(1152, 3048), 3);
    add_background_object(create_tbsolidblack_2710(0, 2536), 3);
    add_background_object(create_tbsolidblack_2710(1024, 3048), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1152, 3176), 3);
    add_background_object(create_tbsolidblack_2710(0, 2664), 3);
    add_background_object(create_tbsolidblack_2710(1024, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3176), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3176), 3);
    add_background_object(create_tbbluewall10_2812(1408, 3112), 3);
    add_background_object(create_tbbluewall2_2804(1472, 3112), 3);
    add_background_object(create_tbbluewall2_2804(1536, 3112), 3);
    add_background_object(create_tbbluewall2_2804(1728, 3112), 3);
    add_background_object(create_tbbluewall2_2804(1792, 3112), 3);
    add_background_object(create_tbsolidblack_2710(2048, 3240), 3);
    add_background_object(create_tbsolidblack_2710(2176, 3240), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3240), 3);
    add_background_object(create_tbtunnelbottom2_2793(-256, 1424), 3);
    add_background_object(create_tbbluetube3_2819(1984, 2600), 3);
    add_background_object(create_tbbluewall11_2813(1280, 2856), 3);
    add_background_object(create_tbbluewall10_2812(1280, 3048), 3);
    add_background_object(create_tbbluewall2_2804(1344, 3048), 3);
    add_background_object(create_tbbluewall6_2806(1344, 2856), 3);
    add_background_object(create_tbbluewall5_2809(1408, 2856), 3);
    add_background_object(create_tbbluewall3_2808(1408, 3048), 3);
    add_background_object(create_tbbluewall6_2806(128, 1896), 3);
    add_background_object(create_tbbluewall6_2806(192, 1896), 3);
    add_background_object(create_tbsolidblack_2710(128, 1768), 3);
    add_background_object(create_tbsolidblack_2710(128, 1640), 3);
    add_background_object(create_tbbluewall6_2806(256, 1896), 3);
    add_background_object(create_tbbluewall6_2806(320, 1896), 3);
    add_background_object(create_tbsolidblack_2710(256, 1768), 3);
    add_background_object(create_tbsolidblack_2710(256, 1640), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1640), 3);
    add_background_object(create_tbbluewall8_2807(960, 1960), 3);
    add_background_object(create_tbbluewall8_2807(960, 2024), 3);
    add_background_object(create_tbbluewall8_2807(1024, 2152), 3);
    add_background_object(create_tbbluewall8_2807(1024, 2216), 3);
    add_background_object(create_tbbluewall8_2807(1024, 2280), 3);
    add_background_object(create_tbbluewall7_2810(960, 2408), 3);
    add_background_object(create_tbbluewall3_2808(64, 2088), 3);
    add_background_object(create_tbbluewall4_2805(64, 2152), 3);
    add_background_object(create_tbbluewall4_2805(384, 2344), 3);
    add_background_object(create_tbbluewall4_2805(384, 2408), 3);
    add_background_object(create_tbbluewall4_2805(384, 2472), 3);
    add_background_object(create_tbsolidblack_2710(128, 2280), 3);
    add_background_object(create_tbsolidblack_2710(256, 2280), 3);
    add_background_object(create_tbsolidblack_2710(896, 2664), 3);
    add_background_object(create_tbsolidblack_2710(0, 2792), 3);
    add_background_object(create_tbsolidblack_2710(128, 2408), 3);
    add_background_object(create_tbsolidblack_2710(256, 2408), 3);
    add_background_object(create_tbsolidblack_2710(896, 2792), 3);
    add_background_object(create_tbbluewall4_2805(384, 2536), 3);
    add_background_object(create_tbbluewall10_2812(384, 2600), 3);
    add_background_object(create_tbbluewall2_2804(896, 2600), 3);
    add_background_object(create_tbbluewall2_2804(960, 2600), 3);
    add_background_object(create_tbbluewall14_2816(128, 2088), 3);
    add_background_object(create_tbbluewall14_2816(192, 2088), 3);
    add_background_object(create_tbbluewall6_2806(384, 1896), 3);
    add_background_object(create_tbbluewall6_2806(448, 1896), 3);
    add_background_object(create_tbsolidblack_2710(384, 1768), 3);
    add_background_object(create_tbsolidblack_2710(384, 1640), 3);
    add_background_object(create_tbbluewall6_2806(512, 1896), 3);
    add_background_object(create_tbbluewall6_2806(576, 1896), 3);
    add_background_object(create_tbsolidblack_2710(512, 1768), 3);
    add_background_object(create_tbsolidblack_2710(512, 1640), 3);
    add_background_object(create_tbbluewall6_2806(640, 1896), 3);
    add_background_object(create_tbbluewall6_2806(704, 1896), 3);
    add_background_object(create_tbsolidblack_2710(640, 1768), 3);
    add_background_object(create_tbsolidblack_2710(640, 1640), 3);
    add_background_object(create_tbsolidblack_2710(384, 2664), 3);
    add_background_object(create_tbsolidblack_2710(512, 2664), 3);
    add_background_object(create_tbsolidblack_2710(384, 2792), 3);
    add_background_object(create_tbsolidblack_2710(512, 2792), 3);
    add_background_object(create_tbbluewall2_2804(512, 2600), 3);
    add_background_object(create_tbbluewall2_2804(576, 2600), 3);
    add_background_object(create_tbbluewall2_2804(448, 2600), 3);
    add_background_object(create_tbsolidblack_2710(640, 2664), 3);
    add_background_object(create_tbsolidblack_2710(768, 2664), 3);
    add_background_object(create_tbsolidblack_2710(640, 2792), 3);
    add_background_object(create_tbsolidblack_2710(768, 2792), 3);
    add_background_object(create_tbbluewall2_2804(768, 2600), 3);
    add_background_object(create_tbbluewall2_2804(832, 2600), 3);
    add_background_object(create_tbbluewall2_2804(640, 2600), 3);
    add_background_object(create_tbbluewall2_2804(704, 2600), 3);
    add_background_object(create_tbsolidblack_2710(128, 2536), 3);
    add_background_object(create_tbsolidblack_2710(128, 2664), 3);
    add_background_object(create_tbsolidblack_2710(128, 2792), 3);
    add_background_object(create_tbsolidblack_2710(256, 2536), 3);
    add_background_object(create_tbsolidblack_2710(256, 2664), 3);
    add_background_object(create_tbsolidblack_2710(256, 2792), 3);
    add_background_object(create_tbbluewall14_2816(448, 2216), 3);
    add_background_object(create_tbbluewall14_2816(512, 2216), 3);
    add_background_object(create_tbbluewall14_2816(576, 2216), 3);
    add_background_object(create_tbbluewall14_2816(640, 2216), 3);
    add_background_object(create_tbbluewall14_2816(832, 2408), 3);
    add_background_object(create_tbbluewall14_2816(896, 2408), 3);
    add_background_object(create_tbbluewall14_2816(704, 2408), 3);
    add_background_object(create_tbbluewall14_2816(768, 2408), 3);
    add_background_object(create_tbbluewall14_2816(704, 2216), 3);
    add_background_object(create_tbbluewall14_2816(768, 2216), 3);
    add_background_object(create_tbbluewall14_2816(576, 2408), 3);
    add_background_object(create_tbbluewall14_2816(640, 2408), 3);
    add_background_object(create_tbbluewall5_2809(768, 1896), 3);
    add_background_object(create_tbbluewall4_2805(768, 1832), 3);
    add_background_object(create_tbbluewall4_2805(768, 1768), 3);
    add_background_object(create_tbbluewall8_2807(960, 1704), 3);
    add_background_object(create_tbbluewall4_2805(704, 1640), 3);
    add_background_object(create_tbbluewall8_2807(960, 1640), 3);
    add_background_object(create_tbsolidblack_2710(640, 1512), 3);
    add_background_object(create_tbbluewall4_2805(768, 1512), 3);
    add_background_object(create_tbbluewall9_2811(960, 1576), 3);
    add_background_object(create_tbbluewall2_2804(1024, 1576), 3);
    add_background_object(create_tbsolidblack_2710(512, 1512), 3);
    add_background_object(create_tbsolidblack_2710(640, 1384), 3);
    add_background_object(create_tbsolidblack_2710(512, 1384), 3);
    add_background_object(create_tbsolidblack_2710(640, 1256), 3);
    add_background_object(create_tbsolidblack_2710(512, 1256), 3);
    add_background_object(create_tbsolidblack_2710(896, 1256), 3);
    add_background_object(create_tbsolidblack_2710(768, 1256), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1256), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1256), 3);
    add_background_object(create_tbsolidblack_2710(640, 1128), 3);
    add_background_object(create_tbsolidblack_2710(512, 1128), 3);
    add_background_object(create_tbsolidblack_2710(896, 1128), 3);
    add_background_object(create_tbsolidblack_2710(768, 1128), 3);
    add_background_object(create_tbsolidblack_2710(1152, 1128), 3);
    add_background_object(create_tbsolidblack_2710(1024, 1128), 3);
    add_background_object(create_tbbluewall11_2813(768, 1384), 3);
    add_background_object(create_tbbluewall4_2805(768, 1448), 3);
    add_background_object(create_tbbluewall6_2806(832, 1384), 3);
    add_background_object(create_tbbluewall6_2806(896, 1384), 3);
    add_background_object(create_tbbluewall6_2806(960, 1384), 3);
    add_background_object(create_tbbluewall6_2806(1024, 1384), 3);
    add_background_object(create_tbbluewall6_2806(1088, 1384), 3);
    add_background_object(create_tbbluewall6_2806(1152, 1384), 3);
    add_background_object(create_tbbluewall4_2805(1088, 1960), 3);
    add_background_object(create_tbbluewall4_2805(1088, 1704), 3);
    add_background_object(create_tbbluewall4_2805(1088, 1640), 3);
    add_background_object(create_tbbluewall8_2807(1280, 1768), 3);
    add_background_object(create_tbbluewall8_2807(1280, 1832), 3);
    add_background_object(create_tbbluewall8_2807(1280, 1896), 3);
    add_background_object(create_tbbluewall7_2810(1280, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1344, 1576), 3);
    add_background_object(create_tbsolidblack_2710(1344, 1448), 3);
    add_background_object(create_tbbluewall8_2807(1280, 1512), 3);
    add_background_object(create_tbbluewall8_2807(1344, 1640), 3);
    add_background_object(create_tbbluewall8_2807(1280, 1448), 3);
    add_background_object(create_tbsolidblack_2710(1344, 1320), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1256), 3);
    add_background_object(create_tbsolidblack_2710(1280, 1128), 3);
    add_background_object(create_tbsolidblack_2710(1472, 1576), 3);
    add_background_object(create_tbsolidblack_2710(1472, 1448), 3);
    add_background_object(create_tbsolidblack_2710(1472, 1320), 3);
    add_background_object(create_tbsolidblack_2710(1408, 1192), 3);
    add_background_object(create_tbbluewall6_2806(1216, 1384), 3);
    add_background_object(create_tbbluewall12_2814(1280, 1384), 3);
    add_background_object(create_tbbluewall3_2808(1088, 1576), 3);
    add_background_object(create_tblongrailing_2729(928, 1472), 3);
    add_background_object(create_tblongrailing_2729(992, 1472), 3);
    add_background_object(create_tblongrailing_2729(1120, 1472), 3);
    add_background_object(create_tblongrailing_2729(1056, 1472), 3);
    add_background_object(create_tbbluewall10_2812(1088, 2216), 3);
    add_background_object(create_tbbluewall14_2816(1216, 2216), 3);
    add_background_object(create_tbbluewall14_2816(1280, 2216), 3);
    add_background_object(create_tbbluewall7_2810(960, 2088), 3);
    add_background_object(create_tbbluewall9_2811(960, 2344), 3);
    add_background_object(create_tbbluewall13_2815(1024, 2344), 3);
    add_background_object(create_tbbluewall12_2814(1024, 2088), 3);
    add_background_object(create_tbinvertedloop2_2817(2496, 2472), 3);
    add_background_object(create_tbinvertedloop4_2802(2368, 2408), 3);
    add_background_object(create_tbbluetube2_2820(2368, 2344), 3);
    add_background_object(create_tbbluetube2_2820(2560, 2600), 3);
    add_background_object(create_tbinvertedloop2_2817(2304, 2216), 3);
    add_background_object(create_tbinvertedloop4_2802(2176, 2152), 3);
    add_background_object(create_tbinvertedloop2_2817(2112, 2024), 3);
    add_background_object(create_tbbluetube1_2818(2048, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1984, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1920, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1856, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1792, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1728, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1664, 2024), 3);
    add_background_object(create_tbbluetube1_2818(1600, 2024), 3);
    add_background_object(create_tbbluewall12_2814(1472, 1960), 3);
    add_background_object(create_tbbluewall11_2813(1536, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1832), 3);
    add_background_object(create_tbbluewall6_2806(1600, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1664, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1704), 3);
    add_background_object(create_tbbluewall7_2810(1472, 2024), 3);
    add_background_object(create_tbbluewall5_2809(1536, 2024), 3);
    add_background_object(create_tbsolidblack_2710(1728, 1832), 3);
    add_background_object(create_tbbluewall6_2806(1728, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1792, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1728, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1856, 1832), 3);
    add_background_object(create_tbbluewall6_2806(1856, 1960), 3);
    add_background_object(create_tbbluewall6_2806(1920, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1856, 1704), 3);
    add_background_object(create_tbsolidblack_2710(1984, 1832), 3);
    add_background_object(create_tbbluewall6_2806(1984, 1960), 3);
    add_background_object(create_tbbluewall6_2806(2048, 1960), 3);
    add_background_object(create_tbsolidblack_2710(1984, 1704), 3);
    add_background_object(create_tbsolidblack_2710(2112, 1832), 3);
    add_background_object(create_tbbluewall6_2806(2112, 1960), 3);
    add_background_object(create_tbsolidblack_2710(2112, 1704), 3);
    add_background_object(create_tbbluewall12_2814(2176, 1960), 3);
    add_background_object(create_tbbluewall7_2810(2176, 2024), 3);
    add_background_object(create_tbbluewall12_2814(2240, 2024), 3);
    add_background_object(create_tbbluewall7_2810(2240, 2152), 3);
    add_background_object(create_tbbluewall12_2814(2304, 2152), 3);
    add_background_object(create_tbbluewall7_2810(2304, 2216), 3);
    add_background_object(create_tbbluewall8_2807(2240, 2088), 3);
    add_background_object(create_tbbluewall12_2814(2368, 2216), 3);
    add_background_object(create_tbbluewall7_2810(2368, 2280), 3);
    add_background_object(create_tbbluewall12_2814(2432, 2280), 3);
    add_background_object(create_tbbluewall7_2810(2432, 2408), 3);
    add_background_object(create_tbbluewall8_2807(2432, 2344), 3);
    add_background_object(create_tbbluewall12_2814(2496, 2408), 3);
    add_background_object(create_tbbluewall7_2810(2496, 2472), 3);
    add_background_object(create_tbbluewall12_2814(2560, 2472), 3);
    add_background_object(create_tbbluewall7_2810(2560, 2536), 3);
    add_background_object(create_tbbluewall12_2814(2624, 2536), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2600), 3);
    add_background_object(create_tbbluetube2_2820(2560, 2664), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2664), 3);
    add_background_object(create_tbbluetube2_2820(2560, 2728), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2728), 3);
    add_background_object(create_tbbluetube2_2820(2560, 2792), 3);
    add_background_object(create_tbbluewall8_2807(2624, 2792), 3);
    add_background_object(create_tbsolidblack_2710(2240, 1896), 3);
    add_background_object(create_tbsolidblack_2710(2240, 1768), 3);
    add_background_object(create_tbsolidblack_2710(2304, 2024), 3);
    add_background_object(create_tbsolidblack_2710(2368, 1896), 3);
    add_background_object(create_tbsolidblack_2710(2368, 2088), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2152), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2024), 3);
    add_background_object(create_tbsolidblack_2710(2496, 2280), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2152), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2344), 3);
    add_background_object(create_tbsolidblack_2710(2624, 2408), 3);
    add_background_object(create_tbsolidblack_2710(2624, 2280), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2536), 3);
    add_background_object(create_tbsolidblack_2710(2752, 2408), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2664), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2792), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2536), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2664), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2792), 3);
    add_background_object(create_tbsolidblack_2710(2752, 2280), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2152), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2024), 3);
    add_background_object(create_tbsolidblack_2710(2496, 1896), 3);
    add_background_object(create_tbsolidblack_2710(2368, 1768), 3);
    add_background_object(create_tbbluewall3_2808(1856, 3112), 3);
    add_background_object(create_tbbluewall4_2805(1728, 3240), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3304), 3);
    add_background_object(create_tbbluewall4_2805(1728, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3432), 3);
    add_background_object(create_tbbluewall4_2805(1664, 3432), 3);
    add_background_object(create_tbbluewall4_2805(1664, 3496), 3);
    add_background_object(create_tbbluewall5_2809(1728, 3368), 3);
    add_background_object(create_tbbluewall11_2813(1664, 3368), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3560), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3688), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3624), 3);
    add_background_object(create_tbbluewall10_2812(1664, 3560), 3);
    add_background_object(create_tbbluewall2_2804(1728, 3560), 3);
    add_background_object(create_tbbluewall2_2804(1792, 3560), 3);
    add_background_object(create_tbbluewall2_2804(1856, 3560), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3624), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3752), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3752), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3432), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3560), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3688), 3);
    add_background_object(create_tbbluewall2_2804(1920, 3560), 3);
    add_background_object(create_tbbluewall2_2804(1984, 3560), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3624), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3752), 3);
    add_background_object(create_tbbluewall2_2804(2048, 3560), 3);
    add_background_object(create_tbbluewall2_2804(2112, 3560), 3);
    add_background_object(create_tbsolidblack_2710(2048, 3624), 3);
    add_background_object(create_tbsolidblack_2710(2048, 3752), 3);
    add_background_object(create_tbbluewall2_2804(2176, 3560), 3);
    add_background_object(create_tbbluewall2_2804(2240, 3560), 3);
    add_background_object(create_tbsolidblack_2710(2176, 3624), 3);
    add_background_object(create_tbsolidblack_2710(2176, 3752), 3);
    add_background_object(create_tbbluewall8_2807(2048, 3304), 3);
    add_background_object(create_tbbluewall7_2810(2048, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2112, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2176, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2240, 3368), 3);
    add_background_object(create_tbbluewall2_2804(2304, 3560), 3);
    add_background_object(create_tbbluewall2_2804(2368, 3560), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3624), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3752), 3);
    add_background_object(create_tbbluewall6_2806(2304, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2368, 3368), 3);
    add_background_object(create_tbbluewall2_2804(2432, 3560), 3);
    add_background_object(create_tbbluewall2_2804(2496, 3560), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3624), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3752), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3304), 3);
    add_background_object(create_tbbluewall6_2806(2432, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2496, 3368), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2920), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2920), 3);
    add_background_object(create_tbsolidblack_2710(2560, 3304), 3);
    add_background_object(create_tbsolidblack_2710(2688, 3304), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3304), 3);
    add_background_object(create_tbbluewall6_2806(2560, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2624, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2688, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2752, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2816, 3368), 3);
    add_background_object(create_tbbluewall6_2806(2880, 3368), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3304), 3);
    add_background_object(create_tbsolidblack_2710(1280, 3432), 3);
    add_background_object(create_tbsolidblack_2710(1152, 3304), 3);
    add_background_object(create_tbwaterlightback2_2865(4736, 3144), 3);
    add_background_object(create_tbwaterlightback2_2865(4736, 3192), 3);
    add_background_object(create_tbwaterlightback2_2865(4736, 3240), 3);
    add_background_object(create_tbwaterlightback2_2865(4736, 3288), 3);
    add_background_object(create_tbwaterlightback2_2865(4736, 3336), 3);
    add_background_object(create_tbwaterlightback1_2866(4736, 3096), 3);
    add_background_object(create_tbwaterlightback3_2867(4736, 3384), 3);
    add_background_object(create_tbbluewall6_2806(2944, 3368), 3);
    add_background_object(create_tbbluewall6_2806(3008, 3368), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3240), 3);
    add_background_object(create_tbbluewall12_2814(3072, 3368), 3);
    add_background_object(create_tbbluewall8_2807(3072, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3040, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3040, 3496), 3);
    add_background_object(create_tbbluewall3_2808(2560, 3560), 3);
    add_background_object(create_tbbluewall4_2805(2560, 3624), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3240), 3);
    add_background_object(create_tbsolidblack_2710(3136, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3240), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3752), 3);
    add_background_object(create_tbsolidblack_2710(3264, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3752), 3);
    add_background_object(create_tbbluewall13_2815(2624, 2856), 3);
    add_background_object(create_tbbluewall9_2811(2560, 2856), 3);
    add_background_object(create_tbbluewall7_2810(2560, 2920), 3);
    add_background_object(create_tbbluewall12_2814(2624, 2920), 3);
    add_background_object(create_tbbluewall7_2810(2624, 2984), 3);
    add_background_object(create_tbbluewall12_2814(2688, 2984), 3);
    add_background_object(create_tbbluewall7_2810(2688, 3048), 3);
    add_background_object(create_tbbluewall2_2804(2496, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2560, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2624, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2688, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2752, 3240), 3);
    add_background_object(create_tbbluewall6_2806(2752, 3048), 3);
    add_background_object(create_tbbluewall2_2804(2816, 3240), 3);
    add_background_object(create_tbbluewall6_2806(2816, 3048), 3);
    add_background_object(create_tbbluewall2_2804(2880, 3240), 3);
    add_background_object(create_tbbluewall6_2806(2880, 3048), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3232, 3176), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3232, 3112), 3);
    add_background_object(create_tbbluewall2_2804(2944, 3240), 3);
    add_background_object(create_tbbluewall2_2804(3008, 3240), 3);
    add_background_object(create_tbbluewall2_2804(3072, 3240), 3);
    add_background_object(create_tbbluewall2_2804(3136, 3240), 3);
    add_background_object(create_tbbluewall2_2804(3200, 3240), 3);
    add_background_object(create_tbbluewall2_2804(3264, 3240), 3);
    add_background_object(create_tbbluewall6_2806(3328, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3392, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3456, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3520, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3584, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3648, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3712, 3112), 3);
    add_background_object(create_tbbluewall6_2806(3776, 3112), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2984), 3);
    add_background_object(create_tbsolidblack_2710(3904, 3112), 3);
    add_background_object(create_tbsolidblack_2710(3968, 2984), 3);
    add_background_object(create_tbsolidblack_2710(4032, 3112), 3);
    add_background_object(create_tbsolidblack_2710(3904, 3240), 3);
    add_background_object(create_tbsolidblack_2710(4032, 3240), 3);
    add_background_object(create_tbsolidblack_2710(4032, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4160, 3624), 3);
    add_background_object(create_tbbluewall12_2814(3840, 3112), 3);
    add_background_object(create_tbbluewall8_2807(3840, 3176), 3);
    add_background_object(create_tbbluewall8_2807(3840, 3240), 3);
    add_background_object(create_tbbluewall8_2807(3968, 3624), 3);
    add_background_object(create_tbbluetube4_2822(3264, 3176), 3);
    add_background_object(create_tbbluewall5_2809(2944, 3048), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2984), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2920), 3);
    add_background_object(create_tbbluewall7_2810(3264, 3112), 3);
    add_background_object(create_tbbluewall9_2811(3264, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3328, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3392, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3456, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3520, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3584, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3648, 3048), 3);
    add_background_object(create_tbbluewall2_2804(3712, 3048), 3);
    add_background_object(create_tbbluewall6_2806(3072, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3136, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3200, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3392, 2664), 3);
    add_background_object(create_tbbluewall6_2806(3520, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3264, 2600), 3);
    add_background_object(create_tbbluewall14_2816(3360, 2856), 3);
    add_background_object(create_tbbluewall13_2815(3776, 3048), 3);
    add_background_object(create_tbbluewall8_2807(3776, 2984), 3);
    add_background_object(create_tbbluewall14_2816(3616, 2856), 3);
    add_background_object(create_tbbluewall11_2813(3456, 2600), 3);
    add_background_object(create_tbbluewall5_2809(3456, 2664), 3);
    add_background_object(create_tbbluewall7_2810(3328, 2664), 3);
    add_background_object(create_tbbluewall12_2814(3328, 2600), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2408), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2344), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2344), 3);
    add_background_object(create_tbsolidblack_2710(2880, 2408), 3);
    add_background_object(create_tbsolidblack_2710(2880, 2280), 3);
    add_background_object(create_tbbluewall6_2806(3584, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3648, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3712, 2600), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3712, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3712, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3968, 2472), 3);
    add_background_object(create_tbsolidblack_2710(3968, 2344), 3);
    add_background_object(create_tbbluewall9_2811(3776, 2920), 3);
    add_background_object(create_tbbluewall2_2804(3840, 2920), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2984), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2472), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2472), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2344), 3);
    add_background_object(create_tbbluewall6_2806(3776, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3840, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3904, 2600), 3);
    add_background_object(create_tbbluewall6_2806(3968, 2600), 3);
    add_background_object(create_tbbluewall2_2804(3904, 2920), 3);
    add_background_object(create_tbbluewall2_2804(3968, 2920), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2984), 3);
    add_background_object(create_tbsolidblack_2710(4160, 3112), 3);
    add_background_object(create_tbbluewall14_2816(3424, 2856), 3);
    add_background_object(create_tbbluewall14_2816(3488, 2856), 3);
    add_background_object(create_tbbluewall14_2816(3552, 2856), 3);
    add_background_object(create_tbbluewall10_2812(2560, 3688), 3);
    add_background_object(create_tbsolidblack_2710(2560, 3752), 3);
    add_background_object(create_tbsolidblack_2710(2688, 3752), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3752), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3752), 3);
    add_background_object(create_tbbluewall2_2804(2624, 3688), 3);
    add_background_object(create_tbbluewall2_2804(2688, 3688), 3);
    add_background_object(create_tbbluewall2_2804(2752, 3688), 3);
    add_background_object(create_tbbluewall2_2804(2816, 3688), 3);
    add_background_object(create_tbbluewall2_2804(2880, 3688), 3);
    add_background_object(create_tbbluewall2_2804(2944, 3688), 3);
    add_background_object(create_tbbluewall7_2810(3072, 3496), 3);
    add_background_object(create_tbbluewall2_2804(3008, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3072, 3688), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3936, 3560), 3);
    add_background_object(create_gimmickwaterturbineend_2868(3936, 3624), 3);
    add_background_object(create_tbbluewall6_2806(3136, 3496), 3);
    add_background_object(create_tbbluewall6_2806(3200, 3496), 3);
    add_background_object(create_tbbluewall6_2806(3264, 3496), 3);
    add_background_object(create_tbbluewall2_2804(3136, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3200, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3264, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3328, 3752), 3);
    add_background_object(create_tbbluewall6_2806(3328, 3496), 3);
    add_background_object(create_tbbluewall6_2806(3392, 3496), 3);
    add_background_object(create_tbbluewall2_2804(3328, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3392, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3456, 3752), 3);
    add_background_object(create_tbbluewall6_2806(3456, 3496), 3);
    add_background_object(create_tbbluewall2_2804(3456, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3520, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3392, 3368), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3752), 3);
    add_background_object(create_tbbluewall2_2804(3584, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3648, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3752), 3);
    add_background_object(create_tbbluewall2_2804(3712, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3776, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3752), 3);
    add_background_object(create_tbbluewall2_2804(3840, 3688), 3);
    add_background_object(create_tbbluewall2_2804(3904, 3688), 3);
    add_background_object(create_tbbluewall13_2815(3968, 3688), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3752), 3);
    add_background_object(create_tbinvertedloop1_2803(3776, 3496), 3);
    add_background_object(create_tbbluewall3_2808(3328, 3240), 3);
    add_background_object(create_tbbluewall4_2805(3328, 3304), 3);
    add_background_object(create_tbbluewall10_2812(3328, 3368), 3);
    add_background_object(create_tbbluewall2_2804(3392, 3368), 3);
    add_background_object(create_tbbluewall2_2804(3456, 3368), 3);
    add_background_object(create_tbbluewall5_2809(3520, 3496), 3);
    add_background_object(create_tbbluewall4_2805(3520, 3432), 3);
    add_background_object(create_tbbluewall3_2808(3520, 3368), 3);
    add_background_object(create_tbbluewall7_2810(3840, 3304), 3);
    add_background_object(create_tbbluewall6_2806(3904, 3304), 3);
    add_background_object(create_tbbluewall6_2806(3968, 3304), 3);
    add_background_object(create_tbbluewall6_2806(4032, 3304), 3);
    add_background_object(create_tbbluewall6_2806(4096, 3304), 3);
    add_background_object(create_tbbluewall9_2811(3968, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4032, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4096, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4160, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4224, 3560), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4288, 3624), 3);
    add_background_object(create_tbbluetube3_2819(3904, 3496), 3);
    add_background_object(create_tbbluetube3_2819(3968, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4032, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4096, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4160, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4224, 3496), 3);
    add_background_object(create_gimmickwaterturbineend_2868(4896, 3432), 3);
    add_background_object(create_tbbluewall2_2804(4288, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4352, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4416, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4480, 3560), 3);
    add_background_object(create_tbbluetube3_2819(4288, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4352, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4416, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4480, 3496), 3);
    add_background_object(create_tbsolidblack_2710(4416, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4544, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4608, 3560), 3);
    add_background_object(create_tbbluetube3_2819(4544, 3496), 3);
    add_background_object(create_tbbluetube3_2819(4608, 3496), 3);
    add_background_object(create_tbsolidblack_2710(4544, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4672, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4736, 3560), 3);
    add_background_object(create_tbsolidblack_2710(4672, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3752), 3);
    add_background_object(create_tbbluewall2_2804(4800, 3560), 3);
    add_background_object(create_tbbluewall2_2804(4864, 3560), 3);
    add_background_object(create_tbsolidblack_2710(4800, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4928, 3624), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3752), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3752), 3);
    add_background_object(create_tbsolidblack_2710(5056, 3624), 3);
    add_background_object(create_tbbluewall13_2815(4928, 3560), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3496), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3432), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3496), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3368), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3368), 3);
    add_background_object(create_tbinvertedloop3_2801(4736, 3432), 3);
    add_background_object(create_tbbluetube3_2819(4672, 3496), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3240), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3240), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3176), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3112), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3112), 3);
    add_background_object(create_tbbluetube2_2820(4800, 3368), 3);
    add_background_object(create_tbbluetube2_2820(4800, 3304), 3);
    add_background_object(create_tbbluetube2_2820(4800, 3240), 3);
    add_background_object(create_tbbluetube2_2820(4800, 3176), 3);
    add_background_object(create_tbsolidblack_2710(4160, 3240), 3);
    add_background_object(create_tbbluewall6_2806(4160, 3304), 3);
    add_background_object(create_tbbluewall6_2806(4224, 3304), 3);
    add_background_object(create_tbbluetube2_2820(4800, 3112), 3);
    add_background_object(create_tbinvertedloop1_2803(4800, 2984), 3);
    add_background_object(create_tbbluewall8_2807(4928, 3048), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2984), 3);
    add_background_object(create_tbsolidblack_2710(4288, 3112), 3);
    add_background_object(create_tbsolidblack_2710(4288, 3240), 3);
    add_background_object(create_tbsolidblack_2710(4416, 3112), 3);
    add_background_object(create_tbbluewall6_2806(4288, 3304), 3);
    add_background_object(create_tbbluewall6_2806(4352, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4416, 3240), 3);
    add_background_object(create_tbbluewall6_2806(4416, 3304), 3);
    add_background_object(create_tbbluewall6_2806(4480, 3304), 3);
    add_background_object(create_tbbluewall5_2809(4544, 3304), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2984), 3);
    add_background_object(create_tbbluewall3_2808(4544, 3240), 3);
    add_background_object(create_tbbluewall10_2812(4480, 3240), 3);
    add_background_object(create_tbbluewall4_2805(4480, 3176), 3);
    add_background_object(create_tbbluewall4_2805(4480, 3112), 3);
    add_background_object(create_tbbluewall4_2805(4480, 3048), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2984), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2856), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2920), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2856), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2728), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2792), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2728), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2600), 3);
    add_background_object(create_tbbluewall4_2805(4480, 2664), 3);
    add_background_object(create_tbbluewall14_2816(4608, 3240), 3);
    add_background_object(create_tbbluewall14_2816(4672, 2600), 3);
    add_background_object(create_tbinvertedloop2_2817(4736, 2600), 3);
    add_background_object(create_tbinvertedloop4_2802(4800, 2728), 3);
    add_background_object(create_tbbluewall9_2811(4928, 2984), 3);
    add_background_object(create_tbbluewall2_2804(4992, 2984), 3);
    add_background_object(create_tbbluewall13_2815(5184, 2984), 3);
    add_background_object(create_tbbluewall2_2804(5056, 2984), 3);
    add_background_object(create_tbbluewall2_2804(5120, 2984), 3);
    add_background_object(create_tbbluewall8_2807(5184, 2920), 3);
    add_background_object(create_tbbluewall9_2811(5184, 2856), 3);
    add_background_object(create_tbbluetube1_2818(4928, 2792), 3);
    add_background_object(create_tbbluewall14_2816(4992, 2792), 3);
    add_background_object(create_tbbluewall2_2804(5248, 2856), 3);
    add_background_object(create_tbbluewall2_2804(5376, 2920), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2920), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3048), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2984), 3);
    add_background_object(create_tbbluewall2_2804(5440, 2920), 3);
    add_background_object(create_tbbluewall3_2808(4480, 2600), 3);
    add_background_object(create_tbbluewall2_2804(4416, 2600), 3);
    add_background_object(create_tbbluewall10_2812(4352, 2600), 3);
    add_background_object(create_tbbluewall4_2805(4352, 2536), 3);
    add_background_object(create_tbbluewall4_2805(4352, 2472), 3);
    add_background_object(create_tbbluewall4_2805(4352, 2408), 3);
    add_background_object(create_tbbluewall11_2813(4352, 2344), 3);
    add_background_object(create_tbbluewall3_2808(5312, 2856), 3);
    add_background_object(create_tbbluewall10_2812(5312, 2920), 3);
    add_background_object(create_tbbluewall6_2806(4416, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4480, 2344), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4224, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4096, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4736, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4736, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4608, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4608, 2088), 3);
    add_background_object(create_tbbluewall6_2806(4544, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4608, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4672, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4736, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4800, 2344), 3);
    add_background_object(create_tbsolidblack_2710(3968, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2088), 3);
    add_background_object(create_tbsolidblack_2710(4864, 2216), 3);
    add_background_object(create_tbsolidblack_2710(4864, 2088), 3);
    add_background_object(create_tbbluewall6_2806(4864, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4928, 2344), 3);
    add_background_object(create_tbbluewall6_2806(4992, 2344), 3);
    add_background_object(create_tbbluewall6_2806(5056, 2344), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2216), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2088), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2216), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2088), 3);
    add_background_object(create_tbbluewall6_2806(5120, 2344), 3);
    add_background_object(create_tbbluewall6_2806(5184, 2344), 3);
    add_background_object(create_tbbluewall6_2806(5248, 2344), 3);
    add_background_object(create_tbbluewall6_2806(6208, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6272, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6144, 2408), 3);
    add_background_object(create_tbbluewall6_2806(6336, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6400, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6272, 2408), 3);
    add_background_object(create_tbbluewall6_2806(6464, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6528, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6400, 2408), 3);
    add_background_object(create_tbbluewall6_2806(6592, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6656, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6528, 2408), 3);
    add_background_object(create_tbbluewall6_2806(5632, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2472), 3);
    add_background_object(create_tbbluewall6_2806(5824, 2536), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2472), 3);
    add_background_object(create_tbbluewall6_2806(5376, 2600), 3);
    add_background_object(create_tbbluewall6_2806(5440, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2472), 3);
    add_background_object(create_tbbluewall6_2806(5504, 2600), 3);
    add_background_object(create_tbbluewall6_2806(5568, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2472), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2344), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2344), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2216), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2216), 3);
    add_background_object(create_tbbluewall12_2814(5376, 2344), 3);
    add_background_object(create_tbbluewall8_2807(5376, 2408), 3);
    add_background_object(create_tbbluewall8_2807(5312, 2536), 3);
    add_background_object(create_tbbluewall7_2810(5312, 2600), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2088), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2088), 3);
    add_background_object(create_tbsolidblack_2710(6144, 2280), 3);
    add_background_object(create_tbsolidblack_2710(6272, 2280), 3);
    add_background_object(create_tbsolidblack_2710(6400, 2280), 3);
    add_background_object(create_tbsolidblack_2710(6528, 2280), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2344), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2344), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3432), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3304), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3176), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3176), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3112), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3560), 3);
    add_background_object(create_tbbluewall9_2811(6784, 2792), 3);
    add_background_object(create_tbsolidblack_2710(6656, 2984), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2984), 3);
    add_background_object(create_tbsolidblack_2710(6848, 2856), 3);
    add_background_object(create_tbbluewall2_2804(6976, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6848, 2792), 3);
    add_background_object(create_tbbluewall6_2806(6720, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6784, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6656, 2408), 3);
    add_background_object(create_tbsolidblack_2710(6656, 2280), 3);
    add_background_object(create_tbbluewall6_2806(6848, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6912, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6784, 2408), 3);
    add_background_object(create_tbsolidblack_2710(6784, 2280), 3);
    add_background_object(create_tbbluewall13_2815(6784, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6720, 2920), 3);
    add_background_object(create_tbconcrete_2862(6592, 2856), 3);
    add_background_object(create_tbbluewall2_2804(6656, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6592, 2920), 3);
    add_background_object(create_tbbluewall10_2812(6528, 2920), 3);
    add_background_object(create_tbbluewall13_2815(6464, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6400, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6336, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6272, 2920), 3);
    add_background_object(create_tbbluewall10_2812(6208, 2920), 3);
    add_background_object(create_tbbluewall4_2805(6208, 2856), 3);
    add_background_object(create_tbbluewall4_2805(6528, 2856), 3);
    add_background_object(create_tbbluewall8_2807(6464, 2856), 3);
    add_background_object(create_tbbluewall8_2807(6784, 2856), 3);
    add_background_object(create_tbconcrete_2862(6656, 2856), 3);
    add_background_object(create_tbconcrete_2862(6720, 2856), 3);
    add_background_object(create_tbconcrete_2862(6272, 2856), 3);
    add_background_object(create_tbconcrete_2862(6336, 2856), 3);
    add_background_object(create_tbconcrete_2862(6400, 2856), 3);
    add_background_object(create_tbbluewall8_2807(5824, 2856), 3);
    add_background_object(create_tbbluewall6_2806(5760, 2536), 3);
    add_background_object(create_tbbluewall6_2806(5824, 2536), 3);
    add_background_object(create_tbbluewall11_2813(5696, 2536), 3);
    add_background_object(create_tbbluewall5_2809(5696, 2600), 3);
    add_background_object(create_tbbluewall14_2816(3200, 2856), 3);
    add_background_object(create_tbbluetube4_2822(3200, 2792), 3);
    add_background_object(create_tbbluetube4_2822(3200, 2728), 3);
    add_background_object(create_tbbluetube4_2822(3200, 2664), 3);
    add_background_object(create_tbbluewall11_2813(2944, 2600), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2664), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2728), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2792), 3);
    add_background_object(create_tbbluewall6_2806(3008, 2600), 3);
    add_background_object(create_tbbluewall4_2805(2944, 2856), 3);
    add_background_object(create_tbbluewall12_2814(4288, 2600), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2664), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2728), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2792), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2856), 3);
    add_background_object(create_tbbluewall6_2806(4032, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4096, 2600), 3);
    add_background_object(create_tbbluewall6_2806(4160, 2600), 3);
    add_background_object(create_tbbluetube4_2822(4032, 2792), 3);
    add_background_object(create_tbbluetube4_2822(4032, 2728), 3);
    add_background_object(create_tbbluewall6_2806(4224, 2600), 3);
    add_background_object(create_tbbluewall2_2804(4224, 2984), 3);
    add_background_object(create_tbbluewall2_2804(4160, 2984), 3);
    add_background_object(create_tbbluewall2_2804(4096, 2984), 3);
    add_background_object(create_tbbluewall13_2815(4288, 2984), 3);
    add_background_object(create_tbbluewall8_2807(4288, 2920), 3);
    add_background_object(create_tbbluewall3_2808(4032, 2920), 3);
    add_background_object(create_tbbluewall10_2812(4032, 2984), 3);
    add_background_object(create_tbconcrete_2862(4096, 2920), 3);
    add_background_object(create_tbconcrete_2862(4160, 2920), 3);
    add_background_object(create_tbconcrete_2862(4224, 2920), 3);
    add_background_object(create_tbbluetube1_2818(3008, 2856), 3);
    add_background_object(create_tbbluetube1_2818(3072, 2856), 3);
    add_background_object(create_tbbluetube1_2818(3136, 2856), 3);
    add_background_object(create_gimmickwaterturbineend_2868(4896, 3368), 3);
    add_background_object(create_gimmickwaterturbineend_2868(4896, 3496), 3);
    add_background_object(create_tbbluewall3_2808(5888, 2792), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2984), 3);
    add_background_object(create_tbbluewall9_2811(6144, 2792), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2984), 3);
    add_background_object(create_tbbluewall6_2806(5888, 2536), 3);
    add_background_object(create_tbbluewall6_2806(5952, 2536), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2408), 3);
    add_background_object(create_tbbluewall6_2806(6016, 2536), 3);
    add_background_object(create_tbbluewall6_2806(6080, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2408), 3);
    add_background_object(create_tbbluewall6_2806(6144, 2536), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2280), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2280), 3);
    add_background_object(create_tbbluewall13_2815(6144, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6080, 2920), 3);
    add_background_object(create_tbbluewall2_2804(6016, 2920), 3);
    add_background_object(create_tbbluewall2_2804(5952, 2920), 3);
    add_background_object(create_tbbluewall10_2812(5888, 2920), 3);
    add_background_object(create_tbbluewall4_2805(5888, 2856), 3);
    add_background_object(create_tbbluewall8_2807(6144, 2856), 3);
    add_background_object(create_tbconcrete_2862(5952, 2856), 3);
    add_background_object(create_tbconcrete_2862(6016, 2856), 3);
    add_background_object(create_tbconcrete_2862(6080, 2856), 3);
    add_background_object(create_tbsolidblack_2710(6784, 2984), 3);
    add_background_object(create_tbbluewall11_2813(1728, 3176), 3);
    add_background_object(create_tbbluewall6_2806(1792, 3176), 3);
    add_background_object(create_tbbluewall5_2809(1856, 3176), 3);
    add_background_object(create_tbbluewall2_2804(1600, 3112), 3);
    add_background_object(create_tbbluewall2_2804(1664, 3112), 3);
    add_background_object(create_tbbluewall9_2811(2048, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2368, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2304, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2240, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2176, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2112, 3240), 3);
    add_background_object(create_tbbluewall2_2804(2432, 3240), 3);
    add_background_object(create_tbwaterlightback1_2866(1792, 3240), 3);
    add_background_object(create_tbwaterlightback3_2867(1792, 3384), 3);
    add_background_object(create_tbwaterlightback2_2865(1792, 3288), 3);
    add_background_object(create_tbwaterlightback2_2865(1792, 3336), 3);
    add_background_object(create_tbwaterlightback1_2866(1984, 3096), 3);
    add_background_object(create_tbwaterlightback3_2867(1984, 3384), 3);
    add_background_object(create_tbwaterlightback2_2865(1984, 3288), 3);
    add_background_object(create_tbwaterlightback2_2865(1984, 3336), 3);
    add_background_object(create_tbwaterlightback2_2865(1984, 3192), 3);
    add_background_object(create_tbwaterlightback2_2865(1984, 3240), 3);
    add_background_object(create_tbwaterlightback2_2865(1984, 3144), 3);
    add_background_object(create_tbladder_2658(5272, 2632), 3);
    add_background_object(create_tbladder_2658(5272, 2600), 3);
    add_background_object(create_tbladder_2658(5272, 2568), 3);
    add_background_object(create_tbladder_2658(5272, 2536), 3);
    add_background_object(create_tbladder_2658(5272, 2504), 3);
    add_background_object(create_tbladder_2658(5272, 2472), 3);
    add_background_object(create_tbbluewall6_2806(5312, 2344), 3);
    add_background_object(create_tbbluewall9_2811(5312, 2472), 3);
    add_background_object(create_tbbluewall13_2815(5376, 2472), 3);
    add_background_object(create_tbbluewall3_2808(6912, 2792), 3);
    add_background_object(create_tbbluewall10_2812(6912, 2920), 3);
    add_background_object(create_tbbluewall4_2805(6912, 2856), 3);
    add_background_object(create_tbbluewall2_2804(7168, 2920), 3);
    add_background_object(create_tbbluewall2_2804(7104, 2920), 3);
    add_background_object(create_tbbluewall2_2804(7040, 2920), 3);
    add_background_object(create_tbbluewall6_2806(6976, 2536), 3);
    add_background_object(create_tbbluewall6_2806(7040, 2536), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2408), 3);
    add_background_object(create_tbsolidblack_2710(6912, 2280), 3);
    add_background_object(create_tbbluewall6_2806(7104, 2536), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2408), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2280), 3);
    add_background_object(create_tbsolidblack_2710(7040, 2984), 3);
    add_background_object(create_tbbluewall2_2804(7232, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7168, 2984), 3);
    add_background_object(create_tbbluewall2_2804(7296, 2920), 3);
    add_background_object(create_tbbluewall2_2804(7360, 2920), 3);
    add_background_object(create_tbbluewall3_2808(7424, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7296, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7424, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7552, 2984), 3);
    add_background_object(create_tbbluewall10_2812(7424, 2984), 3);
    add_background_object(create_tbbluewall2_2804(7488, 2984), 3);
    add_background_object(create_tbbluewall2_2804(7552, 2984), 3);
    add_background_object(create_tbbluewall13_2815(7616, 2984), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3112), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3112), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3112), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3112), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3112), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3112), 3);
    add_background_object(create_tbbluewall2_2804(7744, 2920), 3);
    add_background_object(create_tbbluewall2_2804(7680, 2920), 3);
    add_background_object(create_tbbluewall9_2811(7616, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7168, 2408), 3);
    add_background_object(create_tbsolidblack_2710(7168, 2280), 3);
    add_background_object(create_tbsolidblack_2710(7296, 2408), 3);
    add_background_object(create_tbsolidblack_2710(7296, 2280), 3);
    add_background_object(create_tbbluewall6_2806(7360, 2472), 3);
    add_background_object(create_tbbluewall6_2806(7296, 2472), 3);
    add_background_object(create_tbbluewall6_2806(7232, 2472), 3);
    add_background_object(create_tbbluewall12_2814(7424, 2472), 3);
    add_background_object(create_tbbluewall11_2813(7168, 2472), 3);
    add_background_object(create_tbbluewall5_2809(7168, 2536), 3);
    add_background_object(create_tbbluewall7_2810(7424, 2536), 3);
    add_background_object(create_tbbluewall6_2806(7488, 2536), 3);
    add_background_object(create_tbbluewall6_2806(7552, 2536), 3);
    add_background_object(create_tbsolidblack_2710(7424, 2280), 3);
    add_background_object(create_tbbluewall6_2806(7680, 2664), 3);
    add_background_object(create_tbsolidblack_2710(7616, 2536), 3);
    add_background_object(create_tbsolidblack_2710(7552, 2408), 3);
    add_background_object(create_tbbluewall7_2810(7616, 2664), 3);
    add_background_object(create_tbbluewall12_2814(7616, 2536), 3);
    add_background_object(create_tbbluewall8_2807(7616, 2600), 3);
    add_background_object(create_tbsolidblack_2710(7680, 2408), 3);
    add_background_object(create_tbsolidblack_2710(7744, 2536), 3);
    add_background_object(create_tbbluewall6_2806(7744, 2664), 3);
    add_background_object(create_tbbluewall6_2806(7808, 2664), 3);
    add_background_object(create_tbbluewall3_2808(7872, 2920), 3);
    add_background_object(create_tbbluewall2_2804(7808, 2920), 3);
    add_background_object(create_tbsolidblack_2710(7808, 2408), 3);
    add_background_object(create_tbsolidblack_2710(7872, 2536), 3);
    add_background_object(create_tbbluewall6_2806(7872, 2664), 3);
    add_background_object(create_tbbluewall6_2806(7936, 2664), 3);
    add_background_object(create_tbbluewall4_2805(7872, 3048), 3);
    add_background_object(create_tbbluewall4_2805(7872, 3112), 3);
    add_background_object(create_tbbluewall4_2805(7872, 3176), 3);
    add_background_object(create_tbbluewall10_2812(7872, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8000, 3624), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3240), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3240), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3304), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3368), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3368), 3);
    add_background_object(create_tbbluewall2_2804(8128, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8192, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8256, 3240), 3);
    add_background_object(create_tbsolidblack_2710(8064, 3304), 3);
    add_background_object(create_tbsolidblack_2710(8192, 3304), 3);
    add_background_object(create_tbbluewall2_2804(8320, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8384, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8448, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8512, 3240), 3);
    add_background_object(create_tbsolidblack_2710(8320, 3304), 3);
    add_background_object(create_tbsolidblack_2710(8448, 3304), 3);
    add_background_object(create_gimmickwaterturbineend_2868(9248, 2984), 3);
    add_background_object(create_gimmickwaterturbineend_2868(9248, 2920), 3);
    add_background_object(create_tbbluetube2_2820(9280, 2920), 3);
    add_background_object(create_tbbluetube2_2820(9280, 2984), 3);
    add_background_object(create_tbinvertedloop2_2817(9216, 2792), 3);
    add_background_object(create_tbinvertedloop4_2802(9088, 2728), 3);
    add_background_object(create_tbbluewall2_2804(8576, 3240), 3);
    add_background_object(create_tbbluewall2_2804(8640, 3240), 3);
    add_background_object(create_tbsolidblack_2710(8576, 3304), 3);
    add_background_object(create_tbsolidblack_2710(8704, 3432), 3);
    add_background_object(create_tbsolidblack_2710(8704, 3560), 3);
    add_background_object(create_tbbluewall2_2804(8768, 3368), 3);
    add_background_object(create_tbsolidblack_2710(8832, 3560), 3);
    add_background_object(create_tbsolidblack_2710(8832, 3688), 3);
    add_background_object(create_tbbluewall2_2804(8896, 3496), 3);
    add_background_object(create_tbbluewall3_2808(8704, 3240), 3);
    add_background_object(create_tbbluewall10_2812(8704, 3368), 3);
    add_background_object(create_tbbluewall4_2805(8704, 3304), 3);
    add_background_object(create_tbsolidblack_2710(8960, 3560), 3);
    add_background_object(create_tbsolidblack_2710(8960, 3688), 3);
    add_background_object(create_tbbluewall2_2804(8960, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9024, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9088, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9088, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9088, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9152, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9216, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9216, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9216, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9280, 3496), 3);
    add_background_object(create_tbsolidblack_2710(8704, 3688), 3);
    add_background_object(create_tbbluewall3_2808(8832, 3368), 3);
    add_background_object(create_tbbluewall10_2812(8832, 3496), 3);
    add_background_object(create_tbbluewall4_2805(8832, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7936, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8000, 2536), 3);
    add_background_object(create_tbsolidblack_2710(8064, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8128, 2536), 3);
    add_background_object(create_tbsolidblack_2710(8192, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8256, 2536), 3);
    add_background_object(create_tbbluewall6_2806(8320, 2664), 3);
    add_background_object(create_tbsolidblack_2710(8320, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8384, 2536), 3);
    add_background_object(create_tbbluewall6_2806(8384, 2664), 3);
    add_background_object(create_tbsolidblack_2710(8448, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8512, 2536), 3);
    add_background_object(create_tbsolidblack_2710(8576, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8640, 2536), 3);
    add_background_object(create_tbsolidblack_2710(8704, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8768, 2536), 3);
    add_background_object(create_tbbluewall6_2806(8768, 2664), 3);
    add_background_object(create_tbbluewall6_2806(8832, 2664), 3);
    add_background_object(create_tbsolidblack_2710(8832, 2408), 3);
    add_background_object(create_tbsolidblack_2710(8896, 2536), 3);
    add_background_object(create_tbbluewall6_2806(8896, 2664), 3);
    add_background_object(create_tbbluewall6_2806(8960, 2664), 3);
    add_background_object(create_tbsolidblack_2710(8960, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9024, 2536), 3);
    add_background_object(create_tbbluewall6_2806(9024, 2664), 3);
    add_background_object(create_tbbluewall6_2806(9088, 2664), 3);
    add_background_object(create_tbbluetube2_2820(9280, 3048), 3);
    add_background_object(create_tbsolidblack_2710(9344, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9344, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9344, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9408, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9472, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9472, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9472, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9536, 3496), 3);
    add_background_object(create_tbbluewall6_2806(8640, 2600), 3);
    add_background_object(create_tbbluewall6_2806(8576, 2600), 3);
    add_background_object(create_tbbluewall6_2806(8512, 2600), 3);
    add_background_object(create_tbbluewall11_2813(8448, 2600), 3);
    add_background_object(create_tbbluewall12_2814(8704, 2600), 3);
    add_background_object(create_tbbluewall5_2809(8448, 2664), 3);
    add_background_object(create_tbbluewall7_2810(8704, 2664), 3);
    add_background_object(create_tbbluewall6_2806(8192, 2600), 3);
    add_background_object(create_tbbluewall6_2806(8128, 2600), 3);
    add_background_object(create_tbbluewall6_2806(8064, 2600), 3);
    add_background_object(create_tbbluewall11_2813(8000, 2600), 3);
    add_background_object(create_tbbluewall12_2814(8256, 2600), 3);
    add_background_object(create_tbbluewall5_2809(8000, 2664), 3);
    add_background_object(create_tbbluewall7_2810(8256, 2664), 3);
    add_background_object(create_gimmickwaterturbineend_2868(10208, 3432), 3);
    add_background_object(create_gimmickwaterturbineend_2868(10208, 3368), 3);
    add_background_object(create_tbsolidblack_2710(9600, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9600, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9600, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9664, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9728, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9728, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9728, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9792, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9856, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9856, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9856, 3496), 3);
    add_background_object(create_tbbluewall2_2804(9920, 3496), 3);
    add_background_object(create_tbsolidblack_2710(9984, 3560), 3);
    add_background_object(create_tbsolidblack_2710(9984, 3688), 3);
    add_background_object(create_tbbluewall2_2804(9984, 3496), 3);
    add_background_object(create_tbbluewall2_2804(10048, 3496), 3);
    add_background_object(create_tbsolidblack_2710(10112, 3560), 3);
    add_background_object(create_tbsolidblack_2710(10112, 3688), 3);
    add_background_object(create_tbbluewall2_2804(10112, 3496), 3);
    add_background_object(create_tbbluewall2_2804(10176, 3496), 3);
    add_background_object(create_tbsolidblack_2710(10240, 3560), 3);
    add_background_object(create_tbsolidblack_2710(10240, 3688), 3);
    add_background_object(create_tbsolidblack_2710(10368, 3560), 3);
    add_background_object(create_tbsolidblack_2710(10368, 3688), 3);
    add_background_object(create_tbsolidblack_2710(10304, 3304), 3);
    add_background_object(create_tbsolidblack_2710(10304, 3432), 3);
    add_background_object(create_tbbluewall13_2815(10240, 3496), 3);
    add_background_object(create_tbsolidblack_2710(10432, 3304), 3);
    add_background_object(create_tbsolidblack_2710(10432, 3432), 3);
    add_background_object(create_tbbluewall8_2807(10240, 3432), 3);
    add_background_object(create_tbbluewall8_2807(10240, 3368), 3);
    add_background_object(create_tbbluewall12_2814(10240, 3304), 3);
    add_background_object(create_tbsolidblack_2710(10304, 3176), 3);
    add_background_object(create_tbbluewall8_2807(10240, 3176), 3);
    add_background_object(create_tbsolidblack_2710(10304, 3048), 3);
    add_background_object(create_tbbluewall8_2807(10240, 3112), 3);
    add_background_object(create_tbbluewall8_2807(10240, 3048), 3);
    add_background_object(create_tbbluetube4_2822(10112, 3368), 3);
    add_background_object(create_tbbluetube4_2822(10112, 3176), 3);
    add_background_object(create_tbbluetube4_2822(10112, 3112), 3);
    add_background_object(create_tbbluetube4_2822(10112, 3048), 3);
    add_background_object(create_tbsolidblack_2710(10304, 2920), 3);
    add_background_object(create_tbbluewall8_2807(10240, 2984), 3);
    add_background_object(create_tbbluewall8_2807(10240, 2920), 3);
    add_background_object(create_tbbluetube4_2822(10112, 2984), 3);
    add_background_object(create_tbbluetube4_2822(10112, 2920), 3);
    add_background_object(create_tbbluetube1_2818(9600, 3112), 3);
    add_background_object(create_tbbluetube1_2818(9664, 3112), 3);
    add_background_object(create_tbbluetube1_2818(9728, 3112), 3);
    add_background_object(create_tbbluetube1_2818(9792, 3112), 3);
    add_background_object(create_tbbluetube4_2822(9920, 2984), 3);
    add_background_object(create_tbbluetube4_2822(9920, 2920), 3);
    add_background_object(create_tbinvertedloop1_2803(10112, 2728), 3);
    add_background_object(create_tbbluewall9_2811(10240, 2728), 3);
    add_background_object(create_tbbluetube4_2822(10112, 2856), 3);
    add_background_object(create_tbbluewall2_2804(10304, 2728), 3);
    add_background_object(create_tbbluewall2_2804(10368, 2728), 3);
    add_background_object(create_tbbluewall2_2804(10432, 2728), 3);
    add_background_object(create_tbbluetube4_2822(9920, 2856), 3);
    add_background_object(create_tbbluetube4_2822(9920, 2792), 3);
    add_background_object(create_tbbluetube1_2818(10048, 2600), 3);
    add_background_object(create_tbbluetube1_2818(10112, 2600), 3);
    add_background_object(create_tbbluetube4_2822(9920, 2728), 3);
    add_background_object(create_tbbluewall3_2808(10496, 2728), 3);
    add_background_object(create_tbbluewall10_2812(10496, 2792), 3);
    add_background_object(create_tbbluewall2_2804(10560, 2792), 3);
    add_background_object(create_tbbluewall2_2804(10624, 2792), 3);
    add_background_object(create_tbsolidblack_2710(10496, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10496, 2984), 3);
    add_background_object(create_tbsolidblack_2710(10624, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10624, 2984), 3);
    add_background_object(create_tbbluewall2_2804(10688, 2792), 3);
    add_background_object(create_tbbluewall2_2804(10752, 2792), 3);
    add_background_object(create_tbsolidblack_2710(10752, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10752, 2984), 3);
    add_background_object(create_tbbluewall2_2804(10816, 2792), 3);
    add_background_object(create_tbsolidblack_2710(10880, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10880, 2984), 3);
    add_background_object(create_tbbluewall13_2815(10880, 2792), 3);
    add_background_object(create_tbbluewall8_2807(10880, 2728), 3);
    add_background_object(create_tbbluewall9_2811(10880, 2664), 3);
    add_background_object(create_tbbluewall3_2808(10944, 2664), 3);
    add_background_object(create_tbbluewall10_2812(10944, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11008, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11072, 2728), 3);
    add_background_object(create_tbsolidblack_2710(11008, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11008, 2920), 3);
    add_background_object(create_tbsolidblack_2710(11136, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11136, 2920), 3);
    add_background_object(create_tbbluewall2_2804(11136, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11200, 2728), 3);
    add_background_object(create_tbsolidblack_2710(11264, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11264, 2920), 3);
    add_background_object(create_tbbluewall2_2804(11264, 2728), 3);
    add_background_object(create_tbbluewall13_2815(11328, 2728), 3);
    add_background_object(create_tbbluewall8_2807(11328, 2664), 3);
    add_background_object(create_tbbluewall9_2811(11328, 2600), 3);
    add_background_object(create_tbsolidblack_2710(9088, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9152, 2536), 3);
    add_background_object(create_tbbluewall6_2806(9152, 2664), 3);
    add_background_object(create_tbbluewall6_2806(9216, 2664), 3);
    add_background_object(create_tbsolidblack_2710(9216, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9280, 2536), 3);
    add_background_object(create_tbbluewall6_2806(9280, 2664), 3);
    add_background_object(create_tbbluewall6_2806(9344, 2664), 3);
    add_background_object(create_tbsolidblack_2710(9344, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9408, 2536), 3);
    add_background_object(create_tbsolidblack_2710(9472, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9536, 2536), 3);
    add_background_object(create_tbbluewall6_2806(9536, 2664), 3);
    add_background_object(create_tbbluewall6_2806(9600, 2664), 3);
    add_background_object(create_tbbluewall5_2809(9664, 2664), 3);
    add_background_object(create_tbbluewall4_2805(9664, 2600), 3);
    add_background_object(create_tbbluewall4_2805(9664, 2536), 3);
    add_background_object(create_tbbluewall4_2805(9664, 2472), 3);
    add_background_object(create_tbbluewall11_2813(9664, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9600, 2280), 3);
    add_background_object(create_tbsolidblack_2710(9472, 2280), 3);
    add_background_object(create_tbsolidblack_2710(9344, 2280), 3);
    add_background_object(create_tbsolidblack_2710(9728, 2280), 3);
    add_background_object(create_tbbluewall6_2806(9728, 2408), 3);
    add_background_object(create_tbbluewall6_2806(9792, 2408), 3);
    add_background_object(create_tbsolidblack_2710(9856, 2280), 3);
    add_background_object(create_tbbluewall6_2806(9856, 2408), 3);
    add_background_object(create_tbbluewall6_2806(9920, 2408), 3);
    add_background_object(create_tbbluewall6_2806(9984, 2408), 3);
    add_background_object(create_tbsolidblack_2710(10496, 2024), 3);
    add_background_object(create_tbbluewall6_2806(10240, 2408), 3);
    add_background_object(create_tbbluewall6_2806(10368, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10560, 2408), 3);
    add_background_object(create_tbsolidblack_2710(10624, 2280), 3);
    add_background_object(create_tbbluewall6_2806(10624, 2408), 3);
    add_background_object(create_tbbluewall6_2806(10688, 2408), 3);
    add_background_object(create_tbsolidblack_2710(10752, 2280), 3);
    add_background_object(create_tbbluewall6_2806(10752, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11136, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11200, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11264, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11328, 2408), 3);
    add_background_object(create_tbsolidblack_2710(11392, 2280), 3);
    add_background_object(create_tbbluewall6_2806(11392, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11456, 2408), 3);
    add_background_object(create_tbsolidblack_2710(11520, 2280), 3);
    add_background_object(create_tbbluewall6_2806(11520, 2408), 3);
    add_background_object(create_tbbluewall6_2806(11584, 2408), 3);
    add_background_object(create_tbbluewall3_2808(11392, 2600), 3);
    add_background_object(create_tbbluewall4_2805(11392, 2664), 3);
    add_background_object(create_tbbluewall10_2812(11392, 2728), 3);
    add_background_object(create_tbsolidblack_2710(11392, 2792), 3);
    add_background_object(create_tbbluewall2_2804(11456, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11520, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11584, 2728), 3);
    add_background_object(create_tbsolidblack_2710(11520, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11648, 2280), 3);
    add_background_object(create_tbbluewall6_2806(11648, 2408), 3);
    add_background_object(create_tbbluewall2_2804(11648, 2728), 3);
    add_background_object(create_tbbluewall2_2804(11712, 2728), 3);
    add_background_object(create_tbsolidblack_2710(11648, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11392, 2920), 3);
    add_background_object(create_tbsolidblack_2710(11520, 2920), 3);
    add_background_object(create_tbsolidblack_2710(11648, 2920), 3);
    add_background_object(create_tbbluetube1_2818(10176, 2600), 3);
    add_background_object(create_tbbluewall14_2816(832, 2216), 3);
    add_background_object(create_tbbluewall14_2816(896, 2216), 3);
    add_background_object(create_tbbluewall14_2816(10240, 2600), 3);
    add_background_object(create_tbbluewall3_2808(384, 2280), 3);
    add_background_object(create_tbbluewall2_2804(192, 2280), 3);
    add_background_object(create_tbbluewall2_2804(128, 2280), 3);
    add_background_object(create_tbbluewall2_2804(320, 2280), 3);
    add_background_object(create_tbbluewall2_2804(256, 2280), 3);
    add_background_object(create_tbbluewall10_2812(64, 2280), 3);
    add_background_object(create_tbbluewall4_2805(64, 2216), 3);
    add_background_object(create_tbbluewall14_2816(192, 2216), 3);
    add_background_object(create_tbbluewall14_2816(256, 2216), 3);
    add_background_object(create_tbbluewall14_2816(320, 2216), 3);
    add_background_object(create_tbbluewall14_2816(384, 2216), 3);
    add_background_object(create_tbbluewall14_2816(128, 2216), 3);
    add_background_object(create_tbbluewall7_2810(960, 1768), 3);
    add_background_object(create_tbbluewall5_2809(1088, 1768), 3);
    add_background_object(create_tbbluewall9_2811(960, 1896), 3);
    add_background_object(create_tbbluewall3_2808(1088, 1896), 3);
    add_background_object(create_tbbluewall2_2804(1024, 1896), 3);
    add_background_object(create_tbbluewall6_2806(1024, 1768), 3);
    add_background_object(create_tbbluetube3_2819(960, 1832), 3);
    add_background_object(create_tbbluetube3_2819(1024, 1832), 3);
    add_background_object(create_tbbluetube3_2819(1088, 1832), 3);
    add_background_object(create_tbbluewall5_2809(768, 1576), 3);
    add_background_object(create_tbbluewall7_2810(1280, 1576), 3);
    add_background_object(create_tbbluewall12_2814(1344, 1576), 3);
    add_background_object(create_tbbluewall11_2813(704, 1576), 3);
    add_background_object(create_tbbluewall3_2808(768, 1704), 3);
    add_background_object(create_tbbluewall9_2811(1280, 1704), 3);
    add_background_object(create_tbbluewall10_2812(704, 1704), 3);
    add_background_object(create_tbbluewall13_2815(1344, 1704), 3);
    add_background_object(create_tbbluetube3_2819(768, 1640), 3);
    add_background_object(create_tbbluetube3_2819(1280, 1640), 3);
    add_background_object(create_tbbluetube3_2819(6976, 2792), 3);
    add_background_object(create_tbbluetube3_2819(6976, 2856), 3);
    add_background_object(create_tbbluewall11_2813(10496, 2408), 3);
    add_background_object(create_tbbluewall12_2814(10560, 2152), 3);
    add_background_object(create_tbbluewall4_2805(10496, 2472), 3);
    add_background_object(create_tbbluewall8_2807(10560, 2216), 3);
    add_background_object(create_tbbluewall5_2809(10496, 2536), 3);
    add_background_object(create_tbbluewall7_2810(10432, 2536), 3);
    add_background_object(create_tbsolidblack_2710(10624, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10624, 2152), 3);
    add_background_object(create_tbsolidblack_2710(10240, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10368, 2024), 3);
    add_background_object(create_tbbluewall8_2807(10560, 2280), 3);
    add_background_object(create_tbbluewall8_2807(10432, 2408), 3);
    add_background_object(create_tbbluewall8_2807(10432, 2472), 3);
    add_background_object(create_tbsolidblack_2710(9984, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10112, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10496, 1896), 3);
    add_background_object(create_tbsolidblack_2710(10624, 1896), 3);
    add_background_object(create_tbsolidblack_2710(10240, 1896), 3);
    add_background_object(create_tbsolidblack_2710(10368, 1896), 3);
    add_background_object(create_tbsolidblack_2710(9984, 1896), 3);
    add_background_object(create_tbsolidblack_2710(10112, 1896), 3);
    add_background_object(create_tbbluewall5_2809(10304, 2408), 3);
    add_background_object(create_tbbluewall6_2806(10304, 2152), 3);
    add_background_object(create_tbbluewall11_2813(9984, 2152), 3);
    add_background_object(create_tbbluewall4_2805(9984, 2216), 3);
    add_background_object(create_tbbluewall4_2805(9984, 2280), 3);
    add_background_object(create_tbbluewall10_2812(9984, 2344), 3);
    add_background_object(create_tbbluewall3_2808(10304, 2344), 3);
    add_background_object(create_tbladder_2658(10392, 2344), 3);
    add_background_object(create_tbladder_2658(10392, 2376), 3);
    add_background_object(create_tbladder_2658(10392, 2408), 3);
    add_background_object(create_tbladder_2658(10392, 2440), 3);
    add_background_object(create_tbladder_2658(10392, 2472), 3);
    add_background_object(create_tbladder_2658(10392, 2504), 3);
    add_background_object(create_tbladder_2658(10392, 2536), 3);
    add_background_object(create_tbladder_2658(10392, 2568), 3);
    add_background_object(create_tbladder_2658(10392, 2600), 3);
    add_background_object(create_tbsolidblack_2710(9728, 2024), 3);
    add_background_object(create_tbsolidblack_2710(9856, 2024), 3);
    add_background_object(create_tbsolidblack_2710(9728, 1896), 3);
    add_background_object(create_tbsolidblack_2710(9856, 1896), 3);
    add_background_object(create_tbsolidblack_2710(9728, 2152), 3);
    add_background_object(create_tbsolidblack_2710(9856, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10240, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10176, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10112, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10048, 2152), 3);
    add_background_object(create_tbbluewall2_2804(10240, 2344), 3);
    add_background_object(create_tbbluewall9_2811(10176, 2344), 3);
    add_background_object(create_tbbluewall7_2810(10176, 2408), 3);
    add_background_object(create_tbbluewall5_2809(10048, 2408), 3);
    add_background_object(create_tbbluewall3_2808(10048, 2344), 3);
    add_background_object(create_tbbluewall6_2806(10496, 2152), 3);
    add_background_object(create_tbbluewall6_2806(10432, 2152), 3);
    add_background_object(create_tbbluewall2_2804(10496, 2344), 3);
    add_background_object(create_tbbluewall9_2811(10432, 2344), 3);
    add_background_object(create_tbbluewall13_2815(10560, 2344), 3);
    add_background_object(create_tbbluewall5_2809(10816, 2408), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2344), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2280), 3);
    add_background_object(create_tbsolidblack_2710(10752, 2152), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2216), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2152), 3);
    add_background_object(create_tbbluewall7_2810(11072, 2408), 3);
    add_background_object(create_tbbluewall9_2811(11072, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11136, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11200, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11264, 2216), 3);
    add_background_object(create_tbbluewall1_2788(11072, 2024), 3);
    add_background_object(create_tbbluewall1_2788(11200, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10752, 2024), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2088), 3);
    add_background_object(create_tbbluewall4_2805(10816, 2024), 3);
    add_background_object(create_tbsolidblack_2710(10624, 1768), 3);
    add_background_object(create_tbsolidblack_2710(10752, 1896), 3);
    add_background_object(create_tbsolidblack_2710(10752, 1768), 3);
    add_background_object(create_tbsolidblack_2710(10880, 1832), 3);
    add_background_object(create_tbsolidblack_2710(10880, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11008, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11008, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11136, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11136, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11264, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11264, 1704), 3);
    add_background_object(create_tbbluewall11_2813(10816, 1960), 3);
    add_background_object(create_tbbluewall6_2806(10880, 1960), 3);
    add_background_object(create_tbbluewall6_2806(10944, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11008, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11072, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11136, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11200, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11264, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11328, 1960), 3);
    add_background_object(create_tbsolidblack_2710(11392, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11392, 1704), 3);
    add_background_object(create_tbbluewall6_2806(11392, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11456, 1960), 3);
    add_background_object(create_tbbluewall2_2804(11328, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11456, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11520, 2216), 3);
    add_background_object(create_tbbluewall2_2804(11584, 2216), 3);
    add_background_object(create_tbsolidblack_2710(11520, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11520, 1704), 3);
    add_background_object(create_tbbluewall6_2806(11520, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11584, 1960), 3);
    add_background_object(create_tbbluewall2_2804(11392, 2216), 3);
    add_background_object(create_tbsolidblack_2710(11136, 2280), 3);
    add_background_object(create_tbsolidblack_2710(11264, 2280), 3);
    add_background_object(create_tbbluewall8_2807(11072, 2280), 3);
    add_background_object(create_tbbluewall8_2807(11072, 2344), 3);
    add_background_object(create_tbbluewall14_2816(10880, 2184), 3);
    add_background_object(create_tbladder_2658(10944, 2184), 3);
    add_background_object(create_tbladder_2658(10944, 2216), 3);
    add_background_object(create_tbladder_2658(10944, 2248), 3);
    add_background_object(create_tbladder_2658(10944, 2280), 3);
    add_background_object(create_tbladder_2658(10944, 2312), 3);
    add_background_object(create_tbladder_2658(10944, 2344), 3);
    add_background_object(create_tbladder_2658(10944, 2376), 3);
    add_background_object(create_tbladder_2658(10944, 2408), 3);
    add_background_object(create_tbladder_2658(10944, 2440), 3);
    add_background_object(create_tbladder_2658(10944, 2472), 3);
    add_background_object(create_tbbluewall7_2810(10112, 3304), 3);
    add_background_object(create_tbbluewall9_2811(10112, 3240), 3);
    add_background_object(create_tbbluewall13_2815(10240, 3240), 3);
    add_background_object(create_tbbluewall12_2814(10240, 2856), 3);
    add_background_object(create_tbbluewall7_2810(10176, 2856), 3);
    add_background_object(create_tbsolidblack_2710(10432, 3048), 3);
    add_background_object(create_tbsolidblack_2710(10432, 2920), 3);
    add_background_object(create_tbsolidblack_2710(10432, 3176), 3);
    add_background_object(create_tbbluewall13_2815(10240, 2792), 3);
    add_background_object(create_tbbluewall9_2811(10176, 2792), 3);
    add_background_object(create_tbbluewall2_2804(10176, 3240), 3);
    add_background_object(create_tbbluewall6_2806(10176, 3304), 3);
    add_background_object(create_tbbluewall3_2808(11776, 2728), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2792), 3);
    add_background_object(create_tbsolidblack_2710(11776, 2984), 3);
    add_background_object(create_tbsolidblack_2710(11904, 2984), 3);
    add_background_object(create_tbsolidblack_2710(12032, 2984), 3);
    add_background_object(create_tbbluewall10_2812(11776, 2920), 3);
    add_background_object(create_tbbluewall2_2804(11840, 2920), 3);
    add_background_object(create_tbbluewall2_2804(11904, 2920), 3);
    add_background_object(create_tbbluewall2_2804(11968, 2920), 3);
    add_background_object(create_tbbluewall2_2804(12032, 2920), 3);
    add_background_object(create_tbbluewall2_2804(12096, 2920), 3);
    add_background_object(create_tbsolidblack_2710(11648, 3048), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2856), 3);
    add_background_object(create_tbbluetube2_2820(11840, 2856), 3);
    add_background_object(create_tbbluetube2_2820(11904, 2856), 3);
    add_background_object(create_tbbluetube2_2820(11968, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12032, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12096, 2856), 3);
    add_background_object(create_tbbluewall9_2811(11648, 2152), 3);
    add_background_object(create_tbbluewall3_2808(11712, 2152), 3);
    add_background_object(create_tbbluewall13_2815(11648, 2216), 3);
    add_background_object(create_tbbluewall10_2812(11712, 2216), 3);
    add_background_object(create_tbsolidblack_2710(11648, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11648, 1704), 3);
    add_background_object(create_tbbluewall6_2806(11648, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11712, 1960), 3);
    add_background_object(create_tbsolidblack_2710(11776, 1832), 3);
    add_background_object(create_tbsolidblack_2710(11776, 1704), 3);
    add_background_object(create_tbbluewall6_2806(11776, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11840, 1960), 3);
    add_background_object(create_tbbluewall3_2808(11776, 2216), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2280), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2344), 3);
    add_background_object(create_tbbluewall5_2809(11776, 2536), 3);
    add_background_object(create_tbbluetube2_2820(12160, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12224, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12288, 2856), 3);
    add_background_object(create_tbsolidblack_2710(12160, 2984), 3);
    add_background_object(create_tbbluewall2_2804(12160, 2920), 3);
    add_background_object(create_tbbluewall2_2804(12224, 2920), 3);
    add_background_object(create_tbsolidblack_2710(12288, 2984), 3);
    add_background_object(create_tbbluewall2_2804(12288, 2920), 3);
    add_background_object(create_tbbluewall13_2815(12608, 2920), 3);
    add_background_object(create_tbbluewall8_2807(12608, 2856), 3);
    add_background_object(create_tbbluewall2_2804(12352, 2920), 3);
    add_background_object(create_tbsolidblack_2710(12416, 2984), 3);
    add_background_object(create_tbbluewall2_2804(12416, 2920), 3);
    add_background_object(create_tbbluewall2_2804(12480, 2920), 3);
    add_background_object(create_tbsolidblack_2710(12544, 2984), 3);
    add_background_object(create_tbbluewall2_2804(12544, 2920), 3);
    add_background_object(create_tbbluetube2_2820(12352, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12416, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12480, 2856), 3);
    add_background_object(create_tbbluetube2_2820(12544, 2856), 3);
    add_background_object(create_tbbluewall9_2811(12608, 2792), 3);
    add_background_object(create_tbbluewall2_2804(12672, 2792), 3);
    add_background_object(create_tbsolidblack_2710(12672, 2984), 3);
    add_background_object(create_tbladder_2658(10944, 2504), 3);
    add_background_object(create_tbsolidblack_2710(11904, 1832), 3);
    add_background_object(create_tbbluewall6_2806(11904, 1960), 3);
    add_background_object(create_tbbluewall6_2806(11968, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12032, 1832), 3);
    add_background_object(create_tbbluewall6_2806(12032, 1960), 3);
    add_background_object(create_tbbluewall6_2806(12096, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12160, 1832), 3);
    add_background_object(create_tbbluewall6_2806(12160, 1960), 3);
    add_background_object(create_tbbluewall6_2806(12224, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12288, 1832), 3);
    add_background_object(create_tbbluewall6_2806(12288, 1960), 3);
    add_background_object(create_tbbluewall6_2806(12352, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12352, 2368), 3);
    add_background_object(create_tbinvertedloop1_2803(12288, 2304), 3);
    add_background_object(create_tbinvertedloop2_2817(12416, 2304), 3);
    add_background_object(create_tbinvertedloop3_2801(12416, 2432), 3);
    add_background_object(create_tbinvertedloop4_2802(12288, 2432), 3);
    add_background_object(create_tbbackeye_2821(12352, 2368), 3);
    add_background_object(create_tbsolidblack_2710(12416, 1832), 3);
    add_background_object(create_tbbluewall6_2806(12416, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12544, 1832), 3);
    add_background_object(create_tbsolidblack_2710(12544, 1960), 3);
    add_background_object(create_tbbluewall12_2814(12480, 1960), 3);
    add_background_object(create_tbbluewall8_2807(12480, 2024), 3);
    add_background_object(create_tbbluewall7_2810(12480, 2088), 3);
    add_background_object(create_tbbluewall6_2806(12544, 2088), 3);
    add_background_object(create_tbbluewall6_2806(12608, 2088), 3);
    add_background_object(create_tbsolidblack_2710(10880, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11008, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11136, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11264, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11392, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11520, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11648, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11776, 1704), 3);
    add_background_object(create_tbsolidblack_2710(11904, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12032, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12160, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12288, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12416, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12544, 1704), 3);
    add_background_object(create_tbsolidblack_2710(12672, 1832), 3);
    add_background_object(create_tbsolidblack_2710(12672, 1960), 3);
    add_background_object(create_tbbluewall6_2806(12672, 2088), 3);
    add_background_object(create_tbsolidblack_2710(12736, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12864, 1960), 3);
    add_background_object(create_tbsolidblack_2710(12992, 1960), 3);
    add_background_object(create_tbbluewall6_2806(12736, 2088), 3);
    add_background_object(create_tbbluewall6_2806(12800, 2088), 3);
    add_background_object(create_tbbluewall6_2806(12928, 2152), 3);
    add_background_object(create_tbbluewall6_2806(13056, 2088), 3);
    add_background_object(create_tbsolidblack_2710(12736, 2856), 3);
    add_background_object(create_tbbluewall2_2804(12736, 2792), 3);
    add_background_object(create_tbbluewall2_2804(12800, 2792), 3);
    add_background_object(create_tbsolidblack_2710(12864, 2856), 3);
    add_background_object(create_tbbluewall2_2804(12864, 2792), 3);
    add_background_object(create_tbbluewall2_2804(12928, 2792), 3);
    add_background_object(create_tbsolidblack_2710(12992, 2856), 3);
    add_background_object(create_tbbluewall2_2804(12992, 2792), 3);
    add_background_object(create_tbbluewall2_2804(13056, 2792), 3);
    add_background_object(create_tbbluewall12_2814(11712, 2408), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2408), 3);
    add_background_object(create_tbbluewall4_2805(11776, 2472), 3);
    add_background_object(create_tbbluewall8_2807(11712, 2472), 3);
    add_background_object(create_tbbluewall7_2810(11712, 2536), 3);
    add_background_object(create_tbbluewall3_2808(13120, 2792), 3);
    add_background_object(create_tbbluewall4_2805(13120, 2856), 3);
    add_background_object(create_tbbluewall4_2805(13120, 2920), 3);
    add_background_object(create_tbsolidblack_2710(12992, 2984), 3);
    add_background_object(create_tbbluewall4_2805(13120, 2984), 3);
    add_background_object(create_tbbluewall4_2805(13120, 3048), 3);
    add_background_object(create_tbinvertedloop2_2817(13184, 2792), 3);
    add_background_object(create_tbbluetube4_2822(13248, 2920), 3);
    add_background_object(create_tbsolidblack_2710(12992, 3112), 3);
    add_background_object(create_tbsolidblack_2710(12864, 2984), 3);
    add_background_object(create_tbsolidblack_2710(12864, 3112), 3);
    add_background_object(create_tbsolidblack_2710(14208, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14080, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14464, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14336, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14720, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14592, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14208, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14080, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14464, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14336, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14720, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14592, 3368), 3);
    add_background_object(create_tbbluewall4_2805(13120, 3112), 3);
    add_background_object(create_tbbluewall10_2812(13120, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13184, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13248, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13312, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13376, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13440, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13504, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13568, 3176), 3);
    add_background_object(create_tbbluetube4_2822(13248, 2984), 3);
    add_background_object(create_tbinvertedloop4_2802(13248, 3048), 3);
    add_background_object(create_tbbluetube3_2819(13376, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13440, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13504, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13568, 3112), 3);
    add_background_object(create_gimmickwaterturbineend_2868(14496, 2984), 3);
    add_background_object(create_gimmickwaterturbineend_2868(14496, 3048), 3);
    add_background_object(create_tbsolidblack_2710(14848, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14848, 3368), 3);
    add_background_object(create_tbbluewall2_2804(13632, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13696, 3176), 3);
    add_background_object(create_tbbluetube3_2819(13632, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13696, 3112), 3);
    add_background_object(create_tbsolidblack_2710(14976, 3240), 3);
    add_background_object(create_tbsolidblack_2710(14976, 3368), 3);
    add_background_object(create_tbbluewall2_2804(13760, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13824, 3176), 3);
    add_background_object(create_tbbluetube3_2819(13760, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13824, 3112), 3);
    add_background_object(create_tbsolidblack_2710(15104, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15104, 3368), 3);
    add_background_object(create_tbbluewall2_2804(13888, 3176), 3);
    add_background_object(create_tbbluewall2_2804(13952, 3176), 3);
    add_background_object(create_tbbluetube3_2819(13888, 3112), 3);
    add_background_object(create_tbbluetube3_2819(13952, 3112), 3);
    add_background_object(create_tbsolidblack_2710(15232, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15232, 3368), 3);
    add_background_object(create_tbbluewall2_2804(14016, 3176), 3);
    add_background_object(create_tbbluewall2_2804(14080, 3176), 3);
    add_background_object(create_tbbluetube3_2819(14016, 3112), 3);
    add_background_object(create_tbbluetube3_2819(14080, 3112), 3);
    add_background_object(create_tbsolidblack_2710(15360, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15360, 3368), 3);
    add_background_object(create_tbbluewall2_2804(14144, 3176), 3);
    add_background_object(create_tbbluewall2_2804(14208, 3176), 3);
    add_background_object(create_tbbluetube3_2819(14144, 3112), 3);
    add_background_object(create_tbbluetube3_2819(14208, 3112), 3);
    add_background_object(create_tbsolidblack_2710(15488, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15488, 3368), 3);
    add_background_object(create_tbbluewall2_2804(14272, 3176), 3);
    add_background_object(create_tbbluetube3_2819(14272, 3112), 3);
    add_background_object(create_tbinvertedloop3_2801(14336, 3048), 3);
    add_background_object(create_tbbluetube2_2820(14400, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15616, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15616, 3368), 3);
    add_background_object(create_tbbluewall2_2804(14400, 3112), 3);
    add_background_object(create_tbbluewall2_2804(14464, 3112), 3);
    add_background_object(create_tbsolidblack_2710(15744, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15744, 3368), 3);
    add_background_object(create_tbsolidblack_2710(15872, 3240), 3);
    add_background_object(create_tbsolidblack_2710(15872, 3368), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2984), 3);
    add_background_object(create_tbsolidblack_2710(14528, 3112), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2984), 3);
    add_background_object(create_tbsolidblack_2710(14656, 3112), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2856), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2856), 3);
    add_background_object(create_tbinvertedloop3_2801(14144, 2792), 3);
    add_background_object(create_tbbluetube1_2818(14080, 2856), 3);
    add_background_object(create_tbbluewall9_2811(14336, 3112), 3);
    add_background_object(create_tbbluewall13_2815(14336, 3176), 3);
    add_background_object(create_tbbluewall13_2815(14528, 3112), 3);
    add_background_object(create_tbbluewall8_2807(14528, 3048), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2984), 3);
    add_background_object(create_tbbluewall8_2807(14464, 2408), 3);
    add_background_object(create_tbbluewall12_2814(14528, 2920), 3);
    add_background_object(create_tbbluewall7_2810(14400, 2920), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2728), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2728), 3);
    add_background_object(create_tbbluewall6_2806(14464, 2920), 3);
    add_background_object(create_tbbluewall9_2811(14400, 2856), 3);
    add_background_object(create_tbbluewall13_2815(14528, 2856), 3);
    add_background_object(create_tbbluewall5_2809(14144, 2792), 3);
    add_background_object(create_tbbluewall5_2809(14208, 2728), 3);
    add_background_object(create_tbbluewall11_2813(14144, 2728), 3);
    add_background_object(create_tbbluewall4_2805(14208, 2664), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2600), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2600), 3);
    add_background_object(create_tbbluewall4_2805(14208, 2600), 3);
    add_background_object(create_tbsolidblack_2710(14080, 2536), 3);
    add_background_object(create_tbsolidblack_2710(13952, 2664), 3);
    add_background_object(create_tbsolidblack_2710(13952, 2536), 3);
    add_background_object(create_tbbluewall6_2806(14080, 2792), 3);
    add_background_object(create_tbbluewall6_2806(14016, 2792), 3);
    add_background_object(create_tbbluewall6_2806(13952, 2792), 3);
    add_background_object(create_tbbluetube1_2818(14016, 2856), 3);
    add_background_object(create_tbbluetube1_2818(13952, 2856), 3);
    add_background_object(create_tbbluewall4_2805(14208, 2536), 3);
    add_background_object(create_tbsolidblack_2710(13824, 2664), 3);
    add_background_object(create_tbsolidblack_2710(13824, 2536), 3);
    add_background_object(create_tbbluewall6_2806(13888, 2792), 3);
    add_background_object(create_tbbluewall6_2806(13824, 2792), 3);
    add_background_object(create_tbbluetube1_2818(13888, 2856), 3);
    add_background_object(create_tbbluetube1_2818(13824, 2856), 3);
    add_background_object(create_tbsolidblack_2710(13696, 2664), 3);
    add_background_object(create_tbsolidblack_2710(13696, 2536), 3);
    add_background_object(create_tbbluewall6_2806(13760, 2792), 3);
    add_background_object(create_tbbluewall6_2806(13696, 2792), 3);
    add_background_object(create_tbbluetube1_2818(13760, 2856), 3);
    add_background_object(create_tbbluetube1_2818(13696, 2856), 3);
    add_background_object(create_tbsolidblack_2710(13568, 2664), 3);
    add_background_object(create_tbsolidblack_2710(13568, 2536), 3);
    add_background_object(create_tbbluewall6_2806(13632, 2792), 3);
    add_background_object(create_tbbluetube1_2818(13632, 2856), 3);
    add_background_object(create_tbinvertedloop4_2802(13504, 2792), 3);
    add_background_object(create_tbbluewall7_2810(13568, 2792), 3);
    add_background_object(create_tbbluewall7_2810(13504, 2728), 3);
    add_background_object(create_tbbluewall12_2814(13568, 2728), 3);
    add_background_object(create_tbbluewall8_2807(13504, 2664), 3);
    add_background_object(create_tbbluewall8_2807(13504, 2600), 3);
    add_background_object(create_tbbluewall8_2807(13504, 2536), 3);
    add_background_object(create_tbbluewall9_2811(13504, 2472), 3);
    add_background_object(create_tbbluewall2_2804(13568, 2472), 3);
    add_background_object(create_tbbluewall2_2804(13632, 2472), 3);
    add_background_object(create_tbbluewall2_2804(13696, 2472), 3);
    add_background_object(create_tbbluewall2_2804(13888, 2472), 3);
    add_background_object(create_tbbluewall2_2804(13952, 2472), 3);
    add_background_object(create_tbbluewall2_2804(14016, 2472), 3);
    add_background_object(create_tbbluewall2_2804(14080, 2472), 3);
    add_background_object(create_tbbluewall2_2804(14144, 2472), 3);
    add_background_object(create_tbbluewall3_2808(14208, 2472), 3);
    add_background_object(create_tbsolidblack_2710(14528, 2472), 3);
    add_background_object(create_tbsolidblack_2710(14656, 2472), 3);
    add_background_object(create_tbbluewall6_2806(13824, 2152), 3);
    add_background_object(create_tbbluewall6_2806(13888, 2152), 3);
    add_background_object(create_tbbluewall6_2806(13760, 2152), 3);
    add_background_object(create_tbbluewall11_2813(13696, 2152), 3);
    add_background_object(create_tbbluewall5_2809(13696, 2216), 3);
    add_background_object(create_tbbluewall12_2814(13952, 2152), 3);
    add_background_object(create_tbbluewall7_2810(13952, 2280), 3);
    add_background_object(create_tbbluewall6_2806(13440, 2216), 3);
    add_background_object(create_tbbluewall6_2806(13504, 2216), 3);
    add_background_object(create_tbbluewall6_2806(13568, 2216), 3);
    add_background_object(create_tbbluewall6_2806(13632, 2216), 3);
    add_background_object(create_tbbluewall7_2810(13376, 2216), 3);
    add_background_object(create_tbbluewall12_2814(13376, 2152), 3);
    add_background_object(create_tbbluewall7_2810(13312, 2152), 3);
    add_background_object(create_tbbluewall12_2814(13312, 2088), 3);
    add_background_object(create_tbsolidblack_2710(13120, 1960), 3);
    add_background_object(create_tbbluewall6_2806(13120, 2088), 3);
    add_background_object(create_tbbluewall6_2806(13184, 2088), 3);
    add_background_object(create_tbbluewall6_2806(13248, 2088), 3);
    add_background_object(create_tbsolidblack_2710(13248, 1960), 3);
    add_background_object(create_tbsolidblack_2710(13376, 1960), 3);
    add_background_object(create_tbsolidblack_2710(13504, 2088), 3);
    add_background_object(create_tbsolidblack_2710(13504, 1960), 3);
    add_background_object(create_tbsolidblack_2710(13632, 1960), 3);
    add_background_object(create_tbsolidblack_2710(13760, 2024), 3);
    add_background_object(create_tbsolidblack_2710(13888, 2024), 3);
    add_background_object(create_tbsolidblack_2710(13888, 1896), 3);
    add_background_object(create_tbsolidblack_2710(13760, 1896), 3);
    add_background_object(create_tbsolidblack_2710(14016, 2024), 3);
    add_background_object(create_tbsolidblack_2710(14016, 1896), 3);
    add_background_object(create_tbbluewall6_2806(14016, 2280), 3);
    add_background_object(create_tbbluewall6_2806(14080, 2280), 3);
    add_background_object(create_tbbluewall8_2807(13952, 2216), 3);
    add_background_object(create_tbsolidblack_2710(14016, 2152), 3);
    add_background_object(create_tbbluewall9_2811(13824, 2472), 3);
    add_background_object(create_tbbluewall13_2815(13824, 2536), 3);
    add_background_object(create_tbbluewall10_2812(13760, 2536), 3);
    add_background_object(create_tbbluewall3_2808(13760, 2472), 3);
    add_background_object(create_tbbluepiping2_2790(14464, 2696), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2536), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2600), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2664), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2728), 3);
    add_background_object(create_tbbluewall8_2807(14528, 2792), 3);
    add_background_object(create_tbbluewall2_2804(14464, 2856), 3);
    add_background_object(create_tbbluewall7_2810(14464, 2472), 3);
    add_background_object(create_tbbluewall12_2814(14528, 2472), 3);
    add_background_object(create_tbbluewall9_2811(14464, 2344), 3);
    add_background_object(create_tbbluewall2_2804(14528, 2344), 3);
    add_background_object(create_tbbluewall2_2804(14592, 2344), 3);
    add_background_object(create_tbbluewall2_2804(14656, 2344), 3);
    add_background_object(create_tbbluewall2_2804(14848, 2344), 3);
    add_background_object(create_tbwall8_2632(14528, 1928), 3);
    add_background_object(create_tbbluewall7_2810(14464, 2152), 3);
    add_background_object(create_tbbluewall9_2811(14464, 2088), 3);
    add_background_object(create_tbbluewall2_2804(14528, 2088), 3);
    add_background_object(create_tbbluewall2_2804(14592, 2088), 3);
    add_background_object(create_tbbluewall2_2804(14656, 2088), 3);
    add_background_object(create_tbbluewall7_2810(14464, 1896), 3);
    add_background_object(create_tbbluewall6_2806(14528, 1896), 3);
    add_background_object(create_tbbluewall6_2806(14592, 1896), 3);
    add_background_object(create_tbbluewall6_2806(14656, 1896), 3);
    add_background_object(create_tbbluewall12_2814(14720, 1896), 3);
    add_background_object(create_tbbluewall8_2807(14720, 1960), 3);
    add_background_object(create_tbbluewall8_2807(14720, 2024), 3);
    add_background_object(create_tbbluewall13_2815(14720, 2088), 3);
    add_background_object(create_tbbluewall6_2806(14528, 2152), 3);
    add_background_object(create_tbbluewall6_2806(14592, 2152), 3);
    add_background_object(create_tbbluewall6_2806(14656, 2152), 3);
    add_background_object(create_tbbluewall6_2806(14848, 2152), 3);
    add_background_object(create_tbwallshadow_2620(14592, 1992), 3);
    add_background_object(create_tbwaterlightback2_2865(9856, 2768), 3);
    add_background_object(create_tbwaterlightback2_2865(9856, 2816), 3);
    add_background_object(create_tbwaterlightback2_2865(9856, 2864), 3);
    add_background_object(create_tbwaterlightback2_2865(9856, 2912), 3);
    add_background_object(create_tbwaterlightback2_2865(9856, 2960), 3);
    add_background_object(create_tbwaterlightback1_2866(9856, 2720), 3);
    add_background_object(create_tbwaterlightback3_2867(9856, 3008), 3);
    add_background_object(create_tbwaterlightback2_2865(9984, 2768), 3);
    add_background_object(create_tbwaterlightback2_2865(9984, 2816), 3);
    add_background_object(create_tbwaterlightback2_2865(9984, 2864), 3);
    add_background_object(create_tbwaterlightback2_2865(9984, 2912), 3);
    add_background_object(create_tbwaterlightback2_2865(9984, 2960), 3);
    add_background_object(create_tbwaterlightback1_2866(9984, 2720), 3);
    add_background_object(create_tbwaterlightback3_2867(9984, 3008), 3);
    add_background_object(create_tbbluewall6_2806(14144, 2280), 3);
    add_background_object(create_tbbluewall10_2812(14144, 2216), 3);
    add_background_object(create_tbbluewall6_2806(14208, 2280), 3);
    add_background_object(create_tbbluewall3_2808(14272, 2216), 3);
    add_background_object(create_tbbluewall2_2804(14208, 2216), 3);
    add_background_object(create_tbbluewall5_2809(14272, 2280), 3);
    add_background_object(create_tbbluewall4_2805(14144, 2152), 3);
    add_background_object(create_tbbluewall4_2805(14144, 2088), 3);
    add_background_object(create_tbbluewall4_2805(14144, 2024), 3);
    add_background_object(create_tbbluewall4_2805(14144, 1960), 3);
    add_background_object(create_tbbluewall4_2805(14144, 1896), 3);
    add_background_object(create_tbbluewall8_2807(14464, 1832), 3);
    add_background_object(create_tbsolidblack_2710(14528, 1768), 3);
    add_background_object(create_tbsolidblack_2710(14656, 1768), 3);
    add_background_object(create_tbsolidblack_2710(12736, 1832), 3);
    add_background_object(create_tbsolidblack_2710(12864, 1832), 3);
    add_background_object(create_tbsolidblack_2710(12992, 1832), 3);
    add_background_object(create_tbsolidblack_2710(13120, 1832), 3);
    add_background_object(create_tbsolidblack_2710(13248, 1832), 3);
    add_background_object(create_tbsolidblack_2710(13376, 1832), 3);
    add_background_object(create_tbsolidblack_2710(13504, 1832), 3);
    add_background_object(create_tbsolidblack_2710(13632, 1832), 3);
    add_background_object(create_tbsolidblack_2710(14528, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14656, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14272, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14400, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14016, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14144, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14016, 1768), 3);
    add_background_object(create_tbsolidblack_2710(13888, 1640), 3);
    add_background_object(create_tbsolidblack_2710(13888, 1768), 3);
    add_background_object(create_tbbluewall4_2805(14144, 1832), 3);
    add_background_object(create_tbbluewall12_2814(14464, 1768), 3);
    add_background_object(create_tbbluewall6_2806(14336, 1768), 3);
    add_background_object(create_tbbluewall6_2806(14400, 1768), 3);
    add_background_object(create_tbbluewall6_2806(14208, 1768), 3);
    add_background_object(create_tbbluewall6_2806(14272, 1768), 3);
    add_background_object(create_tbbluewall11_2813(14144, 1768), 3);
    add_background_object(create_tbladder_2658(14424, 2088), 3);
    add_background_object(create_tbladder_2658(14424, 2120), 3);
    add_background_object(create_tbladder_2658(14424, 2152), 3);
    add_background_object(create_tbladder_2658(14424, 2184), 3);
    add_background_object(create_tbsolidblack_2710(14784, 1768), 3);
    add_background_object(create_tbsolidblack_2710(14784, 1640), 3);
    add_background_object(create_tbsolidblack_2710(14784, 1896), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2024), 3);
    add_background_object(create_tbbluewall2_2804(14720, 2344), 3);
    add_background_object(create_tbbluewall2_2804(14784, 2344), 3);
    add_background_object(create_tbbluewall6_2806(14720, 2152), 3);
    add_background_object(create_tbbluewall6_2806(14784, 2152), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2408), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2536), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2664), 3);
    add_background_object(create_tbbluewall3_2808(14912, 2344), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2472), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2536), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2600), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2664), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2728), 3);
    add_background_object(create_tbbluewall5_2809(14912, 2152), 3);
    add_background_object(create_tbbluewall4_2805(14848, 2024), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1960), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1896), 3);
    add_background_object(create_tbbluewall3_2808(14912, 2088), 3);
    add_background_object(create_tbbluewall10_2812(14848, 2088), 3);
    add_background_object(create_tbbluewall11_2813(14848, 2408), 3);
    add_background_object(create_tbbluewall5_2809(14912, 2408), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2792), 3);
    add_background_object(create_tbsolidblack_2710(14784, 2920), 3);
    add_background_object(create_tbsolidblack_2710(14912, 2856), 3);
    add_background_object(create_tbsolidblack_2710(14912, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15040, 2856), 3);
    add_background_object(create_tbsolidblack_2710(15040, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15168, 2856), 3);
    add_background_object(create_tbsolidblack_2710(15168, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15296, 2856), 3);
    add_background_object(create_tbsolidblack_2710(15296, 2984), 3);
    add_background_object(create_tbbluewall10_2812(14848, 2792), 3);
    add_background_object(create_tbbluewall2_2804(14912, 2792), 3);
    add_background_object(create_tbbluewall2_2804(14976, 2792), 3);
    add_background_object(create_tbbluewall2_2804(15168, 2792), 3);
    add_background_object(create_tbbluewall2_2804(15040, 2792), 3);
    add_background_object(create_tbbluewall2_2804(15104, 2792), 3);
    add_background_object(create_tbbluewall2_2804(15296, 2792), 3);
    add_background_object(create_tbbluewall2_2804(15232, 2792), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 2632), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 2472), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 2312), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 2152), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1992), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1832), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1512), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1352), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1192), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 552), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 872), 3);
    add_background_object(create_tbbluepiping2_2790(15296, 1032), 3);
    add_background_object(create_tbbluewall13_2815(15360, 2792), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2728), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2664), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2600), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2536), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2472), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2408), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2344), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2280), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2216), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2152), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2088), 3);
    add_background_object(create_tbbluewall8_2807(15360, 2024), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1960), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1896), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1832), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1768), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1704), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1640), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1576), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1512), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1448), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1384), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1320), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1256), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1192), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1128), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1064), 3);
    add_background_object(create_tbbluewall8_2807(15360, 1000), 3);
    add_background_object(create_tbbluewall8_2807(15360, 936), 3);
    add_background_object(create_tbbluewall8_2807(15360, 872), 3);
    add_background_object(create_tbbluewall8_2807(15360, 808), 3);
    add_background_object(create_tbbluewall8_2807(15360, 744), 3);
    add_background_object(create_tbbluewall8_2807(15360, 680), 3);
    add_background_object(create_tbbluewall8_2807(15360, 616), 3);
    add_background_object(create_tbbluewall8_2807(15360, 552), 3);
    add_background_object(create_tbbluewall12_2814(15360, 488), 3);
    add_background_object(create_tbbluewall7_2810(15296, 488), 3);
    add_background_object(create_tbbluewall9_2811(15296, 424), 3);
    add_background_object(create_tbbluewall2_2804(15360, 424), 3);
    add_background_object(create_tbwall8_2632(15360, 264), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 1288), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 1448), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 648), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 808), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 968), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 488), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 328), 3);
    add_background_object(create_tbsolidblack_2710(14720, 1512), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1832), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1768), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1704), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1640), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1576), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1512), 3);
    add_background_object(create_tbsolidblack_2710(14592, 1512), 3);
    add_background_object(create_tbsolidblack_2710(14720, 1384), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1448), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1384), 3);
    add_background_object(create_tbsolidblack_2710(14592, 1384), 3);
    add_background_object(create_tbsolidblack_2710(14720, 1256), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1320), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1256), 3);
    add_background_object(create_tbsolidblack_2710(14592, 1256), 3);
    add_background_object(create_tbsolidblack_2710(14720, 1128), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1192), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1128), 3);
    add_background_object(create_tbsolidblack_2710(14592, 1128), 3);
    add_background_object(create_tbsolidblack_2710(14720, 1000), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1064), 3);
    add_background_object(create_tbbluewall4_2805(14848, 1000), 3);
    add_background_object(create_tbsolidblack_2710(14592, 1000), 3);
    add_background_object(create_tbsolidblack_2710(14720, 872), 3);
    add_background_object(create_tbbluewall4_2805(14848, 936), 3);
    add_background_object(create_tbbluewall4_2805(14848, 872), 3);
    add_background_object(create_tbsolidblack_2710(14592, 872), 3);
    add_background_object(create_tbsolidblack_2710(14720, 744), 3);
    add_background_object(create_tbbluewall4_2805(14848, 808), 3);
    add_background_object(create_tbbluewall4_2805(14848, 744), 3);
    add_background_object(create_tbsolidblack_2710(14592, 744), 3);
    add_background_object(create_tbsolidblack_2710(14720, 616), 3);
    add_background_object(create_tbbluewall4_2805(14848, 680), 3);
    add_background_object(create_tbbluewall4_2805(14848, 616), 3);
    add_background_object(create_tbsolidblack_2710(14592, 616), 3);
    add_background_object(create_tbsolidblack_2710(14720, 488), 3);
    add_background_object(create_tbbluewall4_2805(14848, 552), 3);
    add_background_object(create_tbbluewall4_2805(14848, 488), 3);
    add_background_object(create_tbsolidblack_2710(14592, 488), 3);
    add_background_object(create_tbsolidblack_2710(14720, 360), 3);
    add_background_object(create_tbbluewall4_2805(14848, 424), 3);
    add_background_object(create_tbbluewall4_2805(14848, 360), 3);
    add_background_object(create_tbsolidblack_2710(14592, 360), 3);
    add_background_object(create_tbbluepiping1_2789(14880, 168), 3);
    add_background_object(create_tbsolidblack_2710(14720, 232), 3);
    add_background_object(create_tbbluewall4_2805(14848, 296), 3);
    add_background_object(create_tbsolidblack_2710(14592, 232), 3);
    add_background_object(create_tbsolidblack_2710(14720, 104), 3);
    add_background_object(create_tbsolidblack_2710(14592, 104), 3);
    add_background_object(create_tbsolidblack_2710(14720, -24), 3);
    add_background_object(create_tbsolidblack_2710(14592, -24), 3);
    add_background_object(create_tbsolidblack_2710(14976, -24), 3);
    add_background_object(create_tbsolidblack_2710(14848, -24), 3);
    add_background_object(create_tbsolidblack_2710(15232, -24), 3);
    add_background_object(create_tbsolidblack_2710(15104, -24), 3);
    add_background_object(create_tbsolidblack_2710(15360, 104), 3);
    add_background_object(create_tbsolidblack_2710(15360, -24), 3);
    add_background_object(create_tbbluewall6_2806(15360, 232), 3);
    add_background_object(create_tbbluewall6_2806(15232, 104), 3);
    add_background_object(create_tbbluewall6_2806(15168, 104), 3);
    add_background_object(create_tbbluewall6_2806(15104, 104), 3);
    add_background_object(create_tbbluewall6_2806(15040, 104), 3);
    add_background_object(create_tbbluewall6_2806(14976, 104), 3);
    add_background_object(create_tbbluewall6_2806(14912, 104), 3);
    add_background_object(create_tbbluewall11_2813(14848, 104), 3);
    add_background_object(create_tbbluewall7_2810(15296, 232), 3);
    add_background_object(create_tbbluewall12_2814(15296, 104), 3);
    add_background_object(create_tbbluewall4_2805(14848, 232), 3);
    add_background_object(create_tbbluewall4_2805(14848, 168), 3);
    add_background_object(create_tbbluewall8_2807(15296, 168), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2280), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2216), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2280), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2216), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2280), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2216), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2408), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2344), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2408), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2344), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2408), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2344), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2536), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2472), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2536), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2472), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2536), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2472), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2664), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2600), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2664), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2600), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2664), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2600), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2152), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2728), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2152), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2728), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2152), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2728), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2088), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2088), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2088), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 2024), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 2024), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 2024), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1960), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1960), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1960), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1896), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1896), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1896), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1832), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1832), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1832), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1768), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1768), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1768), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1704), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1704), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1704), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1640), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1640), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1640), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1576), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1576), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1576), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1512), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1512), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1512), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1448), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1448), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1448), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1384), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1384), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1384), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1320), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1320), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1320), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1256), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1256), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1256), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1192), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1192), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1192), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1128), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1128), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1128), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1064), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1064), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1064), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 1000), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 1000), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 1000), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 936), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 936), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 936), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 872), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 872), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 872), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 808), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 808), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 808), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 744), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 744), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 744), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 680), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 680), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 680), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 616), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 616), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 616), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 552), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 552), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 552), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 488), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 488), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 488), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 424), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 424), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 424), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 360), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 360), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 360), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 296), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 296), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 296), 3);
    add_background_object(create_tbtunnelwall_2600(15024, 232), 3);
    add_background_object(create_tbtunnelwall_2600(15120, 232), 3);
    add_background_object(create_tbtunnelwall_2600(15216, 232), 3);
    add_background_object(create_tbtunneltop1_2599(15072, 168), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2856), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2856), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2984), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2600), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2728), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2600), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2728), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2344), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2472), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2344), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2472), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2088), 3);
    add_background_object(create_tbsolidblack_2710(15424, 2216), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2088), 3);
    add_background_object(create_tbsolidblack_2710(15552, 2216), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1960), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1704), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1960), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1704), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1832), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1832), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1448), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1576), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1448), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1576), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1192), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1320), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1192), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1320), 3);
    add_background_object(create_tbsolidblack_2710(15424, 936), 3);
    add_background_object(create_tbsolidblack_2710(15424, 1064), 3);
    add_background_object(create_tbsolidblack_2710(15552, 936), 3);
    add_background_object(create_tbsolidblack_2710(15552, 1064), 3);
    add_background_object(create_tbsolidblack_2710(15424, 808), 3);
    add_background_object(create_tbsolidblack_2710(15552, 808), 3);
    add_background_object(create_tbsolidblack_2710(15424, 680), 3);
    add_background_object(create_tbsolidblack_2710(15552, 680), 3);
    add_background_object(create_tbsolidblack_2710(15424, 552), 3);
    add_background_object(create_tbsolidblack_2710(15552, 552), 3);
    add_background_object(create_tbsolidblack_2710(15424, 424), 3);
    add_background_object(create_tbsolidblack_2710(15552, 424), 3);
    add_background_object(create_tbbluewall2_2804(15424, 424), 3);
    add_background_object(create_tbbluewall2_2804(15488, 424), 3);
    add_background_object(create_tbbluewall2_2804(15552, 424), 3);
    add_background_object(create_tbbluewall2_2804(15616, 424), 3);
    add_background_object(create_tbsolidblack_2710(15488, 104), 3);
    add_background_object(create_tbsolidblack_2710(15488, -24), 3);
    add_background_object(create_tbsolidblack_2710(15616, 104), 3);
    add_background_object(create_tbsolidblack_2710(15616, -24), 3);
    add_background_object(create_tbbluewall6_2806(15424, 232), 3);
    add_background_object(create_tbbluewall6_2806(15488, 232), 3);
    add_background_object(create_tbbluewall6_2806(15552, 232), 3);
    add_background_object(create_tbbluewall6_2806(15616, 232), 3);
    add_background_object(create_tbbluewall6_2806(15680, 232), 3);
    add_background_object(create_tbsolidblack_2710(15680, 552), 3);
    add_background_object(create_tbsolidblack_2710(15680, 424), 3);
    add_background_object(create_tbbluewall2_2804(15680, 424), 3);
    add_background_object(create_tbbluewall2_2804(15744, 424), 3);
    add_background_object(create_tbsolidblack_2710(15744, 104), 3);
    add_background_object(create_tbsolidblack_2710(15744, -24), 3);
    add_background_object(create_tbbluewall6_2806(15744, 232), 3);
    add_background_object(create_tbbluewall6_2806(15808, 232), 3);
    add_background_object(create_tbsolidblack_2710(15808, 552), 3);
    add_background_object(create_tbsolidblack_2710(15808, 424), 3);
    add_background_object(create_tbbluewall2_2804(15808, 424), 3);
    add_background_object(create_tbbluewall2_2804(15872, 424), 3);
    add_background_object(create_tbsolidblack_2710(15872, 104), 3);
    add_background_object(create_tbsolidblack_2710(15872, -24), 3);
    add_background_object(create_tbbluewall6_2806(15872, 232), 3);
    add_background_object(create_tbbluewall6_2806(15936, 232), 3);
    add_background_object(create_tbsolidblack_2710(15936, 552), 3);
    add_background_object(create_tbsolidblack_2710(15936, 424), 3);
    add_background_object(create_tbbluewall2_2804(15936, 424), 3);
    add_background_object(create_tbbluewall2_2804(16000, 424), 3);
    add_background_object(create_tbsolidblack_2710(16000, 104), 3);
    add_background_object(create_tbsolidblack_2710(16000, -24), 3);
    add_background_object(create_tbbluewall6_2806(16000, 232), 3);
    add_background_object(create_tbbluewall6_2806(16064, 232), 3);
    add_background_object(create_tbbluewall2_2804(16064, 424), 3);
    add_background_object(create_gimmickwaterturbineend_2868(9248, 3048), 3);
    add_background_object(create_tbbluewall4_2805(7872, 2984), 3);
    add_background_object(create_tbbluewall11_2813(12992, 2088), 3);
    add_background_object(create_tbbluewall12_2814(12864, 2088), 3);
    add_background_object(create_tbbluewall7_2810(12864, 2152), 3);
    add_background_object(create_tbbluewall5_2809(12992, 2152), 3);
    add_background_object(create_tbsolidblack_2710(9600, 2152), 3);
    add_background_object(create_tbsolidblack_2710(9472, 2152), 3);
    add_background_object(create_tbsolidblack_2710(9600, 2024), 3);
    add_background_object(create_tbbluewall7_2810(9472, 3304), 3);
    add_background_object(create_tbbluewall5_2809(9536, 3304), 3);
    add_background_object(create_tbbluewall8_2807(9472, 3240), 3);
    add_background_object(create_tbbluewall4_2805(9536, 3240), 3);
    add_background_object(create_tbbluewall4_2805(9536, 3176), 3);
    add_background_object(create_tbbluewall8_2807(9472, 3176), 3);
    add_background_object(create_tbbluewall3_2808(9536, 3112), 3);
    add_background_object(create_tbbluewall9_2811(9472, 3112), 3);
    add_background_object(create_tbbluewall9_2811(9856, 3048), 3);
    add_background_object(create_tbbluewall3_2808(9920, 3048), 3);
    add_background_object(create_tbbluewall7_2810(9856, 3112), 3);
    add_background_object(create_tbbluewall5_2809(9920, 3112), 3);
    add_background_object(create_tbbluewall9_2811(9920, 2600), 3);
    add_background_object(create_tbbluewall3_2808(9984, 2600), 3);
    add_background_object(create_tbbluewall7_2810(9920, 2664), 3);
    add_background_object(create_tbbluewall5_2809(9984, 2664), 3);
    add_background_object(create_tbbluewall14_2816(9088, 3304), 3);
    add_background_object(create_tbbluewall14_2816(9152, 3304), 3);
    add_background_object(create_tbbluewall14_2816(9216, 3304), 3);
    add_background_object(create_tbbluewall14_2816(9280, 3304), 3);
    add_background_object(create_tbbluewall14_2816(9344, 3304), 3);
    add_background_object(create_tbbluewall14_2816(9408, 3320), 3);
    add_background_object(create_tbbluewall7_2810(9408, 2792), 3);
    add_background_object(create_tbbluewall5_2809(9472, 2792), 3);
    add_background_object(create_tbbluewall8_2807(9408, 2728), 3);
    add_background_object(create_tbbluewall4_2805(9472, 2728), 3);
    add_background_object(create_tbbluewall11_2813(9472, 2664), 3);
    add_background_object(create_tbbluewall12_2814(9408, 2664), 3);
    add_background_object(create_tbladder_2658(10944, 2536), 3);
    add_background_object(create_bonusstagewallshadow_2869(11232, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2869(11296, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2869(11360, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2869(11424, 2136), 3);
    add_background_object(create_bonusstagewallshadow_2869(11488, 2136), 3);
    add_background_object(create_tbtunneltop2_2792(9280, 3112), 3);
    add_background_object(create_tbtunneltop2_2792(9280, 3176), 3);
    add_background_object(create_tbtunneltop2_2792(9280, 3240), 3);
    add_background_object(create_tbsolidblack_2710(11520, 3048), 3);
    add_background_object(create_tbsolidblack_2710(12800, 2984), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3560), 3);
    add_background_object(create_tbbluewall10_2812(7936, 3624), 3);
    add_background_object(create_tbbluewall13_2815(8640, 3624), 3);
    add_background_object(create_tbbluewall9_2811(8064, 3240), 3);
    add_background_object(create_tbbluewall3_2808(7936, 3240), 3);
    add_background_object(create_tbbluewall8_2807(8064, 3304), 3);
    add_background_object(create_tbbluewall4_2805(7936, 3304), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3240), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3304), 3);
    add_background_object(create_tbhugetube1_2791(8512, 3048), 3);
    add_background_object(create_tbhugetube1_2791(8512, 2856), 3);
    add_background_object(create_tbhugetube1_2791(8512, 2664), 3);
    add_background_object(create_tbhugetube1_2791(8064, 3048), 3);
    add_background_object(create_tbhugetube1_2791(8064, 2856), 3);
    add_background_object(create_tbhugetube1_2791(8064, 2664), 3);
    add_background_object(create_tbhugetube1_2791(5328, 2664), 3);
    add_background_object(create_tbhugetube1_2791(5552, 2664), 3);
    add_background_object(create_tbhugetube1_2791(7232, 2728), 3);
    add_background_object(create_tbhugetube1_2791(7232, 2536), 3);
    add_background_object(create_tbhugetube1_2791(12864, 2600), 3);
    add_background_object(create_tbhugetube1_2791(12864, 2216), 3);
    add_background_object(create_tbhugetube1_2791(12864, 2408), 3);
    add_background_object(create_tbhugetube1_2791(13760, 2248), 3);
    add_background_object(create_tbladder_2658(14424, 2216), 3);
    add_background_object(create_tbbluewall14_2816(1216, 2344), 3);
    add_background_object(create_tbbluewall14_2816(1280, 2344), 3);
    add_background_object(create_tbbluewall4_2805(7936, 3368), 3);
    add_background_object(create_tbbluewall4_2805(7936, 3432), 3);
    add_background_object(create_tbbluewall4_2805(7936, 3496), 3);
    add_background_object(create_tbbluewall4_2805(7936, 3560), 3);
    add_background_object(create_tbbluewall6_2806(8128, 3432), 3);
    add_background_object(create_tbbluewall7_2810(8064, 3432), 3);
    add_background_object(create_tbbluewall8_2807(8064, 3368), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3368), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3432), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3688), 3);
    add_background_object(create_tbsolidblack_2710(7808, 3816), 3);
    add_background_object(create_tbsolidblack_2710(7936, 3688), 3);
    add_background_object(create_tbsolidblack_2710(7936, 3816), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3560), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3688), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3816), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3496), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3624), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3752), 3);
    add_background_object(create_tbbluewall2_2804(8064, 3624), 3);
    add_background_object(create_tbbluewall2_2804(8128, 3624), 3);
    add_background_object(create_tbsolidblack_2710(8064, 3688), 3);
    add_background_object(create_tbsolidblack_2710(8064, 3816), 3);
    add_background_object(create_tbbluewall2_2804(8192, 3624), 3);
    add_background_object(create_tbbluewall2_2804(8256, 3624), 3);
    add_background_object(create_tbsolidblack_2710(8192, 3688), 3);
    add_background_object(create_tbsolidblack_2710(8192, 3816), 3);
    add_background_object(create_tbbluewall2_2804(8320, 3624), 3);
    add_background_object(create_tbbluewall2_2804(8384, 3624), 3);
    add_background_object(create_tbsolidblack_2710(8320, 3688), 3);
    add_background_object(create_tbsolidblack_2710(8320, 3816), 3);
    add_background_object(create_tbsolidblack_2710(8448, 3688), 3);
    add_background_object(create_tbsolidblack_2710(8448, 3816), 3);
    add_background_object(create_tbsolidblack_2710(8576, 3688), 3);
    add_background_object(create_tbsolidblack_2710(8576, 3816), 3);
    add_background_object(create_tbsolidblack_2710(8704, 3816), 3);
    add_background_object(create_tbbluewall2_2804(8576, 3624), 3);
    add_background_object(create_tbbluewall6_2806(8256, 3432), 3);
    add_background_object(create_tbbluewall6_2806(8320, 3432), 3);
    add_background_object(create_tbbluewall6_2806(8384, 3432), 3);
    add_background_object(create_tbbluewall12_2814(8576, 3432), 3);
    add_background_object(create_tbbluewall8_2807(8640, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8000, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8064, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8064, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8128, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8128, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8192, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8256, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8320, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8384, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8448, 3560), 3);
    add_background_object(create_tbbluewall2_2804(8448, 3624), 3);
    add_background_object(create_tbbluewall2_2804(8512, 3624), 3);
    add_background_object(create_tbbluewall6_2806(8448, 3432), 3);
    add_background_object(create_tbbluewall6_2806(8512, 3432), 3);
    add_background_object(create_tbtunneltop2_2792(8512, 3560), 3);
    add_background_object(create_tbtunneltop2_2792(8576, 3560), 3);
    add_background_object(create_tbbluewall6_2806(8192, 3432), 3);
    add_background_object(create_tbtunneltop2_2792(8192, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8256, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8320, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8384, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8448, 3496), 3);
    add_background_object(create_tbtunneltop2_2792(8512, 3496), 3);
    add_background_object(create_tbbluewall12_2814(8640, 3496), 3);
    add_background_object(create_tbbluewall7_2810(8576, 3496), 3);
    add_object(create_hazardlavafallwarning_2731(11440, 2536), 3);
    add_object(create_tbwaterlight_2870(4744, 3368), 3);
    add_object(create_tbwaterlight_2870(4744, 3320), 3);
    add_object(create_tbwaterlight_2870(4744, 3272), 3);
    add_object(create_tbwaterlight_2870(4744, 3224), 3);
    add_object(create_tbwaterlight_2870(4744, 3176), 3);
    add_object(create_tbwaterlight_2870(4744, 3128), 3);
    add_object(create_playerstartingpoint_375(149, 2069), 3);
    add_object(create_levelfireplatform2_2761(-272, 1944), 3);
    add_object(create_levelfireplatformflame1_2666(7276, 2735), 3);
    add_object(create_levelfireplatformflame2_2667(7380, 2735), 3);
    add_object(create_levelfireplatform1_2668(7328, 2736), 3);
    add_object(create_lockeddoorbarrier_2689(10520, 2632), 3);
    add_object(create_gimmickclothesline_1985(992, 1480), 3);
    add_object(create_gimmickhanginglongsensor2_1756(912, 1488), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1184, 1488), 3);
    add_object(create_gimmickclothesline_1985(1064, 1480), 3);
    add_object(create_gimmickclothesline_1985(1136, 1480), 3);
    add_object(create_enemypushuphitbox_2675(-379, 2497), 3);
    add_object(create_cameratriggerboss_441(15136, 424), 3);
    add_object(create_sbbackeye2_2257(-480, 1640), 3);
    add_object(create_enemysaucerleg4_2832(832, 2576), 3);
    add_object(create_enemysaucerleg1_2833(800, 2576), 3);
    add_object(create_enemysaucer_2834(800, 2576), 3);
    add_object(create_enemysaucerleg2_2835(768, 2576), 3);
    add_object(create_enemysaucerleg3_2836(800, 2576), 3);
    add_object(create_enemysaucerlimiter_2837(1032, 2576), 3);
    add_object(create_gimmickconveyorbeltright_2840(5408, 2856), 3);
    add_object(create_gimmickconveyorbeltright2_2841(5376, 2856), 3);
    add_object(create_gimmickconveyorbeltright3_2842(5792, 2856), 3);
    add_object(create_gimmickconveyorbeltright_2840(5664, 2856), 3);
    add_object(create_hazardlavafallwarning_2731(6256, 2728), 3);
    add_object(create_hazardlavafallwarning_2731(6464, 2728), 3);
    add_object(create_objectkeycard_2665(-280, 1872), 3);
    add_object(create_tbpipeloop10_2871(1792, 2600), 3);
    add_object(create_tbpipeloop10_2871(1856, 2600), 3);
    add_object(create_tbpipeloop10_2871(1920, 2600), 3);
    add_object(create_tbpipeloop11_2872(1600, 2600), 3);
    add_object(create_tbpipeloop11_2872(1664, 2600), 3);
    add_object(create_tbpipeloop11_2872(1728, 2600), 3);
    add_object(create_layerchangeto0_422(1504, 2544), 3);
    add_object(create_layerchangeto0_422(1504, 2488), 3);
    add_object(create_layerchangeswitch_421(1640, 2704), 3);
    add_object(create_layerchangeswitch2_1255(2024, 2544), 3);
    add_object(create_tbpipeloop3_2829(2176, 2536), 3);
    add_object(create_tbpipeloop4_2830(2048, 2536), 3);
    add_object(create_layerchangeswitch_421(2168, 2472), 3);
    add_object(create_gimmickconveyorbeltright2_2841(5272, 1376), 3);
    add_object(create_gimmickconveyorbeltright_2840(5304, 1376), 3);
    add_object(create_gimmickconveyorbeltright3_2842(5432, 1376), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(5624, 1536), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(5464, 1568), 3);
    add_object(create_gimmickconveyorbeltleft_2846(5496, 1568), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(5624, 1568), 3);
    add_object(create_enemyelitemask_2527(14940, 1896), 3);
    add_object(create_enemyelite_2526(14943, 1895), 3);
    add_object(create_hazardfloortrap_2770(-328, 2768), 3);
    add_object(create_tbpipeloop11_2872(-512, 1496), 3);
    add_object(create_tbpipeloop2_2826(-512, 1496), 3);
    add_object(create_tbpipeloop3_2829(-512, 1496), 3);
    add_object(create_tbpipeloop5_2827(-512, 1496), 3);
    add_object(create_tbpipeloop6_2831(-512, 1496), 3);
    add_object(create_tbpipeloop7_2828(-512, 1496), 3);
    add_object(create_tbpipeloop1_2825(-384, 1496), 3);
    add_object(create_tbpipeloop10_2871(-384, 1496), 3);
    add_object(create_tbpipeloop4_2830(-384, 1496), 3);
    add_object(create_tbpipeloop8_2844(-384, 1496), 3);
    add_object(create_hazardspikesup_2691(960, 1544), 3);
    add_object(create_hazardspikesup_2691(992, 1544), 3);
    add_object(create_hazardspikesup_2691(1024, 1544), 3);
    add_object(create_hazardspikesup_2691(1056, 1544), 3);
    add_object(create_hazardspikesup_2691(1088, 1544), 3);
    add_object(create_hazardspikesup_2691(1120, 1544), 3);
    add_object(create_gimmickclothesline_1985(1176, 1480), 3);
    add_object(create_gimmickconveyorbeltright3_2842(480, 2088), 3);
    add_object(create_gimmickconveyorbeltright2_2841(320, 2088), 3);
    add_object(create_gimmickconveyorbeltright_2840(352, 2088), 3);
    add_object(create_gimmickconveyorbeltright3_2842(768, 2088), 3);
    add_object(create_gimmickconveyorbeltright2_2841(608, 2088), 3);
    add_object(create_gimmickconveyorbeltright_2840(640, 2088), 3);
    add_object(create_objectcrystal_296(941, 2106), 3);
    add_object(create_objectcrystal_296(941, 2010), 3);
    add_object(create_objectcrystal_296(941, 2058), 3);
    add_object(create_objectcrystal_296(997, 1514), 3);
    add_object(create_objectcrystal_296(1125, 1514), 3);
    add_object(create_objectcrystal_296(1061, 1514), 3);
    add_object(create_objectcrystal_296(1093, 1514), 3);
    add_object(create_objectcrystal_296(1029, 1514), 3);
    add_object(create_objectcrystal_296(397, 2074), 3);
    add_object(create_objectcrystal_296(477, 2074), 3);
    add_object(create_objectcrystal_296(357, 2074), 3);
    add_object(create_objectcrystal_296(437, 2074), 3);
    add_object(create_objectcrystal_296(685, 2074), 3);
    add_object(create_objectcrystal_296(765, 2074), 3);
    add_object(create_objectcrystal_296(645, 2074), 3);
    add_object(create_objectcrystal_296(725, 2074), 3);
    add_object(create_enemysaucerlimiter_2837(640, 2576), 3);
    add_object(create_enemysaucerleg4_2832(1472, 2576), 3);
    add_object(create_enemysaucerleg1_2833(1440, 2576), 3);
    add_object(create_enemysaucer_2834(1440, 2576), 3);
    add_object(create_enemysaucerleg2_2835(1408, 2576), 3);
    add_object(create_enemysaucerleg3_2836(1440, 2576), 3);
    add_object(create_enemysaucerlimiter_2837(1664, 2576), 3);
    add_object(create_enemysaucerlimiter_2837(1312, 2576), 3);
    add_object(create_gimmickconveyorbeltleft_2846(1840, 2184), 3);
    add_object(create_gimmickconveyorbeltleft_2846(1712, 2184), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(1680, 2184), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(1968, 2184), 3);
    add_object(create_objectcodec_371(1842, 2157), 3);
    add_object(create_objectcrystal_296(1717, 2170), 3);
    add_object(create_objectcrystal_296(1741, 2170), 3);
    add_object(create_objectcrystal_296(1717, 2146), 3);
    add_object(create_objectcrystal_296(1741, 2146), 3);
    add_object(create_objectcrystal_296(1941, 2170), 3);
    add_object(create_objectcrystal_296(1965, 2170), 3);
    add_object(create_objectcrystal_296(1941, 2146), 3);
    add_object(create_objectcrystal_296(1965, 2146), 3);
    add_object(create_enemyseeker_2670(1375, 2160), 3);
    add_object(create_gimmickwaterturbine_2873(1728, 3464), 3);
    add_object(create_gimmickwaterturbine_2873(1728, 3528), 3);
    add_object(create_gimmickwaterturbinebubble_2851(-356, 3260), 3);
    add_object(create_gimmickwaterturbine_2873(1920, 3144), 3);
    add_object(create_gimmickwaterturbine_2873(1920, 3208), 3);
    add_object(create_gimmickwaterturbine_2873(3008, 2952), 3);
    add_object(create_gimmickwaterturbine_2873(3008, 3016), 3);
    add_object(create_airventplatform_2690(-368, 2800), 3);
    add_object(create_gimmickwaterlevelmask1_2874(3297, 2800), 3);
    add_object(create_gimmickwaterlevelmask2_2875(7777, 2832), 3);
    add_object(create_gimmickwaterturbine_2873(1472, 3080), 3);
    add_object(create_enemylimiter_367(3365, 2826), 3);
    add_object(create_enemylimiter_367(3701, 2826), 3);
    add_object(create_enemytankbot_2843(3455, 2817), 3);
    add_object(create_objectpetal_319(2177, 2585), 3);
    add_object(create_objectpetal_319(2225, 2537), 3);
    add_object(create_objectpetal_319(2177, 2489), 3);
    add_object(create_objectpetal_319(2129, 2537), 3);
    add_object(create_objectcrystal_296(1365, 2946), 3);
    add_object(create_objectcrystal_296(1461, 2946), 3);
    add_object(create_objectcrystal_296(1461, 3026), 3);
    add_object(create_objectcrystal_296(1365, 3026), 3);
    add_object(create_objectcrystal_296(1397, 2946), 3);
    add_object(create_objectcrystal_296(1397, 3026), 3);
    add_object(create_objectcrystal_296(1429, 2946), 3);
    add_object(create_objectcrystal_296(1429, 3026), 3);
    add_object(create_objectcrystal_296(1461, 2986), 3);
    add_object(create_objectcrystal_296(1365, 2986), 3);
    add_object(create_objectcrystal_296(1397, 2986), 3);
    add_object(create_objectcrystal_296(1429, 2986), 3);
    add_object(create_gimmickwaterturbine_2873(2624, 3592), 3);
    add_object(create_gimmickwaterturbine_2873(2624, 3656), 3);
    add_object(create_gimmickwaterturbine_2873(3584, 3464), 3);
    add_object(create_redspringup_457(4544, 3224), 3);
    add_object(create_redspringup_457(4576, 3224), 3);
    add_object(create_redspringup_457(4608, 3224), 3);
    add_object(create_redspringup_457(4640, 3224), 3);
    add_object(create_gimmickconveyorbeltright_2840(5536, 2856), 3);
    add_object(create_enemyseeker_2670(5319, 2784), 3);
    add_object(create_enemyseeker_2670(5375, 2760), 3);
    add_object(create_enemyseeker_2670(5431, 2736), 3);
    add_object(create_enemypushup_2678(4484, 2599), 3);
    add_object(create_enemypushuphitbox_2675(4485, 2529), 3);
    add_object(create_hazardlavafallwarning_2731(6576, 2728), 3);
    add_object(create_hazardlavafallwarning_2731(6784, 2728), 3);
    add_object(create_objectcrystal_296(3549, 2690), 3);
    add_object(create_objectcrystal_296(3613, 2690), 3);
    add_object(create_objectcrystal_296(3677, 2690), 3);
    add_object(create_objectcrystal_296(3741, 2690), 3);
    add_object(create_objectcrystal_296(3805, 2690), 3);
    add_object(create_objectcrystal_296(3869, 2690), 3);
    add_object(create_objectcrystal_296(3933, 2690), 3);
    add_object(create_gimmickwaterturbine_2873(3584, 3400), 3);
    add_object(create_gimmickwaterturbine_2873(3584, 3528), 3);
    add_object(create_hazardlavafallwarning_2731(5936, 2728), 3);
    add_object(create_hazardlavafallwarning_2731(6144, 2728), 3);
    add_object(create_objectcrystal_296(6181, 2770), 3);
    add_object(create_objectcrystal_296(6237, 2770), 3);
    add_object(create_objectcrystal_296(6181, 2714), 3);
    add_object(create_objectcrystal_296(6237, 2714), 3);
    add_object(create_objectpetal_319(6505, 2769), 3);
    add_object(create_objectpetal_319(6553, 2769), 3);
    add_object(create_objectpetal_319(6505, 2721), 3);
    add_object(create_objectpetal_319(6553, 2721), 3);
    add_object(create_tbwaterlight_2870(1800, 3272), 3);
    add_object(create_tbwaterlight_2870(1800, 3320), 3);
    add_object(create_tbwaterlight_2870(1800, 3368), 3);
    add_object(create_tbwaterlight_2870(1992, 3128), 3);
    add_object(create_tbwaterlight_2870(1992, 3176), 3);
    add_object(create_tbwaterlight_2870(1992, 3224), 3);
    add_object(create_tbwaterlight_2870(1992, 3272), 3);
    add_object(create_tbwaterlight_2870(1992, 3320), 3);
    add_object(create_tbwaterlight_2870(1992, 3368), 3);
    add_object(create_objectcrystal_296(1973, 3226), 3);
    add_object(create_objectcrystal_296(2021, 3226), 3);
    add_object(create_objectcrystal_296(2021, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3178), 3);
    add_object(create_objectcrystal_296(2021, 3178), 3);
    add_object(create_objectcrystal_296(1973, 3130), 3);
    add_object(create_objectcrystal_296(2021, 3130), 3);
    add_object(create_objectcrystal_296(1925, 3274), 3);
    add_object(create_objectcrystal_296(1877, 3274), 3);
    add_object(create_objectcrystal_296(1973, 3322), 3);
    add_object(create_objectcrystal_296(1925, 3322), 3);
    add_object(create_objectcrystal_296(1877, 3322), 3);
    add_object(create_objectcrystal_296(1973, 3370), 3);
    add_object(create_objectcrystal_296(1925, 3370), 3);
    add_object(create_objectcrystal_296(1877, 3370), 3);
    add_object(create_monitorkeystone_581(5344, 2440), 3);
    add_object(create_laddertop_374(5292, 2495), 3);
    add_object(create_hazardspikesup_2691(7488, 2952), 3);
    add_object(create_hazardspikesup_2691(7520, 2952), 3);
    add_object(create_hazardspikesup_2691(7552, 2952), 3);
    add_object(create_hazardspikesup_2691(7584, 2952), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(7040, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2846(7072, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2846(7200, 2888), 3);
    add_object(create_gimmickconveyorbeltleft_2846(7328, 2888), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(7456, 2888), 3);
    add_object(create_gimmickwaterturbine_2873(7936, 3144), 3);
    add_object(create_gimmickwaterturbine_2873(7936, 3208), 3);
    add_object(create_gimmickwaterturbine_2873(7936, 3080), 3);
    add_object(create_gimmickwaterturbine_2873(7936, 3016), 3);
    add_object(create_gimmickwaterturbine_2873(7936, 2952), 3);
    add_object(create_gimmickwaterturbine_2873(8896, 3400), 3);
    add_object(create_gimmickwaterturbine_2873(8896, 3464), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(11008, 2664), 3);
    add_object(create_gimmickconveyorbeltleft_2846(11040, 2664), 3);
    add_object(create_gimmickconveyorbeltleft_2846(11168, 2664), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(11296, 2664), 3);
    add_object(create_enemytankbot_2843(11415, 2561), 3);
    add_object(create_enemylimiter_367(11333, 2570), 3);
    add_object(create_enemylimiter_367(11477, 2570), 3);
    add_object(create_hazardfireup_2241(944, 2407), 3);
    add_object(create_hazardfireup_2241(912, 2407), 3);
    add_object(create_hazardfireup_2241(880, 2407), 3);
    add_object(create_hazardfireup_2241(848, 2407), 3);
    add_object(create_hazardfireup_2241(816, 2407), 3);
    add_object(create_hazardfireup_2241(784, 2407), 3);
    add_object(create_hazardfireup_2241(752, 2407), 3);
    add_object(create_hazardfireup_2241(720, 2407), 3);
    add_object(create_hazardfireup_2241(688, 2407), 3);
    add_object(create_hazardfireup_2241(656, 2407), 3);
    add_object(create_hazardfireup_2241(816, 2215), 3);
    add_object(create_hazardfireup_2241(784, 2215), 3);
    add_object(create_hazardfireup_2241(752, 2215), 3);
    add_object(create_hazardfireup_2241(720, 2215), 3);
    add_object(create_hazardfireup_2241(688, 2215), 3);
    add_object(create_hazardfireup_2241(656, 2215), 3);
    add_object(create_hazardfireup_2241(624, 2215), 3);
    add_object(create_hazardfireup_2241(592, 2215), 3);
    add_object(create_hazardfireup_2241(560, 2215), 3);
    add_object(create_hazardfireup_2241(528, 2215), 3);
    add_object(create_hazardfireup_2241(496, 2215), 3);
    add_object(create_hazardfireup_2241(464, 2215), 3);
    add_object(create_hazardfireup_2241(432, 2215), 3);
    add_object(create_hazardfireup_2241(400, 2215), 3);
    add_object(create_hazardfireup_2241(368, 2215), 3);
    add_object(create_hazardfireup_2241(336, 2215), 3);
    add_object(create_hazardfireup_2241(304, 2215), 3);
    add_object(create_hazardfireup_2241(272, 2215), 3);
    add_object(create_hazardfireup_2241(240, 2215), 3);
    add_object(create_hazardfireup_2241(208, 2215), 3);
    add_object(create_hazardfireup_2241(176, 2215), 3);
    add_object(create_hazardfireup_2241(144, 2215), 3);
    add_object(create_hazardfireright_2243(1152, 1880), 3);
    add_object(create_hazardfireright_2243(1152, 1848), 3);
    add_object(create_hazardfireleft_2244(1279, 1656), 3);
    add_object(create_hazardfireleft_2244(1279, 1688), 3);
    add_object(create_hazardfireup_2241(5584, 2887), 3);
    add_object(create_hazardfireup_2241(5616, 2887), 3);
    add_object(create_hazardfireup_2241(5776, 2887), 3);
    add_object(create_hazardfireup_2241(5808, 2887), 3);
    add_object(create_hazardfireright_2243(7040, 2872), 3);
    add_object(create_hazardfireright_2243(7040, 2904), 3);
    add_object(create_hazardfireright_2243(7040, 2808), 3);
    add_object(create_hazardfireright_2243(7040, 2840), 3);
    add_object(create_objectpetal_319(7329, 2577), 3);
    add_object(create_objectpetal_319(7281, 2577), 3);
    add_object(create_objectpetal_319(7377, 2577), 3);
    add_object(create_hazardfireup_2241(5392, 2887), 3);
    add_object(create_hazardfireup_2241(5424, 2887), 3);
    add_object(create_laddertop_374(10412, 2367), 3);
    add_object(create_objectkeycard_2665(10256, 2320), 3);
    add_object(create_objectcrystal_296(10221, 2242), 3);
    add_object(create_objectcrystal_296(10317, 2242), 3);
    add_object(create_objectcrystal_296(10245, 2242), 3);
    add_object(create_objectcrystal_296(10293, 2242), 3);
    add_object(create_objectcrystal_296(10221, 2274), 3);
    add_object(create_objectcrystal_296(10317, 2274), 3);
    add_object(create_objectcrystal_296(10245, 2274), 3);
    add_object(create_objectcrystal_296(10293, 2274), 3);
    add_object(create_hazardlavafallwarning_2731(10608, 2664), 3);
    add_object(create_hazardlavafallwarning_2731(10816, 2664), 3);
    add_object(create_hazardlavafallwarning_2731(11056, 2600), 3);
    add_object(create_hazardlavafallwarning_2731(11264, 2600), 3);
    add_object(create_enemylavasquid_2743(10474, 2288), 3);
    add_object(create_enemylimiter_367(10069, 2282), 3);
    add_object(create_enemylimiter_367(10581, 2282), 3);
    add_object(create_monitorcrate_426(10976, 2632), 3);
    add_object(create_monitorcrate_426(10944, 2632), 3);
    add_object(create_monitorcrate_426(10912, 2632), 3);
    add_object(create_laddertop_374(10964, 2207), 3);
    add_object(create_enemylavasquid_2743(11018, 2368), 3);
    add_object(create_enemylimiter_367(11029, 2370), 3);
    add_object(create_enemylimiter_367(11093, 2370), 3);
    add_object(create_enemylimiter_367(10885, 2370), 3);
    add_object(create_enemylavasquid_2743(11034, 2616), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(6048, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(6368, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(4192, 2919), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(3104, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(6688, 2855), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(10720, 2727), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(11168, 2663), 3);
    add_object(create_gimmckgiantpresserhitbox_2876(11552, 2727), 3);
    add_object(create_gimmickconveyorbeltright_2840(10592, 2728), 3);
    add_object(create_gimmickconveyorbeltright2_2841(10560, 2728), 3);
    add_object(create_gimmickconveyorbeltright3_2842(10848, 2728), 3);
    add_object(create_gimmickconveyorbeltright_2840(10720, 2728), 3);
    add_object(create_gimmickconveyorbeltright_2840(11872, 2760), 3);
    add_object(create_gimmickconveyorbeltright2_2841(11840, 2760), 3);
    add_object(create_gimmickconveyorbeltright3_2842(12000, 2760), 3);
    add_object(create_gimmickconveyorbeltright_2840(12064, 2760), 3);
    add_object(create_gimmickconveyorbeltright2_2841(12032, 2760), 3);
    add_object(create_gimmickconveyorbeltright3_2842(12192, 2760), 3);
    add_object(create_gimmickconveyorbeltright_2840(11808, 2184), 3);
    add_object(create_gimmickconveyorbeltright2_2841(11776, 2184), 3);
    add_object(create_gimmickconveyorbeltright_2840(12064, 2184), 3);
    add_object(create_gimmickconveyorbeltright3_2842(12192, 2184), 3);
    add_object(create_levelpistonplatform1_2739(12224, 2728), 3);
    add_object(create_hazardfireup_2241(11856, 2855), 3);
    add_object(create_hazardfireup_2241(11888, 2855), 3);
    add_object(create_hazardfireup_2241(11920, 2855), 3);
    add_object(create_hazardfireup_2241(11952, 2855), 3);
    add_object(create_hazardfireup_2241(11984, 2855), 3);
    add_object(create_hazardfireup_2241(12016, 2855), 3);
    add_object(create_hazardfireup_2241(12048, 2855), 3);
    add_object(create_hazardfireup_2241(12080, 2855), 3);
    add_object(create_hazardfireup_2241(12112, 2855), 3);
    add_object(create_hazardfireup_2241(12144, 2855), 3);
    add_object(create_hazardfireup_2241(12176, 2855), 3);
    add_object(create_hazardfireup_2241(12208, 2855), 3);
    add_object(create_hazardfireup_2241(12240, 2855), 3);
    add_object(create_hazardfireup_2241(12272, 2855), 3);
    add_object(create_hazardfireup_2241(12304, 2855), 3);
    add_object(create_hazardfireup_2241(12336, 2855), 3);
    add_object(create_hazardfireup_2241(12368, 2855), 3);
    add_object(create_hazardfireup_2241(12400, 2855), 3);
    add_object(create_hazardfireup_2241(12432, 2855), 3);
    add_object(create_hazardfireup_2241(12464, 2855), 3);
    add_object(create_hazardfireup_2241(12496, 2855), 3);
    add_object(create_hazardfireup_2241(12528, 2855), 3);
    add_object(create_hazardfireup_2241(12560, 2855), 3);
    add_object(create_hazardfireup_2241(12592, 2855), 3);
    add_object(create_levelpistonplatform1_2739(12352, 2728), 3);
    add_object(create_levelpistonplatform1_2739(12480, 2728), 3);
    add_object(create_redspringright_458(10880, 2152), 3);
    add_object(create_redspringright_458(10880, 2120), 3);
    add_object(create_redspringright_458(10880, 2088), 3);
    add_object(create_redspringright_458(10880, 2056), 3);
    add_object(create_redspringright_458(10880, 2024), 3);
    add_object(create_hazardspikesleft_2877(928, 1832), 3);
    add_object(create_hazardspikesleft_2877(928, 1864), 3);
    add_object(create_hazardspikesright_2878(832, 1640), 3);
    add_object(create_hazardspikesright_2878(832, 1672), 3);
    add_object(create_objectcrystal_296(11229, 2186), 3);
    add_object(create_objectcrystal_296(11293, 2186), 3);
    add_object(create_objectcrystal_296(11357, 2186), 3);
    add_object(create_objectcrystal_296(11421, 2186), 3);
    add_object(create_objectcrystal_296(11485, 2186), 3);
    add_object(create_objectcrystal_296(11549, 2186), 3);
    add_object(create_objectcrystal_296(11229, 2090), 3);
    add_object(create_objectcrystal_296(11293, 2090), 3);
    add_object(create_objectcrystal_296(11357, 2090), 3);
    add_object(create_objectcrystal_296(11421, 2090), 3);
    add_object(create_objectcrystal_296(11485, 2090), 3);
    add_object(create_objectcrystal_296(11549, 2090), 3);
    add_object(create_sbbackeye2_2257(12352, 2368), 3);
    add_object(create_gimmickconveyorbeltright_2840(11936, 2184), 3);
    add_object(create_objectpetal_319(12305, 2321), 3);
    add_object(create_objectpetal_319(12529, 2321), 3);
    add_object(create_objectpetal_319(12305, 2545), 3);
    add_object(create_objectpetal_319(12529, 2545), 3);
    add_object(create_objectpetal_319(12353, 2577), 3);
    add_object(create_objectpetal_319(12481, 2577), 3);
    add_object(create_objectpetal_319(12353, 2289), 3);
    add_object(create_objectpetal_319(12481, 2289), 3);
    add_object(create_objectpetal_319(12273, 2369), 3);
    add_object(create_objectpetal_319(12273, 2497), 3);
    add_object(create_objectpetal_319(12561, 2369), 3);
    add_object(create_objectpetal_319(12561, 2497), 3);
    add_object(create_monitorearthshield_343(10048, 2312), 3);
    add_object(create_levelfireplatformflame1_2666(11980, 2599), 3);
    add_object(create_levelfireplatformflame2_2667(12084, 2599), 3);
    add_object(create_levelfireplatform1_2668(12032, 2600), 3);
    add_object(create_levelfireplatformflame1_2666(11852, 2415), 3);
    add_object(create_levelfireplatformflame2_2667(11956, 2415), 3);
    add_object(create_levelfireplatform1_2668(11904, 2416), 3);
    add_object(create_objectcodec_371(11906, 2253), 3);
    add_object(create_gimmickwaterturbine_2873(13184, 3016), 3);
    add_object(create_gimmickwaterturbine_2873(13184, 3080), 3);
    add_object(create_yellowspringupleft_449(14432, 2824), 3);
    add_object(create_yellowspringupleft_449(14432, 2792), 3);
    add_object(create_yellowspringupleft_449(14432, 2760), 3);
    add_object(create_yellowspringupleft_449(14432, 2728), 3);
    add_object(create_yellowspringupleft_449(14432, 2696), 3);
    add_object(create_yellowspringupleft_449(14432, 2664), 3);
    add_object(create_yellowspringupleft_449(14432, 2632), 3);
    add_object(create_yellowspringupleft_449(14432, 2600), 3);
    add_object(create_yellowspringupleft_449(14432, 2568), 3);
    add_object(create_yellowspringupleft_449(14432, 2536), 3);
    add_object(create_yellowspringupright_450(14304, 2760), 3);
    add_object(create_yellowspringupright_450(14304, 2728), 3);
    add_object(create_yellowspringupright_450(14304, 2696), 3);
    add_object(create_yellowspringupright_450(14304, 2664), 3);
    add_object(create_yellowspringupright_450(14304, 2632), 3);
    add_object(create_yellowspringupright_450(14304, 2600), 3);
    add_object(create_yellowspringupright_450(14304, 2568), 3);
    add_object(create_yellowspringupright_450(14304, 2536), 3);
    add_object(create_yellowspringupright_450(14304, 2504), 3);
    add_object(create_yellowspringupright_450(14304, 2472), 3);
    add_object(create_tbpipeloop3_2829(13888, 2408), 3);
    add_object(create_tbpipeloop7_2828(13888, 2152), 3);
    add_object(create_tbpipeloop5_2827(13952, 2344), 3);
    add_object(create_tbpipeloop1_2825(13696, 2152), 3);
    add_object(create_tbpipeloop8_2844(13696, 2280), 3);
    add_object(create_tbpipeloop8_2844(13696, 2344), 3);
    add_object(create_tbpipeloop4_2830(13696, 2408), 3);
    add_object(create_objectcrystal_296(13933, 2378), 3);
    add_object(create_objectcrystal_296(13933, 2314), 3);
    add_object(create_objectcrystal_296(13781, 2378), 3);
    add_object(create_objectcrystal_296(13781, 2314), 3);
    add_object(create_objectcrystal_296(13797, 2434), 3);
    add_object(create_objectcrystal_296(13909, 2434), 3);
    add_object(create_objectcrystal_296(13853, 2450), 3);
    add_object(create_objectcrystal_296(13797, 2258), 3);
    add_object(create_objectcrystal_296(13909, 2258), 3);
    add_object(create_objectcrystal_296(13853, 2234), 3);
    add_object(create_layerchangeto1_423(14104, 2352), 3);
    add_object(create_layerchangeto1_423(14104, 2416), 3);
    add_object(create_layerchangeto0_422(13592, 2288), 3);
    add_object(create_layerchangeto0_422(13592, 2416), 3);
    add_object(create_layerchangeto0_422(13592, 2352), 3);
    add_object(create_layerchangeswitch_421(13848, 2216), 3);
    add_object(create_objectpetal_319(9761, 3465), 3);
    add_object(create_objectpetal_319(9889, 3465), 3);
    add_object(create_objectpetal_319(10017, 3465), 3);
    add_object(create_objectkeycard_2665(8592, 3600), 3);
    add_object(create_lockeddoorbarrier_2689(14552, 1992), 3);
    add_object(create_objectcodec_371(14706, 2037), 3);
    add_object(create_monitor1up_427(14656, 2056), 3);
    add_object(create_tbwaterlight_2870(9864, 2992), 3);
    add_object(create_tbwaterlight_2870(9864, 2944), 3);
    add_object(create_tbwaterlight_2870(9864, 2896), 3);
    add_object(create_tbwaterlight_2870(9864, 2848), 3);
    add_object(create_tbwaterlight_2870(9864, 2800), 3);
    add_object(create_tbwaterlight_2870(9864, 2752), 3);
    add_object(create_tbwaterlight_2870(9992, 2992), 3);
    add_object(create_tbwaterlight_2870(9992, 2944), 3);
    add_object(create_tbwaterlight_2870(9992, 2896), 3);
    add_object(create_tbwaterlight_2870(9992, 2848), 3);
    add_object(create_tbwaterlight_2870(9992, 2800), 3);
    add_object(create_tbwaterlight_2870(9992, 2752), 3);
    add_object(create_yellowspringupright_450(14208, 2184), 3);
    add_object(create_laddertop_374(14444, 2111), 3);
    add_object(create_enemylimiter_367(14997, 1842), 3);
    add_object(create_enemyelitemask_2527(14940, 1256), 3);
    add_object(create_enemyelite_2526(14943, 1255), 3);
    add_object(create_levellift_2669(15032, 2344), 3);
    add_object(create_levellift_2669(15136, 2344), 3);
    add_object(create_levellift_2669(15240, 2344), 3);
    add_object(create_enemyseeker_2670(15327, 1752), 3);
    add_object(create_enemylavasquid_2743(15258, 800), 3);
    add_object(create_enemylimiter_367(14997, 1202), 3);
    add_object(create_enemylimiter_367(14981, 1122), 3);
    add_object(create_enemylimiter_367(15277, 802), 3);
    add_object(create_enemylimiter_367(15381, 802), 3);
    add_object(create_enemyseeker_2670(2567, 3192), 3);
    add_object(create_gimmickconveyorbeltright2_2841(12672, 2584), 3);
    add_object(create_gimmickconveyorbeltright_2840(12704, 2584), 3);
    add_object(create_gimmickconveyorbeltright3_2842(12832, 2584), 3);
    add_object(create_gimmickconveyorbeltright2_2841(12864, 2584), 3);
    add_object(create_gimmickconveyorbeltright_2840(12896, 2584), 3);
    add_object(create_gimmickconveyorbeltright3_2842(13024, 2584), 3);
    add_object(create_gimmickconveyorbeltright2_2841(12864, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2840(12896, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2842(13024, 2392), 3);
    add_object(create_gimmickconveyorbeltright2_2841(12672, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2840(12704, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2842(12832, 2392), 3);
    add_object(create_gimmickconveyorbeltright2_2841(13056, 2392), 3);
    add_object(create_gimmickconveyorbeltright_2840(13088, 2392), 3);
    add_object(create_gimmickconveyorbeltright3_2842(13216, 2392), 3);
    add_object(create_redspringup_457(9856, 3032), 3);
    add_object(create_redspringup_457(9888, 3032), 3);
    add_object(create_yellowspringup_451(9408, 3304), 3);
    add_object(create_yellowspringup_451(9440, 3304), 3);
    add_object(create_enemytankbot_2843(11599, 2177), 3);
    add_object(create_enemylimiter_367(11077, 2186), 3);
    add_object(create_enemylimiter_367(11669, 2186), 3);
    add_object(create_enemytankbot_2843(11391, 2089), 3);
    add_object(create_enemytankbot_2843(11199, 2177), 3);
    add_object(create_airventplatform_2690(11360, 2128), 3);
    add_object(create_airventplatform_2690(11296, 2128), 3);
    add_object(create_airventplatform_2690(11424, 2128), 3);
    add_object(create_airventplatform_2690(11488, 2128), 3);
    add_object(create_airventplatform_2690(11232, 2128), 3);
    add_object(create_enemylimiter_367(11237, 2106), 3);
    add_object(create_enemylimiter_367(11573, 2106), 3);
    add_object(create_enemyseeker_2670(9647, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2846(13088, 2488), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(13056, 2488), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(13216, 2488), 3);
    add_object(create_gimmickconveyorbeltleft_2846(13280, 2488), 3);
    add_object(create_gimmickconveyorbeltleft2_2847(13248, 2488), 3);
    add_object(create_gimmickconveyorbeltleft3_2848(13408, 2488), 3);
    add_object(create_objectcodec_371(4442, 2509), 3);
    add_object(create_monitorrings_424(15696, 336), 3);
    add_object(create_airventplatform_2690(15680, 368), 3);
    add_object(create_airventplatform_2690(15808, 368), 3);
    add_object(create_airventplatform_2690(15552, 368), 3);
    add_object(create_monitorbomb_582(15568, 336), 3);
    add_object(create_monitorbomb_582(15824, 336), 3);
    add_object(create_objectfuel_547(1276, 2332), 3);
    add_object(create_monitor1up_427(14688, 2056), 3);
    add_object(create_monitorcrystals_341(8080, 3592), 3);
    add_object(create_hazardspikesdown_2879(8064, 3496), 3);
    add_object(create_hazardspikesup_2691(8224, 3592), 3);
    add_object(create_hazardspikesup_2691(8256, 3592), 3);
    add_object(create_hazardspikesup_2691(8288, 3592), 3);
    add_object(create_hazardspikesdown_2879(8096, 3496), 3);
    add_object(create_hazardspikesdown_2879(8128, 3496), 3);
    add_object(create_hazardspikesdown_2879(8160, 3496), 3);
    add_object(create_hazardspikesdown_2879(8352, 3496), 3);
    add_object(create_hazardspikesdown_2879(8384, 3496), 3);
    add_object(create_hazardspikesdown_2879(8416, 3496), 3);
    add_object(create_hazardspikesdown_2879(8448, 3496), 3);
    add_object(create_hazardspikesup_2691(8416, 3592), 3);
    add_object(create_hazardspikesup_2691(8448, 3592), 3);
    add_object(create_hazardspikesdown_2879(8480, 3496), 3);
    add_object(create_hazardspikesdown_2879(8512, 3496), 3);
    add_object(create_hazardspikesdown_2879(8544, 3496), 3);
    add_object(create_hazardspikesup_2691(8480, 3592), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbinvertedloop1_2803(1664, 2600), 4);
    add_background_object(create_tbbluetube3_2819(1792, 2600), 4);
    add_background_object(create_tbbluetube3_2819(1856, 2600), 4);
    add_background_object(create_tbbluetube3_2819(1920, 2600), 4);
    add_background_object(create_tbinvertedloop4_2802(2048, 2536), 4);
    add_background_object(create_tbbluetube1_2818(2176, 2600), 4);
    add_background_object(create_tbbluetube1_2818(2240, 2600), 4);
    add_background_object(create_tbinvertedloop4_2802(13696, 2408), 4);
    add_background_object(create_tbbluetube2_2820(13696, 2344), 4);
    add_background_object(create_tbbluetube2_2820(13696, 2280), 4);
    add_background_object(create_tbinvertedloop1_2803(13696, 2152), 4);
    add_background_object(create_tbbluewall6_2806(13824, 2152), 4);
    add_background_object(create_tbbluewall6_2806(13888, 2152), 4);
    add_background_object(create_tbbluewall6_2806(13760, 2152), 4);
    add_background_object(create_tbbluewall11_2813(13696, 2152), 4);
    add_background_object(create_tbbluewall5_2809(13696, 2216), 4);
    add_background_object(create_tbbluewall12_2814(13952, 2152), 4);
    add_background_object(create_tbbluewall8_2807(13952, 2216), 4);
    add_background_object(create_tbbluewall7_2810(13952, 2280), 4);
    add_background_object(create_tbbluewall2_2804(13888, 2472), 4);
    add_background_object(create_tbbluewall2_2804(13952, 2472), 4);
    add_background_object(create_tbbluepiping4_2880(14880, 1768), 4);
    add_background_object(create_tbbluepiping6_2881(15296, 1672), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1896), 4);
    add_background_object(create_tbbluewall8_2807(15360, 1768), 4);
    add_background_object(create_tbbluewall8_2807(15360, 1704), 4);
    add_background_object(create_tbbluewall8_2807(15360, 1640), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1832), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1768), 4);
    add_background_object(create_tbbluepiping4_2880(14880, 1128), 4);
    add_background_object(create_tbbluepiping6_2881(15296, 712), 4);
    add_background_object(create_tbbluewall8_2807(15360, 808), 4);
    add_background_object(create_tbbluewall8_2807(15360, 744), 4);
    add_background_object(create_tbbluewall8_2807(15360, 680), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1256), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1192), 4);
    add_background_object(create_tbbluewall4_2805(14848, 1128), 4);
    add_object(create_metaldoorfront_2692(24, 2040), 4);
    add_object(create_lockeddoorfront_2693(10520, 2680), 4);
    add_object(create_lockeddoorseal_2694(10524, 2688), 4);
    add_object(create_metaldoorfront_2692(1176, 2552), 4);
    add_object(create_metaldoorfront_2692(11736, 2104), 4);
    add_object(create_metaldoorfront_2692(11800, 2680), 4);
    add_object(create_lockeddoorfront_2693(14552, 2040), 4);
    add_object(create_lockeddoorseal_2694(14556, 2048), 4);
    add_object(create_metaldoorfront_2692(14552, 2296), 4);
    add_object(create_metaldoorfront_2692(14872, 2296), 4);
    add_object(create_metaldoorfront_2692(15384, 376), 4);
    add_object(create_metaldoorfront_2692(16024, 376), 4);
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
    add_object(create_hazardspikesup_2691(-208, 392), 5);
    add_object(create_hazardspikesdown_2879(-168, 392), 5);
    add_object(create_hazardspikesleft_2877(-128, 392), 5);
    add_object(create_hazardspikesright_2878(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(15136, 2727), 5);
    add_object(create_cameralimitbossleft_438(14888, 296), 5);
    add_object(create_cameralimitbossright_439(15383, 584), 5);
    add_object(create_cameralimitbosstop_440(15128, 144), 5);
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
    add_object(create_mediumbubble_787(-468, 316), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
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
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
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
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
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
    loop_action_jump_running = false;
    loop_action_jump_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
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
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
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
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_48, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_48, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_48, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_48, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_48, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_48, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_48, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_48, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_48, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_48, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_48, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_48, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_48, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_48, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_48, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_48, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_48, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_48, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_48, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_48, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_48, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_48, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_48, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_48, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_48, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_48, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_48, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_48, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_48, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_48, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_48, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_48, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_48, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_48, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_48, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_48, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_48, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_48, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_48, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_48, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_48, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_48, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_48, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_48, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_48, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1791_44 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1572_46 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1535_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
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
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    every_1544_48 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1792_44 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1749_44 = loop_count;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    every_1535_48 = 0.0f;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1536_44 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1809_16 = loop_count;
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
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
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
    not_always_1776_46 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1748_44 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1621_16 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_12271()
{
    // event 2021_49
    {
        if (!(group_pause_1)) goto event_2021_49_end;
        if (!((global_values->get(1)) == (5))) goto event_2021_49_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashmain_2883_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2021_49_end: ;
}
void Frames::loop_weaponpause_49()
{
    event_func_12271();
    event_func_4717();
}
void Frames::loop_wrapper_sound_kick1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_49(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_49(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_sound_attack1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_49(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
