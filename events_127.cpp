#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10344()
{
    // event 1889_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1889_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1889_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -12));
        }
    }
    event_1889_40_end: ;
}
void Frames::event_func_10345()
{
    // event 1890_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1890_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1890_40_end;
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playericedeath_2457_instances))->get_y());
            ((Active*)*it)->set_x(get_min(((Active*)get_instance(playericedeath_2457_instances))->get_x(), ((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x()+200));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1890_40_end: ;
}
void Frames::event_func_10346()
{
    // event 1891_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1)) goto event_1891_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1891_40_end;
        ((Active*)get_instance(playericedeath_2457_instances))->set_x(((Active*)get_single(bosshovercop_2347_instances, default_active_instance))->get_x()+200);
    }
    event_1891_40_end: ;
}
void Frames::event_func_10347()
{
    // event 1892_40
    {
        if (!(group_main_engine_1)) goto event_1892_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1892_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1892_40_end: ;
}
void Frames::event_func_10348()
{
    // event 1893_40
    {
        if (!(group_main_engine_1)) goto event_1893_40_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1893_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1893_40_end;
        FrameObject * single_instance_1893_40_0; single_instance_1893_40_0 = pick_random(bossicemissile_2449_instances);
        if (single_instance_1893_40_0 == NULL) goto event_1893_40_end;
        FrameObject * single_instance_1893_40_1; single_instance_1893_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_mediumbubble_787(((Active*)single_instance_1893_40_0)->x + -16, ((Active*)single_instance_1893_40_0)->y + 0), ((Active*)single_instance_1893_40_0)->layer);
            if (single_instance_1893_40_1 == NULL)
                single_instance_1893_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1893_40_1))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1893_40_1))->alterables->values.set(2, -8-randrange_event(30)*0.1+((Active*)single_instance_1893_40_0)->alterables->values.get(2));
    }
    event_1893_40_end: ;
}
void Frames::event_func_10349()
{
    // event 1894_40
    {
        if (!(group_main_engine_1)) goto event_1894_40_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1894_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1894_40_end;
        FrameObject * single_instance_1894_40_0; single_instance_1894_40_0 = pick_random(bossicemissile_2449_instances);
        if (single_instance_1894_40_0 == NULL) goto event_1894_40_end;
        FrameObject * single_instance_1894_40_1; single_instance_1894_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_mediumbubble_787(((Active*)single_instance_1894_40_0)->x + 16, ((Active*)single_instance_1894_40_0)->y + 0), ((Active*)single_instance_1894_40_0)->layer);
            if (single_instance_1894_40_1 == NULL)
                single_instance_1894_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1894_40_1))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1894_40_1))->alterables->values.set(2, 8+randrange_event(30)*0.1+((Active*)single_instance_1894_40_0)->alterables->values.get(2));
    }
    event_1894_40_end: ;
}
void Frames::event_func_10350()
{
    // event 1895_40
    {
        if (!(group_main_engine_1)) goto event_1895_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1895_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 8));
        }
    }
    event_1895_40_end: ;
}
void Frames::event_func_10351()
{
    // event 1896_40
    {
        if (!(group_main_engine_1)) goto event_1896_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1896_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, -8));
        }
    }
    event_1896_40_end: ;
}
void Frames::event_func_10352()
{
    // event 1897_40
    {
        if (!(group_main_engine_1)) goto event_1897_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1897_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1897_40_0; single_instance_1897_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1897_40_0 == NULL)
                    single_instance_1897_40_0 = new_obj;
            }
        }
        if (single_instance_1897_40_0 == NULL) {
            single_instance_1897_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1897_40_0->destroy();
        }
        FrameObject * single_instance_1897_40_1; single_instance_1897_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1897_40_1 == NULL)
                    single_instance_1897_40_1 = new_obj;
            }
        }
        if (single_instance_1897_40_1 == NULL) {
            single_instance_1897_40_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1897_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1897_40_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1897_40_0))->set_scale(3);
    }
    event_1897_40_end: ;
}
void Frames::event_func_10353()
{
    // event 1898_40
    {
        if (!(group_main_engine_1)) goto event_1898_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1898_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1898_40_0; single_instance_1898_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1898_40_0 == NULL)
                    single_instance_1898_40_0 = new_obj;
            }
        }
        if (single_instance_1898_40_0 == NULL) {
            single_instance_1898_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1898_40_0->destroy();
        }
        FrameObject * single_instance_1898_40_1; single_instance_1898_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1898_40_1 == NULL)
                    single_instance_1898_40_1 = new_obj;
            }
        }
        if (single_instance_1898_40_1 == NULL) {
            single_instance_1898_40_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1898_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1898_40_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1898_40_0))->set_scale(3);
    }
    event_1898_40_end: ;
}
void Frames::event_func_10354()
{
    // event 1899_40
    {
        if (!(group_main_engine_1)) goto event_1899_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1899_40_end;
        FrameObject * single_instance_1899_40_0; single_instance_1899_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1899_40_0 == NULL)
                    single_instance_1899_40_0 = new_obj;
            }
        }
        if (single_instance_1899_40_0 == NULL) {
            single_instance_1899_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1899_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1899_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1899_40_0))->set_x(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->alterables->values.get(4)-90)*40);
        ((Active*)((Active*)single_instance_1899_40_0))->set_y(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->alterables->values.get(4)-90)*40);
        ((Active*)((Active*)single_instance_1899_40_0))->alterables->flags.enable(2);
    }
    event_1899_40_end: ;
}
void Frames::event_func_10355()
{
    // event 1900_40
    {
        if (!(group_main_engine_1)) goto event_1900_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1900_40_end;
        FrameObject * single_instance_1900_40_0; single_instance_1900_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1900_40_0 == NULL)
                    single_instance_1900_40_0 = new_obj;
            }
        }
        if (single_instance_1900_40_0 == NULL) {
            single_instance_1900_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1900_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1900_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1900_40_0))->set_x(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->alterables->values.get(4)+90)*40);
        ((Active*)((Active*)single_instance_1900_40_0))->set_y(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->get_y()+sin_deg(((Active*)get_single(bossicemissile_2449_instances, default_active_instance))->alterables->values.get(4)+90)*40);
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 20);
        }
        ((Active*)((Active*)single_instance_1900_40_0))->alterables->flags.enable(2);
    }
    event_1900_40_end: ;
}
void Frames::event_func_10356()
{
    // event 1901_40
    {
        if (!(group_main_engine_1)) goto event_1901_40_end;
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2447_instances.has_selection()) goto event_1901_40_end;
        FrameObject * single_instance_1901_40_0; single_instance_1901_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(effectstickyice_2447_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1901_40_0 == NULL)
                    single_instance_1901_40_0 = new_obj;
            }
        }
        if (single_instance_1901_40_0 == NULL) {
            single_instance_1901_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1901_40_0->destroy();
        }
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1901_40_end: ;
}
void Frames::event_func_10357()
{
    // event 1902_40
    {
        if (!(group_main_engine_1)) goto event_1902_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1902_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1902_40_end: ;
}
void Frames::event_func_10358()
{
    // event 1904_40
    {
        if (!(group_main_engine_1)) goto event_1904_40_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-40))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1904_40_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1904_40_end: ;
}
void Frames::event_func_10359()
{
    // event 1905_40
    {
        if (!(group_main_engine_1)) goto event_1905_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1905_40_end;
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1905_40_end: ;
}
void Frames::event_func_10360()
{
    // event 1906_40
    {
        if (!(group_main_engine_1)) goto event_1906_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1906_40_end;
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.3, 12));
        }
    }
    event_1906_40_end: ;
}
void Frames::event_func_10361()
{
    // event 1907_40
    {
        if (!(group_main_engine_1)) goto event_1907_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1907_40_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1907_40_end;
        FrameObject * single_instance_1907_40_0; single_instance_1907_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1907_40_0 == NULL)
                    single_instance_1907_40_0 = new_obj;
            }
        }
        if (single_instance_1907_40_0 == NULL) {
            single_instance_1907_40_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1907_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1907_40_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1907_40_0))->move_back();
    }
    event_1907_40_end: ;
}
void Frames::event_func_10362()
{
    // event 1908_40
    {
        if (!(group_main_engine_1)) goto event_1908_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosshovercop_2347_instances, default_active_instance))->alterables->values.get(1)+64))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1908_40_end;
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1908_40_0; single_instance_1908_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1908_40_0 == NULL)
                    single_instance_1908_40_0 = new_obj;
            }
        }
        if (single_instance_1908_40_0 == NULL) {
            single_instance_1908_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1908_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1908_40_0))->set_angle(-30+randrange_event(61), 0);
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        FrameObject * single_instance_1908_40_1; single_instance_1908_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1908_40_1 == NULL)
                    single_instance_1908_40_1 = new_obj;
            }
        }
        if (single_instance_1908_40_1 == NULL) {
            single_instance_1908_40_1 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1908_40_1->destroy();
        }
    }
    event_1908_40_end: ;
}
void Frames::event_func_10363()
{
    // event 1911_40
    {
        if (!(group_main_engine_1)) goto event_1911_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1911_40_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1911_40_end;
        FrameObject * single_instance_1911_40_0; single_instance_1911_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1911_40_0 == NULL)
                    single_instance_1911_40_0 = new_obj;
            }
        }
        if (single_instance_1911_40_0 == NULL) {
            single_instance_1911_40_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1911_40_0->destroy();
        }
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        ((Active*)((Active*)single_instance_1911_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1911_40_0))->set_x(((Active*)get_single(bossicecrystal_2446_instances, default_active_instance))->get_x()+(((Active*)get_single(bossicecrystal_2446_instances, default_active_instance))->alterables->values.get(4)/MathHelper()/2)*10*((((Active*)get_single(bossicecrystal_2446_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%2)*2-1));
    }
    event_1911_40_end: ;
}
void Frames::event_func_10364()
{
    // event 1912_40
    {
        if (!(group_main_engine_1)) goto event_1912_40_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (12))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1912_40_end;
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1912_40_end: ;
}
void Frames::event_func_10365()
{
    // event 1913_40
    {
        if (!(group_main_engine_1)) goto event_1913_40_end;
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(get_min(((Active*)*it)->alterables->values.get(0), 100)*0.01);
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1913_40_end: ;
}
void Frames::event_func_10366()
{
    // event 1914_40
    {
        if (!(group_main_engine_1)) goto event_1914_40_end;
        effectstickyice_2447_instances.clear_selection();
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (400))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2447_instances.has_selection()) goto event_1914_40_end;
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1914_40_end: ;
}
void Frames::event_func_10367()
{
    // event 1915_40
    {
        if (!(group_main_engine_1)) goto event_1915_40_end;
        if (!((effectstickyice_2447_instances.size()) > (0))) goto event_1915_40_end;
        effectstickyice_2447_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2447_instances, player_406_instances)) goto event_1915_40_end;
        FrameObject * single_instance_1915_40_0; single_instance_1915_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + -5), parent->layer);
                if (single_instance_1915_40_0 == NULL)
                    single_instance_1915_40_0 = new_obj;
            }
        }
        if (single_instance_1915_40_0 == NULL) {
            single_instance_1915_40_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1915_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1915_40_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_1915_40_0))->get_movement()->set_speed(10);
    }
    event_1915_40_end: ;
}
void Frames::event_func_10368()
{
    // event 1916_40
    {
        if (!(group_main_engine_1)) goto event_1916_40_end;
        if (!((effectstickyice_2447_instances.size()) > (0))) goto event_1916_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1916_40_end;
        effectstickyice_2447_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2447_instances, player_406_instances)) goto event_1916_40_end;
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2447_instances.has_selection()) goto event_1916_40_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 5);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
    }
    event_1916_40_end: ;
}
void Frames::event_func_10369()
{
    // event 1917_40
    {
        if (!(group_main_engine_1)) goto event_1917_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1917_40_end;
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1917_40_end: ;
}
void Frames::event_func_10370()
{
    // event 2154_40
    {
        if (!(group_pause_1)) goto event_2154_40_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2154_40_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2154_40_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2154_40_end;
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
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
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
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbubblespringfront2_2445_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2154_40_end: ;
}
void Frames::event_func_10371()
{
    // event 2156_40
    bool or_result_2156_40 = false;
    bool or_temp_result_2156_40_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2156_40_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2156_40_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2156_40_0_end;
        or_result_2156_40 = true;
        or_temp_result_2156_40_0 = true;
    }
    or_event_2156_40_0_end: ;
    // event 2156_40
    bool or_temp_result_2156_40_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2156_40_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2156_40_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2156_40_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2156_40_1_end;
        or_result_2156_40 = true;
        or_temp_result_2156_40_1 = true;
        or_event_2156_40_1_end: ;
        if (!or_result_2156_40) goto or_final_or_event_2156_40_1_end;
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
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickbubblespringfront2_2445_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2156_40_1_end: ;
}
void Frames::event_func_10372()
{
    // event 2165_40
    {
        if (!(group_pause_1)) goto event_2165_40_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2165_40_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2165_40_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2165_40_end;
        if (!((global_values->get(1)) == (5))) goto event_2165_40_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_40();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2165_40_end: ;
}
void Frames::handle_frame_41_events()
{
    test_collisions_40();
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
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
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
    event_func_1957();
    event_func_1958();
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
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_10227();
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
    event_func_10228();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_10229();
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
    event_func_10230();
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
    event_func_10231();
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
    event_func_6372();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_6373();
    event_func_2227();
    event_func_2228();
    event_func_4946();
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
    event_func_3170();
    event_func_3171();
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
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_3262();
    event_func_3263();
    event_func_3264();
    event_func_3265();
    event_func_3266();
    event_func_3267();
    event_func_3268();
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
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_10232();
    event_func_10233();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5164();
    event_func_8013();
    event_func_10234();
    event_func_5343();
    event_func_10235();
    event_func_10236();
    event_func_8218();
    event_func_10237();
    event_func_10238();
    event_func_10239();
    event_func_10240();
    event_func_5173();
    event_func_10241();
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
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_10001();
    event_func_10002();
    event_func_10003();
    event_func_10004();
    event_func_10005();
    event_func_10006();
    event_func_10007();
    event_func_10008();
    event_func_10009();
    event_func_10010();
    event_func_10011();
    event_func_10242();
    event_func_10013();
    event_func_10014();
    event_func_10015();
    event_func_10016();
    event_func_10017();
    event_func_10018();
    event_func_10019();
    event_func_10020();
    event_func_10021();
    event_func_10022();
    event_func_10023();
    event_func_10024();
    event_func_10025();
    event_func_10026();
    event_func_10027();
    event_func_10028();
    event_func_10029();
    event_func_10030();
    event_func_10031();
    event_func_10032();
    event_func_10033();
    event_func_10034();
    event_func_10035();
    event_func_10243();
    event_func_10244();
    event_func_10245();
    event_func_10246();
    event_func_10247();
    event_func_10248();
    event_func_10249();
    event_func_10250();
    event_func_10251();
    event_func_10252();
    event_func_10253();
    event_func_10254();
    event_func_10255();
    event_func_10256();
    event_func_10257();
    event_func_10258();
    event_func_10259();
    event_func_10260();
    event_func_10261();
    event_func_10262();
    event_func_10263();
    event_func_10264();
    event_func_10265();
    event_func_10266();
    event_func_10267();
    event_func_10268();
    event_func_10269();
    event_func_10036();
    event_func_10037();
    event_func_10038();
    event_func_10039();
    event_func_10040();
    event_func_10041();
    event_func_10042();
    event_func_10043();
    event_func_10044();
    event_func_10045();
    event_func_10046();
    event_func_10270();
    event_func_10271();
    event_func_10272();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10047();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_10273();
    event_func_9980();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10071();
    event_func_10072();
    event_func_10073();
    event_func_10074();
    event_func_10075();
    event_func_10076();
    event_func_10077();
    event_func_10078();
    event_func_10079();
    event_func_10080();
    event_func_10081();
    event_func_10082();
    event_func_10083();
    event_func_10084();
    event_func_10085();
    event_func_10086();
    event_func_10087();
    event_func_10088();
    event_func_10089();
    event_func_10090();
    event_func_10091();
    event_func_10274();
    event_func_10093();
    event_func_10094();
    event_func_10095();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10121();
    event_func_10122();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_10275();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
    event_func_10106();
    event_func_10276();
    event_func_10108();
    event_func_10109();
    event_func_10110();
    event_func_10111();
    event_func_10112();
    event_func_10113();
    event_func_10114();
    event_func_10115();
    event_func_10136();
    event_func_10137();
    event_func_10138();
    event_func_10139();
    event_func_10140();
    event_func_10141();
    event_func_10142();
    event_func_10143();
    event_func_10144();
    event_func_10145();
    event_func_10146();
    event_func_10147();
    event_func_10148();
    event_func_10149();
    event_func_10150();
    event_func_10151();
    event_func_10277();
    event_func_10153();
    event_func_10154();
    event_func_10155();
    event_func_10156();
    event_func_10278();
    event_func_10279();
    event_func_10280();
    event_func_10281();
    event_func_10282();
    event_func_10283();
    event_func_10284();
    event_func_10285();
    event_func_10286();
    event_func_10287();
    event_func_5957();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    event_func_10157();
    event_func_10158();
    event_func_10159();
    event_func_10160();
    event_func_10161();
    event_func_10162();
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
    event_func_3338();
    event_func_10288();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_10289();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10290();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_1_end;
    event_func_10291();
    event_func_10292();
    event_func_10293();
    event_func_10294();
    event_func_10295();
    event_func_10296();
    event_func_10297();
    event_func_10298();
    event_func_10299();
    event_func_10300();
    event_func_10301();
    event_func_10302();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end;
    event_func_10303();
    event_func_10304();
    event_func_10305();
    event_func_10306();
    event_func_10307();
    event_func_10308();
    event_func_10309();
    event_func_10310();
    event_func_10311();
    event_func_10312();
    event_func_10313();
    event_func_10314();
    event_func_10315();
    event_func_10316();
    event_func_10317();
    event_func_10318();
    event_func_10319();
    event_func_10320();
    event_func_10321();
    event_func_10322();
    event_func_10323();
    event_func_10324();
    event_func_10325();
    event_func_10326();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end: ;
    event_func_10327();
    event_func_10328();
    event_func_10329();
    event_func_10330();
    event_func_10331();
    event_func_10332();
    event_func_10333();
    event_func_10334();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end;
    event_func_10335();
    event_func_10336();
    event_func_10337();
    event_func_10338();
    event_func_10339();
    event_func_10340();
    event_func_10341();
    event_func_10342();
    event_func_10343();
    event_func_10344();
    event_func_10345();
    event_func_10346();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_1_end: ;
    event_func_10347();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10185();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    event_func_4353();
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
    event_func_4509();
    event_func_4510();
    event_func_4511();
    event_func_4512();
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
    event_func_10189();
    event_func_10190();
    event_func_10191();
    event_func_10192();
    event_func_10193();
    event_func_10194();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10370();
    event_func_10371();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_10372();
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
void Frames::handle_frame_41_pre_events()
{
    event_func_2962();
}
void Frames::event_func_10373()
{
    // event 2_40
    {
        if (!(group_main_engine_1)) goto event_2_40_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 54);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 22);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_40_end: ;
}
void Frames::event_func_10374()
{
    // event 1545_40
    {
        if (!(group_main_engine_1)) goto event_1545_40_end;
        gimmickleafplatformback_2374_instances.clear_selection();
        spread_value(gimmickleafplatformback_2374_instances, 8, 0);
        levelcreekplatform_2440_instances.clear_selection();
        spread_value(levelcreekplatform_2440_instances, 4, 0);
        for (ObjectIterator it(levelcreekplatform_2440_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*30);
        }
    }
    event_1545_40_end: ;
}
void Frames::event_func_10375()
{
    // event 1763_40
    {
        if (!(group_main_engine_1)) goto event_1763_40_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1763_40_end: ;
}
void Frames::event_func_10376()
{
    // event 1764_40
    {
        if (!(group_main_engine_1)) goto event_1764_40_end;
        {
            loop_bbls_running = true;
            int times = int(get_max(enemybubblorbiter_2459_instances.size()*15, 1));
            loop_bbls_index = 0;
            while (loop_bbls_index < times) {
                loop_bbls_40();
                if (!loop_bbls_running) break;
                loop_bbls_index++;
            }
        }
        // {}
        // {}
    }
    event_1764_40_end: ;
}
void Frames::event_func_10377()
{
    // event 1781_40
    {
        if (!(group_main_engine_1)) goto event_1781_40_end;
        if (!((global_values->get(1)) != (5))) goto event_1781_40_end;
        enemymeteorrollerflame_2436_instances.clear_selection();
        pick_objects_in_zone(enemymeteorrollerflame_2436_instances, 8354, 1372, 10372, 1726);
        enemymeteorroller_2437_instances.clear_selection();
        pick_objects_in_zone(enemymeteorroller_2437_instances, 8354, 1372, 10372, 1726);
        for (ObjectIterator it(enemymeteorroller_2437_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1781_40_end: ;
}
void Frames::event_func_10378()
{
    // event 1831_40
    {
        if (!(group_main_engine_1)) goto event_1831_40_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(8);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1831_40_end: ;
}
void Frames::event_func_10379()
{
    // event 1832_40
    {
        if (!(group_main_engine_1)) goto event_1832_40_end;
        if (!((global_values->get(1)) == (5))) goto event_1832_40_end;
            group_main_engine_level_specific_methods_bosses_boss_hovercop_1 = false;
    
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopchargeglow_2448_instances.clear_selection();
        for (ObjectIterator it(bosshovercopchargeglow_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1832_40_end: ;
}
void Frames::event_func_10380()
{
    // event 2071_40
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2071_40_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_2071_40_end: ;
}
void Frames::on_frame_41_start_events()
{
    event_func_4522();
    event_func_10373();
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
    event_func_10200();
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
    event_func_3612();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_10374();
    event_func_10207();
    event_func_10208();
    event_func_10209();
    event_func_10210();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_2998();
    event_func_2999();
    event_func_10378();
    event_func_10379();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_10380();
    event_func_5120();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_41_init()
{
    index = 40;
    width = 14784;
    height = 2600;
    virtual_width = 14784;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_41_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2425_instances, &jcwaterstream3_2426_instances, &jcwaterstream6_2427_instances, &jcwaterstream5_2428_instances, &jcwaterstream2_2429_instances, &jcwaterstream1_2432_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyplantturretus_2381_instances, &enemybullfrag_2433_instances, &enemybuoybuoy_2434_instances, &enemymeteorroller_2437_instances, &enemysharktorpedo_2439_instances, &enemybubblorbiter_2459_instances, NULL};
    qualifier_20.set(6, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &jcslidingplatform_2430_instances, &enemybullfragmask_2435_instances, &leveljccollapsingplatformpiece_2443_instances, &leveljccollapsingplatform_2460_instances, &jcloop1_2461_instances, &jcloop4_2462_instances, &jcloop2_2463_instances, &jcloop3_2464_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(35, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop4_2462_instances, &jcloop3_2464_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop2_2463_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2430_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2333(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2334(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_levelparallaxpiece5_2335(0, 104), 0);
    add_background_object(create_jcoceanbottom_2336(0, 1872), 0);
    add_background_object(create_levelparallaxpiece6_2337(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_background_object(create_jcbamboo3_2356(4472, 336), 1);
    add_background_object(create_jcbamboo3_2357(4472, 224), 1);
    add_background_object(create_jcbamboo4_2358(4472, 768), 1);
    add_background_object(create_jcbamboo4_2358(4472, 856), 1);
    add_background_object(create_jcbamboo3_2357(4472, 112), 1);
    add_background_object(create_jcbamboo3_2357(4472, 0), 1);
    add_background_object(create_jcbamboo4_2358(4472, 944), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1032), 1);
    add_background_object(create_jcbamboo3_2356(4672, 224), 1);
    add_background_object(create_jcbamboo3_2356(4568, 224), 1);
    add_background_object(create_jcbamboo3_2356(4776, 336), 1);
    add_background_object(create_jcbamboo3_2357(4568, 112), 1);
    add_background_object(create_jcbamboo3_2357(4672, 112), 1);
    add_background_object(create_jcbamboo3_2357(4776, 224), 1);
    add_background_object(create_jcbamboo4_2358(4776, 768), 1);
    add_background_object(create_jcbamboo4_2358(4776, 856), 1);
    add_background_object(create_jcbamboo3_2356(4880, 336), 1);
    add_background_object(create_jcbamboo3_2357(4880, 224), 1);
    add_background_object(create_jcbamboo4_2358(4880, 768), 1);
    add_background_object(create_jcbamboo4_2358(4880, 856), 1);
    add_background_object(create_jcbamboo3_2357(4568, 0), 1);
    add_background_object(create_jcbamboo3_2357(4672, 0), 1);
    add_background_object(create_jcbamboo3_2357(4776, 112), 1);
    add_background_object(create_jcbamboo3_2357(4880, 112), 1);
    add_background_object(create_jcbamboo4_2358(4672, 656), 1);
    add_background_object(create_jcbamboo4_2358(4672, 744), 1);
    add_background_object(create_jcbamboo4_2358(4568, 656), 1);
    add_background_object(create_jcbamboo4_2358(4568, 744), 1);
    add_background_object(create_jcbamboo3_2357(4776, 0), 1);
    add_background_object(create_jcbamboo3_2357(4880, 0), 1);
    add_background_object(create_jcbamboo3_2356(4976, 336), 1);
    add_background_object(create_jcbamboo3_2357(4976, 224), 1);
    add_background_object(create_jcbamboo4_2358(4976, 768), 1);
    add_background_object(create_jcbamboo4_2358(4976, 856), 1);
    add_background_object(create_jcbamboo3_2357(4976, 112), 1);
    add_background_object(create_jcbamboo3_2357(4976, 0), 1);
    add_background_object(create_jcbamboo4_2358(4568, 832), 1);
    add_background_object(create_jcbamboo4_2358(4568, 920), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1008), 1);
    add_background_object(create_jcbamboo4_2358(4672, 832), 1);
    add_background_object(create_jcbamboo4_2358(4672, 920), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1008), 1);
    add_background_object(create_jcbamboo4_2358(4776, 944), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1032), 1);
    add_background_object(create_jcbamboo4_2358(4880, 944), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1032), 1);
    add_background_object(create_jcbamboo4_2358(4976, 944), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1032), 1);
    add_background_object(create_jcbamboo3_2356(5576, 336), 1);
    add_background_object(create_jcbamboo3_2357(5576, 224), 1);
    add_background_object(create_jcbamboo4_2358(5576, 768), 1);
    add_background_object(create_jcbamboo4_2358(5576, 856), 1);
    add_background_object(create_jcbamboo3_2357(5576, 112), 1);
    add_background_object(create_jcbamboo3_2357(5576, 0), 1);
    add_background_object(create_jcbamboo4_2358(5576, 944), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1032), 1);
    add_background_object(create_jcbamboo3_2356(5776, 224), 1);
    add_background_object(create_jcbamboo3_2356(5672, 224), 1);
    add_background_object(create_jcbamboo3_2356(5880, 336), 1);
    add_background_object(create_jcbamboo3_2357(5672, 112), 1);
    add_background_object(create_jcbamboo3_2357(5776, 112), 1);
    add_background_object(create_jcbamboo3_2357(5880, 224), 1);
    add_background_object(create_jcbamboo4_2358(5880, 768), 1);
    add_background_object(create_jcbamboo4_2358(5880, 856), 1);
    add_background_object(create_jcbamboo3_2356(5984, 336), 1);
    add_background_object(create_jcbamboo3_2357(5984, 224), 1);
    add_background_object(create_jcbamboo4_2358(5984, 768), 1);
    add_background_object(create_jcbamboo4_2358(5984, 856), 1);
    add_background_object(create_jcbamboo3_2357(5672, 0), 1);
    add_background_object(create_jcbamboo3_2357(5776, 0), 1);
    add_background_object(create_jcbamboo3_2357(5880, 112), 1);
    add_background_object(create_jcbamboo3_2357(5984, 112), 1);
    add_background_object(create_jcbamboo4_2358(5776, 656), 1);
    add_background_object(create_jcbamboo4_2358(5776, 744), 1);
    add_background_object(create_jcbamboo4_2358(5672, 656), 1);
    add_background_object(create_jcbamboo4_2358(5672, 744), 1);
    add_background_object(create_jcbamboo3_2357(5880, 0), 1);
    add_background_object(create_jcbamboo3_2357(5984, 0), 1);
    add_background_object(create_jcbamboo3_2356(6080, 336), 1);
    add_background_object(create_jcbamboo3_2357(6080, 224), 1);
    add_background_object(create_jcbamboo4_2358(6080, 768), 1);
    add_background_object(create_jcbamboo4_2358(6080, 856), 1);
    add_background_object(create_jcbamboo3_2357(6080, 112), 1);
    add_background_object(create_jcbamboo3_2357(6080, 0), 1);
    add_background_object(create_jcbamboo4_2358(5672, 832), 1);
    add_background_object(create_jcbamboo4_2358(5672, 920), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1008), 1);
    add_background_object(create_jcbamboo4_2358(5776, 832), 1);
    add_background_object(create_jcbamboo4_2358(5776, 920), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1008), 1);
    add_background_object(create_jcbamboo4_2358(5880, 944), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1032), 1);
    add_background_object(create_jcbamboo4_2358(5984, 944), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6080, 944), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1032), 1);
    add_background_object(create_jcbamboo3_2356(6168, 336), 1);
    add_background_object(create_jcbamboo3_2357(6168, 224), 1);
    add_background_object(create_jcbamboo4_2358(6168, 768), 1);
    add_background_object(create_jcbamboo4_2358(6168, 856), 1);
    add_background_object(create_jcbamboo3_2357(6168, 112), 1);
    add_background_object(create_jcbamboo3_2357(6168, 0), 1);
    add_background_object(create_jcbamboo4_2358(6168, 944), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1032), 1);
    add_background_object(create_jcbamboo3_2356(6368, 224), 1);
    add_background_object(create_jcbamboo3_2356(6264, 224), 1);
    add_background_object(create_jcbamboo3_2356(6472, 336), 1);
    add_background_object(create_jcbamboo3_2357(6264, 112), 1);
    add_background_object(create_jcbamboo3_2357(6368, 112), 1);
    add_background_object(create_jcbamboo3_2357(6472, 224), 1);
    add_background_object(create_jcbamboo4_2358(6472, 768), 1);
    add_background_object(create_jcbamboo4_2358(6472, 856), 1);
    add_background_object(create_jcbamboo3_2356(6576, 336), 1);
    add_background_object(create_jcbamboo3_2357(6576, 224), 1);
    add_background_object(create_jcbamboo4_2358(6576, 768), 1);
    add_background_object(create_jcbamboo4_2358(6576, 856), 1);
    add_background_object(create_jcbamboo3_2357(6264, 0), 1);
    add_background_object(create_jcbamboo3_2357(6368, 0), 1);
    add_background_object(create_jcbamboo3_2357(6472, 112), 1);
    add_background_object(create_jcbamboo3_2357(6576, 112), 1);
    add_background_object(create_jcbamboo4_2358(6368, 656), 1);
    add_background_object(create_jcbamboo4_2358(6368, 744), 1);
    add_background_object(create_jcbamboo4_2358(6264, 656), 1);
    add_background_object(create_jcbamboo4_2358(6264, 744), 1);
    add_background_object(create_jcbamboo3_2357(6472, 0), 1);
    add_background_object(create_jcbamboo3_2357(6576, 0), 1);
    add_background_object(create_jcbamboo3_2356(6672, 336), 1);
    add_background_object(create_jcbamboo3_2357(6672, 224), 1);
    add_background_object(create_jcbamboo4_2358(6672, 768), 1);
    add_background_object(create_jcbamboo4_2358(6672, 856), 1);
    add_background_object(create_jcbamboo3_2357(6672, 112), 1);
    add_background_object(create_jcbamboo3_2357(6672, 0), 1);
    add_background_object(create_jcbamboo4_2358(6264, 832), 1);
    add_background_object(create_jcbamboo4_2358(6264, 920), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1008), 1);
    add_background_object(create_jcbamboo4_2358(6368, 832), 1);
    add_background_object(create_jcbamboo4_2358(6368, 920), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1008), 1);
    add_background_object(create_jcbamboo4_2358(6472, 944), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6576, 944), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6672, 944), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1032), 1);
    add_background_object(create_jcbamboo3_2356(7264, 672), 1);
    add_background_object(create_jcbamboo3_2357(7264, 560), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7264, 448), 1);
    add_background_object(create_jcbamboo3_2357(7264, 336), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1368), 1);
    add_background_object(create_jcbamboo3_2356(7464, 560), 1);
    add_background_object(create_jcbamboo3_2356(7360, 560), 1);
    add_background_object(create_jcbamboo3_2356(7568, 672), 1);
    add_background_object(create_jcbamboo3_2357(7360, 448), 1);
    add_background_object(create_jcbamboo3_2357(7464, 448), 1);
    add_background_object(create_jcbamboo3_2357(7568, 560), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1192), 1);
    add_background_object(create_jcbamboo3_2356(7672, 672), 1);
    add_background_object(create_jcbamboo3_2357(7672, 560), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7360, 336), 1);
    add_background_object(create_jcbamboo3_2357(7464, 336), 1);
    add_background_object(create_jcbamboo3_2357(7568, 448), 1);
    add_background_object(create_jcbamboo3_2357(7672, 448), 1);
    add_background_object(create_jcbamboo4_2358(7464, 992), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1080), 1);
    add_background_object(create_jcbamboo4_2358(7360, 992), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1080), 1);
    add_background_object(create_jcbamboo3_2357(7568, 336), 1);
    add_background_object(create_jcbamboo3_2357(7672, 336), 1);
    add_background_object(create_jcbamboo3_2356(7768, 672), 1);
    add_background_object(create_jcbamboo3_2357(7768, 560), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7768, 448), 1);
    add_background_object(create_jcbamboo3_2357(7768, 336), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1344), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1344), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1368), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1368), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1368), 1);
    add_background_object(create_jcbamboo3_2356(7856, 672), 1);
    add_background_object(create_jcbamboo3_2357(7856, 560), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7856, 448), 1);
    add_background_object(create_jcbamboo3_2357(7856, 336), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1368), 1);
    add_background_object(create_jcbamboo3_2356(8056, 560), 1);
    add_background_object(create_jcbamboo3_2356(7952, 560), 1);
    add_background_object(create_jcbamboo3_2356(8160, 672), 1);
    add_background_object(create_jcbamboo3_2357(7952, 448), 1);
    add_background_object(create_jcbamboo3_2357(8056, 448), 1);
    add_background_object(create_jcbamboo3_2357(8160, 560), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1192), 1);
    add_background_object(create_jcbamboo3_2356(8264, 672), 1);
    add_background_object(create_jcbamboo3_2357(8264, 560), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7952, 336), 1);
    add_background_object(create_jcbamboo3_2357(8056, 336), 1);
    add_background_object(create_jcbamboo3_2357(8160, 448), 1);
    add_background_object(create_jcbamboo3_2357(8264, 448), 1);
    add_background_object(create_jcbamboo4_2358(8056, 992), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1080), 1);
    add_background_object(create_jcbamboo4_2358(7952, 992), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1080), 1);
    add_background_object(create_jcbamboo3_2357(8160, 336), 1);
    add_background_object(create_jcbamboo3_2357(8264, 336), 1);
    add_background_object(create_jcbamboo3_2356(8360, 672), 1);
    add_background_object(create_jcbamboo3_2357(8360, 560), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1192), 1);
    add_background_object(create_jcbamboo3_2357(8360, 448), 1);
    add_background_object(create_jcbamboo3_2357(8360, 336), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1344), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1168), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1256), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1344), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1368), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1368), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1368), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1096), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1096), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1096), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1096), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1208), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1184), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1184), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1208), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1184), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1184), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1208), 1);
    add_background_object(create_jcbamboo3_2357(7264, 224), 1);
    add_background_object(create_jcbamboo3_2357(7264, 112), 1);
    add_background_object(create_jcbamboo3_2357(7360, 224), 1);
    add_background_object(create_jcbamboo3_2357(7464, 224), 1);
    add_background_object(create_jcbamboo3_2357(7360, 112), 1);
    add_background_object(create_jcbamboo3_2357(7464, 112), 1);
    add_background_object(create_jcbamboo3_2357(7568, 224), 1);
    add_background_object(create_jcbamboo3_2357(7672, 224), 1);
    add_background_object(create_jcbamboo3_2357(7568, 112), 1);
    add_background_object(create_jcbamboo3_2357(7672, 112), 1);
    add_background_object(create_jcbamboo3_2357(7768, 224), 1);
    add_background_object(create_jcbamboo3_2357(7768, 112), 1);
    add_background_object(create_jcbamboo3_2357(7856, 224), 1);
    add_background_object(create_jcbamboo3_2357(7856, 112), 1);
    add_background_object(create_jcbamboo3_2357(7952, 224), 1);
    add_background_object(create_jcbamboo3_2357(8056, 224), 1);
    add_background_object(create_jcbamboo3_2357(7952, 112), 1);
    add_background_object(create_jcbamboo3_2357(8056, 112), 1);
    add_background_object(create_jcbamboo3_2357(8160, 224), 1);
    add_background_object(create_jcbamboo3_2357(8264, 224), 1);
    add_background_object(create_jcbamboo3_2357(8160, 112), 1);
    add_background_object(create_jcbamboo3_2357(8264, 112), 1);
    add_background_object(create_jcbamboo3_2357(8360, 224), 1);
    add_background_object(create_jcbamboo3_2357(8360, 112), 1);
    add_background_object(create_jcbamboo3_2357(7264, 0), 1);
    add_background_object(create_jcbamboo3_2357(7264, -112), 1);
    add_background_object(create_jcbamboo3_2357(7360, 0), 1);
    add_background_object(create_jcbamboo3_2357(7464, 0), 1);
    add_background_object(create_jcbamboo3_2357(7360, -112), 1);
    add_background_object(create_jcbamboo3_2357(7464, -112), 1);
    add_background_object(create_jcbamboo3_2357(7568, 0), 1);
    add_background_object(create_jcbamboo3_2357(7672, 0), 1);
    add_background_object(create_jcbamboo3_2357(7568, -112), 1);
    add_background_object(create_jcbamboo3_2357(7672, -112), 1);
    add_background_object(create_jcbamboo3_2357(7768, 0), 1);
    add_background_object(create_jcbamboo3_2357(7768, -112), 1);
    add_background_object(create_jcbamboo3_2357(7856, 0), 1);
    add_background_object(create_jcbamboo3_2357(7856, -112), 1);
    add_background_object(create_jcbamboo3_2357(7952, 0), 1);
    add_background_object(create_jcbamboo3_2357(8056, 0), 1);
    add_background_object(create_jcbamboo3_2357(7952, -112), 1);
    add_background_object(create_jcbamboo3_2357(8056, -112), 1);
    add_background_object(create_jcbamboo3_2357(8160, 0), 1);
    add_background_object(create_jcbamboo3_2357(8264, 0), 1);
    add_background_object(create_jcbamboo3_2357(8160, -112), 1);
    add_background_object(create_jcbamboo3_2357(8264, -112), 1);
    add_background_object(create_jcbamboo3_2357(8360, 0), 1);
    add_background_object(create_jcbamboo3_2357(8360, -112), 1);
    add_background_object(create_dvceilingoverlay_933(9504, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1096), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1184), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1272), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1096), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1184), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1272), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1360), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1536), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1360), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1536), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1624), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1712), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1800), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1624), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1712), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1800), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1824), 1);
    add_background_object(create_jcbamboo3_2356(2208, 224), 1);
    add_background_object(create_jcbamboo3_2356(2104, 224), 1);
    add_background_object(create_jcbamboo3_2356(2312, 336), 1);
    add_background_object(create_jcbamboo3_2357(2104, 112), 1);
    add_background_object(create_jcbamboo3_2357(2208, 112), 1);
    add_background_object(create_jcbamboo3_2357(2312, 224), 1);
    add_background_object(create_jcbamboo4_2358(2312, 768), 1);
    add_background_object(create_jcbamboo4_2358(2312, 856), 1);
    add_background_object(create_jcbamboo3_2356(2416, 336), 1);
    add_background_object(create_jcbamboo3_2357(2416, 224), 1);
    add_background_object(create_jcbamboo4_2358(2416, 768), 1);
    add_background_object(create_jcbamboo4_2358(2416, 856), 1);
    add_background_object(create_jcbamboo3_2357(2104, 0), 1);
    add_background_object(create_jcbamboo3_2357(2208, 0), 1);
    add_background_object(create_jcbamboo3_2357(2312, 112), 1);
    add_background_object(create_jcbamboo3_2357(2416, 112), 1);
    add_background_object(create_jcbamboo4_2358(2208, 656), 1);
    add_background_object(create_jcbamboo4_2358(2208, 744), 1);
    add_background_object(create_jcbamboo4_2358(2104, 656), 1);
    add_background_object(create_jcbamboo4_2358(2104, 744), 1);
    add_background_object(create_jcbamboo3_2357(2312, 0), 1);
    add_background_object(create_jcbamboo3_2357(2416, 0), 1);
    add_background_object(create_jcbamboo3_2356(2512, 336), 1);
    add_background_object(create_jcbamboo3_2357(2512, 224), 1);
    add_background_object(create_jcbamboo4_2358(2512, 768), 1);
    add_background_object(create_jcbamboo4_2358(2512, 856), 1);
    add_background_object(create_jcbamboo3_2357(2512, 112), 1);
    add_background_object(create_jcbamboo3_2357(2512, 0), 1);
    add_background_object(create_jcbamboo3_2356(1984, 368), 1);
    add_background_object(create_jcbamboo3_2356(1152, 352), 1);
    add_background_object(create_jcbamboo3_2357(1152, 240), 1);
    add_background_object(create_jcbamboo3_2357(1984, 256), 1);
    add_background_object(create_jcbamboo3_2357(1152, 128), 1);
    add_background_object(create_jcbamboo3_2357(1984, 144), 1);
    add_background_object(create_jcbamboo4_2358(1984, 800), 1);
    add_background_object(create_jcbamboo4_2358(1984, 888), 1);
    add_background_object(create_jcbamboo4_2358(1152, 784), 1);
    add_background_object(create_jcbamboo4_2358(1152, 872), 1);
    add_background_object(create_jcbamboo3_2357(1152, 16), 1);
    add_background_object(create_jcbamboo3_2357(1984, 32), 1);
    add_background_object(create_jcbamboo3_2357(1152, -96), 1);
    add_background_object(create_jcbamboo3_2357(1984, -80), 1);
    add_background_object(create_jcbamboo3_2356(1040, 312), 1);
    add_background_object(create_jcbamboo3_2357(1040, 200), 1);
    add_background_object(create_jcbamboo3_2357(1040, 88), 1);
    add_background_object(create_jcbamboo4_2358(1040, 744), 1);
    add_background_object(create_jcbamboo4_2358(1040, 832), 1);
    add_background_object(create_jcbamboo3_2357(1040, -24), 1);
    add_background_object(create_jcbamboo3_2357(1040, -136), 1);
    add_background_object(create_jcbamboo3_2356(912, 208), 1);
    add_background_object(create_jcbamboo3_2357(912, 96), 1);
    add_background_object(create_jcbamboo3_2357(912, -16), 1);
    add_background_object(create_jcbamboo4_2358(912, 640), 1);
    add_background_object(create_jcbamboo4_2358(912, 728), 1);
    add_background_object(create_jcbamboo3_2356(784, 208), 1);
    add_background_object(create_jcbamboo3_2357(784, 96), 1);
    add_background_object(create_jcbamboo3_2357(784, -16), 1);
    add_background_object(create_jcbamboo4_2358(784, 640), 1);
    add_background_object(create_jcbamboo4_2358(784, 728), 1);
    add_background_object(create_jcbamboo3_2356(656, 216), 1);
    add_background_object(create_jcbamboo3_2357(656, 104), 1);
    add_background_object(create_jcbamboo3_2357(656, -8), 1);
    add_background_object(create_jcbamboo4_2358(656, 648), 1);
    add_background_object(create_jcbamboo4_2358(656, 736), 1);
    add_background_object(create_jcbamboo3_2356(528, 216), 1);
    add_background_object(create_jcbamboo3_2357(528, 104), 1);
    add_background_object(create_jcbamboo3_2357(528, -8), 1);
    add_background_object(create_jcbamboo4_2358(528, 648), 1);
    add_background_object(create_jcbamboo4_2358(528, 736), 1);
    add_background_object(create_jcbamboo3_2356(408, 216), 1);
    add_background_object(create_jcbamboo3_2357(408, 104), 1);
    add_background_object(create_jcbamboo3_2357(408, -8), 1);
    add_background_object(create_jcbamboo4_2358(408, 648), 1);
    add_background_object(create_jcbamboo4_2358(408, 736), 1);
    add_background_object(create_jcbamboo3_2356(272, 216), 1);
    add_background_object(create_jcbamboo3_2357(272, 104), 1);
    add_background_object(create_jcbamboo3_2357(272, -8), 1);
    add_background_object(create_jcbamboo4_2358(272, 648), 1);
    add_background_object(create_jcbamboo4_2358(272, 736), 1);
    add_background_object(create_jcbamboo3_2356(104, 216), 1);
    add_background_object(create_jcbamboo3_2357(104, 104), 1);
    add_background_object(create_jcbamboo3_2357(104, -8), 1);
    add_background_object(create_jcbamboo4_2358(104, 648), 1);
    add_background_object(create_jcbamboo4_2358(104, 736), 1);
    add_background_object(create_jcbamboo3_2356(1744, 368), 1);
    add_background_object(create_jcbamboo3_2357(1744, 256), 1);
    add_background_object(create_jcbamboo3_2357(1744, 144), 1);
    add_background_object(create_jcbamboo3_2357(1744, 32), 1);
    add_background_object(create_jcbamboo3_2357(1744, -72), 1);
    add_background_object(create_jcbamboo4_2358(1744, 800), 1);
    add_background_object(create_jcbamboo4_2358(1744, 888), 1);
    add_background_object(create_jcbamboo3_2356(1864, 376), 1);
    add_background_object(create_jcbamboo3_2357(1864, 264), 1);
    add_background_object(create_jcbamboo3_2357(1864, 152), 1);
    add_background_object(create_jcbamboo3_2357(1864, 40), 1);
    add_background_object(create_jcbamboo3_2357(1864, -64), 1);
    add_background_object(create_jcbamboo4_2358(1864, 808), 1);
    add_background_object(create_jcbamboo4_2358(1864, 896), 1);
    add_background_object(create_jcbamboo3_2356(1624, 376), 1);
    add_background_object(create_jcbamboo3_2357(1624, 264), 1);
    add_background_object(create_jcbamboo3_2357(1624, 152), 1);
    add_background_object(create_jcbamboo3_2357(1624, 40), 1);
    add_background_object(create_jcbamboo3_2357(1624, -72), 1);
    add_background_object(create_jcbamboo4_2358(1624, 808), 1);
    add_background_object(create_jcbamboo4_2358(1624, 896), 1);
    add_background_object(create_jcbamboo3_2356(1384, 376), 1);
    add_background_object(create_jcbamboo3_2357(1384, 264), 1);
    add_background_object(create_jcbamboo3_2357(1384, 152), 1);
    add_background_object(create_jcbamboo3_2357(1384, 40), 1);
    add_background_object(create_jcbamboo3_2357(1384, -64), 1);
    add_background_object(create_jcbamboo4_2358(1384, 808), 1);
    add_background_object(create_jcbamboo4_2358(1384, 896), 1);
    add_background_object(create_jcbamboo3_2356(1272, 368), 1);
    add_background_object(create_jcbamboo3_2357(1272, 256), 1);
    add_background_object(create_jcbamboo3_2357(1272, 144), 1);
    add_background_object(create_jcbamboo3_2357(1272, 32), 1);
    add_background_object(create_jcbamboo3_2357(1272, -72), 1);
    add_background_object(create_jcbamboo4_2358(1272, 800), 1);
    add_background_object(create_jcbamboo4_2358(1272, 888), 1);
    add_background_object(create_jcbamboo3_2356(1504, 376), 1);
    add_background_object(create_jcbamboo3_2357(1504, 264), 1);
    add_background_object(create_jcbamboo3_2357(1504, 152), 1);
    add_background_object(create_jcbamboo3_2357(1504, 40), 1);
    add_background_object(create_jcbamboo3_2357(1504, -72), 1);
    add_background_object(create_jcbamboo4_2358(1504, 808), 1);
    add_background_object(create_jcbamboo4_2358(912, 816), 1);
    add_background_object(create_jcbamboo4_2358(912, 904), 1);
    add_background_object(create_jcbamboo4_2358(784, 816), 1);
    add_background_object(create_jcbamboo4_2358(784, 904), 1);
    add_background_object(create_jcbamboo4_2358(656, 824), 1);
    add_background_object(create_jcbamboo4_2358(656, 912), 1);
    add_background_object(create_jcbamboo4_2358(528, 824), 1);
    add_background_object(create_jcbamboo4_2358(528, 912), 1);
    add_background_object(create_jcbamboo4_2358(408, 824), 1);
    add_background_object(create_jcbamboo4_2358(408, 912), 1);
    add_background_object(create_jcbamboo4_2358(272, 824), 1);
    add_background_object(create_jcbamboo4_2358(272, 912), 1);
    add_background_object(create_jcbamboo4_2358(104, 824), 1);
    add_background_object(create_jcbamboo4_2358(104, 912), 1);
    add_background_object(create_jcbamboo4_2358(912, 992), 1);
    add_background_object(create_jcbamboo4_2358(912, 1080), 1);
    add_background_object(create_jcbamboo4_2358(784, 992), 1);
    add_background_object(create_jcbamboo4_2358(784, 1080), 1);
    add_background_object(create_jcbamboo4_2358(656, 1000), 1);
    add_background_object(create_jcbamboo4_2358(656, 1088), 1);
    add_background_object(create_jcbamboo4_2358(528, 1000), 1);
    add_background_object(create_jcbamboo4_2358(528, 1088), 1);
    add_background_object(create_jcbamboo4_2358(408, 1000), 1);
    add_background_object(create_jcbamboo4_2358(408, 1088), 1);
    add_background_object(create_jcbamboo4_2358(272, 1000), 1);
    add_background_object(create_jcbamboo4_2358(272, 1088), 1);
    add_background_object(create_jcbamboo4_2358(104, 1000), 1);
    add_background_object(create_jcbamboo4_2358(104, 1088), 1);
    add_background_object(create_jcbamboo4_2358(912, 1168), 1);
    add_background_object(create_jcbamboo4_2358(912, 1256), 1);
    add_background_object(create_jcbamboo4_2358(784, 1168), 1);
    add_background_object(create_jcbamboo4_2358(784, 1256), 1);
    add_background_object(create_jcbamboo4_2358(656, 1176), 1);
    add_background_object(create_jcbamboo4_2358(656, 1264), 1);
    add_background_object(create_jcbamboo4_2358(528, 1176), 1);
    add_background_object(create_jcbamboo4_2358(528, 1264), 1);
    add_background_object(create_jcbamboo4_2358(408, 1176), 1);
    add_background_object(create_jcbamboo4_2358(408, 1264), 1);
    add_background_object(create_jcbamboo4_2358(272, 1176), 1);
    add_background_object(create_jcbamboo4_2358(272, 1264), 1);
    add_background_object(create_jcbamboo4_2358(104, 1176), 1);
    add_background_object(create_jcbamboo4_2358(104, 1264), 1);
    add_background_object(create_jcbamboo4_2358(1152, 960), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1048), 1);
    add_background_object(create_jcbamboo4_2358(1040, 920), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1008), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1136), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1224), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1096), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1184), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1272), 1);
    add_background_object(create_jcbamboo4_2358(912, 1344), 1);
    add_background_object(create_jcbamboo4_2358(912, 1432), 1);
    add_background_object(create_jcbamboo4_2358(784, 1344), 1);
    add_background_object(create_jcbamboo4_2358(784, 1432), 1);
    add_background_object(create_jcbamboo4_2358(656, 1352), 1);
    add_background_object(create_jcbamboo4_2358(656, 1440), 1);
    add_background_object(create_jcbamboo4_2358(528, 1352), 1);
    add_background_object(create_jcbamboo4_2358(528, 1440), 1);
    add_background_object(create_jcbamboo4_2358(408, 1352), 1);
    add_background_object(create_jcbamboo4_2358(408, 1440), 1);
    add_background_object(create_jcbamboo4_2358(272, 1352), 1);
    add_background_object(create_jcbamboo4_2358(272, 1440), 1);
    add_background_object(create_jcbamboo4_2358(104, 1352), 1);
    add_background_object(create_jcbamboo4_2358(104, 1440), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1312), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1400), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1360), 1);
    add_background_object(create_jcbamboo4_2358(1040, 1448), 1);
    add_background_object(create_jcbamboo4_2358(1272, 976), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1064), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1152), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1240), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1328), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1384, 984), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1072), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1160), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1248), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1504, 984), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1072), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1160), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1248), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1624, 984), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1072), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1160), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1248), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1984, 976), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1064), 1);
    add_background_object(create_jcbamboo4_2358(1744, 976), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1064), 1);
    add_background_object(create_jcbamboo4_2358(1864, 984), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1072), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1152), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1240), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1152), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1240), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1160), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1248), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1328), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1328), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1424), 1);
    add_background_object(create_jcbamboo4_2358(2104, 832), 1);
    add_background_object(create_jcbamboo4_2358(2104, 920), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2208, 832), 1);
    add_background_object(create_jcbamboo4_2358(2208, 920), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2312, 944), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2416, 944), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2512, 944), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1296), 1);
    add_background_object(create_jcbamboo3_2356(2712, 224), 1);
    add_background_object(create_jcbamboo3_2356(2608, 224), 1);
    add_background_object(create_jcbamboo3_2356(2816, 336), 1);
    add_background_object(create_jcbamboo3_2357(2608, 112), 1);
    add_background_object(create_jcbamboo3_2357(2712, 112), 1);
    add_background_object(create_jcbamboo3_2357(2816, 224), 1);
    add_background_object(create_jcbamboo4_2358(2816, 768), 1);
    add_background_object(create_jcbamboo4_2358(2816, 856), 1);
    add_background_object(create_jcbamboo3_2356(2920, 336), 1);
    add_background_object(create_jcbamboo3_2357(2920, 224), 1);
    add_background_object(create_jcbamboo4_2358(2920, 768), 1);
    add_background_object(create_jcbamboo4_2358(2920, 856), 1);
    add_background_object(create_jcbamboo3_2357(2608, 0), 1);
    add_background_object(create_jcbamboo3_2357(2712, 0), 1);
    add_background_object(create_jcbamboo3_2357(2816, 112), 1);
    add_background_object(create_jcbamboo3_2357(2920, 112), 1);
    add_background_object(create_jcbamboo4_2358(2712, 656), 1);
    add_background_object(create_jcbamboo4_2358(2712, 744), 1);
    add_background_object(create_jcbamboo4_2358(2608, 656), 1);
    add_background_object(create_jcbamboo4_2358(2608, 744), 1);
    add_background_object(create_jcbamboo3_2357(2816, 0), 1);
    add_background_object(create_jcbamboo3_2357(2920, 0), 1);
    add_background_object(create_jcbamboo3_2356(3016, 336), 1);
    add_background_object(create_jcbamboo3_2357(3016, 224), 1);
    add_background_object(create_jcbamboo4_2358(3016, 768), 1);
    add_background_object(create_jcbamboo4_2358(3016, 856), 1);
    add_background_object(create_jcbamboo3_2357(3016, 112), 1);
    add_background_object(create_jcbamboo3_2357(3016, 0), 1);
    add_background_object(create_jcbamboo4_2358(2608, 832), 1);
    add_background_object(create_jcbamboo4_2358(2608, 920), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2712, 832), 1);
    add_background_object(create_jcbamboo4_2358(2712, 920), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2816, 944), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2920, 944), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3016, 944), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1296), 1);
    add_background_object(create_jcbamboo3_2356(3216, 224), 1);
    add_background_object(create_jcbamboo3_2356(3112, 224), 1);
    add_background_object(create_jcbamboo3_2356(3320, 336), 1);
    add_background_object(create_jcbamboo3_2357(3112, 112), 1);
    add_background_object(create_jcbamboo3_2357(3216, 112), 1);
    add_background_object(create_jcbamboo3_2357(3320, 224), 1);
    add_background_object(create_jcbamboo4_2358(3320, 768), 1);
    add_background_object(create_jcbamboo4_2358(3320, 856), 1);
    add_background_object(create_jcbamboo3_2356(3424, 336), 1);
    add_background_object(create_jcbamboo3_2357(3424, 224), 1);
    add_background_object(create_jcbamboo4_2358(3424, 768), 1);
    add_background_object(create_jcbamboo4_2358(3424, 856), 1);
    add_background_object(create_jcbamboo3_2357(3112, 0), 1);
    add_background_object(create_jcbamboo3_2357(3216, 0), 1);
    add_background_object(create_jcbamboo3_2357(3320, 112), 1);
    add_background_object(create_jcbamboo3_2357(3424, 112), 1);
    add_background_object(create_jcbamboo4_2358(3216, 656), 1);
    add_background_object(create_jcbamboo4_2358(3216, 744), 1);
    add_background_object(create_jcbamboo4_2358(3112, 656), 1);
    add_background_object(create_jcbamboo4_2358(3112, 744), 1);
    add_background_object(create_jcbamboo3_2357(3320, 0), 1);
    add_background_object(create_jcbamboo3_2357(3424, 0), 1);
    add_background_object(create_jcbamboo3_2356(3520, 336), 1);
    add_background_object(create_jcbamboo3_2357(3520, 224), 1);
    add_background_object(create_jcbamboo4_2358(3520, 768), 1);
    add_background_object(create_jcbamboo4_2358(3520, 856), 1);
    add_background_object(create_jcbamboo3_2357(3520, 112), 1);
    add_background_object(create_jcbamboo3_2357(3520, 0), 1);
    add_background_object(create_jcbamboo4_2358(3112, 832), 1);
    add_background_object(create_jcbamboo4_2358(3112, 920), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1008), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1096), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1184), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1272), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1360), 1);
    add_background_object(create_jcbamboo4_2358(3216, 832), 1);
    add_background_object(create_jcbamboo4_2358(3216, 920), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1008), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1096), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1184), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1272), 1);
    add_background_object(create_jcbamboo4_2358(3320, 944), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3424, 944), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3520, 944), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1296), 1);
    add_background_object(create_jcbamboo3_2356(3656, 320), 1);
    add_background_object(create_jcbamboo3_2357(3656, 208), 1);
    add_background_object(create_jcbamboo4_2358(3656, 752), 1);
    add_background_object(create_jcbamboo4_2358(3656, 840), 1);
    add_background_object(create_jcbamboo3_2357(3656, 96), 1);
    add_background_object(create_jcbamboo3_2357(3656, -16), 1);
    add_background_object(create_jcbamboo4_2358(3656, 928), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1016), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1104), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1192), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1280), 1);
    add_background_object(create_jcbamboo3_2356(3808, 336), 1);
    add_background_object(create_jcbamboo3_2357(3808, 224), 1);
    add_background_object(create_jcbamboo4_2358(3808, 768), 1);
    add_background_object(create_jcbamboo4_2358(3808, 856), 1);
    add_background_object(create_jcbamboo3_2357(3808, 112), 1);
    add_background_object(create_jcbamboo3_2357(3808, 0), 1);
    add_background_object(create_jcbamboo4_2358(3808, 944), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1296), 1);
    add_background_object(create_jcbamboo4_2358(1152, 1488), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1512), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1360), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1368), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1448), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1456), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1448), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1536), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1536), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1544), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1624), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1624), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1632), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1712), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1712), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1720), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1800), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1800), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1808), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1888), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1888), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1896), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2312, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2416, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2512, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2816, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2920, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1976), 1);
    add_background_object(create_jcbamboo4_2358(3016, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1976), 1);
    add_background_object(create_jcbamboo4_2358(3320, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3424, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3520, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1984), 1);
    add_background_object(create_jcbamboo4_2358(3808, 2000), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1592), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1680), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1768), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1856), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1600), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1688), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1776), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1592), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1680), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1600), 1);
    add_background_object(create_jcbamboo4_2358(1504, 896), 1);
    add_background_object(create_jcrockpillar1_2360(12352, 1400), 2);
    add_background_object(create_jcrockpillar2_2373(12152, 696), 2);
    add_background_object(create_jcrockpillar1_2360(9472, 496), 2);
    add_background_object(create_jcrockpillar2_2373(9472, 816), 2);
    add_background_object(create_jcrockpillar1_2360(9968, 760), 2);
    add_background_object(create_jcbamboo2_2366(11528, 1504), 2);
    add_background_object(create_jcbamboo2_2366(10872, 1504), 2);
    add_background_object(create_jcplanet4_2367(10632, 1528), 2);
    add_background_object(create_jcplanet3_2372(10760, 1536), 2);
    add_background_object(create_jcrockpillar2_2373(8224, 592), 2);
    add_background_object(create_jcrockpillar2_2373(4944, 1448), 2);
    add_background_object(create_jcrockpillar1_2360(6336, 648), 2);
    add_background_object(create_jcrockpillar2_2373(5520, 680), 2);
    add_background_object(create_jcbamboo1_2363(7904, 408), 2);
    add_background_object(create_jcbamboo2_2366(504, 936), 2);
    add_background_object(create_jcbamboo1_2363(504, 400), 2);
    add_background_object(create_jcbamboo1_2363(368, 400), 2);
    add_background_object(create_jcbamboo1_2363(192, 400), 2);
    add_background_object(create_jcbamboo2_2364(504, 256), 2);
    add_background_object(create_jcbamboo2_2364(504, 112), 2);
    add_background_object(create_jcbamboo2_2364(504, -32), 2);
    add_background_object(create_jcbamboo2_2364(368, 256), 2);
    add_background_object(create_jcbamboo2_2364(368, 112), 2);
    add_background_object(create_jcbamboo2_2364(368, -32), 2);
    add_background_object(create_jcbamboo2_2364(192, 256), 2);
    add_background_object(create_jcbamboo2_2364(192, 112), 2);
    add_background_object(create_jcbamboo2_2364(192, -32), 2);
    add_background_object(create_jcplant1_2365(384, 520), 2);
    add_background_object(create_jcplant1_2365(288, 440), 2);
    add_background_object(create_jcplant1_2365(224, 400), 2);
    add_background_object(create_jcbamboo1_2363(1816, 400), 2);
    add_background_object(create_jcbamboo2_2366(1984, 936), 2);
    add_background_object(create_jcbamboo1_2363(1984, 400), 2);
    add_background_object(create_jcbamboo2_2364(1984, 256), 2);
    add_background_object(create_jcbamboo2_2364(1984, 112), 2);
    add_background_object(create_jcbamboo2_2364(1984, -32), 2);
    add_background_object(create_jcrock1_2361(1400, 1472), 2);
    add_background_object(create_jcrock1_2361(112, 344), 2);
    add_background_object(create_jcbamboo1_2363(664, 352), 2);
    add_background_object(create_jcbamboo2_2364(664, 208), 2);
    add_background_object(create_jcbamboo2_2364(664, 64), 2);
    add_background_object(create_jcbamboo2_2364(664, -80), 2);
    add_background_object(create_jcbamboo1_2363(808, 320), 2);
    add_background_object(create_jcbamboo2_2364(808, 176), 2);
    add_background_object(create_jcbamboo2_2364(808, 32), 2);
    add_background_object(create_jcbamboo2_2364(808, -112), 2);
    add_background_object(create_jcbamboo1_2363(1024, 448), 2);
    add_background_object(create_jcbamboo2_2364(1024, 304), 2);
    add_background_object(create_jcbamboo2_2364(1024, 160), 2);
    add_background_object(create_jcbamboo2_2364(1024, 16), 2);
    add_background_object(create_jcbamboo1_2363(1152, 512), 2);
    add_background_object(create_jcbamboo2_2364(1152, 368), 2);
    add_background_object(create_jcbamboo2_2364(1152, 224), 2);
    add_background_object(create_jcbamboo2_2364(1152, 80), 2);
    add_background_object(create_jcbamboo1_2363(1328, 480), 2);
    add_background_object(create_jcbamboo2_2364(1328, 336), 2);
    add_background_object(create_jcbamboo2_2364(1328, 192), 2);
    add_background_object(create_jcbamboo2_2364(1328, 48), 2);
    add_background_object(create_jcbamboo1_2363(1448, 432), 2);
    add_background_object(create_jcbamboo2_2364(1448, 288), 2);
    add_background_object(create_jcbamboo2_2364(1448, 144), 2);
    add_background_object(create_jcbamboo2_2364(1448, 0), 2);
    add_background_object(create_jcbamboo2_2364(1024, -128), 2);
    add_background_object(create_jcbamboo2_2364(1152, -64), 2);
    add_background_object(create_jcbamboo2_2364(1328, -96), 2);
    add_background_object(create_jcbamboo2_2366(368, 936), 2);
    add_background_object(create_jcbamboo2_2366(192, 936), 2);
    add_background_object(create_jcbamboo2_2366(664, 888), 2);
    add_background_object(create_jcbamboo2_2366(808, 856), 2);
    add_background_object(create_jcbamboo2_2366(504, 1048), 2);
    add_background_object(create_jcbamboo2_2366(368, 1048), 2);
    add_background_object(create_jcbamboo2_2366(192, 1048), 2);
    add_background_object(create_jcbamboo2_2366(664, 1000), 2);
    add_background_object(create_jcbamboo2_2366(808, 968), 2);
    add_background_object(create_jcbamboo2_2366(504, 1160), 2);
    add_background_object(create_jcbamboo2_2366(368, 1160), 2);
    add_background_object(create_jcbamboo2_2366(192, 1160), 2);
    add_background_object(create_jcbamboo2_2366(664, 1112), 2);
    add_background_object(create_jcbamboo2_2366(808, 1080), 2);
    add_background_object(create_jcbamboo2_2366(504, 1272), 2);
    add_background_object(create_jcbamboo2_2366(368, 1272), 2);
    add_background_object(create_jcbamboo2_2366(192, 1272), 2);
    add_background_object(create_jcbamboo2_2366(664, 1224), 2);
    add_background_object(create_jcbamboo2_2366(808, 1192), 2);
    add_background_object(create_jcbamboo2_2366(504, 1384), 2);
    add_background_object(create_jcbamboo2_2366(368, 1384), 2);
    add_background_object(create_jcbamboo2_2366(192, 1384), 2);
    add_background_object(create_jcbamboo2_2366(664, 1336), 2);
    add_background_object(create_jcbamboo2_2366(808, 1304), 2);
    add_background_object(create_jcbamboo2_2366(808, 1416), 2);
    add_background_object(create_jcbamboo2_2366(504, 1496), 2);
    add_background_object(create_jcbamboo2_2366(368, 1496), 2);
    add_background_object(create_jcbamboo2_2366(192, 1496), 2);
    add_background_object(create_jcbamboo2_2366(664, 1448), 2);
    add_background_object(create_jcbamboo2_2366(808, 1528), 2);
    add_background_object(create_jcbamboo1_2363(1664, 400), 2);
    add_background_object(create_jcbamboo2_2366(2128, 936), 2);
    add_background_object(create_jcbamboo2_2366(2320, 1048), 2);
    add_background_object(create_jcbamboo2_2366(2456, 1048), 2);
    add_background_object(create_jcbamboo1_2363(2456, 400), 2);
    add_background_object(create_jcbamboo2_2364(2456, 256), 2);
    add_background_object(create_jcbamboo2_2364(2456, 112), 2);
    add_background_object(create_jcbamboo2_2364(2456, -32), 2);
    add_background_object(create_jcbamboo1_2363(2320, 400), 2);
    add_background_object(create_jcbamboo2_2364(2320, 256), 2);
    add_background_object(create_jcbamboo2_2364(2320, 112), 2);
    add_background_object(create_jcbamboo2_2364(2320, -32), 2);
    add_background_object(create_jcbamboo1_2363(2128, 400), 2);
    add_background_object(create_jcbamboo2_2364(2128, 256), 2);
    add_background_object(create_jcbamboo2_2364(2128, 112), 2);
    add_background_object(create_jcbamboo2_2364(2128, -32), 2);
    add_background_object(create_jcbamboo2_2364(1664, 256), 2);
    add_background_object(create_jcbamboo2_2364(1664, 112), 2);
    add_background_object(create_jcbamboo2_2364(1664, -32), 2);
    add_background_object(create_jcbamboo2_2366(2456, 936), 2);
    add_background_object(create_jcbamboo2_2366(2320, 936), 2);
    add_background_object(create_jcbamboo2_2366(504, 1608), 2);
    add_background_object(create_jcbamboo2_2366(368, 1608), 2);
    add_background_object(create_jcbamboo2_2366(192, 1608), 2);
    add_background_object(create_jcbamboo2_2366(664, 1560), 2);
    add_background_object(create_jcbamboo2_2366(808, 1640), 2);
    add_background_object(create_jcbamboo2_2366(1024, 984), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1096), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1208), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1320), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1432), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1544), 2);
    add_background_object(create_jcbamboo2_2366(1024, 1656), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1016), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1128), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1240), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1352), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1464), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1576), 2);
    add_background_object(create_jcbamboo2_2366(1328, 1688), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1048), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1160), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1272), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1384), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1496), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1608), 2);
    add_background_object(create_jcbamboo2_2366(664, 1672), 2);
    add_background_object(create_jcbamboo2_2366(1152, 1720), 2);
    add_background_object(create_jcrock1_2361(1496, 1256), 2);
    add_background_object(create_jcbamboo2_2366(1984, 1048), 2);
    add_background_object(create_jcbamboo2_2366(2128, 1048), 2);
    add_background_object(create_jcbamboo2_2366(1816, 936), 2);
    add_background_object(create_jcbamboo2_2366(1816, 1048), 2);
    add_background_object(create_jcbamboo2_2366(1816, 1160), 2);
    add_background_object(create_jcbamboo2_2366(1816, 1272), 2);
    add_background_object(create_jcbamboo2_2366(1816, 1384), 2);
    add_background_object(create_jcbamboo2_2366(1816, 1496), 2);
    add_background_object(create_jcbamboo2_2366(1984, 1160), 2);
    add_background_object(create_jcbamboo2_2366(1984, 1272), 2);
    add_background_object(create_jcbamboo2_2366(1984, 1384), 2);
    add_background_object(create_jcbamboo2_2366(1984, 1496), 2);
    add_background_object(create_jcbamboo2_2366(2320, 1160), 2);
    add_background_object(create_jcbamboo2_2366(2320, 1272), 2);
    add_background_object(create_jcbamboo2_2366(1664, 936), 2);
    add_background_object(create_jcbamboo2_2366(1664, 1048), 2);
    add_background_object(create_jcbamboo2_2366(1664, 1160), 2);
    add_background_object(create_jcbamboo2_2366(1664, 1272), 2);
    add_background_object(create_jcbamboo2_2366(1448, 968), 2);
    add_background_object(create_jcbamboo2_2366(1448, 1080), 2);
    add_background_object(create_jcbamboo2_2366(1448, 1192), 2);
    add_background_object(create_jcbamboo2_2366(1448, 1304), 2);
    add_background_object(create_jcbamboo2_2366(2128, 1160), 2);
    add_background_object(create_jcbamboo2_2366(2128, 1272), 2);
    add_background_object(create_jcbamboo2_2366(2128, 1384), 2);
    add_background_object(create_jcbamboo2_2366(2456, 1160), 2);
    add_background_object(create_jcbamboo2_2366(2456, 1272), 2);
    add_background_object(create_jcbamboo2_2366(2456, 1384), 2);
    add_background_object(create_jcbamboo2_2366(2616, 1080), 2);
    add_background_object(create_jcbamboo1_2363(2616, 432), 2);
    add_background_object(create_jcbamboo2_2364(2616, 288), 2);
    add_background_object(create_jcbamboo2_2364(2616, 144), 2);
    add_background_object(create_jcbamboo2_2364(2616, 0), 2);
    add_background_object(create_jcbamboo2_2366(2616, 968), 2);
    add_background_object(create_jcbamboo2_2366(2616, 1192), 2);
    add_background_object(create_jcbamboo2_2366(2616, 1304), 2);
    add_background_object(create_jcbamboo2_2366(2616, 1416), 2);
    add_background_object(create_jcbamboo2_2366(2752, 1056), 2);
    add_background_object(create_jcbamboo1_2363(2752, 408), 2);
    add_background_object(create_jcbamboo2_2364(2752, 264), 2);
    add_background_object(create_jcbamboo2_2364(2752, 120), 2);
    add_background_object(create_jcbamboo2_2364(2752, -24), 2);
    add_background_object(create_jcbamboo2_2366(2752, 944), 2);
    add_background_object(create_jcbamboo2_2366(2752, 1168), 2);
    add_background_object(create_jcbamboo2_2366(2752, 1280), 2);
    add_background_object(create_jcbamboo2_2366(2752, 1392), 2);
    add_background_object(create_jcbamboo2_2366(2888, 1072), 2);
    add_background_object(create_jcbamboo1_2363(2888, 424), 2);
    add_background_object(create_jcbamboo2_2364(2888, 280), 2);
    add_background_object(create_jcbamboo2_2364(2888, 136), 2);
    add_background_object(create_jcbamboo2_2364(2888, -8), 2);
    add_background_object(create_jcbamboo2_2366(2888, 960), 2);
    add_background_object(create_jcbamboo2_2366(2888, 1184), 2);
    add_background_object(create_jcbamboo2_2366(2888, 1296), 2);
    add_background_object(create_jcbamboo2_2366(2888, 1408), 2);
    add_background_object(create_jcbamboo2_2366(2976, 1056), 2);
    add_background_object(create_jcbamboo1_2363(2976, 408), 2);
    add_background_object(create_jcbamboo2_2364(2976, 264), 2);
    add_background_object(create_jcbamboo2_2364(2976, 120), 2);
    add_background_object(create_jcbamboo2_2364(2976, -24), 2);
    add_background_object(create_jcbamboo2_2366(2976, 944), 2);
    add_background_object(create_jcbamboo2_2366(2976, 1168), 2);
    add_background_object(create_jcbamboo2_2366(2976, 1280), 2);
    add_background_object(create_jcbamboo2_2366(2976, 1392), 2);
    add_background_object(create_jcbamboo2_2366(3096, 1064), 2);
    add_background_object(create_jcbamboo1_2363(3096, 416), 2);
    add_background_object(create_jcbamboo2_2364(3096, 272), 2);
    add_background_object(create_jcbamboo2_2364(3096, 128), 2);
    add_background_object(create_jcbamboo2_2364(3096, -16), 2);
    add_background_object(create_jcbamboo2_2366(3096, 952), 2);
    add_background_object(create_jcbamboo2_2366(3096, 1176), 2);
    add_background_object(create_jcbamboo2_2366(3096, 1288), 2);
    add_background_object(create_jcbamboo2_2366(3096, 1400), 2);
    add_background_object(create_jcbamboo2_2366(3208, 1080), 2);
    add_background_object(create_jcbamboo1_2363(3208, 432), 2);
    add_background_object(create_jcbamboo2_2364(3208, 288), 2);
    add_background_object(create_jcbamboo2_2364(3208, 144), 2);
    add_background_object(create_jcbamboo2_2364(3208, 0), 2);
    add_background_object(create_jcbamboo2_2366(3208, 968), 2);
    add_background_object(create_jcbamboo2_2366(3208, 1192), 2);
    add_background_object(create_jcbamboo2_2366(3208, 1304), 2);
    add_background_object(create_jcbamboo2_2366(3208, 1416), 2);
    add_background_object(create_jcbamboo2_2366(3352, 1072), 2);
    add_background_object(create_jcbamboo1_2363(3352, 424), 2);
    add_background_object(create_jcbamboo2_2364(3352, 280), 2);
    add_background_object(create_jcbamboo2_2364(3352, 136), 2);
    add_background_object(create_jcbamboo2_2364(3352, -8), 2);
    add_background_object(create_jcbamboo2_2366(3352, 960), 2);
    add_background_object(create_jcbamboo2_2366(3352, 1184), 2);
    add_background_object(create_jcbamboo2_2366(3352, 1296), 2);
    add_background_object(create_jcbamboo2_2366(3352, 1408), 2);
    add_background_object(create_jcbamboo2_2366(3280, 1056), 2);
    add_background_object(create_jcbamboo1_2363(3280, 408), 2);
    add_background_object(create_jcbamboo2_2364(3280, 264), 2);
    add_background_object(create_jcbamboo2_2364(3280, 120), 2);
    add_background_object(create_jcbamboo2_2364(3280, -24), 2);
    add_background_object(create_jcbamboo2_2366(3280, 944), 2);
    add_background_object(create_jcbamboo2_2366(3280, 1168), 2);
    add_background_object(create_jcbamboo2_2366(3280, 1280), 2);
    add_background_object(create_jcbamboo2_2366(3280, 1392), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1064), 2);
    add_background_object(create_jcbamboo1_2363(3440, 416), 2);
    add_background_object(create_jcbamboo2_2364(3440, 272), 2);
    add_background_object(create_jcbamboo2_2364(3440, 128), 2);
    add_background_object(create_jcbamboo2_2364(3440, -16), 2);
    add_background_object(create_jcbamboo2_2366(3440, 952), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1176), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1288), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1400), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1080), 2);
    add_background_object(create_jcbamboo1_2363(3552, 432), 2);
    add_background_object(create_jcbamboo2_2364(3552, 288), 2);
    add_background_object(create_jcbamboo2_2364(3552, 144), 2);
    add_background_object(create_jcbamboo2_2364(3552, 0), 2);
    add_background_object(create_jcbamboo2_2366(3552, 968), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1192), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1304), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1416), 2);
    add_background_object(create_jcbamboo2_2366(3696, 1072), 2);
    add_background_object(create_jcbamboo1_2363(3696, 424), 2);
    add_background_object(create_jcbamboo2_2364(3696, 280), 2);
    add_background_object(create_jcbamboo2_2364(3696, 136), 2);
    add_background_object(create_jcbamboo2_2364(3696, -8), 2);
    add_background_object(create_jcbamboo2_2366(3696, 960), 2);
    add_background_object(create_jcbamboo2_2366(3696, 1184), 2);
    add_background_object(create_jcbamboo2_2366(3696, 1296), 2);
    add_background_object(create_jcbamboo2_2366(3696, 1408), 2);
    add_background_object(create_jcbamboo2_2366(3968, 1080), 2);
    add_background_object(create_jcbamboo1_2363(3968, 432), 2);
    add_background_object(create_jcbamboo2_2364(3968, 288), 2);
    add_background_object(create_jcbamboo2_2364(3968, 144), 2);
    add_background_object(create_jcbamboo2_2364(3968, 0), 2);
    add_background_object(create_jcbamboo2_2366(3968, 968), 2);
    add_background_object(create_jcbamboo2_2366(3968, 1192), 2);
    add_background_object(create_jcbamboo2_2366(4184, 1080), 2);
    add_background_object(create_jcbamboo1_2363(4184, 432), 2);
    add_background_object(create_jcbamboo2_2364(4184, 288), 2);
    add_background_object(create_jcbamboo2_2364(4184, 144), 2);
    add_background_object(create_jcbamboo2_2364(4184, 0), 2);
    add_background_object(create_jcbamboo2_2366(4184, 968), 2);
    add_background_object(create_jcbamboo2_2366(4184, 1192), 2);
    add_background_object(create_jcbamboo2_2366(3968, 1304), 2);
    add_background_object(create_jcbamboo2_2366(4184, 1304), 2);
    add_background_object(create_jcbamboo2_2366(4352, 1080), 2);
    add_background_object(create_jcbamboo1_2363(4352, 432), 2);
    add_background_object(create_jcbamboo2_2364(4352, 288), 2);
    add_background_object(create_jcbamboo2_2364(4352, 144), 2);
    add_background_object(create_jcbamboo2_2364(4352, 0), 2);
    add_background_object(create_jcbamboo2_2366(4352, 968), 2);
    add_background_object(create_jcbamboo2_2366(4352, 1192), 2);
    add_background_object(create_jcbamboo2_2366(4352, 1304), 2);
    add_background_object(create_jcbamboo2_2366(4576, 1080), 2);
    add_background_object(create_jcbamboo1_2363(4576, 432), 2);
    add_background_object(create_jcbamboo2_2364(4576, 288), 2);
    add_background_object(create_jcbamboo2_2364(4576, 144), 2);
    add_background_object(create_jcbamboo2_2364(4576, 0), 2);
    add_background_object(create_jcbamboo2_2366(4576, 968), 2);
    add_background_object(create_jcbamboo2_2366(4576, 1192), 2);
    add_background_object(create_jcbamboo2_2366(4576, 1304), 2);
    add_background_object(create_jcbamboo2_2366(4896, 1080), 2);
    add_background_object(create_jcbamboo1_2363(4896, 432), 2);
    add_background_object(create_jcbamboo2_2364(4896, 288), 2);
    add_background_object(create_jcbamboo2_2364(4896, 144), 2);
    add_background_object(create_jcbamboo2_2364(4896, 0), 2);
    add_background_object(create_jcbamboo2_2366(4896, 968), 2);
    add_background_object(create_jcbamboo2_2366(5088, 1080), 2);
    add_background_object(create_jcbamboo1_2363(5088, 432), 2);
    add_background_object(create_jcbamboo2_2364(5088, 288), 2);
    add_background_object(create_jcbamboo2_2364(5088, 144), 2);
    add_background_object(create_jcbamboo2_2364(5088, 0), 2);
    add_background_object(create_jcbamboo2_2366(5088, 968), 2);
    add_background_object(create_jcbamboo2_2366(5248, 1040), 2);
    add_background_object(create_jcbamboo1_2363(5248, 392), 2);
    add_background_object(create_jcbamboo2_2364(5248, 248), 2);
    add_background_object(create_jcbamboo2_2364(5248, 104), 2);
    add_background_object(create_jcbamboo2_2364(5248, -40), 2);
    add_background_object(create_jcbamboo2_2366(5248, 928), 2);
    add_background_object(create_jcbamboo1_2363(5384, 520), 2);
    add_background_object(create_jcbamboo2_2364(5384, 376), 2);
    add_background_object(create_jcbamboo2_2364(5384, 232), 2);
    add_background_object(create_jcbamboo2_2364(5384, 88), 2);
    add_background_object(create_jcbamboo2_2366(5384, 1056), 2);
    add_background_object(create_jcbamboo2_2364(5384, -56), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1528), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1640), 2);
    add_background_object(create_jcbamboo2_2366(3552, 1752), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1512), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1624), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1736), 2);
    add_background_object(create_jcbamboo2_2366(3440, 1848), 2);
    add_background_object(create_jcbamboo2_2366(6944, 1080), 2);
    add_background_object(create_jcbamboo1_2363(6944, 432), 2);
    add_background_object(create_jcbamboo2_2364(6944, 288), 2);
    add_background_object(create_jcbamboo2_2364(6944, 144), 2);
    add_background_object(create_jcbamboo2_2364(6944, 0), 2);
    add_background_object(create_jcbamboo2_2366(6944, 968), 2);
    add_background_object(create_jcbamboo2_2366(6824, 1080), 2);
    add_background_object(create_jcbamboo1_2363(6824, 432), 2);
    add_background_object(create_jcbamboo2_2364(6824, 288), 2);
    add_background_object(create_jcbamboo2_2364(6824, 144), 2);
    add_background_object(create_jcbamboo2_2364(6824, 0), 2);
    add_background_object(create_jcbamboo2_2366(6824, 968), 2);
    add_background_object(create_jcbamboo2_2366(6680, 1080), 2);
    add_background_object(create_jcbamboo1_2363(6680, 432), 2);
    add_background_object(create_jcbamboo2_2364(6680, 288), 2);
    add_background_object(create_jcbamboo2_2364(6680, 144), 2);
    add_background_object(create_jcbamboo2_2364(6680, 0), 2);
    add_background_object(create_jcbamboo2_2366(6680, 968), 2);
    add_background_object(create_jcbamboo2_2366(6680, 1192), 2);
    add_background_object(create_jcbamboo2_2366(6680, 1304), 2);
    add_background_object(create_jcbamboo2_2366(6680, 1416), 2);
    add_background_object(create_jcbamboo2_2366(6680, 1528), 2);
    add_background_object(create_jcrock1_2361(6352, 680), 2);
    add_background_object(create_jcrock1_2361(5976, 984), 2);
    add_background_object(create_jcplant1_2365(6024, 656), 2);
    add_background_object(create_jcbamboo1_2363(7120, 344), 2);
    add_background_object(create_jcbamboo2_2364(7120, 200), 2);
    add_background_object(create_jcbamboo2_2364(7120, 56), 2);
    add_background_object(create_jcbamboo2_2364(7120, -88), 2);
    add_background_object(create_jcbamboo1_2363(7688, 432), 2);
    add_background_object(create_jcbamboo2_2364(7688, 288), 2);
    add_background_object(create_jcbamboo2_2364(7688, 144), 2);
    add_background_object(create_jcbamboo2_2364(7688, 0), 2);
    add_background_object(create_jcbamboo1_2363(7240, 376), 2);
    add_background_object(create_jcbamboo2_2364(7240, 232), 2);
    add_background_object(create_jcbamboo2_2364(7240, 88), 2);
    add_background_object(create_jcbamboo2_2364(7240, -56), 2);
    add_background_object(create_jcbamboo1_2363(8072, 920), 2);
    add_background_object(create_jcbamboo2_2366(8072, 1456), 2);
    add_background_object(create_jcbamboo2_2366(8072, 1568), 2);
    add_background_object(create_jcbamboo2_2364(8328, 632), 2);
    add_background_object(create_jcbamboo2_2364(8072, 776), 2);
    add_background_object(create_jcbamboo2_2364(8072, 632), 2);
    add_background_object(create_jcbamboo1_2363(8328, 776), 2);
    add_background_object(create_jcbamboo2_2366(8328, 1312), 2);
    add_background_object(create_jcbamboo2_2366(8328, 1424), 2);
    add_background_object(create_jcbamboo2_2366(8328, 1536), 2);
    add_background_object(create_jcbamboo2_2366(7688, 944), 2);
    add_background_object(create_jcbamboo2_2366(7688, 1056), 2);
    add_background_object(create_jcbamboo2_2366(7688, 1168), 2);
    add_background_object(create_jcbamboo2_2366(7904, 944), 2);
    add_background_object(create_jcbamboo2_2366(7904, 1056), 2);
    add_background_object(create_jcbamboo2_2366(7904, 1168), 2);
    add_background_object(create_jcrockpillar1_2360(5520, 984), 2);
    add_background_object(create_jcrockpillar1_2360(5600, 408), 2);
    add_background_object(create_jcrockpillar2_2373(5600, 104), 2);
    add_background_object(create_jcrock2_2362(5480, 632), 2);
    add_background_object(create_jcrockpillar1_2360(5024, 1248), 2);
    add_background_object(create_jcrockpillar2_2373(4264, 1912), 2);
    add_background_object(create_jcrockpillar1_2360(4440, 1072), 2);
    add_background_object(create_jcrockpillar1_2360(4264, 1592), 2);
    add_background_object(create_jcrock1_2361(4432, 2160), 2);
    add_background_object(create_jcrockpillar2_2373(3608, 1584), 2);
    add_background_object(create_jcrockpillar2_2373(3208, 1576), 2);
    add_background_object(create_jcrockpillar1_2360(6464, 1768), 2);
    add_background_object(create_jcrockpillar2_2373(6440, 1272), 2);
    add_background_object(create_jcrockpillar2_2373(6336, 344), 2);
    add_background_object(create_jcrockpillar1_2360(5552, 1936), 2);
    add_background_object(create_jcrockpillar1_2360(5656, 1616), 2);
    add_background_object(create_jcrockpillar2_2373(6336, 968), 2);
    add_background_object(create_jcrockpillar1_2360(752, 1528), 2);
    add_background_object(create_jcrockpillar2_2373(1216, 1088), 2);
    add_background_object(create_jcrockpillar2_2373(1104, 720), 2);
    add_background_object(create_jcrockpillar2_2373(5048, 1752), 2);
    add_background_object(create_jcrockpillar1_2360(7368, 936), 2);
    add_background_object(create_jcrockpillar1_2360(8280, 1008), 2);
    add_background_object(create_jcrockpillar1_2360(8176, 1328), 2);
    add_background_object(create_jcplant1_2365(10768, 1568), 2);
    add_background_object(create_jcplanet4_2367(10952, 1536), 2);
    add_background_object(create_jcplanet3_2372(10920, 1560), 2);
    add_background_object(create_jcrock1_2361(11392, 1528), 2);
    add_background_object(create_jcbamboo1_2363(10280, 1016), 2);
    add_background_object(create_jcbamboo1_2363(10424, 888), 2);
    add_background_object(create_jcbamboo1_2363(10568, 904), 2);
    add_background_object(create_jcbamboo1_2363(10872, 968), 2);
    add_background_object(create_jcbamboo2_2366(11200, 1504), 2);
    add_background_object(create_jcbamboo1_2363(11200, 968), 2);
    add_background_object(create_jcbamboo2_2364(10872, 824), 2);
    add_background_object(create_jcbamboo2_2364(11200, 824), 2);
    add_background_object(create_jcbamboo2_2364(10280, 872), 2);
    add_background_object(create_jcbamboo2_2364(10568, 760), 2);
    add_background_object(create_jcbamboo2_2364(10424, 744), 2);
    add_background_object(create_jcbamboo2_2364(10280, 728), 2);
    add_background_object(create_jcbamboo2_2364(10872, 680), 2);
    add_background_object(create_jcbamboo2_2364(11200, 680), 2);
    add_background_object(create_jcbamboo2_2364(10568, 616), 2);
    add_background_object(create_jcbamboo2_2364(10424, 600), 2);
    add_background_object(create_jcbamboo2_2364(10280, 584), 2);
    add_background_object(create_jcbamboo2_2364(10872, 536), 2);
    add_background_object(create_jcbamboo2_2364(11200, 536), 2);
    add_background_object(create_jcbamboo2_2364(10568, 472), 2);
    add_background_object(create_jcbamboo2_2364(10424, 456), 2);
    add_background_object(create_jcbamboo2_2364(10280, 440), 2);
    add_background_object(create_jcbamboo2_2364(10872, 392), 2);
    add_background_object(create_jcbamboo2_2364(11200, 392), 2);
    add_background_object(create_jcbamboo2_2364(10568, 328), 2);
    add_background_object(create_jcbamboo2_2364(10424, 312), 2);
    add_background_object(create_jcbamboo2_2364(10280, 296), 2);
    add_background_object(create_jcbamboo2_2364(10872, 248), 2);
    add_background_object(create_jcbamboo2_2364(11200, 248), 2);
    add_background_object(create_jcbamboo2_2364(10568, 184), 2);
    add_background_object(create_jcbamboo2_2364(10424, 168), 2);
    add_background_object(create_jcbamboo2_2364(10280, 152), 2);
    add_background_object(create_jcbamboo2_2364(10872, 104), 2);
    add_background_object(create_jcbamboo2_2364(11200, 104), 2);
    add_background_object(create_jcbamboo2_2364(10568, 40), 2);
    add_background_object(create_jcbamboo2_2364(10424, 24), 2);
    add_background_object(create_jcbamboo2_2364(10280, 8), 2);
    add_background_object(create_jcbamboo2_2364(10872, -40), 2);
    add_background_object(create_jcbamboo2_2364(11200, -40), 2);
    add_background_object(create_jcbamboo2_2364(10568, -104), 2);
    add_background_object(create_jcbamboo2_2364(10424, -120), 2);
    add_background_object(create_jcbamboo2_2364(10280, -136), 2);
    add_background_object(create_jcplant1_2365(11104, 1584), 2);
    add_background_object(create_jcplant1_2365(11184, 1568), 2);
    add_background_object(create_jcbamboo1_2363(11528, 968), 2);
    add_background_object(create_jcbamboo2_2364(11528, 824), 2);
    add_background_object(create_jcbamboo2_2364(11528, 680), 2);
    add_background_object(create_jcbamboo2_2364(11528, 536), 2);
    add_background_object(create_jcbamboo2_2364(11528, 392), 2);
    add_background_object(create_jcbamboo2_2364(11528, 248), 2);
    add_background_object(create_jcbamboo2_2364(11528, 104), 2);
    add_background_object(create_jcbamboo2_2364(11528, -40), 2);
    add_background_object(create_jcrockpillar1_2360(11800, 848), 2);
    add_background_object(create_jcrockpillar1_2360(11696, 1168), 2);
    add_background_object(create_jcbamboo1_2363(10000, 1024), 2);
    add_background_object(create_jcbamboo2_2364(10000, 880), 2);
    add_background_object(create_jcbamboo2_2364(10000, 736), 2);
    add_background_object(create_jcbamboo2_2364(10000, 592), 2);
    add_background_object(create_jcbamboo2_2364(10000, 448), 2);
    add_background_object(create_jcbamboo2_2364(10000, 304), 2);
    add_background_object(create_jcbamboo2_2364(10000, 160), 2);
    add_background_object(create_jcbamboo2_2364(10000, 16), 2);
    add_background_object(create_jcbamboo2_2364(10000, -128), 2);
    add_background_object(create_jcrock1_2361(9912, 984), 2);
    add_background_object(create_jcrock2_2362(9776, 1008), 2);
    add_background_object(create_jcrock2_2362(9840, 976), 2);
    add_background_object(create_jcrock2_2362(9640, 1008), 2);
    add_background_object(create_jcrock2_2362(10112, 472), 2);
    add_background_object(create_jcrockpillar2_2373(12048, 392), 2);
    add_background_object(create_jcrockpillar2_2373(11944, 88), 2);
    add_background_object(create_jcrock1_2361(12336, 952), 2);
    add_background_object(create_jcrock2_2362(12248, 928), 2);
    add_background_object(create_jcrock2_2362(6392, 2064), 2);
    add_background_object(create_jcrock1_2361(6464, 2048), 2);
    add_background_object(create_jcrock1_2361(6536, 2056), 2);
    add_background_object(create_jcrockpillar1_2360(6840, 1648), 2);
    add_background_object(create_jcrockpillar2_2373(6840, 1344), 2);
    add_background_object(create_jcrock2_2362(6728, 1856), 2);
    add_background_object(create_jcrock1_2361(6768, 1472), 2);
    add_background_object(create_jcrock1_2361(12448, 1616), 2);
    add_background_object(create_jcrock1_2361(12680, 1648), 2);
    add_background_object(create_jcrock2_2362(12784, 1624), 2);
    add_background_object(create_jcrock1_2361(13272, 1616), 2);
    add_background_object(create_jcrock2_2362(13192, 1640), 2);
    add_background_object(create_jcrock1_2361(13448, 1656), 2);
    add_background_object(create_jcrockpillar1_2360(13840, 1392), 2);
    add_background_object(create_jcrockpillar1_2360(13560, 1464), 2);
    add_background_object(create_jcrockpillar1_2360(13664, 1144), 2);
    add_background_object(create_jcrock1_2361(13584, 1624), 2);
    add_background_object(create_jcrockpillar2_2373(14336, 1296), 2);
    add_background_object(create_jcrock1_2361(13944, 1632), 2);
    add_background_object(create_jcrock2_2362(14520, 1536), 2);
    add_background_object(create_jcrock2_2362(14408, 1544), 2);
    add_background_object(create_jccoral1_2368(12960, 1624), 2);
    add_background_object(create_jccoral2_2369(13040, 1648), 2);
    add_background_object(create_jccoral1_2368(13072, 1664), 2);
    add_background_object(create_jccoral2_2369(13408, 1624), 2);
    add_background_object(create_jccoral2_2369(13464, 1664), 2);
    add_background_object(create_jccoral2_2369(13504, 1648), 2);
    add_background_object(create_jccoral1_2368(13808, 1656), 2);
    add_background_object(create_jccoral2_2369(13768, 1672), 2);
    add_background_object(create_jccoral2_2369(14128, 1640), 2);
    add_background_object(create_jccoral2_2369(14184, 1664), 2);
    add_background_object(create_jccoral2_2369(12632, 1640), 2);
    add_background_object(create_jcrockpillar1_2360(12560, 760), 2);
    add_background_object(create_jcrockpillar1_2360(12456, 1080), 2);
    add_background_object(create_jcrockpillar2_2373(12560, 360), 2);
    add_background_object(create_jcrockpillar1_2360(12560, 40), 2);
    add_background_object(create_jcrock2_2362(10192, 920), 2);
    add_background_object(create_jctreetrunk_2359(10080, 1408), 2);
    add_background_object(create_jctreetrunk_2359(11912, 304), 2);
    add_background_object(create_jctreetrunk_2359(768, 1208), 2);
    add_background_object(create_jctreetrunk_2359(2616, 1256), 2);
    add_background_object(create_jctreetrunk_2359(3256, 1240), 2);
    add_background_object(create_jctreetrunk_2359(4544, 864), 2);
    add_background_object(create_jctreetrunk_2359(4872, 1048), 2);
    add_background_object(create_jctreetrunk_2359(7064, 672), 2);
    add_background_object(create_jctreetrunk_2359(13648, 384), 2);
    add_background_object(create_jcplant3_2370(13584, 456), 2);
    add_background_object(create_jcplant4_2371(13552, 480), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14784, -43), 2);
    add_object(create_link_369(96, -184), 2);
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
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_enemyplantturretusstalk_2380(342, 1264), 2);
    add_object(create_enemyplantturretus_2381(338, 1259), 2);
    add_object(create_enemyplantturretushat_2382(338, 1264), 2);
    add_object(create_jcslidingplatformmask_2379(12123, 448), 2);
    add_object(create_jcwaterstream8_2377(1776, 1496), 2);
    add_object(create_jcwaterstream8_2377(1776, 1432), 2);
    add_object(create_enemyplantturretusstalk_2380(1942, 976), 2);
    add_object(create_enemyplantturretus_2381(1938, 971), 2);
    add_object(create_enemyplantturretushat_2382(1938, 976), 2);
    add_object(create_enemyplantturretusstalk_2380(2014, 992), 2);
    add_object(create_enemyplantturretus_2381(2010, 987), 2);
    add_object(create_enemyplantturretushat_2382(2010, 992), 2);
    add_object(create_jcwaterstream8_2377(6264, 808), 2);
    add_object(create_jcwaterstream8_2377(6264, 872), 2);
    add_object(create_jcwaterstream8_2377(6264, 1064), 2);
    add_object(create_jcwaterstream8_2377(6264, 936), 2);
    add_object(create_jcwaterstream8_2377(6264, 1000), 2);
    add_object(create_jcwaterstream8_2377(6416, 672), 2);
    add_object(create_jcwaterstream7_2378(6432, 672), 2);
    add_object(create_jcwaterstream8_2377(6416, 608), 2);
    add_object(create_jcwaterstream7_2378(6432, 608), 2);
    add_object(create_jcwaterstream8_2377(6416, 544), 2);
    add_object(create_jcwaterstream7_2378(6432, 544), 2);
    add_object(create_jcwaterstream8_2377(6416, 480), 2);
    add_object(create_jcwaterstream7_2378(6432, 480), 2);
    add_object(create_jcwaterstream8_2377(6416, 736), 2);
    add_object(create_jcwaterstream7_2378(6432, 736), 2);
    add_object(create_enemyplantturretusstalk_2380(9790, 1000), 2);
    add_object(create_enemyplantturretus_2381(9786, 995), 2);
    add_object(create_enemyplantturretushat_2382(9786, 1000), 2);
    add_object(create_enemyplantturretusstalk_2380(9894, 984), 2);
    add_object(create_enemyplantturretus_2381(9890, 979), 2);
    add_object(create_enemyplantturretushat_2382(9890, 984), 2);
    add_object(create_enemyplantturretusstalk_2380(10142, 480), 2);
    add_object(create_enemyplantturretus_2381(10138, 475), 2);
    add_object(create_enemyplantturretushat_2382(10138, 480), 2);
    add_object(create_enemyplantturretusstalk_2380(11070, 224), 2);
    add_object(create_enemyplantturretus_2381(11066, 219), 2);
    add_object(create_enemyplantturretushat_2382(11066, 224), 2);
    add_object(create_jcslidingplatformmask_2379(12763, 536), 2);
    add_object(create_jcwaterstream7_2378(6800, 1504), 2);
    add_object(create_jcwaterstream7_2378(6800, 1440), 2);
    add_object(create_jcwaterstream7_2378(6800, 1376), 2);
    add_object(create_gimmickleafplatformback_2374(4672, 1479), 2);
    add_object(create_gimmickleafplatform1_2375(4672, 1239), 2);
    add_object(create_gimmickleafplatform2_2376(4672, 1239), 2);
    add_object(create_gimmickleafplatformback_2374(4096, 1479), 2);
    add_object(create_gimmickleafplatform1_2375(4096, 1239), 2);
    add_object(create_gimmickleafplatform2_2376(4096, 1239), 2);
    add_object(create_gimmickleafplatformback_2374(3320, 1479), 2);
    add_object(create_gimmickleafplatform1_2375(3320, 1239), 2);
    add_object(create_gimmickleafplatform2_2376(3320, 1239), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud1_2383(14600, 1560), 3);
    add_background_object(create_jcbud2_2384(14648, 1544), 3);
    add_background_object(create_jcbud1_2383(14392, 1552), 3);
    add_background_object(create_jcbud1_2383(12696, 544), 3);
    add_background_object(create_jcbud1_2383(10488, 1360), 3);
    add_background_object(create_jcbud2_2384(10552, 1336), 3);
    add_background_object(create_jcbud1_2383(9320, 1552), 3);
    add_background_object(create_jcbud2_2384(9232, 1528), 3);
    add_background_object(create_jcrock2_2362(8784, 1448), 3);
    add_background_object(create_jcrock1_2361(8832, 1480), 3);
    add_background_object(create_jcbud2_2384(8816, 1488), 3);
    add_background_object(create_jcbud1_2383(9120, 1512), 3);
    add_background_object(create_jcbud2_2384(9000, 1536), 3);
    add_background_object(create_jcbud1_2383(8664, 1512), 3);
    add_background_object(create_jcbud2_2384(8576, 1544), 3);
    add_background_object(create_jcbud1_2383(8120, 1552), 3);
    add_background_object(create_jcbud2_2384(8368, 1528), 3);
    add_background_object(create_jcbud2_2384(8040, 720), 3);
    add_background_object(create_jcbud1_2383(7696, 768), 3);
    add_background_object(create_jcbud1_2383(7520, 1160), 3);
    add_background_object(create_jcbud2_2384(7384, 1168), 3);
    add_background_object(create_jcbud2_2384(7248, 736), 3);
    add_background_object(create_jcbud1_2383(6784, 1120), 3);
    add_background_object(create_jcbud2_2384(6968, 1128), 3);
    add_background_object(create_jcbud1_2383(7040, 752), 3);
    add_background_object(create_jccoral2_2369(6128, 1992), 3);
    add_background_object(create_jcrock1_2361(6040, 2040), 3);
    add_background_object(create_jcdirt7_2387(6112, 2112), 3);
    add_background_object(create_jcgrasstop1_2424(7816, 840), 3);
    add_background_object(create_jcdirt1_613(1792, 1544), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 920), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 856), 3);
    add_background_object(create_jcplant1_2365(4632, 832), 3);
    add_background_object(create_jcplanet3_2372(4544, 920), 3);
    add_background_object(create_jcplant3_2370(3904, 872), 3);
    add_background_object(create_jcplant4_2371(3928, 896), 3);
    add_background_object(create_jcplanet4_2367(4240, 592), 3);
    add_background_object(create_jcflatground2_2450(1920, 632), 3);
    add_background_object(create_jcflatground8_2422(1920, 632), 3);
    add_background_object(create_jcdirt1_613(1672, 480), 3);
    add_background_object(create_jcdirt3_2396(1912, 608), 3);
    add_background_object(create_jcdirt3_2396(1912, 544), 3);
    add_background_object(create_jcdirt3_2396(1912, 480), 3);
    add_background_object(create_jcplant1_2365(7888, 8), 3);
    add_background_object(create_jcplanet4_2367(8200, 128), 3);
    add_background_object(create_jcplanet4_2367(8424, 192), 3);
    add_background_object(create_jcplant1_2365(8264, 200), 3);
    add_background_object(create_jcplant1_2365(8368, 824), 3);
    add_background_object(create_jcdirt1_613(8064, 256), 3);
    add_background_object(create_jcdirt7_2387(8256, 208), 3);
    add_background_object(create_jcdirt3_2396(8304, 208), 3);
    add_background_object(create_jcdirt7_2387(8448, 256), 3);
    add_background_object(create_jcdirt3_2396(8496, 256), 3);
    add_background_object(create_jcdirt7_2387(8192, 208), 3);
    add_background_object(create_jcdirt15_2402(8192, 160), 3);
    add_background_object(create_jcdirt7_2387(8128, 192), 3);
    add_background_object(create_jcdirt11_2403(8064, 64), 3);
    add_background_object(create_jcdirt7_2387(8448, 320), 3);
    add_background_object(create_jcdirt7_2387(8448, 384), 3);
    add_background_object(create_jcdirt7_2387(8448, 448), 3);
    add_background_object(create_jcdirt7_2387(8448, 512), 3);
    add_background_object(create_jcbud1_2383(8872, 1520), 3);
    add_background_object(create_jcdirt7_2387(8448, 576), 3);
    add_background_object(create_jcdirt7_2387(8448, 640), 3);
    add_background_object(create_jcdirt7_2387(8448, 704), 3);
    add_background_object(create_jcdirt7_2387(8448, 768), 3);
    add_background_object(create_jcdirt7_2387(8448, 832), 3);
    add_background_object(create_jcdirt7_2387(8448, 896), 3);
    add_background_object(create_jcdirt7_2387(8448, 960), 3);
    add_background_object(create_jcdirt7_2387(8448, 1016), 3);
    add_background_object(create_jcplant1_2365(6840, 1144), 3);
    add_background_object(create_jcdirt1_613(6784, 1200), 3);
    add_background_object(create_jcdirt3_2396(7024, 1328), 3);
    add_background_object(create_jcdirt3_2396(7024, 1264), 3);
    add_background_object(create_jcdirt3_2396(7024, 1200), 3);
    add_background_object(create_jcdirt7_2387(7040, 1008), 3);
    add_background_object(create_jcdirt5_2393(7168, 1200), 3);
    add_background_object(create_jcflatground1_2391(6720, 1944), 3);
    add_background_object(create_jcflatground1_2391(6920, 1960), 3);
    add_background_object(create_jcdirt7_2387(6896, 1712), 3);
    add_background_object(create_jcdirt7_2387(6896, 1648), 3);
    add_background_object(create_jcdirt7_2387(6896, 1584), 3);
    add_background_object(create_jcdirt4_2390(6784, 1576), 3);
    add_background_object(create_jcdirt7_2387(12864, 744), 3);
    add_background_object(create_jcdirt3_2396(12912, 744), 3);
    add_background_object(create_jcdirt7_2387(12720, 744), 3);
    add_background_object(create_jcdirt7_2387(12784, 744), 3);
    add_background_object(create_jcdirt7_2387(12720, 680), 3);
    add_background_object(create_jcdirt7_2387(12656, 616), 3);
    add_background_object(create_jcdirt7_2387(12656, 680), 3);
    add_background_object(create_jcdirt1_613(12064, 0), 3);
    add_background_object(create_jcdirt7_2387(12544, 1168), 3);
    add_background_object(create_jcdirt7_2387(12544, 1104), 3);
    add_background_object(create_jcdirt7_2387(12544, 1040), 3);
    add_background_object(create_jcdirt1_613(11808, 0), 3);
    add_background_object(create_jcdirt1_613(11552, 0), 3);
    add_background_object(create_jcplant1_2365(12016, 400), 3);
    add_background_object(create_jcplant1_2365(11608, 416), 3);
    add_background_object(create_jcplant1_2365(11720, 384), 3);
    add_background_object(create_jcplant1_2365(11840, 384), 3);
    add_background_object(create_jcplant1_2365(11776, 408), 3);
    add_background_object(create_jcplant1_2365(11888, 400), 3);
    add_background_object(create_jcplant1_2365(11664, 408), 3);
    add_background_object(create_jcdirt7_2387(12072, 448), 3);
    add_background_object(create_jcdirt7_2387(12072, 512), 3);
    add_background_object(create_jcdirt3_2396(12128, 448), 3);
    add_background_object(create_jcdirt3_2396(12128, 520), 3);
    add_background_object(create_jcrock2_2362(9944, 624), 3);
    add_background_object(create_jcdirt7_2387(10112, 1080), 3);
    add_background_object(create_jcdirt7_2387(10112, 1144), 3);
    add_background_object(create_jcdirt7_2387(9728, 1080), 3);
    add_background_object(create_jcdirt7_2387(9792, 1080), 3);
    add_background_object(create_jcdirt7_2387(9856, 1080), 3);
    add_background_object(create_jcdirt7_2387(9920, 1080), 3);
    add_background_object(create_jcdirt7_2387(9984, 1080), 3);
    add_background_object(create_jcdirt7_2387(10048, 1080), 3);
    add_background_object(create_jcdirt5_2393(9600, 1080), 3);
    add_background_object(create_jcdirt7_2387(9728, 1144), 3);
    add_background_object(create_jcdirt7_2387(9792, 1144), 3);
    add_background_object(create_jcdirt7_2387(9856, 1144), 3);
    add_background_object(create_jcdirt7_2387(9920, 1144), 3);
    add_background_object(create_jcdirt7_2387(9984, 1144), 3);
    add_background_object(create_jcdirt7_2387(10048, 1144), 3);
    add_background_object(create_jcdirt18_2389(10176, 1144), 3);
    add_background_object(create_jcdirt12_2404(9680, 1080), 3);
    add_background_object(create_jcdirt12_2404(9856, 1088), 3);
    add_background_object(create_jcdirt12_2404(10016, 1080), 3);
    add_background_object(create_jcplant1_2365(10080, 520), 3);
    add_background_object(create_jcplant1_2365(9840, 1024), 3);
    add_background_object(create_jcflatground2_2450(9944, 712), 3);
    add_background_object(create_jcflatground8_2422(9944, 712), 3);
    add_background_object(create_jcplant1_2365(9728, 1032), 3);
    add_background_object(create_jcplanet3_2372(11184, 304), 3);
    add_background_object(create_jcplant1_2365(11128, 336), 3);
    add_background_object(create_jcplanet4_2367(11216, 328), 3);
    add_background_object(create_jcrock1_2361(11184, 352), 3);
    add_background_object(create_jcdirt15_2402(11200, 392), 3);
    add_background_object(create_jcdirt14_2399(10864, 408), 3);
    add_background_object(create_jcdirt15_2402(11216, 408), 3);
    add_background_object(create_jcdirt7_2387(10920, 416), 3);
    add_background_object(create_jcdirt7_2387(11008, 408), 3);
    add_background_object(create_jcdirt7_2387(11096, 408), 3);
    add_background_object(create_jcdirt7_2387(11160, 408), 3);
    add_background_object(create_jcplant1_2365(11288, 928), 3);
    add_background_object(create_jcdirt7_2387(11408, 992), 3);
    add_background_object(create_jcdirt7_2387(11344, 992), 3);
    add_background_object(create_jcdirt17_2397(11280, 992), 3);
    add_background_object(create_jcplant3_2370(11472, 920), 3);
    add_background_object(create_jcplant1_2365(11520, 944), 3);
    add_background_object(create_jcrock1_2361(11576, 904), 3);
    add_background_object(create_jcrock1_2361(11824, 1368), 3);
    add_background_object(create_jcrock1_2361(11648, 1336), 3);
    add_background_object(create_jcdirt1_613(11904, 1616), 3);
    add_background_object(create_jcdirt1_613(11904, 1808), 3);
    add_background_object(create_jcdirt1_613(11904, 1424), 3);
    add_background_object(create_jcdirt19_2394(10624, 1544), 3);
    add_background_object(create_jcdirt16_2392(11584, 1544), 3);
    add_background_object(create_jcplant1_2365(7432, 1200), 3);
    add_background_object(create_jcplant1_2365(7976, 824), 3);
    add_background_object(create_jcplant4_2371(7840, 808), 3);
    add_background_object(create_jcdirt7_2387(7424, 912), 3);
    add_background_object(create_jcdirt7_2387(7424, 848), 3);
    add_background_object(create_jcdirt7_2387(7488, 912), 3);
    add_background_object(create_jcdirt7_2387(7488, 848), 3);
    add_background_object(create_jcdirt7_2387(7552, 912), 3);
    add_background_object(create_jcdirt7_2387(7552, 848), 3);
    add_background_object(create_jcdirt7_2387(7616, 912), 3);
    add_background_object(create_jcdirt7_2387(7616, 848), 3);
    add_background_object(create_jcdirt7_2387(7680, 912), 3);
    add_background_object(create_jcdirt7_2387(7680, 848), 3);
    add_background_object(create_jcdirt7_2387(7744, 912), 3);
    add_background_object(create_jcdirt7_2387(7744, 848), 3);
    add_background_object(create_jcdirt7_2387(7808, 912), 3);
    add_background_object(create_jcdirt7_2387(7808, 848), 3);
    add_background_object(create_jcdirt7_2387(7872, 912), 3);
    add_background_object(create_jcdirt7_2387(7872, 848), 3);
    add_background_object(create_jcdirt7_2387(7936, 912), 3);
    add_background_object(create_jcdirt7_2387(7936, 848), 3);
    add_background_object(create_jcdirt7_2387(8000, 912), 3);
    add_background_object(create_jcdirt7_2387(8000, 848), 3);
    add_background_object(create_jcdirt12_2404(7432, 848), 3);
    add_background_object(create_jcdirt13_2405(7592, 848), 3);
    add_background_object(create_jcdirt12_2404(7752, 848), 3);
    add_background_object(create_jcdirt13_2405(7912, 848), 3);
    add_background_object(create_seedspawnerstalk_2423(7664, 1208), 3);
    add_background_object(create_jcdirt2_2395(7424, 848), 3);
    add_background_object(create_seedspawnerstalk_2423(7432, 792), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1592), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1592), 3);
    add_background_object(create_jcplant1_2365(9864, 1504), 3);
    add_background_object(create_jcplanet3_2372(10136, 1496), 3);
    add_background_object(create_jcplanet4_2367(10168, 1464), 3);
    add_background_object(create_jcplanet4_2367(10024, 1488), 3);
    add_background_object(create_jcplanet4_2367(9928, 1472), 3);
    add_background_object(create_jcplanet4_2367(9784, 1496), 3);
    add_background_object(create_jcdirt1_613(9856, 1552), 3);
    add_background_object(create_jcdirt1_613(9856, 1744), 3);
    add_background_object(create_jcdirt1_613(10112, 1552), 3);
    add_background_object(create_jcdirt7_2387(9728, 1552), 3);
    add_background_object(create_jcrock2_2362(9352, 1552), 3);
    add_background_object(create_jcrock1_2361(9128, 1520), 3);
    add_background_object(create_jcrock2_2362(8624, 1552), 3);
    add_background_object(create_jcrock2_2362(9040, 1552), 3);
    add_background_object(create_jcrock1_2361(8496, 1544), 3);
    add_background_object(create_jcrock1_2361(8768, 1528), 3);
    add_background_object(create_jcrock2_2362(8712, 1520), 3);
    add_background_object(create_jcrock1_2361(8336, 1568), 3);
    add_background_object(create_jcrock1_2361(8248, 1520), 3);
    add_background_object(create_jcdirt1_613(7552, 1424), 3);
    add_background_object(create_jcdirt1_613(7552, 1616), 3);
    add_background_object(create_jccoral1_2368(6232, 2080), 3);
    add_background_object(create_jccoral2_2369(6544, 2056), 3);
    add_background_object(create_jccoral1_2368(6408, 2072), 3);
    add_background_object(create_jccoral2_2369(6296, 2056), 3);
    add_background_object(create_jccoral2_2369(6048, 1952), 3);
    add_background_object(create_jcrock2_2362(6552, 2072), 3);
    add_background_object(create_jcrock1_2361(5976, 1984), 3);
    add_background_object(create_jcrock2_2362(5760, 2136), 3);
    add_background_object(create_jcdirt7_2387(6464, 792), 3);
    add_background_object(create_jcdirt7_2387(6336, 792), 3);
    add_background_object(create_jcdirt7_2387(6400, 792), 3);
    add_background_object(create_jcdirt18_2389(6528, 792), 3);
    add_background_object(create_jcdirt17_2397(6272, 792), 3);
    add_background_object(create_jcdirt1_613(6144, 2160), 3);
    add_background_object(create_jcdirt5_2393(5664, 1480), 3);
    add_background_object(create_jcdirt4_2390(5792, 1480), 3);
    add_background_object(create_jcrock1_2361(5392, 2192), 3);
    add_background_object(create_jcrock2_2362(5288, 2160), 3);
    add_background_object(create_jcrock2_2362(5032, 2040), 3);
    add_background_object(create_jcrock2_2362(4776, 2104), 3);
    add_background_object(create_jcrock2_2362(4712, 2160), 3);
    add_background_object(create_jcrock1_2361(4104, 1968), 3);
    add_background_object(create_jcrock2_2362(4024, 1936), 3);
    add_background_object(create_jcrock1_2361(4312, 2136), 3);
    add_background_object(create_jcrock1_2361(4584, 1928), 3);
    add_background_object(create_jcrock2_2362(4448, 1664), 3);
    add_background_object(create_jcrock1_2361(4384, 1728), 3);
    add_background_object(create_jcrock2_2362(4648, 1896), 3);
    add_background_object(create_jcdirt1_613(5120, 2064), 3);
    add_background_object(create_jcdirt7_2387(5056, 2192), 3);
    add_background_object(create_jcdirt7_2387(4992, 2192), 3);
    add_background_object(create_jcdirt7_2387(4928, 2192), 3);
    add_background_object(create_jcdirt7_2387(4864, 2192), 3);
    add_background_object(create_jcdirt14_2399(4800, 2192), 3);
    add_background_object(create_jcplant1_2365(5504, 1224), 3);
    add_background_object(create_jcplant1_2365(5248, 1072), 3);
    add_background_object(create_jcplant1_2365(4920, 1136), 3);
    add_background_object(create_jcplant1_2365(5584, 1248), 3);
    add_background_object(create_jcplant1_2365(5328, 1096), 3);
    add_background_object(create_jcplant1_2365(5008, 952), 3);
    add_background_object(create_jcflatground2_2450(5136, 1552), 3);
    add_background_object(create_jcdirt18_2389(4352, 2096), 3);
    add_background_object(create_jcdirt11_2403(5408, 1136), 3);
    add_background_object(create_jcdirt15_2402(5296, 1088), 3);
    add_background_object(create_jcdirt7_2387(5120, 1008), 3);
    add_background_object(create_jcdirt11_2403(5184, 1008), 3);
    add_background_object(create_jcdirt1_613(5120, 1136), 3);
    add_background_object(create_jcdirt2_2395(5504, 840), 3);
    add_background_object(create_jcdirt1_613(4864, 1200), 3);
    add_background_object(create_jcdirt7_2387(3880, 944), 3);
    add_background_object(create_jcdirt7_2387(3944, 944), 3);
    add_background_object(create_jcrock2_2362(4696, 1296), 3);
    add_background_object(create_jcplant1_2365(4480, 1360), 3);
    add_background_object(create_jcplant1_2365(3976, 1344), 3);
    add_background_object(create_jcplant1_2365(4096, 1360), 3);
    add_background_object(create_jcplant1_2365(4416, 1344), 3);
    add_background_object(create_jcplant1_2365(2120, 1144), 3);
    add_background_object(create_jcplant1_2365(2072, 1104), 3);
    add_background_object(create_jcplant1_2365(2280, 1216), 3);
    add_background_object(create_jcplanet3_2372(2272, 1184), 3);
    add_background_object(create_jcplanet4_2367(2304, 1160), 3);
    add_background_object(create_jcplant1_2365(2408, 1320), 3);
    add_background_object(create_jcplant1_2365(2800, 1336), 3);
    add_background_object(create_jcplanet3_2372(2760, 1312), 3);
    add_background_object(create_jcplanet4_2367(2592, 1328), 3);
    add_background_object(create_jcplanet3_2372(2560, 1304), 3);
    add_background_object(create_jcplant1_2365(3008, 1136), 3);
    add_background_object(create_jcrock1_2361(3624, 1800), 3);
    add_background_object(create_jcrock2_2362(3248, 1800), 3);
    add_background_object(create_jcrock2_2362(3480, 1776), 3);
    add_background_object(create_jcrock1_2361(3128, 1680), 3);
    add_background_object(create_jcrock1_2361(3152, 1280), 3);
    add_background_object(create_jcdirt7_2387(2032, 1096), 3);
    add_background_object(create_jcdirt15_2402(2096, 1096), 3);
    add_background_object(create_jcdirt4_2390(3328, 1392), 3);
    add_background_object(create_jcplant1_2365(1944, 1048), 3);
    add_background_object(create_jcplant1_2365(1872, 1032), 3);
    add_background_object(create_jcdirt15_2402(2432, 1328), 3);
    add_background_object(create_jcdirt11_2403(2304, 1232), 3);
    add_background_object(create_jcdirt7_2387(2240, 1232), 3);
    add_background_object(create_jcdirt7_2387(2176, 1224), 3);
    add_background_object(create_jcdirt15_2402(2176, 1160), 3);
    add_background_object(create_jcdirt4_2390(2176, 1352), 3);
    add_background_object(create_jcplant1_2365(1648, 1320), 3);
    add_background_object(create_jcplant1_2365(1328, 1208), 3);
    add_background_object(create_jcdirt7_2387(1544, 1376), 3);
    add_background_object(create_jcdirt7_2387(1608, 1376), 3);
    add_background_object(create_jcdirt4_2390(1416, 1248), 3);
    add_background_object(create_jcplanet4_2367(912, 832), 3);
    add_background_object(create_jcplanet3_2372(880, 808), 3);
    add_background_object(create_jcplanet3_2372(576, 840), 3);
    add_background_object(create_jcplanet4_2367(784, 736), 3);
    add_background_object(create_jcplant3_2370(1272, 952), 3);
    add_background_object(create_jcplant4_2371(1168, 952), 3);
    add_background_object(create_jcplant3_2370(1232, 928), 3);
    add_background_object(create_jccoral2_2369(1160, 1688), 3);
    add_background_object(create_jcrock2_2362(728, 1640), 3);
    add_background_object(create_jccoral2_2369(784, 1656), 3);
    add_background_object(create_jccoral1_2368(680, 1688), 3);
    add_background_object(create_jcrock2_2362(1072, 1240), 3);
    add_background_object(create_jcplant1_2365(928, 1288), 3);
    add_background_object(create_jcplant1_2365(152, 1296), 3);
    add_background_object(create_jcplant1_2365(248, 1304), 3);
    add_background_object(create_jcrock1_2361(768, 1296), 3);
    add_background_object(create_jcrock2_2362(352, 1256), 3);
    add_background_object(create_jcrock1_2361(520, 1656), 3);
    add_background_object(create_jcrock2_2362(864, 1672), 3);
    add_background_object(create_jcrock1_2361(1064, 1680), 3);
    add_background_object(create_jcrock2_2362(1184, 1640), 3);
    add_background_object(create_jcdirt1_613(1280, 1576), 3);
    add_background_object(create_jcdirt2_2395(1272, 1576), 3);
    add_background_object(create_jcdirt7_2387(1808, 1096), 3);
    add_background_object(create_jcdirt7_2387(1872, 1096), 3);
    add_background_object(create_jcdirt23_2451(2048, 1352), 3);
    add_background_object(create_jcdirt1_613(1536, 1576), 3);
    add_background_object(create_jcdirt2_2395(1792, 1536), 3);
    add_background_object(create_jcdirt4_2390(1024, 1352), 3);
    add_background_object(create_jcplant1_2365(824, 840), 3);
    add_background_object(create_jcplant1_2365(704, 760), 3);
    add_background_object(create_jcplant1_2365(496, 888), 3);
    add_background_object(create_jcrock2_2362(424, 856), 3);
    add_background_object(create_jcdirt9_2406(896, 960), 3);
    add_background_object(create_jcdirt4_2390(768, 960), 3);
    add_background_object(create_jcdirt8_2398(512, 960), 3);
    add_background_object(create_jcdirt5_2393(640, 960), 3);
    add_background_object(create_jcgrass6_2410(488, 576), 3);
    add_background_object(create_jcdirt4_2390(256, 584), 3);
    add_background_object(create_jcdirt1_613(13192, 0), 3);
    add_background_object(create_jcdirt1_613(13192, 192), 3);
    add_background_object(create_jcdirt3_2396(13432, 320), 3);
    add_background_object(create_jcdirt15_2402(384, 520), 3);
    add_background_object(create_jcdirt11_2403(256, 424), 3);
    add_background_object(create_jcgrass2_2409(-64, 272), 3);
    add_background_object(create_jcdirt1_613(0, 432), 3);
    add_background_object(create_jcdirt1_613(0, 584), 3);
    add_background_object(create_jcdirt13_2405(272, 520), 3);
    add_background_object(create_jcgrass10_2420(256, 424), 3);
    add_background_object(create_jcdirt15_2402(128, 368), 3);
    add_background_object(create_jcdirt11_2403(0, 272), 3);
    add_background_object(create_jcdirt13_2405(184, 472), 3);
    add_background_object(create_jcgrass9_2421(128, 344), 3);
    add_background_object(create_jcgrass10_2420(0, 272), 3);
    add_background_object(create_jcdirt13_2405(-64, 376), 3);
    add_background_object(create_jcdirt13_2405(176, 600), 3);
    add_background_object(create_jcdirt13_2405(16, 360), 3);
    add_background_object(create_jcdirt1_613(2560, 1392), 3);
    add_background_object(create_jcdirt1_613(2304, 1392), 3);
    add_background_object(create_jcdirt14_2399(576, 896), 3);
    add_background_object(create_jcdirt10_2400(640, 800), 3);
    add_background_object(create_jcdirt13_2405(616, 896), 3);
    add_background_object(create_jcgrass8_2419(640, 800), 3);
    add_background_object(create_jcrock1_2361(880, 856), 3);
    add_background_object(create_jcdirt15_2402(896, 896), 3);
    add_background_object(create_jcdirt11_2403(768, 800), 3);
    add_background_object(create_jcdirt13_2405(792, 888), 3);
    add_background_object(create_jcgrass9_2421(896, 872), 3);
    add_background_object(create_jcgrass10_2420(768, 800), 3);
    add_background_object(create_jcdirt13_2405(712, 896), 3);
    add_background_object(create_jcbrokenslope_2388(12131, 496), 3);
    add_background_object(create_jcdirt8_2398(12936, 192), 3);
    add_background_object(create_jcdirt1_613(12936, 0), 3);
    add_background_object(create_jcdirt8_2398(13064, 384), 3);
    add_background_object(create_jcdirt5_2393(13064, 192), 3);
    add_background_object(create_jcdirt9_2406(13192, 384), 3);
    add_background_object(create_dvceilingoverlay_933(13320, 368), 3);
    add_background_object(create_jcdirt6_2414(13320, 368), 3);
    add_background_object(create_jcdirt3_2396(13432, 256), 3);
    add_background_object(create_jcdirt3_2396(13432, 192), 3);
    add_background_object(create_jcdirt3_2396(13432, 128), 3);
    add_background_object(create_jcdirt3_2396(13432, 64), 3);
    add_background_object(create_jcdirt9_2406(384, 584), 3);
    add_background_object(create_jcgrass9_2421(384, 496), 3);
    add_background_object(create_jcdirt13_2405(64, 520), 3);
    add_background_object(create_jcdirt4_2390(0, 776), 3);
    add_background_object(create_jcdirt6_2414(128, 760), 3);
    add_background_object(create_jcdirt6_2414(256, 760), 3);
    add_background_object(create_dvceilingoverlay_933(128, 760), 3);
    add_background_object(create_dvceilingoverlay_933(256, 760), 3);
    add_background_object(create_dvceilingoverlay_933(312, 744), 3);
    add_background_object(create_jcdirt3_2396(112, 904), 3);
    add_background_object(create_jcdirt3_2396(112, 776), 3);
    add_background_object(create_jcdirt3_2396(112, 840), 3);
    add_background_object(create_jcdirt20_2452(128, 1160), 3);
    add_background_object(create_jcdirt4_2390(0, 968), 3);
    add_background_object(create_jcdirt3_2396(112, 1096), 3);
    add_background_object(create_jcdirt3_2396(112, 968), 3);
    add_background_object(create_jcdirt3_2396(112, 1032), 3);
    add_background_object(create_jcdirt6_2414(640, 1136), 3);
    add_background_object(create_dvceilingoverlay_933(640, 1136), 3);
    add_background_object(create_dvceilingoverlay_933(584, 1120), 3);
    add_background_object(create_jcdirt6_2414(768, 1136), 3);
    add_background_object(create_dvceilingoverlay_933(768, 1136), 3);
    add_background_object(create_jcdirt19_2394(-144, 1120), 3);
    add_background_object(create_jcdirt5_2393(0, 1160), 3);
    add_background_object(create_jcdirt1_613(0, 1352), 3);
    add_background_object(create_jcdirt1_613(256, 1352), 3);
    add_background_object(create_jcgrass5_2413(224, 1352), 3);
    add_background_object(create_jcgrass3_2411(256, 1344), 3);
    add_background_object(create_jcgrass6_2410(1024, 952), 3);
    add_background_object(create_jcdirt6_2414(416, 960), 3);
    add_background_object(create_dvceilingoverlay_933(416, 960), 3);
    add_background_object(create_jcgrass5_2413(416, 952), 3);
    add_background_object(create_jcgrass2_2409(448, 952), 3);
    add_background_object(create_jcgrass7_2418(512, 872), 3);
    add_background_object(create_jcdirt8_2398(1032, 672), 3);
    add_background_object(create_jcdirt5_2393(1160, 672), 3);
    add_background_object(create_jcdirt5_2393(1032, 480), 3);
    add_background_object(create_jcdirt8_2398(904, 480), 3);
    add_background_object(create_jcdirt1_613(904, 288), 3);
    add_background_object(create_jcdirt1_613(904, 96), 3);
    add_background_object(create_jcdirt7_2387(1168, 992), 3);
    add_background_object(create_jcdirt2_2395(1168, 992), 3);
    add_background_object(create_jcdirt7_2387(1168, 1056), 3);
    add_background_object(create_jcdirt2_2395(1168, 1056), 3);
    add_background_object(create_jcdirt7_2387(1232, 992), 3);
    add_background_object(create_jcdirt7_2387(1232, 1056), 3);
    add_background_object(create_jcdirt7_2387(1296, 992), 3);
    add_background_object(create_jcdirt7_2387(1296, 1056), 3);
    add_background_object(create_jcdirt18_2389(1360, 1056), 3);
    add_background_object(create_jcdirt21_2453(1360, 992), 3);
    add_background_object(create_jcdirt13_2405(1256, 992), 3);
    add_background_object(create_jcgrass5_2413(1160, 992), 3);
    add_background_object(create_jcgrass1_2408(1192, 992), 3);
    add_background_object(create_jcgrass6_2410(1320, 992), 3);
    add_background_object(create_jcdirt1_613(1288, 672), 3);
    add_background_object(create_jcdirt4_2390(1544, 672), 3);
    add_background_object(create_jcdirt4_2390(1544, 864), 3);
    add_background_object(create_jcdirt4_2390(1544, 1056), 3);
    add_background_object(create_jcdirt22_2454(1416, 864), 3);
    add_background_object(create_jcdirt23_2451(1416, 1056), 3);
    add_background_object(create_jcdirt24_2455(-144, 1200), 3);
    add_background_object(create_jcdirt1_613(1160, 1248), 3);
    add_background_object(create_jcgrass6_2410(1416, 1248), 3);
    add_background_object(create_jcgrass4_2412(1288, 1240), 3);
    add_background_object(create_jcdirt1_613(768, 1352), 3);
    add_background_object(create_jcdirt1_613(904, -96), 3);
    add_background_object(create_dvceilingoverlay_933(1104, 832), 3);
    add_background_object(create_jcgrass3_2411(896, 1336), 3);
    add_background_object(create_jcgrass3_2411(1024, 1328), 3);
    add_background_object(create_jcdirt2_2395(1152, 1312), 3);
    add_background_object(create_jcdirt2_2395(1152, 1248), 3);
    add_background_object(create_jcgrass3_2411(1160, 1240), 3);
    add_background_object(create_jcgrass5_2413(1144, 1248), 3);
    add_background_object(create_jcdirt3_2396(496, 1480), 3);
    add_background_object(create_jcdirt3_2396(496, 1416), 3);
    add_background_object(create_jcdirt3_2396(496, 1352), 3);
    add_background_object(create_jcgrass1_2408(384, 1344), 3);
    add_background_object(create_jcdirt2_2395(768, 1480), 3);
    add_background_object(create_jcdirt2_2395(768, 1416), 3);
    add_background_object(create_jcdirt2_2395(768, 1352), 3);
    add_background_object(create_jcgrass1_2408(768, 1344), 3);
    add_background_object(create_jcdirt13_2405(1128, 1328), 3);
    add_background_object(create_jcdirt1_613(0, 1544), 3);
    add_background_object(create_jcdirt1_613(256, 1544), 3);
    add_background_object(create_jcdirt20_2452(512, 1544), 3);
    add_background_object(create_jcdirt1_613(0, 1736), 3);
    add_background_object(create_jcdirt1_613(256, 1736), 3);
    add_background_object(create_jcdirt1_613(512, 1736), 3);
    add_background_object(create_jcdirt1_613(768, 1736), 3);
    add_background_object(create_jcdirt6_2414(768, 1528), 3);
    add_background_object(create_dvceilingoverlay_933(768, 1528), 3);
    add_background_object(create_jcdirt6_2414(896, 1528), 3);
    add_background_object(create_dvceilingoverlay_933(896, 1528), 3);
    add_background_object(create_jcdirt3_2396(1136, 1472), 3);
    add_background_object(create_jcdirt6_2414(1024, 1528), 3);
    add_background_object(create_dvceilingoverlay_933(1024, 1528), 3);
    add_background_object(create_jcdirt6_2414(1160, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(1160, 1424), 3);
    add_background_object(create_jcdirt6_2414(1544, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(1544, 1424), 3);
    add_background_object(create_jcdirt6_2414(1288, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(1288, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(1416, 1424), 3);
    add_background_object(create_jcdirt6_2414(1416, 1424), 3);
    add_background_object(create_jcdirt1_613(1024, 1736), 3);
    add_background_object(create_jcdirt1_613(1280, 1768), 3);
    add_background_object(create_jcgrass3_2411(1280, 1560), 3);
    add_background_object(create_jcgrass5_2413(1248, 1568), 3);
    add_background_object(create_jcgrass3_2411(1664, 1552), 3);
    add_background_object(create_jcgrass5_2413(1792, 1528), 3);
    add_background_object(create_jcdirt1_613(1536, 1736), 3);
    add_background_object(create_jcdirt13_2405(1728, 1576), 3);
    add_background_object(create_jcdirt13_2405(1512, 1688), 3);
    add_background_object(create_jcdirt13_2405(1472, 1808), 3);
    add_background_object(create_jcdirt1_613(1792, 1736), 3);
    add_background_object(create_jcgrass4_2412(1824, 1528), 3);
    add_background_object(create_jcdirt22_2454(2048, 1160), 3);
    add_background_object(create_jcdirt1_613(2048, 1544), 3);
    add_background_object(create_jcdirt7_2387(1672, 1376), 3);
    add_background_object(create_jcdirt7_2387(1736, 1376), 3);
    add_background_object(create_jcdirt3_2396(1784, 1376), 3);
    add_background_object(create_dvceilingoverlay_933(1672, 1424), 3);
    add_background_object(create_jcdirt6_2414(1672, 1424), 3);
    add_background_object(create_jcgrass4_2412(1640, 1352), 3);
    add_background_object(create_jcdirt3_2396(1656, 1184), 3);
    add_background_object(create_jcdirt3_2396(1656, 1120), 3);
    add_background_object(create_jcgrass6_2410(1768, 1360), 3);
    add_background_object(create_jcgrass5_2413(1808, 1080), 3);
    add_background_object(create_jcflatground8_2422(760, 1736), 3);
    add_background_object(create_jcflatground5_2401(640, 1736), 3);
    add_background_object(create_jcflatground7_2385(616, 1736), 3);
    add_background_object(create_jcflatground5_2401(824, 1736), 3);
    add_background_object(create_jcflatground8_2422(952, 1736), 3);
    add_background_object(create_jcflatground5_2401(1016, 1736), 3);
    add_background_object(create_jcdirt2_2395(1272, 1640), 3);
    add_background_object(create_jcdirt2_2395(1272, 1704), 3);
    add_background_object(create_jcflatground5_2401(1144, 1736), 3);
    add_background_object(create_jcflatground6_2386(1272, 1736), 3);
    add_background_object(create_jcdirt13_2405(1224, 1792), 3);
    add_background_object(create_jcrock1_2361(960, 1640), 3);
    add_background_object(create_jccoral2_2369(704, 1608), 3);
    add_background_object(create_jccoral1_2368(1136, 1608), 3);
    add_background_object(create_jcdirt1_613(1160, 288), 3);
    add_background_object(create_jcdirt1_613(1160, 96), 3);
    add_background_object(create_jcdirt1_613(1160, -96), 3);
    add_background_object(create_jcdirt1_613(1160, 480), 3);
    add_background_object(create_jcdirt1_613(1416, 480), 3);
    add_background_object(create_jcdirt1_613(1416, 288), 3);
    add_background_object(create_jcdirt1_613(1416, 96), 3);
    add_background_object(create_jcdirt1_613(1416, -96), 3);
    add_background_object(create_jcdirt2_2395(904, 416), 3);
    add_background_object(create_jcdirt2_2395(904, 352), 3);
    add_background_object(create_jcdirt2_2395(904, 288), 3);
    add_background_object(create_jcdirt2_2395(904, 224), 3);
    add_background_object(create_jcdirt2_2395(904, 160), 3);
    add_background_object(create_jcdirt2_2395(904, 96), 3);
    add_background_object(create_jcdirt2_2395(904, 32), 3);
    add_background_object(create_jcdirt2_2395(904, -32), 3);
    add_background_object(create_jcdirt3_2396(1536, 1312), 3);
    add_background_object(create_jcdirt3_2396(1536, 1248), 3);
    add_background_object(create_dvceilingoverlay_933(1544, 1232), 3);
    add_background_object(create_jcdirt6_2414(1544, 1232), 3);
    add_background_object(create_jcgrass2_2409(1576, 1352), 3);
    add_background_object(create_jcgrass5_2413(1544, 1352), 3);
    add_background_object(create_jcdirt3_2396(1656, 1056), 3);
    add_background_object(create_jcdirt3_2396(1656, 992), 3);
    add_background_object(create_jcdirt3_2396(1656, 928), 3);
    add_background_object(create_jcdirt3_2396(1656, 864), 3);
    add_background_object(create_jcdirt7_2387(1936, 1096), 3);
    add_background_object(create_jcdirt7_2387(2000, 1096), 3);
    add_background_object(create_jcgrass6_2410(2024, 1080), 3);
    add_background_object(create_jcgrass1_2408(1840, 1080), 3);
    add_background_object(create_jcgrass2_2409(1968, 1080), 3);
    add_background_object(create_jcgrass9_2421(2176, 1152), 3);
    add_background_object(create_jcdirt7_2387(2176, 1288), 3);
    add_background_object(create_jcdirt7_2387(2240, 1288), 3);
    add_background_object(create_jcgrass10_2420(2048, 1080), 3);
    add_background_object(create_jcplanet4_2367(2712, 864), 3);
    add_background_object(create_jcplanet3_2372(2680, 840), 3);
    add_background_object(create_jcplanet3_2372(2376, 872), 3);
    add_background_object(create_jcplanet4_2367(2584, 768), 3);
    add_background_object(create_jcplant1_2365(2624, 872), 3);
    add_background_object(create_jcplant1_2365(2504, 792), 3);
    add_background_object(create_jcplant1_2365(2296, 920), 3);
    add_background_object(create_jcrock2_2362(2224, 888), 3);
    add_background_object(create_jcdirt9_2406(2696, 992), 3);
    add_background_object(create_jcdirt4_2390(2568, 992), 3);
    add_background_object(create_jcdirt8_2398(2312, 992), 3);
    add_background_object(create_jcdirt5_2393(2440, 992), 3);
    add_background_object(create_jcdirt14_2399(2376, 928), 3);
    add_background_object(create_jcdirt10_2400(2440, 832), 3);
    add_background_object(create_jcdirt13_2405(2416, 928), 3);
    add_background_object(create_jcgrass8_2419(2440, 832), 3);
    add_background_object(create_jcrock1_2361(2680, 888), 3);
    add_background_object(create_jcdirt15_2402(2696, 928), 3);
    add_background_object(create_jcdirt11_2403(2568, 832), 3);
    add_background_object(create_jcdirt13_2405(2592, 920), 3);
    add_background_object(create_jcgrass9_2421(2696, 904), 3);
    add_background_object(create_jcgrass10_2420(2568, 832), 3);
    add_background_object(create_jcdirt13_2405(2512, 928), 3);
    add_background_object(create_jcdirt6_2414(2440, 1168), 3);
    add_background_object(create_dvceilingoverlay_933(2440, 1168), 3);
    add_background_object(create_dvceilingoverlay_933(2384, 1152), 3);
    add_background_object(create_jcdirt6_2414(2568, 1168), 3);
    add_background_object(create_dvceilingoverlay_933(2568, 1168), 3);
    add_background_object(create_jcgrass6_2410(2824, 984), 3);
    add_background_object(create_jcdirt6_2414(2216, 992), 3);
    add_background_object(create_dvceilingoverlay_933(2216, 992), 3);
    add_background_object(create_jcgrass5_2413(2216, 984), 3);
    add_background_object(create_jcgrass2_2409(2248, 984), 3);
    add_background_object(create_jcgrass7_2418(2312, 904), 3);
    add_background_object(create_jcdirt13_2405(2264, 1304), 3);
    add_background_object(create_jcgrass10_2420(2304, 1232), 3);
    add_background_object(create_jcgrass3_2411(2560, 1376), 3);
    add_background_object(create_jcgrass4_2412(2688, 1376), 3);
    add_background_object(create_jcdirt1_613(2816, 1392), 3);
    add_background_object(create_jcdirt16_2392(2880, 1320), 3);
    add_background_object(create_jcgrass6_2410(2880, 1384), 3);
    add_background_object(create_jcdirt1_613(2944, 1200), 3);
    add_background_object(create_jcgrass2_2409(2816, 1384), 3);
    add_background_object(create_jcdirt2_2395(2944, 1200), 3);
    add_background_object(create_jcdirt2_2395(2944, 1264), 3);
    add_background_object(create_jcdirt2_2395(2944, 1328), 3);
    add_background_object(create_jcgrass5_2413(2944, 1184), 3);
    add_background_object(create_jcgrass1_2408(2976, 1184), 3);
    add_background_object(create_jcgrass2_2409(3104, 1184), 3);
    add_background_object(create_jcdirt1_613(3072, 1392), 3);
    add_background_object(create_jcdirt3_2396(3184, 1328), 3);
    add_background_object(create_jcdirt3_2396(3184, 1264), 3);
    add_background_object(create_jcdirt3_2396(3184, 1200), 3);
    add_background_object(create_jcgrass6_2410(3168, 1184), 3);
    add_background_object(create_jcgrass4_2412(3200, 1368), 3);
    add_background_object(create_jcdirt1_613(3584, 1392), 3);
    add_background_object(create_jcdirt1_613(3968, 1392), 3);
    add_background_object(create_jcdirt20_2452(3712, 1200), 3);
    add_background_object(create_jcdirt5_2393(3584, 1200), 3);
    add_background_object(create_jcdirt2_2395(3968, 1520), 3);
    add_background_object(create_jcdirt2_2395(3968, 1456), 3);
    add_background_object(create_jcdirt2_2395(3968, 1392), 3);
    add_background_object(create_jcgrass3_2411(3968, 1384), 3);
    add_background_object(create_jcdirt3_2396(3824, 1520), 3);
    add_background_object(create_jcdirt3_2396(3824, 1456), 3);
    add_background_object(create_jcdirt3_2396(3824, 1392), 3);
    add_background_object(create_jcgrass5_2413(3808, 1392), 3);
    add_background_object(create_jcdirt6_2414(3968, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(3968, 1576), 3);
    add_background_object(create_jcdirt6_2414(4096, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(4096, 1576), 3);
    add_background_object(create_jcdirt6_2414(3712, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(3712, 1576), 3);
    add_background_object(create_jcdirt2_2395(3584, 1520), 3);
    add_background_object(create_jcdirt2_2395(3584, 1456), 3);
    add_background_object(create_jcdirt2_2395(3584, 1392), 3);
    add_background_object(create_dvceilingoverlay_933(3584, 1576), 3);
    add_background_object(create_jcdirt6_2414(3584, 1576), 3);
    add_background_object(create_jcdirt2_2395(3584, 1328), 3);
    add_background_object(create_jcdirt2_2395(3584, 1264), 3);
    add_background_object(create_jcdirt2_2395(3584, 1200), 3);
    add_background_object(create_jcdirt3_2396(3440, 1520), 3);
    add_background_object(create_jcdirt3_2396(3440, 1456), 3);
    add_background_object(create_jcdirt3_2396(3440, 1392), 3);
    add_background_object(create_jcgrass1_2408(3328, 1376), 3);
    add_background_object(create_jcgrass5_2413(3584, 1184), 3);
    add_background_object(create_jcgrass6_2410(3680, 1184), 3);
    add_background_object(create_jcgrass2_2409(3616, 1184), 3);
    add_background_object(create_jcdirt6_2414(3328, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(3328, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(3200, 1576), 3);
    add_background_object(create_jcdirt6_2414(3200, 1576), 3);
    add_background_object(create_jcdirt1_613(4352, 1392), 3);
    add_background_object(create_jcdirt2_2395(4352, 1520), 3);
    add_background_object(create_jcdirt2_2395(4352, 1456), 3);
    add_background_object(create_jcdirt2_2395(4352, 1392), 3);
    add_background_object(create_jcgrass3_2411(4352, 1384), 3);
    add_background_object(create_jcgrass4_2412(4480, 1384), 3);
    add_background_object(create_jcdirt6_2414(4352, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(4352, 1576), 3);
    add_background_object(create_jcdirt6_2414(4480, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(4480, 1576), 3);
    add_background_object(create_jcdirt13_2405(2336, 1336), 3);
    add_background_object(create_jcgrass9_2421(2432, 1304), 3);
    add_background_object(create_jcdirt13_2405(2176, 1256), 3);
    add_background_object(create_jcgrass4_2412(1952, 1536), 3);
    add_background_object(create_jcgrass6_2410(2080, 1544), 3);
    add_background_object(create_jcdirt1_613(2560, 1584), 3);
    add_background_object(create_jcdirt1_613(2304, 1584), 3);
    add_background_object(create_jcdirt1_613(2816, 1584), 3);
    add_background_object(create_jcdirt4_2390(3072, 1584), 3);
    add_background_object(create_jcdirt3_2396(3184, 1712), 3);
    add_background_object(create_jcdirt3_2396(3184, 1648), 3);
    add_background_object(create_jcdirt3_2396(3184, 1584), 3);
    add_background_object(create_jcdirt1_613(2048, 1736), 3);
    add_background_object(create_jcdirt1_613(2304, 1776), 3);
    add_background_object(create_jcdirt1_613(2560, 1776), 3);
    add_background_object(create_jcdirt1_613(2816, 1776), 3);
    add_background_object(create_jcdirt1_613(3072, 1776), 3);
    add_background_object(create_jcflatground1_2391(3200, 2224), 3);
    add_background_object(create_jcflatground2_2450(3192, 1768), 3);
    add_background_object(create_jcflatground7_2385(3160, 1768), 3);
    add_background_object(create_jcdirt1_613(3072, 1968), 3);
    add_background_object(create_jcdirt1_613(2816, 1968), 3);
    add_background_object(create_jcdirt3_2396(3320, 1776), 3);
    add_background_object(create_jcflatground6_2386(3312, 1768), 3);
    add_background_object(create_jcflatground5_2401(3184, 1768), 3);
    add_background_object(create_jcdirt3_2396(3320, 1840), 3);
    add_background_object(create_jcdirt1_613(3328, 1872), 3);
    add_background_object(create_jcflatground7_2385(3304, 1864), 3);
    add_background_object(create_jcdirt1_613(3328, 2064), 3);
    add_background_object(create_jcdirt1_613(3584, 1872), 3);
    add_background_object(create_jcflatground5_2401(3712, 1864), 3);
    add_background_object(create_jcdirt1_613(3584, 2064), 3);
    add_background_object(create_jcflatground8_2422(3616, 1832), 3);
    add_background_object(create_jcflatground6_2386(3584, 1864), 3);
    add_background_object(create_jcflatground7_2385(3688, 1864), 3);
    add_background_object(create_jcflatground6_2386(3680, 1832), 3);
    add_background_object(create_jcflatground7_2385(3592, 1832), 3);
    add_background_object(create_jcdirt1_613(3840, 1872), 3);
    add_background_object(create_jcflatground5_2401(3840, 1864), 3);
    add_background_object(create_jcdirt1_613(3840, 2064), 3);
    add_background_object(create_jcdirt3_2396(3992, 944), 3);
    add_background_object(create_jcdirt2_2395(3880, 944), 3);
    add_background_object(create_dvceilingoverlay_933(3880, 992), 3);
    add_background_object(create_jcdirt6_2414(3880, 992), 3);
    add_background_object(create_jcgrass5_2413(3880, 936), 3);
    add_background_object(create_jcgrass6_2410(3976, 936), 3);
    add_background_object(create_jcgrass2_2409(3912, 936), 3);
    add_background_object(create_jcplanet3_2372(2928, 1104), 3);
    add_background_object(create_jcplanet4_2367(3136, 1104), 3);
    add_background_object(create_jcdirt5_2393(4200, 656), 3);
    add_background_object(create_jcdirt3_2396(4312, 656), 3);
    add_background_object(create_jcdirt3_2396(4312, 720), 3);
    add_background_object(create_jcdirt3_2396(4312, 784), 3);
    add_background_object(create_jcdirt2_2395(4200, 656), 3);
    add_background_object(create_jcdirt2_2395(4200, 720), 3);
    add_background_object(create_jcdirt2_2395(4200, 784), 3);
    add_background_object(create_dvceilingoverlay_933(4200, 832), 3);
    add_background_object(create_jcdirt6_2414(4200, 832), 3);
    add_background_object(create_jcgrass5_2413(4200, 648), 3);
    add_background_object(create_jcgrass6_2410(4296, 648), 3);
    add_background_object(create_jcgrass2_2409(4232, 648), 3);
    add_background_object(create_jcdirt5_2393(4632, 880), 3);
    add_background_object(create_jcdirt3_2396(4744, 880), 3);
    add_background_object(create_jcdirt3_2396(4744, 944), 3);
    add_background_object(create_jcdirt3_2396(4744, 1008), 3);
    add_background_object(create_jcdirt2_2395(4632, 880), 3);
    add_background_object(create_jcdirt2_2395(4632, 944), 3);
    add_background_object(create_dvceilingoverlay_933(4632, 1056), 3);
    add_background_object(create_jcdirt6_2414(4632, 1056), 3);
    add_background_object(create_jcgrass5_2413(4632, 872), 3);
    add_background_object(create_jcgrass6_2410(4728, 872), 3);
    add_background_object(create_jcgrass2_2409(4664, 872), 3);
    add_background_object(create_jcdirt1_613(4608, 1392), 3);
    add_background_object(create_jcgrass1_2408(4608, 1392), 3);
    add_background_object(create_jcdirt23_2451(4736, 1200), 3);
    add_background_object(create_jcgrass6_2410(4736, 1392), 3);
    add_background_object(create_jcdirt1_613(4864, 1392), 3);
    add_background_object(create_jcgrass5_2413(4864, 1184), 3);
    add_background_object(create_jcgrass2_2409(4896, 1184), 3);
    add_background_object(create_jcgrass6_2410(4960, 1184), 3);
    add_background_object(create_jcdirt3_2396(4208, 1520), 3);
    add_background_object(create_jcdirt3_2396(4208, 1456), 3);
    add_background_object(create_jcdirt3_2396(4208, 1392), 3);
    add_background_object(create_jcgrass4_2412(4096, 1384), 3);
    add_background_object(create_jcdirt7_2387(4504, 1008), 3);
    add_background_object(create_jcdirt7_2387(4568, 1008), 3);
    add_background_object(create_jcdirt2_2395(4504, 1008), 3);
    add_background_object(create_dvceilingoverlay_933(4504, 1056), 3);
    add_background_object(create_jcdirt6_2414(4504, 1056), 3);
    add_background_object(create_jcgrass5_2413(4504, 1000), 3);
    add_background_object(create_jcgrass6_2410(4600, 1000), 3);
    add_background_object(create_jcgrass2_2409(4536, 1000), 3);
    add_background_object(create_jcdirt5_2393(4992, 1008), 3);
    add_background_object(create_jcdirt2_2395(4992, 1008), 3);
    add_background_object(create_jcdirt2_2395(4992, 1072), 3);
    add_background_object(create_jcdirt2_2395(4992, 1136), 3);
    add_background_object(create_jcgrass5_2413(4992, 992), 3);
    add_background_object(create_jcgrass3_2411(5024, 984), 3);
    add_background_object(create_jcgrass10_2420(5152, 984), 3);
    add_background_object(create_jcdirt23_2451(5664, 1096), 3);
    add_background_object(create_jcdirt22_2454(5664, 904), 3);
    add_background_object(create_jcdirt1_613(5792, 904), 3);
    add_background_object(create_jcdirt1_613(5792, 1096), 3);
    add_background_object(create_jcdirt1_613(5664, 1288), 3);
    add_background_object(create_jcgrass6_2410(5664, 1288), 3);
    add_background_object(create_jcdirt2_2395(5664, 1416), 3);
    add_background_object(create_jcdirt2_2395(5664, 1352), 3);
    add_background_object(create_jcdirt1_613(5664, 712), 3);
    add_background_object(create_jcdirt8_2398(5408, 712), 3);
    add_background_object(create_jcdirt7_2387(5120, 1072), 3);
    add_background_object(create_jcdirt1_613(5280, 1328), 3);
    add_background_object(create_jcdirt7_2387(5472, 1264), 3);
    add_background_object(create_jcdirt7_2387(5408, 1264), 3);
    add_background_object(create_jcdirt12_2404(5064, 1184), 3);
    add_background_object(create_jcdirt12_2404(5304, 1136), 3);
    add_background_object(create_jcgrass10_2420(5408, 1136), 3);
    add_background_object(create_jcgrass9_2421(5280, 1056), 3);
    add_background_object(create_jcdirt13_2405(5336, 1240), 3);
    add_background_object(create_jcdirt3_2396(5520, 1456), 3);
    add_background_object(create_jcdirt3_2396(5520, 1392), 3);
    add_background_object(create_jcdirt3_2396(5520, 1328), 3);
    add_background_object(create_jcdirt6_2414(4608, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(4608, 1576), 3);
    add_background_object(create_jcdirt3_2396(5104, 1520), 3);
    add_background_object(create_jcdirt3_2396(5104, 1456), 3);
    add_background_object(create_jcdirt3_2396(5104, 1392), 3);
    add_background_object(create_jcdirt3_2396(5104, 1328), 3);
    add_background_object(create_jcdirt2_2395(5280, 1456), 3);
    add_background_object(create_jcdirt2_2395(5280, 1392), 3);
    add_background_object(create_jcdirt2_2395(5280, 1328), 3);
    add_background_object(create_jcdirt6_2414(4992, 1576), 3);
    add_background_object(create_dvceilingoverlay_933(4992, 1576), 3);
    add_background_object(create_jcdirt6_2414(5104, 1312), 3);
    add_background_object(create_dvceilingoverlay_933(5104, 1312), 3);
    add_background_object(create_jcdirt6_2414(5168, 1312), 3);
    add_background_object(create_dvceilingoverlay_933(5168, 1312), 3);
    add_background_object(create_jcdirt1_613(5408, 136), 3);
    add_background_object(create_jcdirt2_2395(5408, 136), 3);
    add_background_object(create_jcdirt2_2395(5408, 200), 3);
    add_background_object(create_jcdirt2_2395(5408, 264), 3);
    add_background_object(create_jcdirt1_613(5408, -56), 3);
    add_background_object(create_jcdirt2_2395(5408, -56), 3);
    add_background_object(create_jcdirt2_2395(5408, 8), 3);
    add_background_object(create_jcdirt2_2395(5408, 72), 3);
    add_background_object(create_jcdirt12_2404(5136, 1040), 3);
    add_background_object(create_jcdirt1_613(5280, 1520), 3);
    add_background_object(create_jcdirt3_2396(5520, 1648), 3);
    add_background_object(create_jcdirt3_2396(5520, 1584), 3);
    add_background_object(create_jcdirt3_2396(5520, 1520), 3);
    add_background_object(create_jcdirt2_2395(5280, 1648), 3);
    add_background_object(create_jcdirt2_2395(5280, 1584), 3);
    add_background_object(create_jcdirt2_2395(5280, 1520), 3);
    add_background_object(create_jcdirt8_2398(5280, 1712), 3);
    add_background_object(create_jcdirt9_2406(5408, 1712), 3);
    add_background_object(create_jcdirt9_2406(5920, 1480), 3);
    add_background_object(create_jcdirt1_613(4096, 2064), 3);
    add_background_object(create_jcdirt1_613(4096, 2256), 3);
    add_background_object(create_jcdirt1_613(3840, 2256), 3);
    add_background_object(create_jcdirt1_613(4352, 2256), 3);
    add_background_object(create_jcdirt1_613(4608, 2256), 3);
    add_background_object(create_jcdirt1_613(4864, 2256), 3);
    add_background_object(create_jcdirt1_613(5120, 2256), 3);
    add_background_object(create_jcdirt1_613(5376, 2256), 3);
    add_background_object(create_jcdirt1_613(5632, 2256), 3);
    add_background_object(create_jcdirt1_613(5888, 2256), 3);
    add_background_object(create_jcflatground7_2385(5648, 2224), 3);
    add_background_object(create_jcflatground6_2386(5864, 2224), 3);
    add_background_object(create_jcflatground1_2391(5672, 2224), 3);
    add_background_object(create_jcflatground2_2450(5800, 2224), 3);
    add_background_object(create_jcflatground5_2401(5672, 2224), 3);
    add_background_object(create_jcflatground8_2422(5800, 2224), 3);
    add_background_object(create_jcdirt11_2403(6016, 2064), 3);
    add_background_object(create_jcdirt4_2390(5888, 2064), 3);
    add_background_object(create_jcdirt2_2395(5888, 2064), 3);
    add_background_object(create_jcdirt2_2395(5888, 2128), 3);
    add_background_object(create_jcdirt2_2395(5888, 2192), 3);
    add_background_object(create_jcdirt7_2387(6016, 2192), 3);
    add_background_object(create_jcdirt7_2387(6080, 2192), 3);
    add_background_object(create_jcdirt12_2404(6000, 2168), 3);
    add_background_object(create_jcdirt3_2396(4088, 2000), 3);
    add_background_object(create_jcdirt3_2396(4088, 1936), 3);
    add_background_object(create_jcdirt3_2396(4088, 1872), 3);
    add_background_object(create_jcflatground5_2401(3960, 1864), 3);
    add_background_object(create_jcflatground6_2386(4080, 1864), 3);
    add_background_object(create_jcflatground7_2385(4088, 2024), 3);
    add_background_object(create_jcflatground6_2386(4176, 2024), 3);
    add_background_object(create_jcflatground8_2422(4112, 2024), 3);
    add_background_object(create_jcflatground7_2385(4184, 2048), 3);
    add_background_object(create_jcdirt3_2396(4344, 2192), 3);
    add_background_object(create_jcdirt3_2396(4344, 2128), 3);
    add_background_object(create_jcdirt3_2396(4344, 2064), 3);
    add_background_object(create_jcflatground6_2386(4336, 2048), 3);
    add_background_object(create_jcflatground7_2385(4352, 2072), 3);
    add_background_object(create_jcflatground6_2386(4440, 2072), 3);
    add_background_object(create_jcflatground8_2422(4376, 2072), 3);
    add_background_object(create_jcflatground5_2401(4360, 2224), 3);
    add_background_object(create_jcflatground6_2386(4488, 2224), 3);
    add_background_object(create_jcflatground7_2385(4336, 2224), 3);
    add_background_object(create_jcflatground5_2401(4528, 2248), 3);
    add_background_object(create_jcflatground7_2385(4504, 2248), 3);
    add_background_object(create_jcflatground7_2385(5104, 1552), 3);
    add_background_object(create_jcflatground8_2422(5128, 1552), 3);
    add_background_object(create_jcflatground6_2386(5192, 1552), 3);
    add_background_object(create_jcdirt17_2397(4288, 1848), 3);
    add_background_object(create_jcdirt7_2387(4352, 1848), 3);
    add_background_object(create_jcdirt7_2387(4416, 1848), 3);
    add_background_object(create_jcdirt14_2399(4416, 1784), 3);
    add_background_object(create_jcdirt7_2387(4480, 1784), 3);
    add_background_object(create_jcdirt7_2387(4544, 1784), 3);
    add_background_object(create_jcdirt18_2389(4544, 1848), 3);
    add_background_object(create_jcdirt7_2387(4480, 1848), 3);
    add_background_object(create_jcdirt12_2404(4448, 1784), 3);
    add_background_object(create_jcflatground6_2386(4600, 1744), 3);
    add_background_object(create_jcflatground7_2385(4448, 1744), 3);
    add_background_object(create_jcflatground7_2385(4416, 1792), 3);
    add_background_object(create_jcflatground6_2386(4440, 1792), 3);
    add_background_object(create_jcdirt2_2395(5120, 2128), 3);
    add_background_object(create_jcdirt6_2414(4320, 1888), 3);
    add_background_object(create_dvceilingoverlay_933(4320, 1888), 3);
    add_background_object(create_jcdirt12_2404(4904, 2168), 3);
    add_background_object(create_jcdirt13_2405(5000, 2144), 3);
    add_background_object(create_jcdirt6_2414(4448, 1888), 3);
    add_background_object(create_dvceilingoverlay_933(4448, 1888), 3);
    add_background_object(create_jcdirt9_2406(4864, 1584), 3);
    add_background_object(create_jcdirt8_2398(4736, 1584), 3);
    add_background_object(create_jcflatground7_2385(4848, 2160), 3);
    add_background_object(create_jcflatground7_2385(4768, 2192), 3);
    add_background_object(create_jcflatground7_2385(4672, 2224), 3);
    add_background_object(create_jcflatground6_2386(4760, 2224), 3);
    add_background_object(create_jcflatground8_2422(4696, 2224), 3);
    add_background_object(create_jcflatground6_2386(4656, 2248), 3);
    add_background_object(create_jcdirt17_2397(4592, 2008), 3);
    add_background_object(create_jcdirt7_2387(4656, 2008), 3);
    add_background_object(create_jcdirt7_2387(4720, 2008), 3);
    add_background_object(create_jcdirt14_2399(4720, 1944), 3);
    add_background_object(create_jcdirt7_2387(4784, 1944), 3);
    add_background_object(create_jcdirt7_2387(4848, 1944), 3);
    add_background_object(create_jcdirt18_2389(4848, 2008), 3);
    add_background_object(create_jcdirt7_2387(4784, 2008), 3);
    add_background_object(create_jcdirt12_2404(4752, 1944), 3);
    add_background_object(create_jcflatground7_2385(4752, 1904), 3);
    add_background_object(create_jcflatground6_2386(4904, 1904), 3);
    add_background_object(create_jcflatground7_2385(4720, 1944), 3);
    add_background_object(create_jcflatground6_2386(4744, 1944), 3);
    add_background_object(create_jcflatground6_2386(4728, 1984), 3);
    add_background_object(create_jcflatground7_2385(4576, 1984), 3);
    add_background_object(create_jcdirt6_2414(4624, 2048), 3);
    add_background_object(create_dvceilingoverlay_933(4624, 2048), 3);
    add_background_object(create_jcdirt6_2414(4752, 2048), 3);
    add_background_object(create_dvceilingoverlay_933(4752, 2048), 3);
    add_background_object(create_jcflatground7_2385(5008, 2128), 3);
    add_background_object(create_jcflatground6_2386(5096, 2128), 3);
    add_background_object(create_jcflatground8_2422(5032, 2128), 3);
    add_background_object(create_jcflatground6_2386(5000, 2160), 3);
    add_background_object(create_jcdirt2_2395(5120, 2064), 3);
    add_background_object(create_jcflatground5_2401(5144, 2024), 3);
    add_background_object(create_jcflatground7_2385(5120, 2024), 3);
    add_background_object(create_jcflatground6_2386(5272, 2024), 3);
    add_background_object(create_jcflatground7_2385(5264, 2048), 3);
    add_background_object(create_jcflatground8_2422(5288, 2048), 3);
    add_background_object(create_jcdirt1_613(4096, 2448), 3);
    add_background_object(create_jcdirt1_613(3840, 2448), 3);
    add_background_object(create_jcdirt1_613(4352, 2448), 3);
    add_background_object(create_jcdirt1_613(4608, 2448), 3);
    add_background_object(create_jcdirt1_613(4864, 2448), 3);
    add_background_object(create_jcdirt1_613(5120, 2448), 3);
    add_background_object(create_jcdirt1_613(5376, 2448), 3);
    add_background_object(create_jcdirt1_613(5632, 2448), 3);
    add_background_object(create_jcdirt1_613(5888, 2448), 3);
    add_background_object(create_jcgrass1_2408(5408, 712), 3);
    add_background_object(create_jcgrass5_2413(5376, 712), 3);
    add_background_object(create_jcdirt23_2451(5664, 520), 3);
    add_background_object(create_jcdirt22_2454(5664, 328), 3);
    add_background_object(create_jcgrass6_2410(5664, 712), 3);
    add_background_object(create_jcdirt1_613(5792, 520), 3);
    add_background_object(create_jcdirt1_613(5792, 328), 3);
    add_background_object(create_jcdirt1_613(5664, 136), 3);
    add_background_object(create_jcdirt1_613(5664, -56), 3);
    add_background_object(create_jcdirt1_613(5920, 712), 3);
    add_background_object(create_jcdirt1_613(5920, 136), 3);
    add_background_object(create_jcdirt1_613(5920, -56), 3);
    add_background_object(create_jcdirt3_2396(5360, 2192), 3);
    add_background_object(create_jcdirt3_2396(5360, 2128), 3);
    add_background_object(create_jcdirt3_2396(5360, 2064), 3);
    add_background_object(create_jcflatground6_2386(5352, 2048), 3);
    add_background_object(create_jcflatground7_2385(5360, 2248), 3);
    add_background_object(create_jcflatground6_2386(5640, 2248), 3);
    add_background_object(create_jcflatground5_2401(5448, 2248), 3);
    add_background_object(create_jcflatground8_2422(5576, 2248), 3);
    add_background_object(create_jcdirt2_2395(5664, 1480), 3);
    add_background_object(create_jcdirt2_2395(5664, 1544), 3);
    add_background_object(create_jcdirt2_2395(5664, 1608), 3);
    add_background_object(create_jcdirt4_2390(5920, 1288), 3);
    add_background_object(create_jcdirt9_2406(6048, 1288), 3);
    add_background_object(create_jcdirt4_2390(6048, 1096), 3);
    add_background_object(create_jcdirt9_2406(6176, 1096), 3);
    add_background_object(create_jcflatground7_2385(5888, 2056), 3);
    add_background_object(create_jcflatground5_2401(5912, 2056), 3);
    add_background_object(create_jcflatground6_2386(6040, 2056), 3);
    add_background_object(create_jcflatground7_2385(6064, 2080), 3);
    add_background_object(create_jcflatground6_2386(6152, 2080), 3);
    add_background_object(create_jcdirt1_613(6144, 2352), 3);
    add_background_object(create_jcflatground7_2385(6168, 2136), 3);
    add_background_object(create_jcflatground5_2401(6192, 2136), 3);
    add_background_object(create_jcflatground6_2386(6320, 2136), 3);
    add_background_object(create_jcdirt1_613(6400, 2160), 3);
    add_background_object(create_jcdirt1_613(6400, 2352), 3);
    add_background_object(create_jcdirt1_613(6144, 2544), 3);
    add_background_object(create_jcdirt1_613(6400, 2544), 3);
    add_background_object(create_jcdirt12_2404(6120, 2200), 3);
    add_background_object(create_jcdirt13_2405(6096, 2336), 3);
    add_background_object(create_jcflatground2_2450(6344, 2152), 3);
    add_background_object(create_jcflatground7_2385(6408, 2136), 3);
    add_background_object(create_jcflatground5_2401(6432, 2136), 3);
    add_background_object(create_jcdirt1_613(6656, 2160), 3);
    add_background_object(create_jcdirt1_613(6656, 2352), 3);
    add_background_object(create_jcdirt1_613(6656, 2544), 3);
    add_background_object(create_jcdirt1_613(6656, 1968), 3);
    add_background_object(create_jcdirt3_2396(6032, 1032), 3);
    add_background_object(create_jcdirt3_2396(6032, 968), 3);
    add_background_object(create_jcdirt3_2396(6032, 904), 3);
    add_background_object(create_jcgrass4_2412(6144, 1080), 3);
    add_background_object(create_jcgrass6_2410(6272, 1088), 3);
    add_background_object(create_jcdirt1_613(6528, 1576), 3);
    add_background_object(create_jcdirt2_2395(6528, 1584), 3);
    add_background_object(create_jcdirt2_2395(6528, 1648), 3);
    add_background_object(create_jcdirt2_2395(6528, 1712), 3);
    add_background_object(create_jcgrass5_2413(6528, 1568), 3);
    add_background_object(create_jcgrass3_2411(6560, 1560), 3);
    add_background_object(create_jcflatground7_2385(6688, 1536), 3);
    add_background_object(create_jcflatground8_2422(6712, 1536), 3);
    add_background_object(create_jcdirt2_2395(6784, 1200), 3);
    add_background_object(create_jcdirt2_2395(6784, 1264), 3);
    add_background_object(create_jcdirt2_2395(6784, 1328), 3);
    add_background_object(create_jcgrass5_2413(6784, 1192), 3);
    add_background_object(create_jcgrass3_2411(6816, 1184), 3);
    add_background_object(create_jcgrass2_2409(6944, 1184), 3);
    add_background_object(create_jcgrass6_2410(7008, 1184), 3);
    add_background_object(create_jcdirt3_2396(6160, 712), 3);
    add_background_object(create_jcdirt3_2396(6160, 776), 3);
    add_background_object(create_jcdirt3_2396(6160, 840), 3);
    add_background_object(create_dvceilingoverlay_933(6048, 888), 3);
    add_background_object(create_jcdirt6_2414(6048, 888), 3);
    add_background_object(create_jcgrass6_2410(6144, 704), 3);
    add_background_object(create_jcgrass2_2409(6080, 704), 3);
    add_background_object(create_jcgrass5_2413(6048, 704), 3);
    add_background_object(create_jcdirt1_613(7040, 816), 3);
    add_background_object(create_jcdirt2_2395(7040, 816), 3);
    add_background_object(create_jcdirt2_2395(7040, 880), 3);
    add_background_object(create_jcgrass5_2413(7040, 808), 3);
    add_background_object(create_jcgrass3_2411(7072, 800), 3);
    add_background_object(create_jcgrass2_2409(7200, 800), 3);
    add_background_object(create_jcflatground6_2386(6776, 1536), 3);
    add_background_object(create_jcgrass1_2408(6016, 1080), 3);
    add_background_object(create_jcgrass3_2411(6304, 768), 3);
    add_background_object(create_jcgrass4_2412(6432, 768), 3);
    add_background_object(create_jcgrass5_2413(6272, 776), 3);
    add_background_object(create_jcgrass6_2410(6560, 776), 3);
    add_background_object(create_dvceilingoverlay_933(6304, 832), 3);
    add_background_object(create_jcdirt6_2414(6304, 832), 3);
    add_background_object(create_dvceilingoverlay_933(6432, 832), 3);
    add_background_object(create_jcdirt6_2414(6432, 832), 3);
    add_background_object(create_jcdirt1_613(6176, 136), 3);
    add_background_object(create_jcdirt1_613(6176, -56), 3);
    add_background_object(create_jcdirt1_613(6432, -56), 3);
    add_background_object(create_jcdirt9_2406(6432, 328), 3);
    add_background_object(create_jcdirt8_2398(6304, 328), 3);
    add_background_object(create_jcdirt9_2406(6048, 328), 3);
    add_background_object(create_jcdirt3_2396(6032, 520), 3);
    add_background_object(create_jcdirt3_2396(6032, 584), 3);
    add_background_object(create_jcdirt3_2396(6032, 648), 3);
    add_background_object(create_dvceilingoverlay_933(6176, 312), 3);
    add_background_object(create_jcdirt6_2414(6176, 312), 3);
    add_background_object(create_dvceilingoverlay_933(6368, 480), 3);
    add_background_object(create_dvceilingoverlay_933(5976, 488), 3);
    add_background_object(create_jcdirt4_2390(6432, 136), 3);
    add_background_object(create_jcdirt9_2406(6560, 136), 3);
    add_background_object(create_jcdirt3_2396(6672, 72), 3);
    add_background_object(create_jcdirt3_2396(6672, 8), 3);
    add_background_object(create_jcdirt3_2396(6672, -56), 3);
    add_background_object(create_jcflatground8_2422(6736, 480), 3);
    add_background_object(create_jcflatground6_2386(6800, 480), 3);
    add_background_object(create_jcflatground7_2385(6712, 480), 3);
    add_background_object(create_jcdirt1_613(6912, 2160), 3);
    add_background_object(create_jcdirt1_613(6912, 2352), 3);
    add_background_object(create_jcdirt1_613(6912, 2544), 3);
    add_background_object(create_jcdirt1_613(6912, 1968), 3);
    add_background_object(create_jcflatground8_2422(6560, 2136), 3);
    add_background_object(create_jcflatground6_2386(6624, 2136), 3);
    add_background_object(create_jcdirt2_2395(6648, 2096), 3);
    add_background_object(create_jcdirt2_2395(6648, 2032), 3);
    add_background_object(create_jcdirt2_2395(6648, 1968), 3);
    add_background_object(create_jcdirt1_613(7040, 1776), 3);
    add_background_object(create_jcdirt1_613(7040, 1584), 3);
    add_background_object(create_jccoral1_2368(6024, 1872), 3);
    add_background_object(create_jccoral2_2369(6048, 1792), 3);
    add_background_object(create_jccoral1_2368(6024, 1712), 3);
    add_background_object(create_jccoral1_2368(6104, 1912), 3);
    add_background_object(create_jccoral2_2369(6128, 1832), 3);
    add_background_object(create_jccoral1_2368(6272, 1976), 3);
    add_background_object(create_jccoral2_2369(6296, 1896), 3);
    add_background_object(create_jccoral2_2369(6432, 1992), 3);
    add_background_object(create_jcdirt3_2396(7280, 816), 3);
    add_background_object(create_jcgrass1_2408(7424, 848), 3);
    add_background_object(create_jcgrass1_2408(7552, 848), 3);
    add_background_object(create_jcgrass5_2413(7704, 824), 3);
    add_background_object(create_jcgrass6_2410(7680, 848), 3);
    add_background_object(create_jcgrass6_2410(7264, 800), 3);
    add_background_object(create_jcdirt1_613(7296, 1232), 3);
    add_background_object(create_jcdirt1_613(7296, 1424), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1400), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1528), 3);
    add_background_object(create_jcdirt1_613(7808, 256), 3);
    add_background_object(create_jcdirt8_2398(7808, 448), 3);
    add_background_object(create_jcdirt5_2393(7936, 448), 3);
    add_background_object(create_jcgrass2_2409(7736, 824), 3);
    add_background_object(create_jcgrass6_2410(7792, 824), 3);
    add_background_object(create_jcgrass5_2413(7792, 848), 3);
    add_background_object(create_jcdirt7_2387(8000, 784), 3);
    add_background_object(create_jcdirt7_2387(7936, 784), 3);
    add_background_object(create_jcdirt13_2405(7936, 784), 3);
    add_background_object(create_jcgrass6_2410(7952, 848), 3);
    add_background_object(create_jcdirt2_2395(7936, 784), 3);
    add_background_object(create_jcflatground7_2385(7936, 776), 3);
    add_background_object(create_jcdirt6_2414(7936, 624), 3);
    add_background_object(create_dvceilingoverlay_933(7936, 624), 3);
    add_background_object(create_dvceilingoverlay_933(7880, 608), 3);
    add_background_object(create_jcdirt1_613(7808, 64), 3);
    add_background_object(create_jcdirt1_613(7808, 1424), 3);
    add_background_object(create_jcdirt1_613(8064, 1616), 3);
    add_background_object(create_jcdirt1_613(8320, 1616), 3);
    add_background_object(create_jcdirt1_613(7808, 1616), 3);
    add_background_object(create_jcdirt1_613(8576, 1616), 3);
    add_background_object(create_jcflatground5_2401(8320, 1608), 3);
    add_background_object(create_jcdirt1_613(8832, 1616), 3);
    add_background_object(create_jcdirt1_613(9088, 1616), 3);
    add_background_object(create_jcflatground5_2401(9088, 1608), 3);
    add_background_object(create_jcflatground5_2401(9216, 1608), 3);
    add_background_object(create_jcrock1_2361(8896, 1528), 3);
    add_background_object(create_jcrock2_2362(8832, 1544), 3);
    add_background_object(create_jcflatground5_2401(8832, 1608), 3);
    add_background_object(create_jcflatground5_2401(8704, 1608), 3);
    add_background_object(create_jcflatground5_2401(8576, 1608), 3);
    add_background_object(create_jcflatground5_2401(8448, 1608), 3);
    add_background_object(create_jcflatground5_2401(8960, 1608), 3);
    add_background_object(create_jcdirt1_613(9344, 1616), 3);
    add_background_object(create_jcflatground5_2401(9344, 1608), 3);
    add_background_object(create_jcflatground5_2401(9472, 1608), 3);
    add_background_object(create_jcdirt1_613(9600, 1616), 3);
    add_background_object(create_jcdirt1_613(10368, 1424), 3);
    add_background_object(create_jcdirt1_613(10368, 1616), 3);
    add_background_object(create_jcdirt1_613(9600, 1808), 3);
    add_background_object(create_jcflatground7_2385(9624, 1584), 3);
    add_background_object(create_jcflatground6_2386(9600, 1608), 3);
    add_background_object(create_jcflatground8_2422(9648, 1584), 3);
    add_background_object(create_jcdirt7_2387(9792, 1552), 3);
    add_background_object(create_jcdirt2_2395(9728, 1552), 3);
    add_background_object(create_jcflatground6_2386(9712, 1584), 3);
    add_background_object(create_jcdirt2_2395(10368, 1424), 3);
    add_background_object(create_jcdirt2_2395(10368, 1488), 3);
    add_background_object(create_jcdirt12_2404(9752, 1544), 3);
    add_background_object(create_jcgrass2_2409(9760, 1544), 3);
    add_background_object(create_jcgrass5_2413(9728, 1544), 3);
    add_background_object(create_jcgrass5_2413(10368, 1416), 3);
    add_background_object(create_jcgrass3_2411(10400, 1408), 3);
    add_background_object(create_jcgrass2_2409(10528, 1408), 3);
    add_background_object(create_jcdirt1_613(9088, 1272), 3);
    add_background_object(create_jcdirt1_613(9344, 1272), 3);
    add_background_object(create_jcdirt6_2414(9088, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(9088, 1448), 3);
    add_background_object(create_jcdirt6_2414(9216, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(9216, 1448), 3);
    add_background_object(create_jcdirt6_2414(9344, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(9344, 1448), 3);
    add_background_object(create_jcdirt6_2414(9472, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(9472, 1448), 3);
    add_background_object(create_jcdirt1_613(8832, 1272), 3);
    add_background_object(create_jcdirt6_2414(8832, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(8832, 1448), 3);
    add_background_object(create_jcdirt6_2414(8960, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(8960, 1448), 3);
    add_background_object(create_jcdirt8_2398(8576, 1272), 3);
    add_background_object(create_jcdirt5_2393(8704, 1272), 3);
    add_background_object(create_jcdirt6_2414(8704, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(8704, 1448), 3);
    add_background_object(create_jcdirt1_613(8704, 1080), 3);
    add_background_object(create_jcdirt8_2398(8320, 888), 3);
    add_background_object(create_jcdirt1_613(8576, 888), 3);
    add_background_object(create_jcdirt1_613(10624, 1616), 3);
    add_background_object(create_jcdirt1_613(10880, 1616), 3);
    add_background_object(create_jcdirt3_2396(10608, 1424), 3);
    add_background_object(create_jcdirt3_2396(10608, 1488), 3);
    add_background_object(create_jcdirt3_2396(10608, 1552), 3);
    add_background_object(create_jcgrass6_2410(10592, 1408), 3);
    add_background_object(create_jcflatground5_2401(10624, 1608), 3);
    add_background_object(create_jcflatground7_2385(10600, 1608), 3);
    add_background_object(create_jcflatground5_2401(10880, 1608), 3);
    add_background_object(create_jcflatground5_2401(11008, 1608), 3);
    add_background_object(create_jcflatground5_2401(10752, 1608), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1464), 3);
    add_background_object(create_jcgrass3_2411(9952, 1544), 3);
    add_background_object(create_jcgrass4_2412(9824, 1544), 3);
    add_background_object(create_jcdirt1_613(10112, 1744), 3);
    add_background_object(create_jcdirt1_613(10368, 1808), 3);
    add_background_object(create_jcdirt9_2406(9600, 1272), 3);
    add_background_object(create_jcdirt12_2404(9512, 1296), 3);
    add_background_object(create_jcflatground5_2401(8192, 1608), 3);
    add_background_object(create_jcdirt3_2396(8048, 1424), 3);
    add_background_object(create_jcdirt3_2396(8048, 1488), 3);
    add_background_object(create_jcdirt3_2396(8048, 1552), 3);
    add_background_object(create_jcflatground7_2385(8040, 1608), 3);
    add_background_object(create_jcflatground5_2401(8064, 1608), 3);
    add_background_object(create_jcplanet3_2372(9752, 1464), 3);
    add_background_object(create_jcgrass1_2408(7824, 848), 3);
    add_background_object(create_jcdirt3_2396(8048, 848), 3);
    add_background_object(create_jcdirt3_2396(8048, 912), 3);
    add_background_object(create_jcdirt3_2396(8048, 784), 3);
    add_background_object(create_jcflatground6_2386(8088, 776), 3);
    add_background_object(create_jcflatground5_2401(7960, 776), 3);
    add_background_object(create_jcdirt1_613(8064, 448), 3);
    add_background_object(create_jcdirt6_2414(8064, 624), 3);
    add_background_object(create_dvceilingoverlay_933(8064, 624), 3);
    add_background_object(create_jcdirt6_2414(8192, 624), 3);
    add_background_object(create_dvceilingoverlay_933(8192, 624), 3);
    add_background_object(create_jcdirt4_2390(8320, 448), 3);
    add_background_object(create_jcdirt6_2414(8320, 624), 3);
    add_background_object(create_dvceilingoverlay_933(8320, 624), 3);
    add_background_object(create_jcgrass2_2409(8352, 872), 3);
    add_background_object(create_jcgrass5_2413(8320, 872), 3);
    add_background_object(create_jcgrass6_2410(8416, 872), 3);
    add_background_object(create_jcdirt2_2395(8448, 832), 3);
    add_background_object(create_jcdirt2_2395(8448, 768), 3);
    add_background_object(create_jcdirt2_2395(8448, 704), 3);
    add_background_object(create_jcdirt2_2395(8448, 640), 3);
    add_background_object(create_jcgrass6_2410(8072, 872), 3);
    add_background_object(create_jcgrass5_2413(8040, 872), 3);
    add_background_object(create_jcdirt1_613(7296, 1616), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1400), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1528), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1464), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 1592), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 1400), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 1528), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 1464), 3);
    add_background_object(create_jcdirt20_2452(7296, 1040), 3);
    add_background_object(create_jcgrass5_2413(7392, 848), 3);
    add_background_object(create_jcdirt2_2395(7424, 912), 3);
    add_background_object(create_jcdirt1_613(7552, 1232), 3);
    add_background_object(create_jcdirt1_613(7808, 1232), 3);
    add_background_object(create_jcgrass5_2413(7392, 1232), 3);
    add_background_object(create_jcgrass3_2411(7424, 1224), 3);
    add_background_object(create_jcgrass6_2410(7552, 1224), 3);
    add_background_object(create_jcdirt6_2414(7424, 960), 3);
    add_background_object(create_dvceilingoverlay_933(7424, 960), 3);
    add_background_object(create_jcdirt6_2414(7552, 960), 3);
    add_background_object(create_dvceilingoverlay_933(7552, 960), 3);
    add_background_object(create_jcdirt6_2414(7680, 960), 3);
    add_background_object(create_dvceilingoverlay_933(7680, 960), 3);
    add_background_object(create_jcdirt6_2414(7808, 960), 3);
    add_background_object(create_dvceilingoverlay_933(7808, 960), 3);
    add_background_object(create_jcdirt6_2414(7936, 960), 3);
    add_background_object(create_dvceilingoverlay_933(7936, 960), 3);
    add_background_object(create_jcdirt3_2396(8048, 1232), 3);
    add_background_object(create_jcdirt3_2396(8048, 1296), 3);
    add_background_object(create_jcdirt3_2396(8048, 1360), 3);
    add_background_object(create_jcplant3_2370(7760, 760), 3);
    add_background_object(create_jcplant4_2371(7880, 784), 3);
    add_background_object(create_jcdirt5_2393(8576, 1080), 3);
    add_background_object(create_jcdirt2_2395(8576, 1080), 3);
    add_background_object(create_jcdirt2_2395(8576, 1144), 3);
    add_background_object(create_jcdirt2_2395(8576, 1208), 3);
    add_background_object(create_jcgrass6_2410(8576, 1248), 3);
    add_background_object(create_jcgrass5_2413(8544, 1248), 3);
    add_background_object(create_jcgrass1_2408(10080, 1544), 3);
    add_background_object(create_jcdirt2_2395(10368, 1552), 3);
    add_background_object(create_jcdirt12_2404(10288, 1544), 3);
    add_background_object(create_jcdirt1_613(11136, 1616), 3);
    add_background_object(create_jcflatground5_2401(11136, 1608), 3);
    add_background_object(create_jcflatground5_2401(11264, 1608), 3);
    add_background_object(create_jcdirt1_613(10624, 1808), 3);
    add_background_object(create_jcdirt1_613(10880, 1808), 3);
    add_background_object(create_jcdirt1_613(11136, 1808), 3);
    add_background_object(create_jcdirt1_613(11392, 1616), 3);
    add_background_object(create_jcflatground5_2401(11392, 1608), 3);
    add_background_object(create_jcflatground5_2401(11520, 1608), 3);
    add_background_object(create_jcdirt1_613(11392, 1808), 3);
    add_background_object(create_jcdirt1_613(11648, 1616), 3);
    add_background_object(create_jcdirt1_613(11648, 1808), 3);
    add_background_object(create_jcdirt1_613(11648, 1424), 3);
    add_background_object(create_jcdirt2_2395(11648, 1424), 3);
    add_background_object(create_jcdirt2_2395(11648, 1488), 3);
    add_background_object(create_jcdirt2_2395(11648, 1552), 3);
    add_background_object(create_jcflatground6_2386(11648, 1608), 3);
    add_background_object(create_jcgrass5_2413(11648, 1416), 3);
    add_background_object(create_jcgrass4_2412(11680, 1416), 3);
    add_background_object(create_jcgrass6_2410(12000, 1424), 3);
    add_background_object(create_jcgrass2_2409(11808, 1424), 3);
    add_background_object(create_jcdirt1_613(12032, 1232), 3);
    add_background_object(create_jcdirt22_2454(11904, 848), 3);
    add_background_object(create_jcdirt1_613(12032, 848), 3);
    add_background_object(create_jcdirt1_613(12032, 656), 3);
    add_background_object(create_jcdirt1_613(11776, 656), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 928), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1184), 3);
    add_background_object(create_jcdirt1_613(11776, 464), 3);
    add_background_object(create_jcdirt7_2387(11712, 464), 3);
    add_background_object(create_jcdirt7_2387(11648, 464), 3);
    add_background_object(create_jcdirt2_2395(11776, 784), 3);
    add_background_object(create_jcdirt2_2395(11776, 720), 3);
    add_background_object(create_jcdirt2_2395(11776, 656), 3);
    add_background_object(create_jcdirt2_2395(11776, 592), 3);
    add_background_object(create_jcdirt2_2395(11776, 528), 3);
    add_background_object(create_jcgrass5_2413(11744, 824), 3);
    add_background_object(create_jcdirt7_2387(11584, 464), 3);
    add_background_object(create_jcdirt17_2397(11456, 464), 3);
    add_background_object(create_jcdirt7_2387(11520, 464), 3);
    add_background_object(create_jcdirt6_2414(11648, 512), 3);
    add_background_object(create_dvceilingoverlay_933(11648, 512), 3);
    add_background_object(create_jcdirt6_2414(11520, 512), 3);
    add_background_object(create_dvceilingoverlay_933(11520, 512), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 968), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1224), 3);
    add_background_object(create_jcdirt18_2389(11728, 1008), 3);
    add_background_object(create_jcdirt7_2387(11664, 1008), 3);
    add_background_object(create_jcdirt7_2387(11600, 1008), 3);
    add_background_object(create_jcdirt7_2387(11536, 1000), 3);
    add_background_object(create_jcdirt7_2387(11472, 1000), 3);
    add_background_object(create_jcdirt6_2414(11600, 1056), 3);
    add_background_object(create_dvceilingoverlay_933(11600, 1056), 3);
    add_background_object(create_jcdirt6_2414(11472, 1048), 3);
    add_background_object(create_dvceilingoverlay_933(11472, 1048), 3);
    add_background_object(create_jcgrass5_2413(11280, 976), 3);
    add_background_object(create_jcgrass4_2412(11504, 984), 3);
    add_background_object(create_jcgrass4_2412(11632, 992), 3);
    add_background_object(create_jcgrass6_2410(11760, 1000), 3);
    add_background_object(create_jcgrass4_2412(11376, 976), 3);
    add_background_object(create_jcgrass1_2408(11872, 1424), 3);
    add_background_object(create_jcdirt2_2395(12032, 1360), 3);
    add_background_object(create_jcdirt2_2395(12032, 1296), 3);
    add_background_object(create_jcdirt2_2395(12032, 1232), 3);
    add_background_object(create_jcdirt1_613(12224, 1424), 3);
    add_background_object(create_jcdirt1_613(12224, 1616), 3);
    add_background_object(create_jcdirt1_613(12032, 1040), 3);
    add_background_object(create_jcdirt2_2395(12032, 1168), 3);
    add_background_object(create_jcdirt2_2395(12032, 1104), 3);
    add_background_object(create_jcdirt2_2395(12032, 1040), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 992), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1032), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1056), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1096), 3);
    add_background_object(create_seedspawnerstalk_2423(10728, 1120), 3);
    add_background_object(create_seedspawnerstalk_2423(11040, 1160), 3);
    add_background_object(create_jcgrass2_2409(11312, 976), 3);
    add_background_object(create_jcdirt6_2414(11344, 1040), 3);
    add_background_object(create_dvceilingoverlay_933(11344, 1040), 3);
    add_background_object(create_dvceilingoverlay_933(9528, 1424), 3);
    add_background_object(create_jcdirt6_2414(9728, 1192), 3);
    add_background_object(create_dvceilingoverlay_933(9728, 1192), 3);
    add_background_object(create_jcdirt6_2414(9856, 1192), 3);
    add_background_object(create_dvceilingoverlay_933(9856, 1192), 3);
    add_background_object(create_jcdirt6_2414(9984, 1192), 3);
    add_background_object(create_dvceilingoverlay_933(9984, 1192), 3);
    add_background_object(create_jcdirt3_2396(9712, 1208), 3);
    add_background_object(create_jcgrass6_2410(10144, 1064), 3);
    add_background_object(create_jcgrass3_2411(10016, 1064), 3);
    add_background_object(create_jcgrass4_2412(9888, 1064), 3);
    add_background_object(create_jcgrass3_2411(9760, 1064), 3);
    add_background_object(create_jcgrass4_2412(9632, 1064), 3);
    add_background_object(create_jcgrass5_2413(9600, 1064), 3);
    add_background_object(create_jcdirt1_613(10032, 568), 3);
    add_background_object(create_jcdirt3_2396(10272, 568), 3);
    add_background_object(create_jcdirt3_2396(10272, 632), 3);
    add_background_object(create_jcdirt3_2396(10272, 696), 3);
    add_background_object(create_dvceilingoverlay_933(10160, 744), 3);
    add_background_object(create_jcdirt6_2414(10160, 744), 3);
    add_background_object(create_jcdirt3_2396(7280, 880), 3);
    add_background_object(create_jcdirt3_2396(7280, 944), 3);
    add_background_object(create_seedspawnerstalk_2423(11368, 792), 3);
    add_background_object(create_jcdirt4_2390(8320, 256), 3);
    add_background_object(create_jcplanet3_2372(10880, 336), 3);
    add_background_object(create_jcplanet4_2367(11088, 232), 3);
    add_background_object(create_jcplant1_2365(11008, 256), 3);
    add_background_object(create_jcplant1_2365(10800, 384), 3);
    add_background_object(create_jcrock2_2362(10728, 360), 3);
    add_background_object(create_jcdirt14_2399(10880, 392), 3);
    add_background_object(create_jcdirt10_2400(10944, 296), 3);
    add_background_object(create_jcdirt13_2405(10952, 352), 3);
    add_background_object(create_jcgrass8_2419(10944, 296), 3);
    add_background_object(create_jcdirt11_2403(11072, 296), 3);
    add_background_object(create_jcdirt13_2405(11064, 352), 3);
    add_background_object(create_jcgrass10_2420(11072, 296), 3);
    add_background_object(create_jcdirt6_2414(10976, 456), 3);
    add_background_object(create_dvceilingoverlay_933(10976, 456), 3);
    add_background_object(create_jcdirt6_2414(11104, 456), 3);
    add_background_object(create_dvceilingoverlay_933(11104, 456), 3);
    add_background_object(create_jcdirt6_2414(10720, 456), 3);
    add_background_object(create_dvceilingoverlay_933(10720, 456), 3);
    add_background_object(create_jcgrass5_2413(10656, 456), 3);
    add_background_object(create_jcdirt6_2414(10848, 456), 3);
    add_background_object(create_dvceilingoverlay_933(10848, 456), 3);
    add_background_object(create_jcdirt6_2414(11232, 456), 3);
    add_background_object(create_dvceilingoverlay_933(11232, 456), 3);
    add_background_object(create_jcgrass7_2418(10816, 368), 3);
    add_background_object(create_jcgrass6_2410(11328, 448), 3);
    add_background_object(create_jcgrass9_2421(11200, 368), 3);
    add_background_object(create_jcgrass5_2413(11456, 456), 3);
    add_background_object(create_jcgrass3_2411(11488, 448), 3);
    add_background_object(create_jcdirt1_613(9216, 1080), 3);
    add_background_object(create_jcdirt1_613(9344, 888), 3);
    add_background_object(create_jcdirt4_2390(9472, 1080), 3);
    add_background_object(create_jcdirt1_613(8960, 1080), 3);
    add_background_object(create_jcdirt3_2396(9584, 888), 3);
    add_background_object(create_jcdirt3_2396(9584, 952), 3);
    add_background_object(create_jcdirt3_2396(9584, 1016), 3);
    add_background_object(create_jcdirt1_613(9344, 696), 3);
    add_background_object(create_jcdirt3_2396(9584, 696), 3);
    add_background_object(create_jcdirt3_2396(9584, 760), 3);
    add_background_object(create_jcdirt3_2396(9584, 824), 3);
    add_background_object(create_jcdirt1_613(9344, 504), 3);
    add_background_object(create_jcdirt1_613(9344, 312), 3);
    add_background_object(create_jcdirt1_613(9600, 312), 3);
    add_background_object(create_jcdirt24_2455(9600, 504), 3);
    add_background_object(create_jcflatground6_2386(10008, 712), 3);
    add_background_object(create_jcflatground7_2385(9920, 712), 3);
    add_background_object(create_jcdirt2_2395(10032, 568), 3);
    add_background_object(create_jcdirt2_2395(10032, 632), 3);
    add_background_object(create_jcdirt2_2395(10032, 696), 3);
    add_background_object(create_dvceilingoverlay_933(9920, 744), 3);
    add_background_object(create_jcdirt6_2414(9920, 744), 3);
    add_background_object(create_dvceilingoverlay_933(10032, 744), 3);
    add_background_object(create_jcdirt6_2414(10032, 744), 3);
    add_background_object(create_jcgrass5_2413(10032, 560), 3);
    add_background_object(create_jcgrass6_2410(10256, 552), 3);
    add_background_object(create_jcgrass3_2411(10064, 552), 3);
    add_background_object(create_jcgrass2_2409(10192, 552), 3);
    add_background_object(create_jcdirt8_2398(10248, 0), 3);
    add_background_object(create_jcdirt9_2406(10888, 0), 3);
    add_background_object(create_jcdirt5_2393(10376, 0), 3);
    add_background_object(create_jcdirt4_2390(10760, 0), 3);
    add_background_object(create_jcdirt1_613(10504, 0), 3);
    add_background_object(create_jcdirt3_2396(9840, 312), 3);
    add_background_object(create_jcdirt3_2396(9840, 376), 3);
    add_background_object(create_jcdirt3_2396(9840, 440), 3);
    add_background_object(create_jcdirt1_613(9344, 120), 3);
    add_background_object(create_jcdirt1_613(9600, 120), 3);
    add_background_object(create_jcdirt3_2396(9840, 120), 3);
    add_background_object(create_jcdirt3_2396(9840, 184), 3);
    add_background_object(create_jcdirt3_2396(9840, 248), 3);
    add_background_object(create_jcdirt1_613(9344, -72), 3);
    add_background_object(create_jcdirt1_613(9600, -72), 3);
    add_background_object(create_jcdirt3_2396(9840, -72), 3);
    add_background_object(create_jcdirt3_2396(9840, -8), 3);
    add_background_object(create_jcdirt3_2396(9840, 56), 3);
    add_background_object(create_jcdirt1_613(9088, 888), 3);
    add_background_object(create_jcdirt1_613(8832, 888), 3);
    add_background_object(create_jcdirt1_613(9088, 696), 3);
    add_background_object(create_jcdirt1_613(8832, 696), 3);
    add_background_object(create_jcdirt1_613(9088, 504), 3);
    add_background_object(create_jcdirt1_613(8832, 504), 3);
    add_background_object(create_jcdirt1_613(9088, 312), 3);
    add_background_object(create_jcdirt1_613(8832, 312), 3);
    add_background_object(create_jcdirt1_613(9088, 120), 3);
    add_background_object(create_jcdirt1_613(8832, 120), 3);
    add_background_object(create_jcdirt1_613(9088, -72), 3);
    add_background_object(create_jcdirt1_613(8832, -72), 3);
    add_background_object(create_jcdirt5_2393(8704, -72), 3);
    add_background_object(create_jcdirt5_2393(8704, 120), 3);
    add_background_object(create_jcdirt5_2393(8704, 312), 3);
    add_background_object(create_jcdirt5_2393(8704, 696), 3);
    add_background_object(create_jcdirt5_2393(8704, 504), 3);
    add_background_object(create_jcdirt8_2398(11296, 0), 3);
    add_background_object(create_jcdirt9_2406(12320, 192), 3);
    add_background_object(create_jcdirt5_2393(11424, 0), 3);
    add_background_object(create_jcdirt4_2390(12320, 0), 3);
    add_background_object(create_dvceilingoverlay_933(10816, 160), 3);
    add_background_object(create_dvceilingoverlay_933(11368, 160), 3);
    add_background_object(create_jcgrass3_2411(11744, 440), 3);
    add_background_object(create_jcdirt7_2387(12072, 592), 3);
    add_background_object(create_jcdirt12_2404(11992, 448), 3);
    add_background_object(create_jcdirt12_2404(11920, 448), 3);
    add_background_object(create_jcdirt13_2405(11984, 552), 3);
    add_background_object(create_jcgrass3_2411(12000, 424), 3);
    add_background_object(create_jcdirt13_2405(12072, 568), 3);
    add_background_object(create_jcgrass6_2410(12128, 424), 3);
    add_background_object(create_jcgrass3_2411(11872, 432), 3);
    add_background_object(create_jcdirt12_2404(12160, 624), 3);
    add_background_object(create_jcdirt3_2396(12272, 656), 3);
    add_background_object(create_jcdirt3_2396(12272, 720), 3);
    add_background_object(create_jcdirt3_2396(12272, 976), 3);
    add_background_object(create_jcdirt1_613(12288, 1040), 3);
    add_background_object(create_jcgrass4_2412(12264, 1016), 3);
    add_background_object(create_jcdirt3_2396(12592, 1168), 3);
    add_background_object(create_jcdirt3_2396(12592, 1104), 3);
    add_background_object(create_jcdirt3_2396(12592, 1040), 3);
    add_background_object(create_jcgrass5_2413(12232, 1016), 3);
    add_background_object(create_jcdirt9_2406(12480, 1232), 3);
    add_background_object(create_jcdirt4_2390(12352, 1232), 3);
    add_background_object(create_jcgrass1_2408(11616, 448), 3);
    add_background_object(create_jcdirt7_2387(12288, 1360), 3);
    add_background_object(create_jcdirt7_2387(12288, 1296), 3);
    add_background_object(create_jcdirt7_2387(12288, 1232), 3);
    add_background_object(create_jcdirt12_2404(12456, 1040), 3);
    add_background_object(create_jcdirt12_2404(12456, 1152), 3);
    add_background_object(create_jcgrass2_2409(12392, 1024), 3);
    add_background_object(create_jcgrass6_2410(12576, 1032), 3);
    add_background_object(create_jcgrass4_2412(12448, 1024), 3);
    add_background_object(create_jcdirt12_2404(12256, 1296), 3);
    add_background_object(create_jcdirt3_2396(12272, 784), 3);
    add_background_object(create_jcdirt3_2396(12272, 848), 3);
    add_background_object(create_jcdirt3_2396(12272, 912), 3);
    add_background_object(create_jcdirt8_2398(12192, 192), 3);
    add_background_object(create_dvceilingoverlay_933(12256, 336), 3);
    add_background_object(create_jcdirt17_2397(12656, 744), 3);
    add_background_object(create_jcdirt7_2387(12720, 616), 3);
    add_background_object(create_jcbrokenslope_2388(12771, 584), 3);
    add_background_object(create_jcdirt12_2404(12680, 616), 3);
    add_background_object(create_jcgrass6_2410(12752, 600), 3);
    add_background_object(create_jcgrass2_2409(12688, 600), 3);
    add_background_object(create_jcdirt2_2395(12656, 680), 3);
    add_background_object(create_jcdirt2_2395(12656, 616), 3);
    add_background_object(create_jcgrass5_2413(12656, 600), 3);
    add_background_object(create_jcdirt7_2387(12800, 744), 3);
    add_background_object(create_jcdirt12_2404(12744, 680), 3);
    add_background_object(create_jcdirt6_2414(12696, 792), 3);
    add_background_object(create_jcdirt6_2414(12800, 792), 3);
    add_background_object(create_dvceilingoverlay_933(12800, 792), 3);
    add_background_object(create_dvceilingoverlay_933(12696, 792), 3);
    add_background_object(create_jcdirt1_613(0, 1928), 3);
    add_background_object(create_jcdirt1_613(256, 1928), 3);
    add_background_object(create_jcdirt1_613(512, 1928), 3);
    add_background_object(create_jcdirt1_613(768, 1928), 3);
    add_background_object(create_jcdirt1_613(1024, 1928), 3);
    add_background_object(create_jcdirt1_613(1280, 1960), 3);
    add_background_object(create_jcdirt1_613(1536, 1928), 3);
    add_background_object(create_jcdirt1_613(1792, 1928), 3);
    add_background_object(create_jcdirt1_613(2048, 1928), 3);
    add_background_object(create_jcdirt7_2387(12160, 1424), 3);
    add_background_object(create_jcdirt7_2387(12160, 1488), 3);
    add_background_object(create_jcdirt7_2387(12160, 1552), 3);
    add_background_object(create_jcdirt7_2387(12160, 1616), 3);
    add_background_object(create_jcdirt7_2387(12160, 1680), 3);
    add_background_object(create_jcdirt7_2387(12160, 1744), 3);
    add_background_object(create_jcdirt12_2404(12136, 1400), 3);
    add_background_object(create_jcdirt3_2396(12464, 1552), 3);
    add_background_object(create_jcdirt3_2396(12464, 1488), 3);
    add_background_object(create_jcdirt3_2396(12464, 1424), 3);
    add_background_object(create_jcdirt1_613(12224, 1808), 3);
    add_background_object(create_jcdirt7_2387(12160, 1808), 3);
    add_background_object(create_jcdirt7_2387(12160, 1872), 3);
    add_background_object(create_jcdirt7_2387(12160, 1936), 3);
    add_background_object(create_jcdirt1_613(12480, 1904), 3);
    add_background_object(create_jcdirt1_613(12480, 1712), 3);
    add_background_object(create_jcflatground5_2401(12488, 1704), 3);
    add_background_object(create_jcdirt1_613(12736, 1904), 3);
    add_background_object(create_jcdirt1_613(12736, 1712), 3);
    add_background_object(create_jcflatground5_2401(12744, 1704), 3);
    add_background_object(create_jcflatground8_2422(12872, 1704), 3);
    add_background_object(create_jcdirt1_613(12992, 1904), 3);
    add_background_object(create_jcdirt1_613(12992, 1712), 3);
    add_background_object(create_jcflatground5_2401(12936, 1704), 3);
    add_background_object(create_jcdirt1_613(13248, 1904), 3);
    add_background_object(create_jcdirt1_613(13248, 1712), 3);
    add_background_object(create_jcflatground5_2401(13192, 1704), 3);
    add_background_object(create_jcdirt3_2396(13432, 0), 3);
    add_background_object(create_jcflatground5_2401(13064, 1704), 3);
    add_background_object(create_jcdirt1_613(13504, 1712), 3);
    add_background_object(create_jcdirt1_613(13504, 1904), 3);
    add_background_object(create_jcflatground7_2385(6496, 1728), 3);
    add_background_object(create_jcflatground6_2386(6520, 1728), 3);
    add_background_object(create_dvceilingoverlay_933(6496, 1760), 3);
    add_background_object(create_jcdirt6_2414(6496, 1760), 3);
    add_background_object(create_jcdirt1_613(7168, 1968), 3);
    add_background_object(create_jcdirt1_613(7296, 1776), 3);
    add_background_object(create_jcdirt13_2405(6832, 1648), 3);
    add_background_object(create_jcdirt13_2405(6832, 1576), 3);
    add_background_object(create_jcgrass4_2412(6800, 1560), 3);
    add_background_object(create_jcdirt3_2396(6944, 1712), 3);
    add_background_object(create_jcdirt3_2396(6944, 1648), 3);
    add_background_object(create_jcdirt3_2396(6944, 1584), 3);
    add_background_object(create_jcgrass6_2410(6928, 1568), 3);
    add_background_object(create_dvceilingoverlay_933(6624, 1760), 3);
    add_background_object(create_jcdirt6_2414(6624, 1760), 3);
    add_background_object(create_dvceilingoverlay_933(6728, 1760), 3);
    add_background_object(create_jcdirt6_2414(6728, 1760), 3);
    add_background_object(create_dvceilingoverlay_933(6832, 1760), 3);
    add_background_object(create_jcdirt6_2414(6832, 1760), 3);
    add_background_object(create_jcdirt2_2395(7040, 1584), 3);
    add_background_object(create_jcdirt2_2395(7040, 1648), 3);
    add_background_object(create_jcdirt2_2395(7040, 1712), 3);
    add_background_object(create_jcdirt2_2395(7040, 1776), 3);
    add_background_object(create_jcdirt2_2395(7040, 1840), 3);
    add_background_object(create_jcdirt2_2395(7040, 1904), 3);
    add_background_object(create_jcflatground5_2401(6656, 1944), 3);
    add_background_object(create_jcflatground5_2401(6832, 1944), 3);
    add_background_object(create_jcflatground6_2386(7040, 1960), 3);
    add_background_object(create_jcflatground6_2386(6952, 1944), 3);
    add_background_object(create_jcflatground8_2422(6976, 1960), 3);
    add_background_object(create_jcflatground7_2385(6952, 1960), 3);
    add_background_object(create_jcflatground8_2422(6776, 1944), 3);
    add_background_object(create_jcflatground7_2385(6648, 1944), 3);
    add_background_object(create_dvceilingoverlay_933(6784, 1376), 3);
    add_background_object(create_jcdirt6_2414(6784, 1376), 3);
    add_background_object(create_dvceilingoverlay_933(6912, 1376), 3);
    add_background_object(create_jcdirt6_2414(6912, 1376), 3);
    add_background_object(create_jcdirt5_2393(7168, 1392), 3);
    add_background_object(create_jcdirt2_2395(7168, 1520), 3);
    add_background_object(create_jcdirt2_2395(7168, 1456), 3);
    add_background_object(create_jcdirt2_2395(7168, 1392), 3);
    add_background_object(create_jcdirt12_2404(7272, 1344), 3);
    add_background_object(create_jcdirt12_2404(7272, 1480), 3);
    add_background_object(create_jcdirt12_2404(7280, 1608), 3);
    add_background_object(create_jcdirt2_2395(7168, 1328), 3);
    add_background_object(create_jcdirt2_2395(7168, 1264), 3);
    add_background_object(create_jcdirt2_2395(7168, 1200), 3);
    add_background_object(create_jcdirt5_2393(7168, 1008), 3);
    add_background_object(create_jcdirt2_2395(7168, 1136), 3);
    add_background_object(create_jcdirt2_2395(7168, 1072), 3);
    add_background_object(create_jcdirt7_2387(7104, 1008), 3);
    add_background_object(create_jcdirt13_2405(7048, 944), 3);
    add_background_object(create_jcdirt2_2395(7040, 944), 3);
    add_background_object(create_jcdirt2_2395(7040, 1008), 3);
    add_background_object(create_dvceilingoverlay_933(7040, 1056), 3);
    add_background_object(create_jcdirt6_2414(7040, 1056), 3);
    add_background_object(create_jcgrass2_2409(7072, 1568), 3);
    add_background_object(create_jcgrass5_2413(7040, 1568), 3);
    add_background_object(create_jcgrass6_2410(7136, 1568), 3);
    add_background_object(create_jcflatground6_2386(7144, 1384), 3);
    add_background_object(create_jcflatground7_2385(7136, 1384), 3);
    add_background_object(create_jcdirt1_613(7552, 1808), 3);
    add_background_object(create_jcdirt1_613(8064, 1808), 3);
    add_background_object(create_jcdirt1_613(8320, 1808), 3);
    add_background_object(create_jcdirt1_613(7808, 1808), 3);
    add_background_object(create_jcdirt1_613(8576, 1808), 3);
    add_background_object(create_jcdirt1_613(8832, 1808), 3);
    add_background_object(create_jcdirt1_613(9088, 1808), 3);
    add_background_object(create_jcdirt1_613(9344, 1808), 3);
    add_background_object(create_jcflatground7_2385(10344, 1504), 3);
    add_background_object(create_jcgrass1_2408(10192, 1544), 3);
    add_background_object(create_jcgrass6_2410(10320, 1544), 3);
    add_background_object(create_jcdirt7_2387(10176, 1016), 3);
    add_background_object(create_jcdirt7_2387(10176, 1080), 3);
    add_background_object(create_jcdirt3_2396(10224, 1080), 3);
    add_background_object(create_jcdirt3_2396(10224, 1016), 3);
    add_background_object(create_jcdirt2_2395(10176, 1016), 3);
    add_background_object(create_jcgrass6_2410(10336, 1008), 3);
    add_background_object(create_jcgrass5_2413(10176, 1000), 3);
    add_background_object(create_jcdirt6_2414(10088, 1184), 3);
    add_background_object(create_dvceilingoverlay_933(10088, 1184), 3);
    add_background_object(create_jcflatground5_2401(13576, 1704), 3);
    add_background_object(create_jcdirt1_613(13760, 1712), 3);
    add_background_object(create_jcdirt1_613(13760, 1904), 3);
    add_background_object(create_jcdirt1_613(14016, 1712), 3);
    add_background_object(create_jcdirt1_613(14272, 1616), 3);
    add_background_object(create_jcdirt1_613(14528, 1616), 3);
    add_background_object(create_jcdirt1_613(14272, 1808), 3);
    add_background_object(create_jcdirt1_613(14528, 1808), 3);
    add_background_object(create_jcdirt1_613(14016, 1904), 3);
    add_background_object(create_jcflatground5_2401(13704, 1704), 3);
    add_background_object(create_jcflatground5_2401(13832, 1704), 3);
    add_background_object(create_jcdirt8_2398(13888, 1296), 3);
    add_background_object(create_jcdirt5_2393(14016, 1296), 3);
    add_background_object(create_jcdirt4_2390(14144, 1296), 3);
    add_background_object(create_jcdirt9_2406(14272, 1296), 3);
    add_background_object(create_jcdirt6_2414(14016, 1472), 3);
    add_background_object(create_jcdirt6_2414(14144, 1472), 3);
    add_background_object(create_dvceilingoverlay_933(14072, 1472), 3);
    add_background_object(create_dvceilingoverlay_933(14184, 1472), 3);
    add_background_object(create_dvceilingoverlay_933(13976, 1472), 3);
    add_background_object(create_jcdirt1_613(14016, 1104), 3);
    add_background_object(create_jcdirt5_2393(13888, 1104), 3);
    add_background_object(create_jcdirt8_2398(13760, 1104), 3);
    add_background_object(create_jcdirt1_613(13760, 912), 3);
    add_background_object(create_jcdirt1_613(14016, 912), 3);
    add_background_object(create_jcdirt1_613(13888, 720), 3);
    add_background_object(create_jcdirt5_2393(13760, 720), 3);
    add_background_object(create_jcdirt8_2398(13632, 720), 3);
    add_background_object(create_jcdirt2_2395(13760, 912), 3);
    add_background_object(create_jcdirt2_2395(13760, 976), 3);
    add_background_object(create_jcdirt2_2395(13760, 1040), 3);
    add_background_object(create_jcdirt8_2398(13504, 528), 3);
    add_background_object(create_jcdirt1_613(13760, 528), 3);
    add_background_object(create_jcdirt5_2393(13632, 528), 3);
    add_background_object(create_jcdirt1_613(13760, 336), 3);
    add_background_object(create_jcdirt1_613(13760, 144), 3);
    add_background_object(create_jcdirt1_613(13760, -48), 3);
    add_background_object(create_jcdirt1_613(14016, 528), 3);
    add_background_object(create_jcdirt1_613(14016, 336), 3);
    add_background_object(create_jcdirt1_613(14016, 144), 3);
    add_background_object(create_jcdirt1_613(14016, -48), 3);
    add_background_object(create_jcdirt8_2398(13504, -48), 3);
    add_background_object(create_jcdirt5_2393(13632, -48), 3);
    add_background_object(create_jcdirt6_2414(13632, 128), 3);
    add_background_object(create_dvceilingoverlay_933(13632, 128), 3);
    add_background_object(create_jcdirt2_2395(13760, 464), 3);
    add_background_object(create_jcdirt2_2395(13760, 400), 3);
    add_background_object(create_jcdirt2_2395(13760, 336), 3);
    add_background_object(create_jcdirt2_2395(13760, 272), 3);
    add_background_object(create_jcdirt2_2395(13760, 208), 3);
    add_background_object(create_jcdirt2_2395(13760, 144), 3);
    add_background_object(create_jcgrass5_2413(13504, 520), 3);
    add_background_object(create_jcgrass3_2411(13536, 512), 3);
    add_background_object(create_jcgrass2_2409(13664, 512), 3);
    add_background_object(create_jcgrass6_2410(13728, 512), 3);
    add_background_object(create_jcflatground5_2401(13960, 1704), 3);
    add_background_object(create_jcflatground5_2401(14088, 1704), 3);
    add_background_object(create_jcdirt1_613(14272, 1104), 3);
    add_background_object(create_jcdirt1_613(14528, 1104), 3);
    add_background_object(create_jcdirt1_613(14272, 912), 3);
    add_background_object(create_jcdirt1_613(14528, 912), 3);
    add_background_object(create_jcdirt1_613(14144, 720), 3);
    add_background_object(create_jcdirt1_613(14400, 720), 3);
    add_background_object(create_jcdirt4_2390(14656, 720), 3);
    add_background_object(create_jcdirt1_613(14272, 528), 3);
    add_background_object(create_jcdirt1_613(14528, 528), 3);
    add_background_object(create_jcdirt1_613(14272, 336), 3);
    add_background_object(create_jcdirt1_613(14528, 336), 3);
    add_background_object(create_jcdirt1_613(14272, 144), 3);
    add_background_object(create_jcdirt1_613(14528, 144), 3);
    add_background_object(create_jcdirt1_613(14272, -48), 3);
    add_background_object(create_jcdirt1_613(14528, -48), 3);
    add_background_object(create_jcdirt6_2414(14656, 1280), 3);
    add_background_object(create_jcdirt6_2414(14528, 1280), 3);
    add_background_object(create_jcdirt6_2414(14400, 1280), 3);
    add_background_object(create_dvceilingoverlay_933(14400, 1280), 3);
    add_background_object(create_dvceilingoverlay_933(14528, 1280), 3);
    add_background_object(create_dvceilingoverlay_933(14656, 1280), 3);
    add_background_object(create_jcflatground5_2401(14288, 1608), 3);
    add_background_object(create_jcflatground5_2401(14416, 1608), 3);
    add_background_object(create_jcflatground5_2401(14544, 1608), 3);
    add_background_object(create_jcflatground5_2401(14672, 1608), 3);
    add_background_object(create_jcdirt4_2390(8576, 696), 3);
    add_background_object(create_jcdirt4_2390(8576, 504), 3);
    add_background_object(create_jcdirt4_2390(8576, 312), 3);
    add_background_object(create_jcdirt4_2390(8576, 120), 3);
    add_background_object(create_jcdirt4_2390(8576, -72), 3);
    add_background_object(create_jcgrass3_2411(7840, 48), 3);
    add_background_object(create_jcgrass2_2409(7968, 48), 3);
    add_background_object(create_jcgrass6_2410(8288, 200), 3);
    add_background_object(create_jcdirt7_2387(8064, 192), 3);
    add_background_object(create_jcdirt12_2404(8000, 88), 3);
    add_background_object(create_jcgrass9_2421(8160, 120), 3);
    add_background_object(create_jcgrass10_2420(8032, 48), 3);
    add_background_object(create_jcdirt12_2404(8176, 232), 3);
    add_background_object(create_jcgrass5_2413(8320, 248), 3);
    add_background_object(create_jcgrass1_2408(8352, 248), 3);
    add_background_object(create_jcgrass6_2410(8480, 248), 3);
    add_background_object(create_jcdirt2_2395(8576, -8), 3);
    add_background_object(create_jcdirt2_2395(8576, 56), 3);
    add_background_object(create_jcdirt2_2395(8576, 120), 3);
    add_background_object(create_jcdirt2_2395(8576, 184), 3);
    add_background_object(create_jcdirt2_2395(8576, 248), 3);
    add_background_object(create_jcplanet3_2372(8392, 168), 3);
    add_background_object(create_jcdirt2_2395(7808, 384), 3);
    add_background_object(create_jcdirt2_2395(7808, 320), 3);
    add_background_object(create_jcdirt2_2395(7808, 256), 3);
    add_background_object(create_jcdirt2_2395(7808, 192), 3);
    add_background_object(create_jcdirt2_2395(7808, 136), 3);
    add_background_object(create_jcdirt2_2395(7808, 72), 3);
    add_background_object(create_jcgrass5_2413(7808, 56), 3);
    add_background_object(create_jcdirt3_2396(12464, 1616), 3);
    add_background_object(create_jcdirt3_2396(12464, 1680), 3);
    add_background_object(create_jcflatground7_2385(12464, 1704), 3);
    add_background_object(create_jcflatground5_2401(12616, 1704), 3);
    add_background_object(create_jcdirt1_613(12224, 2000), 3);
    add_background_object(create_jcflatground5_2401(13320, 1704), 3);
    add_background_object(create_jcdirt2_2395(14272, 1648), 3);
    add_background_object(create_jcflatground8_2422(14216, 1704), 3);
    add_background_object(create_jcflatground6_2386(14280, 1704), 3);
    add_background_object(create_jcflatground7_2385(14264, 1608), 3);
    add_background_object(create_jcdirt1_613(12680, 0), 3);
    add_background_object(create_jcdirt1_613(12448, 0), 3);
    add_background_object(create_jcdirt6_2414(12448, 176), 3);
    add_background_object(create_dvceilingoverlay_933(12448, 176), 3);
    add_background_object(create_jcdirt6_2414(12576, 176), 3);
    add_background_object(create_dvceilingoverlay_933(12576, 176), 3);
    add_background_object(create_jcdirt6_2414(12680, 176), 3);
    add_background_object(create_dvceilingoverlay_933(12680, 176), 3);
    add_background_object(create_jcdirt6_2414(12808, 176), 3);
    add_background_object(create_dvceilingoverlay_933(12808, 176), 3);
    add_background_object(create_jcflatground2_2450(5392, 2248), 3);
    add_background_object(create_jcflatground8_2422(5384, 2248), 3);
    add_background_object(create_jcflatground2_2450(3400, 1864), 3);
    add_background_object(create_jcflatground5_2401(3456, 1864), 3);
    add_background_object(create_jcflatground5_2401(3328, 1864), 3);
    add_background_object(create_jcdirt9_2406(1672, 672), 3);
    add_background_object(create_jcdirt1_613(1672, -96), 3);
    add_background_object(create_jcdirt1_613(1672, 288), 3);
    add_background_object(create_jcdirt1_613(1672, 96), 3);
    add_background_object(create_jcdirt6_2414(1800, 656), 3);
    add_background_object(create_dvceilingoverlay_933(1800, 656), 3);
    add_background_object(create_jcdirt3_2396(1912, 416), 3);
    add_background_object(create_jcdirt3_2396(1912, 352), 3);
    add_background_object(create_jcdirt3_2396(1912, 288), 3);
    add_background_object(create_jcdirt3_2396(1912, 224), 3);
    add_background_object(create_jcdirt3_2396(1912, 160), 3);
    add_background_object(create_jcdirt3_2396(1912, 96), 3);
    add_background_object(create_jcdirt3_2396(1912, 32), 3);
    add_background_object(create_jcdirt3_2396(1912, -32), 3);
    add_background_object(create_jcdirt3_2396(1912, -96), 3);
    add_background_object(create_jcflatground8_2422(1984, 632), 3);
    add_background_object(create_jcflatground6_2386(2048, 632), 3);
    add_background_object(create_jcplanet3_2372(4208, 568), 3);
    add_background_object(create_jcplant4_2371(4696, 808), 3);
    add_background_object(create_jcgrass4_2412(10208, 1000), 3);
    add_background_object(create_jcgrass3_2411(10688, 448), 3);
    add_background_object(create_jcflatground5_2401(13448, 1704), 3);
    add_background_object(create_jcgrass1_2408(1536, 1560), 3);
    add_background_object(create_jcgrass1_2408(1408, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(11872, 1416), 3);
    add_background_object(create_jcgrasstop1_2424(10192, 1536), 3);
    add_background_object(create_jcgrasstop1_2424(10080, 1536), 3);
    add_background_object(create_jcgrasstop1_2424(5408, 704), 3);
    add_background_object(create_jcgrasstop1_2424(5536, 704), 3);
    add_background_object(create_jcgrasstop1_2424(3328, 1368), 3);
    add_background_object(create_jcgrasstop1_2424(1192, 984), 3);
    add_background_object(create_jcgrasstop1_2424(768, 1336), 3);
    add_background_object(create_jcgrasstop1_2424(384, 1336), 3);
    add_background_object(create_jcflatground5_2401(4208, 2048), 3);
    add_background_object(create_jcflatground5_2401(4288, 1824), 3);
    add_background_object(create_jcflatground7_2385(4272, 1824), 3);
    add_background_object(create_jcflatground6_2386(4408, 1824), 3);
    add_background_object(create_jcflatground5_2401(4472, 1744), 3);
    add_background_object(create_jcflatground5_2401(4600, 1984), 3);
    add_background_object(create_jcflatground5_2401(4776, 1904), 3);
    add_background_object(create_jcflatground5_2401(4872, 2160), 3);
    add_background_object(create_jcflatground8_2422(4792, 2192), 3);
    add_background_object(create_jcflatground6_2386(4856, 2192), 3);
    add_background_object(create_jcflatground8_2422(6088, 2080), 3);
    add_object(create_objectjumppad_1526(11496, 192), 3);
    add_object(create_objectjumppad_1526(10608, 192), 3);
    add_object(create_objectjumppad_1526(9856, 288), 3);
    add_object(create_objectjumppad_1526(10776, 192), 3);
    add_object(create_bosshovercophook2_2456(8982, 2008), 3);
    add_object(create_objectjumppad_1526(10440, 192), 3);
    add_object(create_objectjumppad_1526(10232, 552), 3);
    add_object(create_objectjumppad_1526(9952, 712), 3);
    add_object(create_objectjumppad_1526(9600, 720), 3);
    add_object(create_objectjumppad_1526(11744, 536), 3);
    add_object(create_objectjumppad_1526(11840, 856), 3);
    add_object(create_objectjumppad_1526(12032, 1064), 3);
    add_object(create_gimmickseedspawner_2438(7681, 1089), 3);
    add_object(create_playericedeath_2457(8928, 2108), 3);
    add_object(create_monitor1up_427(6048, 672), 3);
    add_object(create_objectjumppad_1526(6768, 528), 3);
    add_object(create_jcwaterstream7_2378(6584, 1512), 3);
    add_object(create_playerstartingpoint_375(29, 253), 3);
    add_object(create_jcslidingplatformlandpoint_2431(12392, 976), 3);
    add_object(create_gimmickbubblespringspawner_2458(3192, 1392), 3);
    add_object(create_effectwarning_1529(-404, 696), 3);
    add_object(create_jcslidingplatform_2430(12123, 448), 3);
    add_object(create_jcwaterstream1_2432(12896, -88), 3);
    add_object(create_jcwaterstream2_2429(12768, -96), 3);
    add_object(create_jcwaterstream3_2426(12768, -144), 3);
    add_object(create_jcwaterstream4_2425(12896, -144), 3);
    add_object(create_jcwaterstream5_2428(12984, -184), 3);
    add_object(create_jcwaterstream6_2427(12768, -184), 3);
    add_object(create_jcwaterstream7_2378(12744, -160), 3);
    add_object(create_jcwaterstream8_2377(13040, -160), 3);
    add_object(create_enemybubblorbiter_2459(888, 1320), 3);
    add_object(create_enemybubblorbiter_2459(1288, 1216), 3);
    add_object(create_leveljccollapsingplatform_2460(640, 1344), 3);
    add_object(create_leveljccollapsingplatform_2460(512, 1344), 3);
    add_object(create_jcwaterstream3_2426(1664, 1552), 3);
    add_object(create_jcwaterstream6_2427(1240, 1568), 3);
    add_object(create_jcwaterstream3_2426(1280, 1560), 3);
    add_object(create_enemybubblorbiter_2459(1928, 1512), 3);
    add_object(create_enemysharktorpedo_2439(964, 1661), 3);
    add_object(create_enemylimiter_367(1173, 1658), 3);
    add_object(create_enemylimiter_367(773, 1658), 3);
    add_object(create_objectwhispmaker_769(880, 776), 3);
    add_object(create_objectwhispmaker_769(456, 880), 3);
    add_object(create_objectcrystal_296(541, 1402), 3);
    add_object(create_objectcrystal_296(589, 1402), 3);
    add_object(create_objectcrystal_296(637, 1402), 3);
    add_object(create_objectcrystal_296(685, 1402), 3);
    add_object(create_objectcrystal_296(733, 1402), 3);
    add_object(create_objectcrystal_296(541, 1442), 3);
    add_object(create_objectcrystal_296(589, 1442), 3);
    add_object(create_objectcrystal_296(637, 1442), 3);
    add_object(create_objectcrystal_296(685, 1442), 3);
    add_object(create_objectcrystal_296(733, 1442), 3);
    add_object(create_objectcrystal_296(541, 1482), 3);
    add_object(create_objectcrystal_296(589, 1482), 3);
    add_object(create_objectcrystal_296(637, 1482), 3);
    add_object(create_objectcrystal_296(685, 1482), 3);
    add_object(create_objectcrystal_296(733, 1482), 3);
    add_object(create_objectcrystal_296(1373, 970), 3);
    add_object(create_objectcrystal_296(1405, 986), 3);
    add_object(create_objectcrystal_296(1433, 1010), 3);
    add_object(create_objectcrystal_296(1373, 1138), 3);
    add_object(create_objectcrystal_296(1405, 1122), 3);
    add_object(create_objectcrystal_296(1433, 1098), 3);
    add_object(create_objectcrystal_296(1445, 1054), 3);
    add_object(create_monitorrings_424(1608, 1320), 3);
    add_object(create_objectpetal_319(249, 1017), 3);
    add_object(create_objectpetal_319(305, 1001), 3);
    add_object(create_objectpetal_319(361, 1017), 3);
    add_object(create_objectcrystal_296(1773, 1146), 3);
    add_object(create_objectcrystal_296(1733, 1146), 3);
    add_object(create_objectcrystal_296(1693, 1146), 3);
    add_object(create_objectcrystal_296(1773, 1226), 3);
    add_object(create_objectcrystal_296(1733, 1226), 3);
    add_object(create_objectcrystal_296(1693, 1226), 3);
    add_object(create_objectcrystal_296(1957, 1282), 3);
    add_object(create_objectcrystal_296(1885, 1282), 3);
    add_object(create_objectcrystal_296(1933, 1282), 3);
    add_object(create_objectcrystal_296(1909, 1282), 3);
    add_object(create_objectcrystal_296(1773, 1186), 3);
    add_object(create_objectcrystal_296(2157, 1330), 3);
    add_object(create_objectcrystal_296(2141, 1282), 3);
    add_object(create_objectcrystal_296(2125, 1242), 3);
    add_object(create_objectcrystal_296(2101, 1210), 3);
    add_object(create_objectcrystal_296(2069, 1186), 3);
    add_object(create_objectwhispmaker_769(2680, 808), 3);
    add_object(create_objectwhispmaker_769(2256, 912), 3);
    add_object(create_monitorcrystals_341(1576, 1320), 3);
    add_object(create_enemybubblorbiter_2459(3072, 1160), 3);
    add_object(create_leveljccollapsingplatform_2460(3840, 1392), 3);
    add_object(create_leveljccollapsingplatform_2460(3456, 1376), 3);
    add_object(create_leveljccollapsingplatform_2460(4224, 1392), 3);
    add_object(create_levelcreekplatform_2440(1864, 1304), 3);
    add_object(create_objectwhispmaker_769(3072, 1088), 3);
    add_object(create_objectwhispmaker_769(2736, 1288), 3);
    add_object(create_gimmickbubblespringspawner_2458(3984, 1408), 3);
    add_object(create_gimmickbubblespringspawner_2458(4504, 1416), 3);
    add_object(create_objectcrystal_296(4157, 1002), 3);
    add_object(create_objectcrystal_296(4125, 1034), 3);
    add_object(create_objectcrystal_296(4093, 1066), 3);
    add_object(create_objectcrystal_296(4061, 1098), 3);
    add_object(create_objectcrystal_296(4253, 1002), 3);
    add_object(create_objectcrystal_296(4221, 1034), 3);
    add_object(create_objectcrystal_296(4189, 1066), 3);
    add_object(create_objectcrystal_296(4157, 1098), 3);
    add_object(create_objectcrystal_296(4349, 1002), 3);
    add_object(create_objectcrystal_296(4317, 1034), 3);
    add_object(create_objectcrystal_296(4285, 1066), 3);
    add_object(create_objectcrystal_296(4253, 1098), 3);
    add_object(create_objectcrystal_296(4445, 1002), 3);
    add_object(create_objectcrystal_296(4413, 1034), 3);
    add_object(create_objectcrystal_296(4381, 1066), 3);
    add_object(create_objectcrystal_296(4349, 1098), 3);
    add_object(create_objectcrystal_296(4125, 1130), 3);
    add_object(create_objectcrystal_296(4093, 1162), 3);
    add_object(create_objectcrystal_296(4061, 1194), 3);
    add_object(create_objectcrystal_296(4221, 1130), 3);
    add_object(create_objectcrystal_296(4189, 1162), 3);
    add_object(create_objectcrystal_296(4157, 1194), 3);
    add_object(create_objectcrystal_296(4317, 1130), 3);
    add_object(create_objectcrystal_296(4285, 1162), 3);
    add_object(create_objectcrystal_296(4253, 1194), 3);
    add_object(create_objectcrystal_296(4445, 1098), 3);
    add_object(create_objectcrystal_296(4413, 1130), 3);
    add_object(create_objectcrystal_296(4381, 1162), 3);
    add_object(create_objectcrystal_296(4349, 1194), 3);
    add_object(create_objectcrystal_296(4061, 1002), 3);
    add_object(create_objectcrystal_296(4445, 1194), 3);
    add_object(create_gimmickbubblespringback2_2444(-256, 1432), 3);
    add_object(create_gimmickbubblespringfront2_2445(-256, 1432), 3);
    add_object(create_objectcrystal_296(1733, 1186), 3);
    add_object(create_objectcrystal_296(1693, 1186), 3);
    add_object(create_jcloop1_2461(5536, 904), 3);
    add_object(create_jcloop4_2462(5536, 712), 3);
    add_object(create_jcloop2_2463(5504, 904), 3);
    add_object(create_layerchangeto0_422(5336, 800), 3);
    add_object(create_layerchangeswitch_421(5656, 904), 3);
    add_object(create_jcloop2_2463(5504, 968), 3);
    add_object(create_jcloop2_2463(5504, 1032), 3);
    add_object(create_jcloop2_2463(5504, 1096), 3);
    add_object(create_jcloop2_2463(5504, 1160), 3);
    add_object(create_jcloop3_2464(5536, 1208), 3);
    add_object(create_layerchangeto0_422(5336, 864), 3);
    add_object(create_layerchangeto0_422(5336, 928), 3);
    add_object(create_layerchangeto0_422(5336, 992), 3);
    add_object(create_layerchangeto0_422(5336, 1048), 3);
    add_object(create_redspringdown_460(5664, 1672), 3);
    add_object(create_redspringdown_460(5696, 1672), 3);
    add_object(create_redspringdown_460(5728, 1672), 3);
    add_object(create_redspringdown_460(5760, 1672), 3);
    add_object(create_redspringdown_460(5792, 1672), 3);
    add_object(create_redspringdown_460(5824, 1672), 3);
    add_object(create_redspringdown_460(5856, 1672), 3);
    add_object(create_redspringdown_460(5888, 1672), 3);
    add_object(create_redspringup_457(5656, 2208), 3);
    add_object(create_redspringup_457(5688, 2208), 3);
    add_object(create_redspringup_457(5720, 2208), 3);
    add_object(create_redspringup_457(5752, 2208), 3);
    add_object(create_redspringup_457(5784, 2208), 3);
    add_object(create_redspringup_457(5816, 2208), 3);
    add_object(create_redspringup_457(5848, 2208), 3);
    add_object(create_objectcodec_371(5202, 1389), 3);
    add_object(create_monitorwatershield_344(5120, 1520), 3);
    add_object(create_objectpetal_319(5137, 1385), 3);
    add_object(create_objectpetal_319(5137, 1433), 3);
    add_object(create_objectpetal_319(5137, 1481), 3);
    add_object(create_objectpetal_319(2569, 809), 3);
    add_object(create_objectpetal_319(2465, 849), 3);
    add_object(create_objectpetal_319(2673, 849), 3);
    add_object(create_objectcrystal_296(5685, 930), 3);
    add_object(create_objectcrystal_296(5645, 930), 3);
    add_object(create_objectcrystal_296(5613, 954), 3);
    add_object(create_objectcrystal_296(5717, 954), 3);
    add_object(create_objectcrystal_296(5589, 994), 3);
    add_object(create_objectcrystal_296(5741, 994), 3);
    add_object(create_enemysharktorpedo_2439(4092, 1733), 3);
    add_object(create_enemylimiter_367(4261, 1730), 3);
    add_object(create_enemylimiter_367(3957, 1730), 3);
    add_object(create_enemysharktorpedo_2439(5124, 1965), 3);
    add_object(create_enemylimiter_367(5301, 1962), 3);
    add_object(create_enemylimiter_367(4949, 1962), 3);
    add_object(create_enemybuoybuoy_2434(4448, 1992), 3);
    add_object(create_enemybuoybuoy_2434(4744, 2152), 3);
    add_object(create_enemybuoybuoy_2434(4632, 1680), 3);
    add_object(create_enemybuoybuoy_2434(5072, 1696), 3);
    add_object(create_enemybuoybuoy_2434(3376, 1688), 3);
    add_object(create_enemybuoybuoy_2434(3720, 1712), 3);
    add_object(create_jcloop2_2463(5504, 584), 3);
    add_object(create_jcloop2_2463(5504, 648), 3);
    add_object(create_jcloop2_2463(5504, 456), 3);
    add_object(create_jcloop2_2463(5504, 520), 3);
    add_object(create_jcloop2_2463(5504, 328), 3);
    add_object(create_jcloop2_2463(5504, 392), 3);
    add_object(create_jcloop1_2461(5536, 328), 3);
    add_object(create_layerchangeswitch_421(5656, 336), 3);
    add_object(create_layerchangeto0_422(5344, 672), 3);
    add_object(create_layerchangeto0_422(5352, 608), 3);
    add_object(create_layerchangeto0_422(5360, 544), 3);
    add_object(create_layerchangeto0_422(5368, 480), 3);
    add_object(create_layerchangeto0_422(5376, 416), 3);
    add_object(create_layerchangeto0_422(5384, 352), 3);
    add_object(create_monitorkeystone_581(3200, 1736), 3);
    add_object(create_objectcrystal_296(4533, 2226), 3);
    add_object(create_objectcrystal_296(4653, 2226), 3);
    add_object(create_objectcrystal_296(4573, 2226), 3);
    add_object(create_objectcrystal_296(4613, 2226), 3);
    add_object(create_objectcrystal_296(4125, 1890), 3);
    add_object(create_objectcrystal_296(4165, 1906), 3);
    add_object(create_objectcrystal_296(4197, 1930), 3);
    add_object(create_objectcrystal_296(4221, 1962), 3);
    add_object(create_objectcrystal_296(4237, 2002), 3);
    add_object(create_objectcrystal_296(3685, 1810), 3);
    add_object(create_objectcrystal_296(3605, 1810), 3);
    add_object(create_objectcrystal_296(3645, 1810), 3);
    add_object(create_objectcrystal_296(4813, 1842), 3);
    add_object(create_objectcrystal_296(4861, 1794), 3);
    add_object(create_objectcrystal_296(4909, 1842), 3);
    add_object(create_objectcrystal_296(4861, 1890), 3);
    add_object(create_monitorwoodshield_342(3560, 1832), 3);
    add_object(create_monitorwoodshield_342(4104, 1992), 3);
    add_object(create_monitorwoodshield_342(4360, 2192), 3);
    add_object(create_objectcrystal_296(4861, 1842), 3);
    add_object(create_redspringup_457(6344, 2136), 3);
    add_object(create_redspringup_457(6376, 2136), 3);
    add_object(create_gimmickbubblespringspawner_2458(6560, 1608), 3);
    add_object(create_jcwaterstream3_2426(6560, 1560), 3);
    add_object(create_jcwaterstream6_2427(6520, 1568), 3);
    add_object(create_jcwaterstream5_2428(6272, 1088), 3);
    add_object(create_jcwaterstream2_2429(6144, 1080), 3);
    add_object(create_jcwaterstream4_2425(6016, 1080), 3);
    add_object(create_jcwaterstream7_2378(6296, 1120), 3);
    add_object(create_jcwaterstream7_2378(6296, 1184), 3);
    add_object(create_jcwaterstream7_2378(6296, 1248), 3);
    add_object(create_jcwaterstream7_2378(6296, 1312), 3);
    add_object(create_jcwaterstream7_2378(6296, 1376), 3);
    add_object(create_jcwaterstream7_2378(6296, 1440), 3);
    add_object(create_jcwaterstream7_2378(6296, 1504), 3);
    add_object(create_jcwaterstream7_2378(6296, 1536), 3);
    add_object(create_jcwaterstream5_2428(6560, 776), 3);
    add_object(create_jcwaterstream6_2427(6264, 776), 3);
    add_object(create_jcwaterstream3_2426(6304, 768), 3);
    add_object(create_jcwaterstream2_2429(6432, 768), 3);
    add_object(create_jcwaterstream7_2378(6584, 808), 3);
    add_object(create_jcwaterstream7_2378(6584, 872), 3);
    add_object(create_jcwaterstream7_2378(6584, 1064), 3);
    add_object(create_jcwaterstream7_2378(6584, 1128), 3);
    add_object(create_jcwaterstream7_2378(6584, 1192), 3);
    add_object(create_jcwaterstream7_2378(6584, 1256), 3);
    add_object(create_jcwaterstream7_2378(6584, 1320), 3);
    add_object(create_jcwaterstream7_2378(6584, 1384), 3);
    add_object(create_jcwaterstream7_2378(6584, 1448), 3);
    add_object(create_jcwaterstream7_2378(6584, 936), 3);
    add_object(create_jcwaterstream7_2378(6584, 1000), 3);
    add_object(create_levelcreekplatform_2440(6712, 824), 3);
    add_object(create_objectjumppad_1526(7040, 1008), 3);
    add_object(create_objectpetal_319(6769, 697), 3);
    add_object(create_objectpetal_319(6769, 745), 3);
    add_object(create_objectpetal_319(6769, 793), 3);
    add_object(create_enemymeteorroller_2437(6135, 1060), 3);
    add_object(create_enemymeteorrollerflame_2436(6128, 1056), 3);
    add_object(create_enemylimiter_367(6061, 1066), 3);
    add_object(create_enemylimiter_367(6317, 1074), 3);
    add_object(create_enemymeteorroller_2437(6319, 756), 3);
    add_object(create_enemymeteorrollerflame_2436(6312, 752), 3);
    add_object(create_enemymeteorroller_2437(6543, 756), 3);
    add_object(create_enemymeteorrollerflame_2436(6536, 752), 3);
    add_object(create_enemylimiter_367(6285, 762), 3);
    add_object(create_enemylimiter_367(6605, 762), 3);
    add_object(create_enemybullfrag_2433(6119, 640), 3);
    add_object(create_enemybullfragmask_2435(6116, 568), 3);
    add_object(create_enemybuoybuoy_2434(6024, 1840), 3);
    add_object(create_enemybuoybuoy_2434(6144, 1952), 3);
    add_object(create_enemybuoybuoy_2434(6256, 2056), 3);
    add_object(create_enemybuoybuoy_2434(6528, 2032), 3);
    add_object(create_enemybuoybuoy_2434(6472, 1904), 3);
    add_object(create_enemybuoybuoy_2434(6248, 1752), 3);
    add_object(create_objectcrystal_296(5029, 970), 3);
    add_object(create_objectcrystal_296(5069, 962), 3);
    add_object(create_objectcrystal_296(5101, 970), 3);
    add_object(create_objectcrystal_296(5133, 962), 3);
    add_object(create_objectcrystal_296(5165, 970), 3);
    add_object(create_objectcrystal_296(4613, 978), 3);
    add_object(create_objectcrystal_296(4613, 938), 3);
    add_object(create_objectcrystal_296(4613, 898), 3);
    add_object(create_objectcrystal_296(4581, 978), 3);
    add_object(create_objectcrystal_296(4549, 978), 3);
    add_object(create_bosshovercopsiren4_2344(9128, 2072), 3);
    add_object(create_bosshovercopsiren3_2345(9152, 2072), 3);
    add_object(create_layerchangeto0_422(5336, 736), 3);
    add_object(create_objectcrystal_296(6069, 946), 3);
    add_object(create_objectcrystal_296(6109, 946), 3);
    add_object(create_objectcrystal_296(6149, 946), 3);
    add_object(create_bosshovercopturbine2_2346(9132, 2089), 3);
    add_object(create_objectcrystal_296(6149, 986), 3);
    add_object(create_objectcrystal_296(6069, 986), 3);
    add_object(create_hazardspikesup_968(7616, 816), 3);
    add_object(create_hazardspikesup_968(7648, 816), 3);
    add_object(create_bosshovercop_2347(7824, 1544), 3);
    add_object(create_hazardspikesup_968(7680, 816), 3);
    add_object(create_gimmickseedspawner_2438(10745, 1281), 3);
    add_object(create_enemybullfrag_2433(7991, 712), 3);
    add_object(create_enemybullfragmask_2435(7996, 704), 3);
    add_object(create_bosshovercopturbine1_2348(9052, 2089), 3);
    add_object(create_bosshovercoppropellor_2349(9072, 2088), 3);
    add_object(create_bosshovercoppropellor2_2350(9152, 2088), 3);
    add_object(create_bosshovercopsiren1_2351(9048, 2072), 3);
    add_object(create_bosshovercopsiren2_2352(9032, 2072), 3);
    add_object(create_objectcrystal_296(3741, 1842), 3);
    add_object(create_objectcrystal_296(3781, 1842), 3);
    add_object(create_objectcrystal_296(3821, 1842), 3);
    add_object(create_objectcrystal_296(3861, 1842), 3);
    add_object(create_objectcrystal_296(3901, 1842), 3);
    add_object(create_objectcrystal_296(3941, 1842), 3);
    add_object(create_objectcrystal_296(3981, 1842), 3);
    add_object(create_objectcrystal_296(4021, 1842), 3);
    add_object(create_objectcrystal_296(4061, 1842), 3);
    add_object(create_objectcrystal_296(4325, 1794), 3);
    add_object(create_objectcrystal_296(4373, 1786), 3);
    add_object(create_objectcrystal_296(4413, 1770), 3);
    add_object(create_objectcrystal_296(4437, 1738), 3);
    add_object(create_objectcrystal_296(4469, 1722), 3);
    add_object(create_objectcrystal_296(4509, 1714), 3);
    add_object(create_bosshovercophook_2465(8905, 2142), 3);
    add_object(create_objectwhispmaker_769(9984, 1464), 3);
    add_object(create_leveljccollapsingplatform_2460(8200, 872), 3);
    add_object(create_leveljccollapsingplatform_2460(8072, 872), 3);
    add_object(create_gimmickseedspawner_2438(11057, 1281), 3);
    add_object(create_gimmickseedspawner_2438(11385, 1281), 3);
    add_object(create_hazardspikesup_968(7520, 816), 3);
    add_object(create_hazardspikesup_968(7552, 816), 3);
    add_object(create_hazardspikesup_968(7584, 816), 3);
    add_object(create_hazardspikesup_968(7424, 816), 3);
    add_object(create_hazardspikesup_968(7456, 816), 3);
    add_object(create_hazardspikesup_968(7488, 816), 3);
    add_object(create_gimmickseedspawner_2438(7449, 673), 3);
    add_object(create_hazardspikesup_968(7392, 816), 3);
    add_object(create_hazardspikesup_968(7584, 1200), 3);
    add_object(create_hazardspikesup_968(7616, 1200), 3);
    add_object(create_hazardspikesup_968(7872, 1200), 3);
    add_object(create_hazardspikesup_968(7904, 1200), 3);
    add_object(create_hazardspikesup_968(7776, 1200), 3);
    add_object(create_hazardspikesup_968(7808, 1200), 3);
    add_object(create_hazardspikesup_968(7840, 1200), 3);
    add_object(create_hazardspikesup_968(7680, 1200), 3);
    add_object(create_hazardspikesup_968(7712, 1200), 3);
    add_object(create_hazardspikesup_968(7744, 1200), 3);
    add_object(create_hazardspikesup_968(7648, 1200), 3);
    add_object(create_hazardspikesup_968(8000, 1200), 3);
    add_object(create_hazardspikesup_968(8032, 1200), 3);
    add_object(create_hazardspikesup_968(7936, 1200), 3);
    add_object(create_hazardspikesup_968(7968, 1200), 3);
    add_object(create_objectcrystal_296(7853, 1082), 3);
    add_object(create_objectcrystal_296(7901, 1082), 3);
    add_object(create_objectcrystal_296(7949, 1090), 3);
    add_object(create_objectcrystal_296(7997, 1090), 3);
    add_object(create_objectcrystal_296(8045, 1098), 3);
    add_object(create_objectcrystal_296(8093, 1098), 3);
    add_object(create_leveljccollapsingplatform_2460(7296, 848), 3);
    add_object(create_objectcrystal_296(7317, 898), 3);
    add_object(create_objectcrystal_296(7317, 930), 3);
    add_object(create_objectcrystal_296(7317, 962), 3);
    add_object(create_objectcrystal_296(7317, 994), 3);
    add_object(create_objectcrystal_296(7589, 674), 3);
    add_object(create_objectcrystal_296(7629, 682), 3);
    add_object(create_objectcrystal_296(7669, 690), 3);
    add_object(create_objectcrystal_296(7709, 698), 3);
    add_object(create_gimmickseedspawner_2438(10745, 809), 3);
    add_object(create_yellowspringupleft_449(11744, 792), 3);
    add_object(create_gimmickseedspawner_2438(11057, 849), 3);
    add_object(create_objectwhispmaker_769(11552, 896), 3);
    add_object(create_objectwhispmaker_769(10896, 1288), 3);
    add_object(create_objectwhispmaker_769(11224, 1288), 3);
    add_object(create_objectwhispmaker_769(11224, 856), 3);
    add_object(create_objectwhispmaker_769(10896, 856), 3);
    add_object(create_redspringup_457(12000, 1408), 3);
    add_object(create_objectcrystal_296(11165, 858), 3);
    add_object(create_objectcrystal_296(11205, 882), 3);
    add_object(create_objectcrystal_296(11245, 906), 3);
    add_object(create_objectcrystal_296(10509, 810), 3);
    add_object(create_objectcrystal_296(10421, 826), 3);
    add_object(create_objectcrystal_296(10381, 842), 3);
    add_object(create_objectcrystal_296(10341, 858), 3);
    add_object(create_objectcrystal_296(10293, 882), 3);
    add_object(create_objectcrystal_296(10461, 818), 3);
    add_object(create_objectpetal_319(10897, 1273), 3);
    add_object(create_objectpetal_319(11233, 1273), 3);
    add_object(create_objectcrystal_296(12013, 1282), 3);
    add_object(create_objectcrystal_296(12013, 1234), 3);
    add_object(create_objectcrystal_296(12013, 1186), 3);
    add_object(create_objectcrystal_296(12013, 1138), 3);
    add_object(create_objectcrystal_296(12013, 1090), 3);
    add_object(create_gimmickseedspawner_2438(11385, 673), 3);
    add_object(create_objectcrystal_296(10245, 906), 3);
    add_object(create_objectwhispmaker_769(11184, 272), 3);
    add_object(create_objectwhispmaker_769(10760, 376), 3);
    add_object(create_redspringup_457(9600, 1048), 3);
    add_object(create_yellowspringup_451(10000, 696), 3);
    add_object(create_objectcrystal_296(10381, 442), 3);
    add_object(create_objectcrystal_296(10445, 426), 3);
    add_object(create_objectcrystal_296(10509, 410), 3);
    add_object(create_objectcrystal_296(10573, 402), 3);
    add_object(create_objectcrystal_296(10645, 394), 3);
    add_object(create_objectcrystal_296(10325, 458), 3);
    add_object(create_objectcrystal_296(10509, 218), 3);
    add_object(create_objectcrystal_296(10549, 218), 3);
    add_object(create_objectcrystal_296(10589, 218), 3);
    add_object(create_objectcrystal_296(10629, 218), 3);
    add_object(create_objectcrystal_296(10669, 218), 3);
    add_object(create_objectcrystal_296(10709, 218), 3);
    add_object(create_enemymeteorroller_2437(11639, 428), 3);
    add_object(create_enemymeteorrollerflame_2436(11632, 424), 3);
    add_object(create_enemymeteorroller_2437(11751, 428), 3);
    add_object(create_enemymeteorrollerflame_2436(11744, 424), 3);
    add_object(create_enemymeteorroller_2437(11887, 420), 3);
    add_object(create_enemymeteorrollerflame_2436(11880, 416), 3);
    add_object(create_enemymeteorroller_2437(11967, 412), 3);
    add_object(create_enemymeteorrollerflame_2436(11960, 408), 3);
    add_object(create_enemymeteorroller_2437(12031, 412), 3);
    add_object(create_enemymeteorrollerflame_2436(12024, 408), 3);
    add_object(create_enemylimiter_367(11461, 442), 3);
    add_object(create_enemylimiter_367(12181, 410), 3);
    add_object(create_jcslidingplatform_2430(12763, 536), 3);
    add_object(create_objectpetal_319(12177, 449), 3);
    add_object(create_objectpetal_319(12217, 449), 3);
    add_object(create_yellowspringup_451(7008, 1944), 3);
    add_object(create_yellowspringup_451(6976, 1944), 3);
    add_object(create_jcwaterstream2_2429(6800, 1560), 3);
    add_object(create_jcwaterstream5_2428(6928, 1568), 3);
    add_object(create_enemybuoybuoy_2434(6808, 1864), 3);
    add_object(create_yellowspringup_451(7072, 1552), 3);
    add_object(create_yellowspringup_451(7136, 1368), 3);
    add_object(create_objectcrystal_296(7149, 1338), 3);
    add_object(create_objectcrystal_296(7149, 1298), 3);
    add_object(create_objectcrystal_296(7149, 1258), 3);
    add_object(create_monitorrings_424(13728, 480), 3);
    add_object(create_monitorrings_424(13696, 480), 3);
    add_object(create_monitorrings_424(13664, 480), 3);
    add_object(create_minibossrailing_941(14312, -120), 3);
    add_object(create_minibossbarrier_942(14296, -120), 3);
    add_object(create_minibossrailing_941(14312, -168), 3);
    add_object(create_minibossrailing_941(14312, -192), 3);
    add_object(create_minibossbarrier_942(14296, -200), 3);
    add_object(create_minibossbarrier_942(14296, -168), 3);
    add_object(create_objectpetal_319(8545, 417), 3);
    add_object(create_objectpetal_319(8545, 481), 3);
    add_object(create_objectpetal_319(8545, 545), 3);
    add_object(create_objectpetal_319(8545, 609), 3);
    add_object(create_objectpetal_319(8545, 673), 3);
    add_object(create_objectpetal_319(8545, 737), 3);
    add_object(create_objectpetal_319(8545, 801), 3);
    add_object(create_objectpetal_319(8545, 865), 3);
    add_object(create_objectpetal_319(8545, 929), 3);
    add_object(create_objectpetal_319(8545, 993), 3);
    add_object(create_objectwhispmaker_769(8336, 136), 3);
    add_object(create_levelcreekplatform_2440(6848, 1104), 3);
    add_object(create_levelcreekplatform_2440(6848, 1032), 3);
    add_object(create_levelcreekplatform_2440(6848, 960), 3);
    add_object(create_levelcreekplatform_2440(6848, 888), 3);
    add_object(create_levelcreekplatform_2440(6848, 816), 3);
    add_object(create_objectwhispmaker_769(14560, 1520), 3);
    add_object(create_monitorinvincibility_425(8416, 840), 3);
    add_object(create_monitorinvincibility_425(8544, 1216), 3);
    add_object(create_bubblepatch_824(5424, 2247), 3);
    add_object(create_bubblepatch_824(3432, 1863), 3);
    add_object(create_objectcrystal_296(12797, 514), 3);
    add_object(create_objectcrystal_296(12893, 514), 3);
    add_object(create_objectcrystal_296(12845, 514), 3);
    add_object(create_objectfuel_547(8524, 1596), 3);
    add_object(create_objectfuel_547(1956, 620), 3);
    add_object(create_levelcreekplatform_2440(2112, 848), 3);
    add_object(create_levelcreekplatform_2440(2056, 736), 3);
    add_object(create_objectcrystal_296(1949, 330), 3);
    add_object(create_objectcrystal_296(1949, 378), 3);
    add_object(create_objectcrystal_296(1949, 426), 3);
    add_object(create_objectcrystal_296(1949, 474), 3);
    add_object(create_objectcrystal_296(1949, 522), 3);
    add_object(create_objectcrystal_296(1949, 570), 3);
    add_object(create_objectcrystal_296(1949, 138), 3);
    add_object(create_objectcrystal_296(1949, 186), 3);
    add_object(create_objectcrystal_296(1949, 234), 3);
    add_object(create_objectcrystal_296(1949, 282), 3);
    add_object(create_objectcrystal_296(1949, 42), 3);
    add_object(create_objectcrystal_296(1949, 90), 3);
    add_object(create_objectfuel_547(4268, 636), 3);
    add_object(create_jcwaterstream1_2432(1536, 1560), 3);
    add_object(create_jcwaterstream1_2432(1408, 1560), 3);
    add_object(create_levelslipperysurface_2466(1392, 864), 3);
    add_object(create_levelslipperysurface_2466(1488, 912), 3);
    add_object(create_levelslipperysurface_2466(1488, 1104), 3);
    add_object(create_levelslipperysurface_2466(1392, 1160), 3);
    add_object(create_levelslipperysurface_2466(488, 1584), 3);
    add_object(create_levelslipperysurface_2466(576, 1656), 3);
    add_object(create_levelslipperysurface_2466(1488, 1008), 3);
    add_object(create_levelslipperysurface_2466(2048, 1448), 3);
    add_object(create_levelslipperysurface_2466(2104, 1352), 3);
    add_object(create_levelslipperysurface_2466(2104, 1256), 3);
    add_object(create_levelslipperysurface_2466(2056, 1160), 3);
    add_object(create_levelslipperysurface_2466(3744, 1296), 3);
    add_object(create_levelslipperysurface_2466(3680, 1200), 3);
    add_object(create_levelslipperysurface_2466(4736, 1296), 3);
    add_object(create_levelslipperysurface_2466(4792, 1200), 3);
    add_object(create_levelslipperysurface_2466(5664, 1192), 3);
    add_object(create_levelslipperysurface_2466(5720, 1096), 3);
    add_object(create_levelslipperysurface_2466(5704, 1000), 3);
    add_object(create_levelslipperysurface_2466(5664, 904), 3);
    add_object(create_levelslipperysurface_2466(7328, 1136), 3);
    add_object(create_levelslipperysurface_2466(7264, 1040), 3);
    add_object(create_levelslipperysurface_2466(11952, 944), 3);
    add_object(create_levelslipperysurface_2466(11912, 848), 3);
    add_object(create_levelslipperysurface_2466(9592, 600), 3);
    add_object(create_levelslipperysurface_2466(9632, 504), 3);
    add_object(create_objectcodec_371(6110, 989), 3);
    add_object(create_objectcodec_371(12330, 981), 3);
    add_object(create_objecttaostone_551(8451, 194), 3);
    add_object(create_enemylimiter_367(8077, 1594), 3);
    add_object(create_enemymeteorroller_2437(8463, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(8456, 1584), 3);
    add_object(create_enemymeteorroller_2437(8695, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(8688, 1584), 3);
    add_object(create_enemymeteorroller_2437(8935, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(8928, 1584), 3);
    add_object(create_enemymeteorroller_2437(9055, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9048, 1584), 3);
    add_object(create_enemymeteorroller_2437(9151, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9144, 1584), 3);
    add_object(create_enemymeteorroller_2437(9271, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9264, 1584), 3);
    add_object(create_enemymeteorroller_2437(9359, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9352, 1584), 3);
    add_object(create_enemymeteorroller_2437(9463, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9456, 1584), 3);
    add_object(create_enemymeteorroller_2437(9567, 1588), 3);
    add_object(create_enemymeteorrollerflame_2436(9560, 1584), 3);
    add_object(create_enemylimiter_367(9637, 1594), 3);
    add_object(create_enemymeteorroller_2437(9799, 1524), 3);
    add_object(create_enemymeteorrollerflame_2436(9792, 1520), 3);
    add_object(create_enemymeteorroller_2437(9959, 1532), 3);
    add_object(create_enemymeteorrollerflame_2436(9952, 1528), 3);
    add_object(create_enemymeteorroller_2437(10095, 1524), 3);
    add_object(create_enemymeteorrollerflame_2436(10088, 1520), 3);
    add_object(create_enemymeteorroller_2437(10175, 1524), 3);
    add_object(create_enemymeteorrollerflame_2436(10168, 1520), 3);
    add_object(create_enemymeteorroller_2437(10271, 1524), 3);
    add_object(create_enemymeteorrollerflame_2436(10264, 1520), 3);
    add_object(create_enemylimiter_367(9741, 1530), 3);
    add_object(create_enemylimiter_367(10357, 1530), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcdirt6_2414(1160, 848), 4);
    add_background_object(create_jcdirt6_2414(1288, 848), 4);
    add_background_object(create_jcdirt6_2414(1168, 1096), 4);
    add_background_object(create_jcdirt6_2414(1248, 1096), 4);
    add_background_object(create_jcdirt6_2414(1808, 1144), 4);
    add_background_object(create_jcdirt6_2414(1936, 1144), 4);
    add_background_object(create_jcdirt7_2387(5600, 1288), 4);
    add_background_object(create_jcdirt7_2387(5536, 1288), 4);
    add_background_object(create_jcdirt15_2402(5536, 1224), 4);
    add_background_object(create_jcdirt7_2387(5472, 1288), 4);
    add_background_object(create_jcdirt7_2387(5472, 1224), 4);
    add_background_object(create_jcdirt15_2402(5472, 1160), 4);
    add_background_object(create_jcgrass10_2420(5408, 1136), 4);
    add_background_object(create_jcdirt13_2405(5440, 1232), 4);
    add_background_object(create_jcgrass9_2421(5536, 1208), 4);
    add_background_object(create_jcdirt6_2414(5552, 1336), 4);
    add_background_object(create_jcdirt6_2414(5424, 1336), 4);
    add_background_object(create_jcdirt6_2414(5664, 1648), 4);
    add_background_object(create_jcdirt6_2414(5792, 1648), 4);
    add_background_object(create_jcdirt24_2455(5536, 904), 4);
    add_background_object(create_jcdirt5_2393(5536, 712), 4);
    add_background_object(create_jcgrass1_2408(5536, 712), 4);
    add_background_object(create_jcdirt6_2414(5408, 320), 4);
    add_background_object(create_jcdirt8_2398(5408, 712), 4);
    add_background_object(create_jcgrass1_2408(5408, 712), 4);
    add_background_object(create_jcgrass5_2413(5376, 712), 4);
    add_background_object(create_jcdirt12_2404(5928, 1072), 4);
    add_background_object(create_jcdirt6_2414(11776, 832), 4);
    add_background_object(create_jcdirt6_2414(9728, 488), 4);
    add_background_object(create_jcdirt6_2414(10376, 176), 4);
    add_background_object(create_jcdirt6_2414(10504, 176), 4);
    add_background_object(create_jcdirt6_2414(10632, 176), 4);
    add_background_object(create_jcdirt6_2414(10760, 176), 4);
    add_background_object(create_jcdirt6_2414(11424, 176), 4);
    add_background_object(create_jcdirt6_2414(11552, 176), 4);
    add_background_object(create_jcdirt6_2414(11680, 176), 4);
    add_background_object(create_jcdirt6_2414(11808, 176), 4);
    add_background_object(create_jcdirt6_2414(11936, 176), 4);
    add_background_object(create_jcdirt6_2414(12064, 176), 4);
    add_background_object(create_jcdirt5_2393(8448, 696), 4);
    add_background_object(create_jcdirt5_2393(8448, 504), 4);
    add_background_object(create_jcdirt2_2395(8448, 832), 4);
    add_background_object(create_jcdirt2_2395(8448, 768), 4);
    add_background_object(create_jcdirt2_2395(8448, 704), 4);
    add_background_object(create_jcdirt2_2395(8448, 640), 4);
    add_background_object(create_jcdirt5_2393(8448, 312), 4);
    add_background_object(create_jcdirt12_2404(8392, 480), 4);
    add_background_object(create_jcdirt13_2405(8392, 312), 4);
    add_background_object(create_jcdirt1_613(8576, 888), 4);
    add_background_object(create_jcdirt4_2390(8576, 696), 4);
    add_background_object(create_jcdirt4_2390(8576, 504), 4);
    add_background_object(create_jcdirt4_2390(8576, 312), 4);
    add_background_object(create_jcdirt13_2405(8480, 288), 4);
    add_background_object(create_jcdirt5_2393(8448, 888), 4);
    add_background_object(create_jcdirt6_2414(8448, 1064), 4);
    add_object(create_levelhovercraftlight_2467(9024, 2145), 4);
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
    add_object(create_hazardspikesdown_2468(-168, 392), 5);
    add_object(create_hazardspikesleft_2469(-128, 392), 5);
    add_object(create_hazardspikesright_2470(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(3264, -297), 5);
    add_object(create_cameralimitbossleft_438(3128, -328), 5);
    add_object(create_cameralimitbossright_439(3447, -328), 5);
    add_object(create_cameralimitbosstop_440(3288, -456), 5);
    add_object(create_cameratriggerboss_441(3144, -416), 5);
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
    add_object(create_bubblepatch_824(-528, 303), 5);
    add_object(create_mediumbubble_787(-518, 314), 5);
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
    loop_bbls_running = false;
    loop_bbls_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_40, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_40, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_40, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_40, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_40, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_40, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_40, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_40, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_40, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_40, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_40, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_40, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_40, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_40, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_40, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_40, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_40, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_40, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_40, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_40, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_40, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_40, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_40, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_40, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_40, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_40, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_40, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_40, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_40, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_40, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_40, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_40, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_40, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_40, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_40, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_40, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_40, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_40, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_40, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_40, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_40, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_40, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_40, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_40, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_40, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_40, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_40, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_40, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_40, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_40, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_40, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_40, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_40, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_40, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1552_39 = loop_count;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1529_40 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_1846_40 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1519_40 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_boss_hovercop_1 = true;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1870_40 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1554_39 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    once_condition_60_14 = false;
    not_always_1644_39 = loop_count;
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
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    once_condition_1844_40 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_1551_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = false;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1532_32 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1525_40 = loop_count;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    once_condition_1939_16 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_1553_39 = loop_count;
    not_always_1513_23 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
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
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_1524_40 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1527_22 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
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
    not_always_1522_40 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1521_40 = loop_count;
    not_always_1526_40 = loop_count;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1538_22 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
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
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1529_33 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1527_40 = loop_count;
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
    not_always_1621_16 = loop_count;
    not_always_1874_40 = loop_count;
    once_condition_62_0 = false;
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
void Frames::event_func_10381()
{
    // event 2241_41
    {
        if (!(group_pause_1)) goto event_2241_41_end;
        if (!((global_values->get(1)) == (5))) goto event_2241_41_end;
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
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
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
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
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
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        gimmickflyingleafplatform_2476_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2241_41_end: ;
}
void Frames::loop_weaponpause_41()
{
    event_func_10381();
    event_func_4717();
}
void Frames::event_func_10382()
{
    // event 1988_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1988_41_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_1988_41_end: ;
}
void Frames::loop_update_layer_41()
{
    event_func_10382();
}
void Frames::event_func_10383()
{
    // event 1843_41
    {
        if (!(group_main_engine_1)) goto event_1843_41_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1843_41_end;
        FrameObject * single_instance_1843_41_0; single_instance_1843_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1843_41_0 == NULL)
                    single_instance_1843_41_0 = new_obj;
            }
        }
        if (single_instance_1843_41_0 == NULL) {
            single_instance_1843_41_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1843_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1843_41_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1843_41_end: ;
}
void Frames::event_func_10384()
{
    // event 1847_41
    {
        if (!(group_main_engine_1)) goto event_1847_41_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1847_41_end;
        FrameObject * single_instance_1847_41_0; single_instance_1847_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1847_41_0 == NULL)
                    single_instance_1847_41_0 = new_obj;
            }
        }
        if (single_instance_1847_41_0 == NULL) {
            single_instance_1847_41_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1847_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1847_41_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1847_41_end: ;
}
void Frames::loop_spawndebris_41()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9980();
    event_func_9981();
    event_func_9983();
    event_func_9982();
    event_func_9984();
    event_func_10383();
    event_func_10384();
}
void Frames::event_func_10385()
{
    // event 1978_41
    {
        if (!(group_main_engine_1)) goto event_1978_41_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        global_values->set(4, 10);
        global_values->set(5, 9128);
        global_values->set(6, 1550);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
    }
    event_1978_41_end: ;
}
void Frames::event_func_10386()
{
    // event 1979_41
    {
        if (!(group_main_engine_1)) goto event_1979_41_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage5b_ogg_193, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1979_41_end: ;
}
void Frames::loop_next_act_41()
{
    event_func_10385();
    event_func_10386();
}
void Frames::event_func_10387()
{
    // event 2196_41
    {
        if (!(group_main_engine_1)) goto event_2196_41_end;
        if (!((global_values->get(4)) < (10))) goto event_2196_41_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage5_ogg_192, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2196_41_end: ;
}
void Frames::event_func_10388()
{
    // event 2197_41
    {
        if (!(group_main_engine_1)) goto event_2197_41_end;
        if (!((global_values->get(4)) >= (10))) goto event_2197_41_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage5b_ogg_193, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2197_41_end: ;
}
void Frames::loop_play_music_5_41()
{
    event_func_10387();
    event_func_10388();
}
void Frames::loop_wrapper_sound_hurt1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_41(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_41(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_41(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_41(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_41(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_41(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_41(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_41(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_41(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_41(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_41(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_41(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_41(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_41();
}
void Frames::loop_wrapper_play_music_6_41(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_41(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
