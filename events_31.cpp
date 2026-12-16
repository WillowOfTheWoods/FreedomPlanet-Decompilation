#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2710()
{
    // event 1353_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1353_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1353_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.7);
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*1.3);
            ((Active*)*it)->alterables->values.add(3, 8);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
    }
    event_1353_13_end: ;
}
void Frames::event_func_2711()
{
    // event 1354_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1354_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1354_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1354_13_end: ;
}
void Frames::event_func_2712()
{
    // event 1355_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1355_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1355_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1355_13_0; single_instance_1355_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1355_13_0 == NULL)
                    single_instance_1355_13_0 = new_obj;
            }
        }
        if (single_instance_1355_13_0 == NULL) {
            single_instance_1355_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1355_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1355_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1355_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1355_13_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1355_13_end: ;
}
void Frames::event_func_2713()
{
    // event 1356_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1356_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1356_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1356_13_end: ;
}
void Frames::event_func_2714()
{
    // event 1357_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1357_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1357_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1357_13_end: ;
}
void Frames::event_func_2715()
{
    // event 1358_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1358_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1358_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1358_13_end: ;
}
void Frames::event_func_2716()
{
    // event 1359_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1359_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1359_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1359_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1359_13_end: ;
}
void Frames::event_func_2717()
{
    // event 1360_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1360_13_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1360_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1360_13_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldflameback_332_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1360_13_end: ;
}
void Frames::event_func_2718()
{
    // event 1361_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1361_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1361_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1361_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldflamefront_333_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1361_13_end: ;
}
void Frames::event_func_2719()
{
    // event 1362_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1362_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1362_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, 0);
    }
    event_1362_13_end: ;
}
void Frames::event_func_2720()
{
    // event 1363_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1363_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1363_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1363_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1363_13_end: ;
}
void Frames::event_func_2721()
{
    // event 1364_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1364_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1364_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1364_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldmagnetic_334_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1364_13_end: ;
}
void Frames::event_func_2722()
{
    // event 1365_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1365_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1365_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1365_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1365_13_end: ;
}
void Frames::event_func_2723()
{
    // event 1366_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1366_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1366_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1366_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldwater_335_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1366_13_end: ;
}
void Frames::event_func_2724()
{
    // event 1367_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1367_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1367_13_end;
        if (not_always_1367_13 > loop_count) {
            not_always_1367_13 = loop_count + 2;
            goto event_1367_13_end;
        }
        not_always_1367_13 = loop_count + 2;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90, 0);
        }
    }
    event_1367_13_end: ;
}
void Frames::event_func_2725()
{
    // event 1368_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1368_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1368_13_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1368_13_end;
        FrameObject * single_instance_1368_13_0; single_instance_1368_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwater_335_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1368_13_0 == NULL)
                    single_instance_1368_13_0 = new_obj;
            }
        }
        if (single_instance_1368_13_0 == NULL) {
            single_instance_1368_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1368_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1368_13_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1368_13_0))->stop_animation();
        ((Active*)((Active*)single_instance_1368_13_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1368_13_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1368_13_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1368_13_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1368_13_0)->alterables->values.get(2))*26);
        ((Active*)single_instance_1368_13_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        {
            ((Active*)single_instance_1368_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1368_13_end: ;
}
void Frames::event_func_2726()
{
    // event 1369_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1369_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1369_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+3);
        }
    }
    event_1369_13_end: ;
}
void Frames::event_func_2727()
{
    // event 1370_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1370_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1370_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1370_13_end: ;
}
void Frames::event_func_2728()
{
    // event 1371_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1371_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1371_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1371_13_end: ;
}
void Frames::event_func_2729()
{
    // event 1372_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1372_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1372_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1372_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1372_13_end: ;
}
void Frames::event_func_2730()
{
    // event 1373_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1373_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1373_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1373_13_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldearth_331_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1373_13_end: ;
}
void Frames::event_func_2731()
{
    // event 1374_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1374_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1374_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1374_13_end: ;
}
void Frames::event_func_2732()
{
    // event 1375_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1375_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1375_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1375_13_end: ;
}
void Frames::event_func_2733()
{
    // event 1376_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1376_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1376_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1376_13_end: ;
}
void Frames::event_func_2734()
{
    // event 1394_13
    {
        if (!(group_main_engine_1)) goto event_1394_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1394_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1394_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1394_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1394_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1394_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-15))) goto event_1394_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+15))) goto event_1394_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1394_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1394_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
    }
    event_1394_13_end: ;
}
void Frames::event_func_2735()
{
    // event 1395_13
    {
        if (!(group_main_engine_1)) goto event_1395_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1395_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1395_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1395_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1395_13_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1395_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (4))) goto event_1395_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1395_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1395_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1395_13_end: ;
}
void Frames::event_func_2736()
{
    // event 1396_13
    {
        if (!(group_main_engine_1)) goto event_1396_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (4))) goto event_1396_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (25))) goto event_1396_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1396_13_end: ;
}
void Frames::event_func_2737()
{
    // event 1397_13
    {
        if (!(group_main_engine_1)) goto event_1397_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1397_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1397_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1397_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1397_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1397_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-25))) goto event_1397_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1397_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1397_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (4))) goto event_1397_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1397_13_end: ;
}
void Frames::event_func_2738()
{
    // event 1398_13
    {
        if (!(group_main_engine_1)) goto event_1398_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1398_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1398_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1398_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1398_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1398_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-25))) goto event_1398_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)))) goto event_1398_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1398_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (-4))) goto event_1398_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1398_13_end: ;
}
void Frames::event_func_2739()
{
    // event 1399_13
    {
        if (!(group_main_engine_1)) goto event_1399_13_end;
        qualifier_14.clear_selection();
        spread_value(qualifier_14, 8, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, get_max(((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(18)-1, 0));
    }
    event_1399_13_end: ;
}
void Frames::event_func_2740()
{
    // event 1400_13
    {
        if (!(group_main_engine_1)) goto event_1400_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1400_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1400_13_end: ;
}
void Frames::event_func_2741()
{
    // event 1401_13
    {
        if (!(group_main_engine_1)) goto event_1401_13_end;
        {
            loop_iterate_pushables_running = true;
            int times = int(qualifier_14.size());
            loop_iterate_pushables_index = 0;
            while (loop_iterate_pushables_index < times) {
                loop_iterate_pushables_13();
                if (!loop_iterate_pushables_running) break;
                loop_iterate_pushables_index++;
            }
        }
        // {}
        // {}
    }
    event_1401_13_end: ;
}
void Frames::event_func_2742()
{
    // event 1406_13
    {
        if (!(group_main_engine_1)) goto event_1406_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_1406_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(11, 1);
    }
    event_1406_13_end: ;
}
void Frames::event_func_2743()
{
    // event 1407_13
    {
        if (!(group_main_engine_1)) goto event_1407_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (11))) goto event_1407_13_end;
        if (not_always_1407_13 > loop_count) {
            not_always_1407_13 = loop_count + 2;
            goto event_1407_13_end;
        }
        not_always_1407_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_sound_stoppush_running = true;
            int times = int(1);
            loop_sound_stoppush_index = 0;
            while (loop_sound_stoppush_index < times) {
                loop_sound_stoppush_0();
                if (!loop_sound_stoppush_running) break;
                loop_sound_stoppush_index++;
            }
        }
        // {}
        // {}
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1407_13_end: ;
}
void Frames::event_func_2744()
{
    // event 1408_13
    {
        if (!(group_main_engine_1)) goto event_1408_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_1408_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1408_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1408_13_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(qualifier_14, playersensorrightbig_410_instances)) goto event_1408_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2)) goto event_1408_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1))) goto event_1408_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1408_13_end: ;
}
void Frames::event_func_2745()
{
    // event 1409_13
    {
        if (!(group_main_engine_1)) goto event_1409_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1409_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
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
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1409_13_end: ;
}
void Frames::event_func_2746()
{
    // event 1410_13
    {
        if (!(group_main_engine_1)) goto event_1410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (11))) goto event_1410_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1410_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1410_13_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(qualifier_14, playersensorleftbig_408_instances)) goto event_1410_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2)) goto event_1410_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1))) goto event_1410_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1410_13_end: ;
}
void Frames::event_func_2747()
{
    // event 1411_13
    {
        if (!(group_main_engine_1)) goto event_1411_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1411_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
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
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(2284, 2): 'pushableblock4_2284_instances', (402, 2): 'mastergroupsb_402_instances', (32789, 2): 'qualifier_14', (550, 2): 'pushableblock1_550_instances', (3384, 2): 'active_3384_instances', (1410, 2): 'pushableblock3_1410_instances', (1028, 2): 'pushableblock2_1028_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1411_13_end: ;
}
void Frames::event_func_2748()
{
    // event 1412_13
    {
        if (!(group_main_engine_1)) goto event_1412_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(11)) == (40))) goto event_1412_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(11, 1);
        {
            loop_sound_cantmoveit_running = true;
            int times = int(1);
            loop_sound_cantmoveit_index = 0;
            while (loop_sound_cantmoveit_index < times) {
                loop_sound_cantmoveit_8();
                if (!loop_sound_cantmoveit_running) break;
                loop_sound_cantmoveit_index++;
            }
        }
        // {}
        // {}
    }
    event_1412_13_end: ;
}
void Frames::event_func_2749()
{
    // event 1413_13
    {
        if (!(group_main_engine_1)) goto event_1413_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1413_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1413_13_end: ;
}
void Frames::event_func_2750()
{
    // event 1414_13
    {
        if (!(group_main_engine_1)) goto event_1414_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1414_13_end;
        FrameObject * single_instance_1414_13_0; single_instance_1414_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_14); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1414_13_0 == NULL)
                    single_instance_1414_13_0 = new_obj;
            }
        }
        if (single_instance_1414_13_0 == NULL) {
            single_instance_1414_13_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1414_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1414_13_0))->set_y(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3));
        ((Active*)((Active*)single_instance_1414_13_0))->set_x(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)+randrange_event(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)));
        ((Active*)((Active*)single_instance_1414_13_0))->set_angle(randrange_event(360), 0);
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1414_13_end: ;
}
void Frames::event_func_2751()
{
    // event 1415_13
    {
        if (!(group_main_engine_1)) goto event_1415_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1415_13_end;
        if (!(!media.is_sample_playing(SOUND_DRAG_43))) goto event_1415_13_end;
        media.play_id(SOUND_DRAG_43, -1, 0);
    }
    event_1415_13_end: ;
}
void Frames::event_func_2752()
{
    // event 1416_13
    {
        if (!(group_main_engine_1)) goto event_1416_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1416_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1416_13_end: ;
}
void Frames::event_func_2753()
{
    // event 1417_13
    {
        if (!(group_main_engine_1)) goto event_1417_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1417_13_end;
        if (!media.is_sample_playing(SOUND_DRAG_43)) goto event_1417_13_end;
        media.stop_sample(SOUND_DRAG_43);
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1417_13_end: ;
}
void Frames::event_func_2754()
{
    // event 1418_13
    {
        if (!(group_main_engine_1)) goto event_1418_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1418_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, 0.25);
        }
    }
    event_1418_13_end: ;
}
void Frames::event_func_2755()
{
    // event 1419_13
    bool or_result_1419_13 = false;
    bool or_temp_result_1419_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1419_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1419_13_0_end;
        or_result_1419_13 = true;
        or_temp_result_1419_13_0 = true;
    }
    or_event_1419_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1419_13_0) {
        qualifier_14.save_selection();
    }
    // event 1419_13
    bool or_temp_result_1419_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1419_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1419_13_1_end;
        or_result_1419_13 = true;
        or_temp_result_1419_13_1 = true;
        or_event_1419_13_1_end: ;
        if (or_temp_result_1419_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1419_13) goto or_final_or_event_1419_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1419_13_0 || or_temp_result_1419_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1419_13_1_end: ;
}
void Frames::event_func_2756()
{
    // event 1420_13
    {
        if (!(group_main_engine_1)) goto event_1420_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1420_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1420_13_end: ;
}
void Frames::event_func_2757()
{
    // event 1421_13
    bool or_result_1421_13 = false;
    bool or_temp_result_1421_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1421_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (frame_left()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1421_13_0_end;
        or_result_1421_13 = true;
        or_temp_result_1421_13_0 = true;
    }
    or_event_1421_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1421_13_0) {
        qualifier_14.save_selection();
    }
    // event 1421_13
    bool or_temp_result_1421_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1421_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (frame_right()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1421_13_1_end;
        or_result_1421_13 = true;
        or_temp_result_1421_13_1 = true;
    }
    or_event_1421_13_1_end: ;
    if (or_temp_result_1421_13_1) {
        qualifier_14.save_selection();
    }
    // event 1421_13
    bool or_temp_result_1421_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1421_13_2_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (frame_top()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1421_13_2_end;
        or_result_1421_13 = true;
        or_temp_result_1421_13_2 = true;
        or_event_1421_13_2_end: ;
        if (or_temp_result_1421_13_2) {
            qualifier_14.save_selection();
        }
        if (!or_result_1421_13) goto or_final_or_event_1421_13_2_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1421_13_0 || or_temp_result_1421_13_1 || or_temp_result_1421_13_2) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    or_final_or_event_1421_13_2_end: ;
}
void Frames::event_func_2758()
{
    // event 1422_13
    {
        if (!(group_main_engine_1)) goto event_1422_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (height+32))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1422_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1422_13_end: ;
}
void Frames::event_func_2759()
{
    // event 1423_13
    {
        if (!(group_main_engine_1)) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (0))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (21))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (44))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1423_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1423_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1423_13_end;
        FrameObject * single_instance_1423_13_0; single_instance_1423_13_0 = pick_random(qualifier_20);
        if (single_instance_1423_13_0 == NULL) goto event_1423_13_end;
        if (!((((Active*)single_instance_1423_13_0)->alterables->values.get(1)) > (0))) goto event_1423_13_end;
        if (!((((Active*)single_instance_1423_13_0)->alterables->values.get(2)) <= (0))) goto event_1423_13_end;
        if (!(((Active*)single_instance_1423_13_0)->alterables->flags.is_off(6))) goto event_1423_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)single_instance_1423_13_0)->alterables->values.get(1));
    }
    event_1423_13_end: ;
}
void Frames::event_func_2760()
{
    // event 1424_13
    {
        if (!(group_main_engine_1)) goto event_1424_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1424_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1424_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1424_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1424_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_20)) goto event_1424_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1424_13_end;
        FrameObject * single_instance_1424_13_0; single_instance_1424_13_0 = pick_random(qualifier_20);
        if (single_instance_1424_13_0 == NULL) goto event_1424_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1424_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1424_13_0))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1424_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1424_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/5));
        {
            ((Active*)single_instance_1424_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1424_13_end: ;
}
void Frames::event_func_2761()
{
    // event 1425_13
    {
        if (!(group_main_engine_1)) goto event_1425_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1425_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1425_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1425_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1425_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_20)) goto event_1425_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1425_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1425_13_end: ;
}
void Frames::event_func_2762()
{
    // event 1426_13
    {
        if (!(group_main_engine_1)) goto event_1426_13_end;
        qualifier_14.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_14, qualifier_20)) goto event_1426_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1426_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1426_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(qualifier_14, it.current_index, default_active_instance))->alterables->values.get(5)+4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4+get_abs(((Active*)get_single(qualifier_14, it.current_index, default_active_instance))->alterables->values.get(5)/MathHelper()/5));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
    }
    event_1426_13_end: ;
}
void Frames::event_func_2763()
{
    // event 1427_13
    {
        if (!(group_main_engine_1)) goto event_1427_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1427_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1427_13_end: ;
}
void Frames::event_func_2764()
{
    // event 1428_13
    {
        if (!(group_main_engine_1)) goto event_1428_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1428_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_1428_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1428_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1428_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_20)) goto event_1428_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1428_13_end;
        FrameObject * single_instance_1428_13_0; single_instance_1428_13_0 = pick_random(qualifier_20);
        if (single_instance_1428_13_0 == NULL) goto event_1428_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1428_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1428_13_0))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1428_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1428_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/5));
        {
            ((Active*)single_instance_1428_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1428_13_end: ;
}
void Frames::event_func_2765()
{
    // event 1429_13
    {
        if (!(group_main_engine_1)) goto event_1429_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1429_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_1429_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1429_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1429_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_20)) goto event_1429_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1429_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1429_13_end: ;
}
void Frames::event_func_2766()
{
    // event 1430_13
    {
        if (!(group_main_engine_1)) goto event_1430_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1430_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (5))) goto event_1430_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1430_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1430_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1430_13_end;
        FrameObject * single_instance_1430_13_0; single_instance_1430_13_0 = pick_random(qualifier_20);
        if (single_instance_1430_13_0 == NULL) goto event_1430_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1430_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1430_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-2), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1430_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1430_13_0))->alterables->values.sub(0, 1+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/4));
        {
            ((Active*)single_instance_1430_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 3);
    }
    event_1430_13_end: ;
}
void Frames::event_func_2767()
{
    // event 1431_13
    {
        if (!(group_main_engine_1)) goto event_1431_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1431_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (-5))) goto event_1431_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1431_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1431_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1431_13_end;
        FrameObject * single_instance_1431_13_0; single_instance_1431_13_0 = pick_random(qualifier_20);
        if (single_instance_1431_13_0 == NULL) goto event_1431_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1431_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1431_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-2), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1431_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1431_13_0))->alterables->values.sub(0, 1+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/4));
        {
            ((Active*)single_instance_1431_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 3);
    }
    event_1431_13_end: ;
}
void Frames::event_func_2768()
{
    // event 1432_13
    {
        if (!(group_main_engine_1)) goto event_1432_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1432_13_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_20)) goto event_1432_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1432_13_end;
        FrameObject * single_instance_1432_13_0; single_instance_1432_13_0 = pick_random(qualifier_20);
        if (single_instance_1432_13_0 == NULL) goto event_1432_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1432_13_0))->alterables->values.set(2, 5+((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1432_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1432_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1432_13_0))->alterables->values.sub(0, 4-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0)+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/10));
        {
            ((Active*)single_instance_1432_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->flags.get(4)*5);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1432_13_end: ;
}
void Frames::event_func_2769()
{
    // event 1433_13
    {
        if (!(group_main_engine_1)) goto event_1433_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1433_13_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_20)) goto event_1433_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1433_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->flags.get(4)*5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5+((Active*)get_single(shieldinstashield_376_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1433_13_end: ;
}
void Frames::event_func_2770()
{
    // event 1434_13
    {
        if (!(group_main_engine_1)) goto event_1434_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1434_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1434_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1434_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1434_13_end;
        FrameObject * single_instance_1434_13_0; single_instance_1434_13_0 = pick_random(qualifier_20);
        if (single_instance_1434_13_0 == NULL) goto event_1434_13_end;
        ((Active*)((Active*)single_instance_1434_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1434_13_0))->alterables->values.set(23, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23)*0.75);
        ((Active*)((Active*)single_instance_1434_13_0))->alterables->values.set(24, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)*0.75);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1434_13_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1434_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1434_13_end: ;
}
void Frames::event_func_2771()
{
    // event 1435_13
    {
        if (!(group_main_engine_1)) goto event_1435_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1435_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1435_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1435_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1435_13_end;
        FrameObject * single_instance_1435_13_0; single_instance_1435_13_0 = pick_random(qualifier_20);
        if (single_instance_1435_13_0 == NULL) goto event_1435_13_end;
        ((Active*)((Active*)single_instance_1435_13_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1435_13_end: ;
}
void Frames::event_func_2772()
{
    // event 1436_13
    {
        if (!(group_main_engine_1)) goto event_1436_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1436_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1436_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (3))) goto event_1436_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1436_13_end;
        FrameObject * single_instance_1436_13_0; single_instance_1436_13_0 = pick_random(qualifier_20);
        if (single_instance_1436_13_0 == NULL) goto event_1436_13_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1436_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1436_13_0))->alterables->values.set(23, cos_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1436_13_0))->alterables->values.set(24, sin_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1436_13_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1436_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1436_13_end: ;
}
void Frames::event_func_2773()
{
    // event 1437_13
    {
        if (!(group_main_engine_1)) goto event_1437_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1437_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1437_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1437_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1437_13_end;
        FrameObject * single_instance_1437_13_0; single_instance_1437_13_0 = pick_random(qualifier_20);
        if (single_instance_1437_13_0 == NULL) goto event_1437_13_end;
        ((Active*)((Active*)single_instance_1437_13_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1437_13_end: ;
}
void Frames::event_func_2774()
{
    // event 1438_13
    {
        if (!(group_main_engine_1)) goto event_1438_13_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1438_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1438_13_end;
        qualifier_20.clear_selection();
        if (!check_overlap(shieldflamefront_333_instances, qualifier_20)) goto event_1438_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1438_13_end;
        FrameObject * single_instance_1438_13_0; single_instance_1438_13_0 = pick_random(qualifier_20);
        if (single_instance_1438_13_0 == NULL) goto event_1438_13_end;
        ((Active*)((Active*)single_instance_1438_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1438_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 2)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1438_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1438_13_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1438_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1438_13_end: ;
}
void Frames::event_func_2775()
{
    // event 1439_13
    {
        if (!(group_main_engine_1)) goto event_1439_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1439_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1439_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1439_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1439_13_end;
        FrameObject * single_instance_1439_13_0; single_instance_1439_13_0 = pick_random(qualifier_20);
        if (single_instance_1439_13_0 == NULL) goto event_1439_13_end;
        ((Active*)((Active*)single_instance_1439_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1439_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1439_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1439_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_1439_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1439_13_end: ;
}
void Frames::event_func_2776()
{
    // event 1440_13
    {
        if (!(group_main_engine_1)) goto event_1440_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1440_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1440_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1440_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1440_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1440_13_end: ;
}
void Frames::event_func_2777()
{
    // event 1441_13
    {
        if (!(group_main_engine_1)) goto event_1441_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1441_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1441_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1441_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1441_13_end;
        FrameObject * single_instance_1441_13_0; single_instance_1441_13_0 = pick_random(qualifier_20);
        if (single_instance_1441_13_0 == NULL) goto event_1441_13_end;
        ((Active*)((Active*)single_instance_1441_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1441_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1441_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1441_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_1441_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1441_13_end: ;
}
void Frames::event_func_2778()
{
    // event 1442_13
    {
        if (!(group_main_engine_1)) goto event_1442_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1442_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1442_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1442_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1442_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1442_13_end: ;
}
void Frames::event_func_2779()
{
    // event 1443_13
    {
        if (!(group_main_engine_1)) goto event_1443_13_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_1443_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1443_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1443_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(qualifier_19, it.current_index, default_active_instance))->alterables->values.get(23)/MathHelper()/2.0);
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(qualifier_19, it.current_index, default_active_instance))->alterables->values.get(24)/MathHelper()/2.0);
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1443_13_end: ;
}
void Frames::event_func_2780()
{
    // event 1444_13
    {
        if (!(group_main_engine_1)) goto event_1444_13_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_1444_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1444_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1444_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1444_13_end: ;
}
void Frames::event_func_2781()
{
    // event 1445_13
    {
        if (!(group_main_engine_1)) goto event_1445_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1445_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1445_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1445_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1445_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1445_13_end;
        FrameObject * single_instance_1445_13_0; single_instance_1445_13_0 = pick_random(qualifier_20);
        if (single_instance_1445_13_0 == NULL) goto event_1445_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1445_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/5));
        {
            ((Active*)single_instance_1445_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1445_13_end: ;
}
void Frames::event_func_2782()
{
    // event 1446_13
    {
        if (!(group_main_engine_1)) goto event_1446_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1446_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1446_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1446_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1446_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1446_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1446_13_end: ;
}
void Frames::event_func_2783()
{
    // event 1447_13
    {
        if (!(group_main_engine_1)) goto event_1447_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1447_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1447_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1447_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1447_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1447_13_end;
        FrameObject * single_instance_1447_13_0; single_instance_1447_13_0 = pick_random(qualifier_20);
        if (single_instance_1447_13_0 == NULL) goto event_1447_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1447_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1447_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1447_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1447_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)/MathHelper()/5));
        {
            ((Active*)single_instance_1447_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1447_13_end: ;
}
void Frames::event_func_2784()
{
    // event 1448_13
    {
        if (!(group_main_engine_1)) goto event_1448_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1448_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1448_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1448_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1448_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1448_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1448_13_end: ;
}
void Frames::event_func_2785()
{
    // event 1449_13
    {
        if (!(group_main_engine_1)) goto event_1449_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1449_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1449_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1449_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1449_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1449_13_end;
        FrameObject * single_instance_1449_13_0; single_instance_1449_13_0 = pick_random(qualifier_20);
        if (single_instance_1449_13_0 == NULL) goto event_1449_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1449_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1449_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1449_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1449_13_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1449_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
    }
    event_1449_13_end: ;
}
void Frames::event_func_2786()
{
    // event 1450_13
    {
        if (!(group_main_engine_1)) goto event_1450_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1450_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1450_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_1450_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_1450_13_end;
        player_406_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_20)) goto event_1450_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1450_13_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_314, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
    }
    event_1450_13_end: ;
}
void Frames::event_func_2787()
{
    // event 1451_13
    {
        if (!(group_main_engine_1)) goto event_1451_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(25)) == (1))) goto event_1451_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_1451_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(8)) < (4))) goto event_1451_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1451_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1451_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1451_13_end: ;
}
void Frames::event_func_2788()
{
    // event 1452_13
    {
        if (!(group_main_engine_1)) goto event_1452_13_end;
        monitoricon_349_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(monitoricon_349_instances, qualifier_20)) goto event_1452_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1452_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1452_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(25))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1452_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(25);
        }
    }
    event_1452_13_end: ;
}
void Frames::event_func_2789()
{
    // event 1453_13
    bool or_result_1453_13 = false;
    bool or_temp_result_1453_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1453_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1453_13_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1453_13_0_end;
        or_result_1453_13 = true;
        or_temp_result_1453_13_0 = true;
    }
    or_event_1453_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1453_13_0) {
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1453_13
    bool or_temp_result_1453_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1453_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1453_13_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1453_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_20)) goto or_event_1453_13_1_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_20)) goto or_event_1453_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_not_overlap(playersensortopbig_412_instances, qualifier_20)) goto or_event_1453_13_1_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_20)) goto or_event_1453_13_1_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_not_overlap(playercharactersensor_400_instances, qualifier_20)) goto or_event_1453_13_1_end;
        or_result_1453_13 = true;
        or_temp_result_1453_13_1 = true;
        or_event_1453_13_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        playercharactersensor_400_instances.clear_saved_selection();
        playersensorrightbig_410_instances.clear_saved_selection();
        playersensortopbig_412_instances.clear_saved_selection();
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1453_13_1) {
            playersensorbottombig_414_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1453_13) goto or_final_or_event_1453_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playercharactersensor_400_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1453_13_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1453_13_0 || or_temp_result_1453_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1453_13_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        if (or_temp_result_1453_13_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1453_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1453_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1453_13_0 || or_temp_result_1453_13_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    or_final_or_event_1453_13_1_end: ;
}
void Frames::event_func_2790()
{
    // event 1454_13
    {
        if (!(group_main_engine_1)) goto event_1454_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1454_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1454_13_end: ;
}
void Frames::event_func_2791()
{
    // event 1455_13
    bool or_result_1455_13 = false;
    bool or_temp_result_1455_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_13_0_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto or_event_1455_13_0_end;
        or_result_1455_13 = true;
        or_temp_result_1455_13_0 = true;
    }
    or_event_1455_13_0_end: ;
    qualifier_20.clear_saved_selection();
    if (or_temp_result_1455_13_0) {
        qualifier_20.save_selection();
    }
    // event 1455_13
    bool or_temp_result_1455_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_13_1_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto or_event_1455_13_1_end;
        or_result_1455_13 = true;
        or_temp_result_1455_13_1 = true;
        or_event_1455_13_1_end: ;
        if (or_temp_result_1455_13_1) {
            qualifier_20.save_selection();
        }
        if (!or_result_1455_13) goto or_final_or_event_1455_13_1_end;
        qualifier_20.empty_selection();
        if (or_temp_result_1455_13_0 || or_temp_result_1455_13_1) {
            qualifier_20.restore_selection();
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    or_final_or_event_1455_13_1_end: ;
}
void Frames::event_func_2792()
{
    // event 1456_13
    {
        if (!(group_main_engine_1)) goto event_1456_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1456_13_end;
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.sub(24, 3);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1456_13_end: ;
}
void Frames::event_func_2793()
{
    // event 1457_13
    {
        if (!(group_main_engine_1)) goto event_1457_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1457_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
        }
    }
    event_1457_13_end: ;
}
void Frames::event_func_2794()
{
    // event 1458_13
    {
        if (!(group_main_engine_1)) goto event_1458_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1458_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
        FrameObject * single_instance_1458_13_0; single_instance_1458_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_20); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1458_13_0 == NULL)
                    single_instance_1458_13_0 = new_obj;
            }
        }
        if (single_instance_1458_13_0 == NULL) {
            single_instance_1458_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1458_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1458_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1458_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1458_13_0))->set_direction(8+((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)+1)/MathHelper()/2)*((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)%MathHelper()%2)*2-1));
    }
    event_1458_13_end: ;
}
void Frames::event_func_2795()
{
    // event 1459_13
    {
        if (!(group_main_engine_1)) goto event_1459_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1459_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1459_13_end: ;
}
void Frames::event_func_2796()
{
    // event 1460_13
    {
        if (!(group_main_engine_1)) goto event_1460_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1460_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1460_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1460_13_end: ;
}
void Frames::event_func_2797()
{
    // event 1462_13
    {
        if (!(group_main_engine_1)) goto event_1462_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width))) goto event_1462_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1462_13_end;
        if (!((fadeedge_58_instances.size()) == (0))) goto event_1462_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_channel(32-1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_lives(manager.lives + (objectextralife_321_instances.size()));
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1462_13_end: ;
}
void Frames::event_func_2798()
{
    // event 1463_13
    {
        if (!(group_main_engine_1)) goto event_1463_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width+50))) goto event_1463_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
    }
    event_1463_13_end: ;
}
void Frames::event_func_2799()
{
    // event 1464_13
    {
        if (!(group_main_engine_1)) goto event_1464_13_end;
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_58_instances.has_selection()) goto event_1464_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
        media.stop_channel(32-1);
    }
    event_1464_13_end: ;
}
void Frames::event_func_2800()
{
    // event 1465_13
    {
        if (!(group_main_engine_1)) goto event_1465_13_end;
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_58_instances.has_selection()) goto event_1465_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1465_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 2));
    }
    event_1465_13_end: ;
}
void Frames::event_func_2801()
{
    // event 1466_13
    {
        if (!(group_main_engine_1)) goto event_1466_13_end;
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!fadeedge_58_instances.has_selection()) goto event_1466_13_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1466_13_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(9);
    }
    event_1466_13_end: ;
}
void Frames::event_func_2802()
{
    // event 1468_13
    {
        if (!(group_main_engine_1)) goto event_1468_13_end;
        global_values->set(3, global_values->get_int(3)+1);
    }
    event_1468_13_end: ;
}
void Frames::event_func_2803()
{
    // event 1472_13
    {
        if (!(group_main_engine_1)) goto event_1472_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(5, get_max(get_abs(((Active*)*it)->alterables->values.get(23))+get_abs(((Active*)*it)->alterables->values.get(24)), 0.25));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 120);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, width-global_values->get(16)*0.5);
        bonusstagecrystalfront1_385_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront1_385_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront2_386_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront2_386_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront3_388_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront3_388_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        bonusstagecrystalfront4_387_instances.clear_selection();
        for (ObjectIterator it(bonusstagecrystalfront4_387_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%4);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, 0);
    }
    event_1472_13_end: ;
}
void Frames::event_func_2804()
{
    // event 1473_13
    {
        if (!(group_main_engine_1)) goto event_1473_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1473_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(4, (1+randrange_event(6))*90);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(guikeystones_476_instances))->alterables->values.add(0, 30);
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
    }
    event_1473_13_end: ;
}
void Frames::event_func_2805()
{
    // event 1474_13
    {
        if (!(group_main_engine_1)) goto event_1474_13_end;
        if (!((((Active*)get_instance(guikeystones_476_instances))->alterables->values.get(0)) > (0))) goto event_1474_13_end;
        ((Active*)get_instance(guikeystones_476_instances))->alterables->values.sub(0, 1);
        ((Counter*)get_instance(guikeystonecount_477_instances))->subtract(1);
    }
    event_1474_13_end: ;
}
void Frames::event_func_2806()
{
    // event 1475_13
    {
        if (!(group_main_engine_1)) goto event_1475_13_end;
        if (!((((Active*)get_instance(guikeystones_476_instances))->alterables->values.get(0)) <= (0))) goto event_1475_13_end;
        if (not_always_1475_13 > loop_count) {
            not_always_1475_13 = loop_count + 2;
            goto event_1475_13_end;
        }
        not_always_1475_13 = loop_count + 2;
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1475_13_end: ;
}
void Frames::event_func_2807()
{
    // event 1476_13
    {
        if (!(group_main_engine_1)) goto event_1476_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1476_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(23)*-2, 0);
            ((Active*)*it)->alterables->values.add(4, get_abs(((Active*)*it)->alterables->values.get(23)*2));
            ((Active*)*it)->alterables->values.set(3, int(((Active*)*it)->alterables->values.get(4)/MathHelper()/90)%MathHelper()%8+1);
        }
    }
    event_1476_13_end: ;
}
void Frames::event_func_2808()
{
    // event 1477_13
    {
        if (!(group_main_engine_1)) goto event_1477_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1477_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 10);
        }
        FrameObject * single_instance_1477_13_0; single_instance_1477_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1477_13_0 == NULL)
                    single_instance_1477_13_0 = new_obj;
            }
        }
        if (single_instance_1477_13_0 == NULL) {
            single_instance_1477_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1477_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1477_13_0))->set_x(((Active*)get_single(chancecube_383_instances, default_active_instance))->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1477_13_0))->set_y(((Active*)get_single(chancecube_383_instances, default_active_instance))->get_y()-16+randrange_event(33));
    }
    event_1477_13_end: ;
}
void Frames::event_func_2809()
{
    // event 1478_13
    {
        if (!(group_main_engine_1)) goto event_1478_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1478_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    event_1478_13_end: ;
}
