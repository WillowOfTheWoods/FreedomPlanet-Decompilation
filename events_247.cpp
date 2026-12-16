#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19675()
{
    // event 1591_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1591_83_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+12))) { it.deselect(); continue; }
        }
        if (!effectsplayersplode_327_instances.has_selection()) goto event_1591_83_end;
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1591_83_end: ;
}
void Frames::event_func_19676()
{
    // event 1592_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1592_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1592_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1592_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%30) == (0))) goto event_1592_83_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1592_83_end: ;
}
void Frames::event_func_19677()
{
    // event 1593_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1593_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1593_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (280))) goto event_1593_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%100) == (80))) goto event_1593_83_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
    }
    event_1593_83_end: ;
}
void Frames::event_func_19678()
{
    // event 1594_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1594_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1594_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (300))) goto event_1594_83_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_08_ogg_307, 19-1);
    }
    event_1594_83_end: ;
}
void Frames::event_func_19679()
{
    // event 1595_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1595_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1595_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (420))) goto event_1595_83_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_09_ogg_308, 19-1);
    }
    event_1595_83_end: ;
}
void Frames::event_func_19680()
{
    // event 1596_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1596_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1596_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (220))) goto event_1596_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1596_83_end: ;
}
void Frames::event_func_19681()
{
    // event 1597_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1597_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1597_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (460))) goto event_1597_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1597_83_end: ;
}
void Frames::event_func_19682()
{
    // event 1598_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1598_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1598_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (500))) goto event_1598_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(torturelightning_4089_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(0);
    }
    event_1598_83_end: ;
}
void Frames::event_func_19683()
{
    // event 1599_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1599_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1599_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (80))) goto event_1599_83_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1599_83_end;
        FrameObject * single_instance_1599_83_0; single_instance_1599_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4085_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1599_83_0 == NULL)
                    single_instance_1599_83_0 = new_obj;
            }
        }
        if (single_instance_1599_83_0 == NULL) {
            single_instance_1599_83_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1599_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1599_83_0))->move_back();
        ((Active*)((Active*)single_instance_1599_83_0))->set_direction(pick_random(5, 7, 8, 9, 10, 11));
    }
    event_1599_83_end: ;
}
void Frames::event_func_19684()
{
    // event 1600_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1600_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1600_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (25))) goto event_1600_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (26))) goto event_1600_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1600_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(2);
    }
    event_1600_83_end: ;
}
void Frames::event_func_19685()
{
    // event 1601_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1601_83_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(2))) goto event_1601_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1601_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (80))) goto event_1601_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.disable(2);
    }
    event_1601_83_end: ;
}
void Frames::event_func_19686()
{
    // event 1602_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1602_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1602_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1602_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_1602_83_end: ;
}
void Frames::event_func_19687()
{
    // event 1603_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1603_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1603_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1603_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(31);
    }
    event_1603_83_end: ;
}
void Frames::event_func_19688()
{
    // event 1604_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1604_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1604_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (51))) goto event_1604_83_end;
        media.play_id(SOUND_COMMON_DNDOORLOCK_370, -1, 1);
    }
    event_1604_83_end: ;
}
void Frames::event_func_19689()
{
    // event 1605_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1605_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (26))) goto event_1605_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1605_83_end;
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 10);
    }
    event_1605_83_end: ;
}
void Frames::event_func_19690()
{
    // event 1606_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1606_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1606_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1606_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1606_83_end: ;
}
void Frames::event_func_19691()
{
    // event 1607_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1607_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1607_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1607_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1607_83_end: ;
}
void Frames::event_func_19692()
{
    // event 1608_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1608_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1608_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1608_83_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
        ((Active*)get_instance(torturelightning_4089_instances))->set_visible(true);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(1);
        ((Active*)get_instance(npclilactorture_4085_instances))->restore_frame();
        ((Active*)get_instance(npclilactorture_4085_instances))->restore_speed();
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_07_ogg_306, 19-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
    }
    event_1608_83_end: ;
}
void Frames::event_func_19693()
{
    // event 1609_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1609_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1609_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1609_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1609_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        FrameObject * single_instance_1609_83_0; single_instance_1609_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4085_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1609_83_0 == NULL)
                    single_instance_1609_83_0 = new_obj;
            }
        }
        if (single_instance_1609_83_0 == NULL) {
            single_instance_1609_83_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1609_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1609_83_0))->move_back();
        ((Active*)((Active*)single_instance_1609_83_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1609_83;
        swap_1609_83.clear();
        {
            swap_1609_83.push_back(((Active*)single_instance_1609_83_0));
        }
        ((Active*)((Active*)single_instance_1609_83_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1609_83_0))->set_x(((Active*)single_instance_1609_83_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1609_83_0))->set_y(((Active*)single_instance_1609_83_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1609_83_0))->set_direction(pick_random(16, 0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_1609_83_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1609_83);
    }
    event_1609_83_end: ;
}
void Frames::event_func_19694()
{
    // event 1610_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1610_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1610_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1610_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%30) == (0))) goto event_1610_83_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1610_83_end: ;
}
void Frames::event_func_19695()
{
    // event 1611_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1611_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1611_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (280))) goto event_1611_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%100) == (80))) goto event_1611_83_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
    }
    event_1611_83_end: ;
}
void Frames::event_func_19696()
{
    // event 1612_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1612_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1612_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (300))) goto event_1612_83_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_09_ogg_308, 19-1);
    }
    event_1612_83_end: ;
}
void Frames::event_func_19697()
{
    // event 1613_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1613_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1613_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (440))) goto event_1613_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(3);
        ((Active*)get_instance(torturelightning_4089_instances))->set_visible(false);
    }
    event_1613_83_end: ;
}
void Frames::event_func_19698()
{
    // event 1614_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1614_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1614_83_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1614_83_end;
        FrameObject * single_instance_1614_83_0; single_instance_1614_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4085_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1614_83_0 == NULL)
                    single_instance_1614_83_0 = new_obj;
            }
        }
        if (single_instance_1614_83_0 == NULL) {
            single_instance_1614_83_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1614_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1614_83_0))->move_back();
        ((Active*)((Active*)single_instance_1614_83_0))->set_direction(pick_random(5, 7, 8, 9, 10, 11));
    }
    event_1614_83_end: ;
}
void Frames::event_func_19699()
{
    // event 1615_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1615_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1615_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1615_83_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(2))) goto event_1615_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1615_83_end: ;
}
void Frames::event_func_19700()
{
    // event 1616_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1616_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1616_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (27))) goto event_1616_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1616_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1616_83_end: ;
}
void Frames::event_func_19701()
{
    // event 1617_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1617_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1617_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(1);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()-2);
    }
    event_1617_83_end: ;
}
void Frames::event_func_19702()
{
    // event 1618_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1618_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1618_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1618_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(45);
        }
    }
    event_1618_83_end: ;
}
void Frames::event_func_19703()
{
    // event 1619_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1619_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1619_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1619_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(4);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1619_83_end: ;
}
void Frames::event_func_19704()
{
    // event 1620_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1620_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1620_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (28))) goto event_1620_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (30))) goto event_1620_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1620_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1620_83_end: ;
}
void Frames::event_func_19705()
{
    // event 1621_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1621_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (28))) goto event_1621_83_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1621_83_end;
        if (!((media.get_channel_position(-1 +20)) < (2200))) goto event_1621_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_frame(8);
    }
    event_1621_83_end: ;
}
void Frames::event_func_19706()
{
    // event 1622_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1622_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1622_83_end;
        if (once_condition_1622_83) goto event_1622_83_end;
        once_condition_1622_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(0);
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(15);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1622_83_end: ;
}
void Frames::event_func_19707()
{
    // event 1623_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1623_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1623_83_end;
        if (once_condition_1623_83) goto event_1623_83_end;
        once_condition_1623_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1623_83_end: ;
}
void Frames::event_func_19708()
{
    // event 1624_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1624_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1624_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (30))) goto event_1624_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1624_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()+80);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(10, ((Active*)get_instance(brevon_3698_instances))->get_y()-90);
        ((Active*)get_instance(npcsyntax_2534_instances))->force_animation(7);
    }
    event_1624_83_end: ;
}
void Frames::event_func_19709()
{
    // event 1625_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1625_83_end;
        if (((Active*)get_instance(npcsyntax_2534_instances))->test_animation(7)) goto event_1625_83_end;
        if (once_condition_1625_83) goto event_1625_83_end;
        once_condition_1625_83 = true;
        if (not_always_1625_83 > loop_count) {
            not_always_1625_83 = loop_count + 2;
            goto event_1625_83_end;
        }
        not_always_1625_83 = loop_count + 2;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, -1);
    }
    event_1625_83_end: ;
}
void Frames::event_func_19710()
{
    // event 1626_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1626_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1626_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1626_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(2);
    }
    event_1626_83_end: ;
}
void Frames::event_func_19711()
{
    // event 1627_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1627_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1627_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1627_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1627_83_end: ;
}
void Frames::event_func_19712()
{
    // event 1628_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1628_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1628_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (31))) goto event_1628_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1628_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1628_83_end: ;
}
void Frames::event_func_19713()
{
    // event 1629_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1629_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1629_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (32))) goto event_1629_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1629_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1629_83_end: ;
}
void Frames::event_func_19714()
{
    // event 1630_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1630_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1630_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1630_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1630_83_end: ;
}
void Frames::event_func_19715()
{
    // event 1631_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1631_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1631_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1631_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1631_83_end: ;
}
void Frames::event_func_19716()
{
    // event 1632_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1632_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1632_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1632_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1632_83_end;
        global_values->set(4, 1);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1632_83_end: ;
}
void Frames::event_func_19717()
{
    // event 1633_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1633_83_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(9))*8);
    }
    event_1633_83_end: ;
}
void Frames::event_func_19718()
{
    // event 1634_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1634_83_end;
        if (!(((Active*)get_instance(npcsyntax_2534_instances))->alterables->flags.is_off(1))) goto event_1634_83_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 2);
    }
    event_1634_83_end: ;
}
void Frames::event_func_19719()
{
    // event 1635_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1635_83_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1635_83_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2534_instances))->get_y(), 1765));
    }
    event_1635_83_end: ;
}
void Frames::event_func_19720()
{
    // event 1636_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1636_83_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1636_83_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (1))) goto event_1636_83_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1636_83_end: ;
}
void Frames::event_func_19721()
{
    // event 1637_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1637_83_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1637_83_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (-1))) goto event_1637_83_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(16);
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1637_83_end: ;
}
void Frames::event_func_19722()
{
    // event 1638_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1638_83_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_1638_83_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1638_83_end: ;
}
void Frames::event_func_19723()
{
    // event 1639_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1639_83_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_1639_83_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1639_83_end: ;
}
void Frames::event_func_19724()
{
    // event 1641_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1)) goto event_1641_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1641_83_end: ;
}
void Frames::event_func_19725()
{
    // event 1643_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1643_83_end;
        {
            enemyelite_2526_instances.clear_selection();
            SavedSelection extra_enemyelite_2526_instances(enemyelite_2526_instances);
            for (SavedIterator it(extra_enemyelite_2526_instances); !it.end(); ++it) {
                foreach_instance_elite = ((Active*)*it);
                foreach_elite_83();
            }
        }
    }
    event_1643_83_end: ;
}
void Frames::event_func_19726()
{
    // event 1644_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1644_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1644_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 30);
        }
    }
    event_1644_83_end: ;
}
void Frames::event_func_19727()
{
    // event 1645_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1645_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1645_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1645_83_end: ;
}
void Frames::event_func_19728()
{
    // event 1646_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1646_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1646_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1646_83_end: ;
}
void Frames::event_func_19729()
{
    // event 1647_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1647_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1647_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    event_1647_83_end: ;
}
void Frames::event_func_19730()
{
    // event 1649_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1649_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1649_83_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1649_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1649_83_end: ;
}
void Frames::event_func_19731()
{
    // event 1650_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1650_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+220))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1650_83_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1650_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1650_83_end: ;
}
void Frames::event_func_19732()
{
    // event 1651_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1651_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1651_83_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1651_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
    }
    event_1651_83_end: ;
}
void Frames::event_func_19733()
{
    // event 1653_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1653_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1653_83_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1653_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1653_83_end: ;
}
void Frames::event_func_19734()
{
    // event 1654_83
    bool or_result_1654_83 = false;
    bool or_temp_result_1654_83_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto or_event_1654_83_0_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(21)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1654_83_0_end;
        or_result_1654_83 = true;
        or_temp_result_1654_83_0 = true;
    }
    or_event_1654_83_0_end: ;
    enemyelitemask_2527_instances.clear_saved_selection();
    if (or_temp_result_1654_83_0) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1654_83
    bool or_temp_result_1654_83_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto or_event_1654_83_1_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1654_83_1_end;
        or_result_1654_83 = true;
        or_temp_result_1654_83_1 = true;
    }
    or_event_1654_83_1_end: ;
    if (or_temp_result_1654_83_1) {
        enemyelitemask_2527_instances.save_selection();
    }
    // event 1654_83
    bool or_temp_result_1654_83_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto or_event_1654_83_2_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+200))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto or_event_1654_83_2_end;
        or_result_1654_83 = true;
        or_temp_result_1654_83_2 = true;
        or_event_1654_83_2_end: ;
        if (or_temp_result_1654_83_2) {
            enemyelitemask_2527_instances.save_selection();
        }
        if (!or_result_1654_83) goto or_final_or_event_1654_83_2_end;
        enemyelitemask_2527_instances.empty_selection();
        if (or_temp_result_1654_83_0 || or_temp_result_1654_83_1 || or_temp_result_1654_83_2) {
            enemyelitemask_2527_instances.restore_selection();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_instance(player_406_instances, it.current_index, default_active_instance))->get_x());
        }
    }
    or_final_or_event_1654_83_2_end: ;
}
void Frames::event_func_19735()
{
    // event 1655_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1655_83_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1655_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1655_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1655_83_end: ;
}
void Frames::event_func_19736()
{
    // event 1656_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1656_83_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1656_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)+80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1656_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1656_83_end: ;
}
void Frames::event_func_19737()
{
    // event 1657_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1657_83_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1657_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-60))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1657_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -1);
        }
    }
    event_1657_83_end: ;
}
void Frames::event_func_19738()
{
    // event 1658_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1658_83_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (((Active*)get_instance(enemyelite_2526_instances))->get_fixed().get_uint()%MathHelper()%20))) goto event_1658_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemyelitemask_2527_instances, default_active_instance))->alterables->values.get(21)-80))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1658_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 1);
        }
    }
    event_1658_83_end: ;
}
void Frames::event_func_19739()
{
    // event 1659_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1659_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1659_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1659_83_end: ;
}
void Frames::event_func_19740()
{
    // event 1660_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1660_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) < (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1660_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
            ((Active*)*it)->alterables->values.add(17, 10);
        }
    }
    event_1660_83_end: ;
}
void Frames::event_func_19741()
{
    // event 1661_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1661_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1661_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1661_83_end: ;
}
void Frames::event_func_19742()
{
    // event 1662_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1662_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1662_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1662_83_end: ;
}
void Frames::event_func_19743()
{
    // event 1663_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1663_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) >= (21))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1663_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1663_83_end: ;
}
void Frames::event_func_19744()
{
    // event 1664_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1664_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1664_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1664_83_end: ;
}
void Frames::event_func_19745()
{
    // event 1665_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1665_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1665_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, -70);
            ((Active*)*it)->alterables->values.set(15, 1);
        }
    }
    event_1665_83_end: ;
}
void Frames::event_func_19746()
{
    // event 1666_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1666_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1666_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1666_83_end: ;
}
void Frames::event_func_19747()
{
    // event 1667_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1667_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1667_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1667_83_end: ;
}
void Frames::event_func_19748()
{
    // event 1668_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1668_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1668_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1668_83_end: ;
}
void Frames::event_func_19749()
{
    // event 1669_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1669_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1669_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1669_83_end: ;
}
void Frames::event_func_19750()
{
    // event 1670_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1670_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1670_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 2));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1670_83_end: ;
}
void Frames::event_func_19751()
{
    // event 1671_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1671_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1671_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -2));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1671_83_end: ;
}
void Frames::event_func_19752()
{
    // event 1672_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1672_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1672_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 5));
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1672_83_end: ;
}
void Frames::event_func_19753()
{
    // event 1673_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1673_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1673_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, -5));
            ((Active*)*it)->alterables->values.set(4, -1);
        }
    }
    event_1673_83_end: ;
}
void Frames::event_func_19754()
{
    // event 1674_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1674_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1674_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.4, 0));
        }
    }
    event_1674_83_end: ;
}
void Frames::event_func_19755()
{
    // event 1675_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1675_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1675_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 0));
        }
    }
    event_1675_83_end: ;
}
void Frames::event_func_19756()
{
    // event 1676_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1676_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1676_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1676_83_end: ;
}
void Frames::event_func_19757()
{
    // event 1677_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1677_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1677_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1677_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1677_83_end: ;
}
void Frames::event_func_19758()
{
    // event 1678_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1678_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1678_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1678_83_end: ;
}
void Frames::event_func_19759()
{
    // event 1679_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1679_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (6))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1679_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(21, 0);
        }
    }
    event_1679_83_end: ;
}
void Frames::event_func_19760()
{
    // event 1680_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1680_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1680_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1680_83_end: ;
}
void Frames::event_func_19761()
{
    // event 1681_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1681_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1681_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1681_83_end: ;
}
void Frames::event_func_19762()
{
    // event 1682_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1682_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1682_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1682_83_end: ;
}
void Frames::event_func_19763()
{
    // event 1685_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1685_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1685_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1685_83_end: ;
}
void Frames::event_func_19764()
{
    // event 1686_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1686_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1686_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1686_83_end: ;
}
void Frames::event_func_19765()
{
    // event 1687_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1687_83_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1687_83_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1687_83_end: ;
}
void Frames::event_func_19766()
{
    // event 1688_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1688_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1688_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1688_83_end: ;
}
void Frames::event_func_19767()
{
    // event 1689_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1689_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1689_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1689_83_end: ;
}
void Frames::event_func_19768()
{
    // event 1690_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1690_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1690_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1690_83_0; single_instance_1690_83_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelite_2526_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitechargeglow_2523(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1690_83_0 == NULL)
                    single_instance_1690_83_0 = new_obj;
            }
        }
        if (single_instance_1690_83_0 == NULL) {
            single_instance_1690_83_0 = add_object(create_enemyelitechargeglow_2523(0, 0), 0);
            single_instance_1690_83_0->destroy();
        }
    }
    event_1690_83_end: ;
}
void Frames::event_func_19769()
{
    // event 1691_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1691_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(12)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1691_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1691_83_end: ;
}
void Frames::event_func_19770()
{
    // event 1692_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1692_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1692_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1692_83_end: ;
}
void Frames::event_func_19771()
{
    // event 1693_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1693_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-2))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1693_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1693_83_end: ;
}
void Frames::event_func_19772()
{
    // event 1694_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1694_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1694_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1694_83_end: ;
}
void Frames::event_func_19773()
{
    // event 1695_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1695_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1695_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(13);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1695_83_end: ;
}
void Frames::event_func_19774()
{
    // event 1696_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_1 && group_main_engine_level_specific_methods_cutscenes_lilac_rescued_shade_elite_1)) goto event_1696_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1696_83_end;
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1696_83_end: ;
}
