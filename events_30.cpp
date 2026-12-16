#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2610()
{
    // event 1225_13
    {
        if (!(group_main_engine_1)) goto event_1225_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1225_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(2)));
        }
    }
    event_1225_13_end: ;
}
void Frames::event_func_2611()
{
    // event 1226_13
    {
        if (!(group_main_engine_1)) goto event_1226_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1226_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(9);
        }
    }
    event_1226_13_end: ;
}
void Frames::event_func_2612()
{
    // event 1227_13
    {
        if (!(group_main_engine_1)) goto event_1227_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1227_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(2)));
        }
    }
    event_1227_13_end: ;
}
void Frames::event_func_2613()
{
    // event 1228_13
    {
        if (!(group_main_engine_1)) goto event_1228_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1228_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1228_13_end: ;
}
void Frames::event_func_2614()
{
    // event 1229_13
    {
        if (!(group_main_engine_1)) goto event_1229_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1229_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.25, 12));
        }
    }
    event_1229_13_end: ;
}
void Frames::event_func_2615()
{
    // event 1230_13
    {
        if (!(group_main_engine_1)) goto event_1230_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1230_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.25, 12));
        }
    }
    event_1230_13_end: ;
}
void Frames::event_func_2616()
{
    // event 1231_13
    {
        if (!(group_main_engine_1)) goto event_1231_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1231_13_end: ;
}
void Frames::event_func_2617()
{
    // event 1232_13
    {
        if (!(group_main_engine_1)) goto event_1232_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1232_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1232_13_end: ;
}
void Frames::event_func_2618()
{
    // event 1233_13
    {
        if (!(group_main_engine_1)) goto event_1233_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1233_13_end: ;
}
void Frames::event_func_2619()
{
    // event 1234_13
    {
        if (!(group_main_engine_1)) goto event_1234_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1234_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
        }
        {
            loop_extralife_floor_running = true;
            int times = int(12);
            loop_extralife_floor_index = 0;
            while (loop_extralife_floor_index < times) {
                loop_extralife_floor_13();
                if (!loop_extralife_floor_running) break;
                loop_extralife_floor_index++;
            }
        }
        // {}
        // {(321, 2): 'objectextralife_321_instances'}
    }
    event_1234_13_end: ;
}
void Frames::event_func_2620()
{
    // event 1237_13
    {
        if (!(group_main_engine_1)) goto event_1237_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1237_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1237_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1237_13_end: ;
}
void Frames::event_func_2621()
{
    // event 1239_13
    {
        if (!(group_main_engine_1)) goto event_1239_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1239_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1239_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1239_13_end: ;
}
void Frames::event_func_2622()
{
    // event 1240_13
    {
        if (!(group_main_engine_1)) goto event_1240_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1240_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1240_13_end: ;
}
void Frames::event_func_2623()
{
    // event 1241_13
    {
        if (!(group_main_engine_1)) goto event_1241_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1241_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1241_13_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(2)+str_1_2_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1241_13_end: ;
}
void Frames::event_func_2624()
{
    // event 1242_13
    {
        if (!(group_main_engine_1)) goto event_1242_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1242_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_EXTRALIFE_36, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1242_13_end: ;
}
void Frames::event_func_2625()
{
    // event 1243_13
    {
        if (!(group_main_engine_1)) goto event_1243_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1243_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(frame_right(), get_max(frame_left(), ((Active*)*it)->get_x())));
            ((Active*)*it)->set_y(get_min(frame_bottom()+100, get_max(frame_top()-100, ((Active*)*it)->get_y())));
        }
    }
    event_1243_13_end: ;
}
void Frames::event_func_2626()
{
    // event 1244_13
    {
        if (!(group_main_engine_1)) goto event_1244_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1244_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4)*(((Active*)*it)->alterables->values.get(4)*0.1))*25);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->alterables->values.get(4)*0.5);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1244_13_0; single_instance_1244_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1244_13_0 == NULL)
                    single_instance_1244_13_0 = new_obj;
            }
        }
        if (single_instance_1244_13_0 == NULL) {
            single_instance_1244_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1244_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1244_13_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1244_13_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        ((Active*)single_instance_1244_13_0)->move_back(((Active*)get_single(objectextralife_321_instances)));
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1244_13_end: ;
}
void Frames::event_func_2627()
{
    // event 1245_13
    {
        if (!(group_main_engine_1)) goto event_1245_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1245_13_end;
        if (!((sin_deg(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*0.1))) > (0))) goto event_1245_13_end;
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1245_13_end: ;
}
void Frames::event_func_2628()
{
    // event 1246_13
    {
        if (!(group_main_engine_1)) goto event_1246_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1246_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(7-1);
            ((Active*)*it)->get_movement()->set_speed(80);
        }
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1246_13_end: ;
}
void Frames::event_func_2629()
{
    // event 1247_13
    {
        if (!(group_main_engine_1)) goto event_1247_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1247_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(guiicon_471_instances))->x + 0, ((Active*)get_instance(guiicon_471_instances))->y + 0));
            ((Active*)*it)->force_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1247_13_end: ;
}
void Frames::event_func_2630()
{
    // event 1248_13
    {
        if (!(group_main_engine_1)) goto event_1248_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1248_13_end;
        guiicon_471_instances.clear_selection();
        if (!check_overlap(objectextralife_321_instances, guiicon_471_instances)) goto event_1248_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_lives(manager.lives + (1));
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        FrameObject * single_instance_1248_13_1; single_instance_1248_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(guiicon_471_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_obj1up_354(parent->x + 22, parent->y + 4), parent->layer);
                if (single_instance_1248_13_1 == NULL)
                    single_instance_1248_13_1 = new_obj;
            }
        }
        if (single_instance_1248_13_1 == NULL) {
            single_instance_1248_13_1 = add_object(create_obj1up_354(0, 0), 0);
            single_instance_1248_13_1->destroy();
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectextralife_321_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectextralife_321_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
    }
    event_1248_13_end: ;
}
void Frames::event_func_2631()
{
    // event 1250_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1250_13_end;
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!effectsexplosion01_326_instances.has_selection()) goto event_1250_13_end;
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-70);
        }
    }
    event_1250_13_end: ;
}
void Frames::event_func_2632()
{
    // event 1254_13
    {
        if (!(group_main_engine_1)) goto event_1254_13_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/120)%MathHelper()%5);
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
    }
    event_1254_13_end: ;
}
void Frames::event_func_2633()
{
    // event 1255_13
    {
        if (!(group_main_engine_1)) goto event_1255_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1255_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto event_1255_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1255_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1255_13_end: ;
}
void Frames::event_func_2634()
{
    // event 1256_13
    {
        if (!(group_main_engine_1)) goto event_1256_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1256_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 10));
        }
    }
    event_1256_13_end: ;
}
void Frames::event_func_2635()
{
    // event 1257_13
    {
        if (!(group_main_engine_1)) goto event_1257_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1257_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        {
            loop_monitorsunstuckfromceiling_running = true;
            int times = int(10);
            loop_monitorsunstuckfromceiling_index = 0;
            while (loop_monitorsunstuckfromceiling_index < times) {
                loop_monitorsunstuckfromceiling_13();
                if (!loop_monitorsunstuckfromceiling_running) break;
                loop_monitorsunstuckfromceiling_index++;
            }
        }
        // {}
        // {(32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1257_13_end: ;
}
void Frames::event_func_2636()
{
    // event 1258_13
    {
        if (!(group_main_engine_1)) goto event_1258_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1258_13_end;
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
        gimmickrelicflippanel_1256_instances.clear_selection();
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
        gimmickmovingfloor3_1271_instances.clear_selection();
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
        enemytotematic_3126_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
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
        fdlooplayer15_3664_instances.clear_selection();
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
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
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
        active_1412_instances.clear_selection();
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
        customtile6_3820_instances.clear_selection();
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
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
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
        airlock1_3469_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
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
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1258_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1258_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1258_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        {
            loop_monitorsunstuckfromceiling_running = true;
            int times = int(10);
            loop_monitorsunstuckfromceiling_index = 0;
            while (loop_monitorsunstuckfromceiling_index < times) {
                loop_monitorsunstuckfromceiling_13();
                if (!loop_monitorsunstuckfromceiling_running) break;
                loop_monitorsunstuckfromceiling_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (32792, 2): 'qualifier_19', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (4023, 2): 'collapsingsegment1_4023_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    event_1258_13_end: ;
}
void Frames::event_func_2637()
{
    // event 1260_13
    {
        if (!(group_main_engine_1)) goto event_1260_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1260_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(32792, 2): 'extra_qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1260_13_end: ;
}
void Frames::event_func_2638()
{
    // event 1261_13
    {
        if (!(group_main_engine_1)) goto event_1261_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1261_13_end;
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
        gimmickrelicflippanel_1256_instances.clear_selection();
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
        gimmickmovingfloor3_1271_instances.clear_selection();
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
        enemytotematic_3126_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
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
        fdlooplayer15_3664_instances.clear_selection();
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
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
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
        active_1412_instances.clear_selection();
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
        customtile6_3820_instances.clear_selection();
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
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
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
        airlock1_3469_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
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
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1261_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1261_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1261_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (32792, 2): 'extra_qualifier_19', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (4023, 2): 'collapsingsegment1_4023_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1261_13_end: ;
}
void Frames::event_func_2639()
{
    // event 1262_13
    {
        if (!(group_main_engine_1)) goto event_1262_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1262_13_end;
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto event_1262_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1262_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1262_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1783, 2): 'levelferriswheel4_1783_instances', (344, 2): 'monitorwatershield_344_instances', (2106, 2): 'shipplatform1_2106_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (2332, 2): 'crystalplatform_2332_instances', (455, 2): 'redspringupright_455_instances', (2690, 2): 'airventplatform_2690_instances', (2030, 2): 'carouselplatform_2030_instances', (581, 2): 'monitorkeystone_581_instances', (786, 2): 'gimmickswingplatform_786_instances', (2108, 2): 'shipplatform3_2108_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (404, 2): 'playeractionvaluesa_404_instances', (855, 2): 'levelaxelplatform2_675_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (1782, 2): 'levelferriswheel3_1782_instances', (3336, 2): 'bgplatform1_3336_instances', (425, 2): 'monitorinvincibility_425_instances', (2740, 2): 'levelspinplatform_2740_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1752, 2): 'goldplatform3_1752_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (401, 2): 'mastergroupsa_401_instances', (1780, 2): 'levelferriswheel1_1780_instances', (345, 2): 'monitorfireshield_345_instances', (957, 2): 'levelvalleyplatform1_957_instances', (1268, 2): 'minibossgolem_1268_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1022, 2): 'spinninglogmask_1022_instances', (343, 2): 'monitorearthshield_343_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (32792, 2): 'extra_qualifier_19', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (2211, 2): 'levelsbplatform3_2211_instances', (342, 2): 'monitorwoodshield_342_instances', (429, 2): 'gimmickbridgelog_429_instances', (542, 2): 'levelfloatingplatform_542_instances', (1751, 2): 'goldplatform2_1751_instances', (3558, 2): 'fdplatform_3558_instances', (2109, 2): 'levelsbplatform1_2109_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (451, 2): 'yellowspringup_451_instances', (456, 2): 'redspringupleft_456_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (847, 2): 'levelaxelplatform2_675_instances', (1522, 2): 'levelrmplatform_1522_instances', (2900, 2): 'bosstbplatform_2900_instances', (427, 2): 'monitor1up_427_instances', (3857, 2): 'levelmovingplatform2_958_instances', (2985, 2): 'active_2985_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2107, 2): 'shipplatform2_2107_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (1982, 2): 'levelmovingplatform2_958_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (823, 2): 'aquabrickplatform_762_instances', (582, 2): 'monitorbomb_582_instances', (674, 2): 'levelaxelplatform1_674_instances', (675, 2): 'levelaxelplatform2_675_instances', (967, 2): 'levelmovingplatform3_967_instances', (1750, 2): 'goldplatform1_1750_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1781, 2): 'levelferriswheel2_1781_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (846, 2): 'levelaxelplatform1_674_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (426, 2): 'monitorcrate_426_instances', (1431, 2): 'levelhandcar_1431_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1969, 2): 'levelwaterplatform_1969_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (1966, 2): 'escalatorleft_1966_instances', (424, 2): 'monitorrings_424_instances', (32783, 2): 'qualifier_8', (2738, 2): 'levelfireplatform1_2668_instances', (3337, 2): 'levelcrankferris_3337_instances', (1029, 2): 'waterfalllog_1029_instances', (3743, 2): 'fdlasertunnelplatform_3743_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (2053, 2): 'planeplatform_2053_instances'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1262_13_end: ;
}
void Frames::event_func_2640()
{
    // event 1263_13
    {
        if (!(group_main_engine_1)) goto event_1263_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1263_13_end;
        player_406_instances.clear_selection();
        if (!check_overlap(qualifier_19, player_406_instances)) goto event_1263_13_end;
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (32792, 2): 'qualifier_19', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (425, 2): 'monitorinvincibility_425_instances', (427, 2): 'monitor1up_427_instances', (341, 2): 'monitorcrystals_341_instances', (343, 2): 'monitorearthshield_343_instances', (346, 2): 'monitormetalshield_346_instances', (582, 2): 'monitorbomb_582_instances', (344, 2): 'monitorwatershield_344_instances', (345, 2): 'monitorfireshield_345_instances', (581, 2): 'monitorkeystone_581_instances', (426, 2): 'monitorcrate_426_instances'}
    }
    event_1263_13_end: ;
}
void Frames::event_func_2641()
{
    // event 1270_13
    {
        if (!(group_main_engine_1)) goto event_1270_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1270_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
        }
    }
    event_1270_13_end: ;
}
void Frames::event_func_2642()
{
    // event 1271_13
    {
        if (!(group_main_engine_1)) goto event_1271_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1271_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1271_13_end: ;
}
void Frames::event_func_2643()
{
    // event 1272_13
    {
        if (!(group_main_engine_1)) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (30))) goto event_1272_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (46))) goto event_1272_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1272_13_end: ;
}
void Frames::event_func_2644()
{
    // event 1273_13
    bool or_result_1273_13 = false;
    bool or_temp_result_1273_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto or_event_1273_13_0_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_0 = true;
    }
    or_event_1273_13_0_end: ;
    // event 1273_13
    bool or_temp_result_1273_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (6))) goto or_event_1273_13_1_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_1 = true;
    }
    or_event_1273_13_1_end: ;
    // event 1273_13
    bool or_temp_result_1273_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_2_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (30))) goto or_event_1273_13_2_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_2 = true;
    }
    or_event_1273_13_2_end: ;
    // event 1273_13
    bool or_temp_result_1273_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_3_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (46))) goto or_event_1273_13_3_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_3 = true;
    }
    or_event_1273_13_3_end: ;
    // event 1273_13
    bool or_temp_result_1273_13_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_4_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1273_13_4_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_4 = true;
    }
    or_event_1273_13_4_end: ;
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1273_13_4) {
        qualifier_19.save_selection();
    }
    // event 1273_13
    bool or_temp_result_1273_13_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_5_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1273_13_5_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_5 = true;
    }
    or_event_1273_13_5_end: ;
    if (or_temp_result_1273_13_5) {
        qualifier_19.save_selection();
    }
    // event 1273_13
    bool or_temp_result_1273_13_6 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1273_13_6_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto or_event_1273_13_6_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) > (5))) goto or_event_1273_13_6_end;
        or_result_1273_13 = true;
        or_temp_result_1273_13_6 = true;
        or_event_1273_13_6_end: ;
        if (!or_result_1273_13) goto or_final_or_event_1273_13_6_end;
        qualifier_19.clear_selection();
        if (or_temp_result_1273_13_4 || or_temp_result_1273_13_5) {
            qualifier_19.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1273_13_6_end: ;
}
void Frames::event_func_2645()
{
    // event 1279_13
    bool or_result_1279_13 = false;
    bool or_temp_result_1279_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1279_13_2_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_19)) goto or_event_1279_13_2_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1279_13_2_end;
        FrameObject * single_instance_1279_13_0; single_instance_1279_13_0 = pick_random(qualifier_19);
        if (single_instance_1279_13_0 == NULL) goto or_event_1279_13_2_end;
        or_result_1279_13 = true;
        or_temp_result_1279_13_2 = true;
    }
    or_event_1279_13_2_end: ;
    qualifier_19.clear_saved_selection();
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1279_13_2) {
        qualifier_19.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1279_13
    bool or_temp_result_1279_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1279_13_3_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_19)) goto or_event_1279_13_3_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1279_13_3_end;
        or_result_1279_13 = true;
        or_temp_result_1279_13_3 = true;
    }
    or_event_1279_13_3_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_1279_13_3) {
        qualifier_19.save_selection();
        playerprojectile_337_instances.save_selection();
    }
    // event 1279_13
    bool or_temp_result_1279_13_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1279_13_4_end;
        monitoricon_349_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(monitoricon_349_instances, qualifier_19)) goto or_event_1279_13_4_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto or_event_1279_13_4_end;
        or_result_1279_13 = true;
        or_temp_result_1279_13_4 = true;
        or_event_1279_13_4_end: ;
        monitoricon_349_instances.clear_saved_selection();
        if (or_temp_result_1279_13_4) {
            qualifier_19.save_selection();
            monitoricon_349_instances.save_selection();
        }
        if (!or_result_1279_13) goto or_final_or_event_1279_13_4_end;
        shieldinstashield_376_instances.empty_selection();
        monitoricon_349_instances.empty_selection();
        playerprojectile_337_instances.empty_selection();
        qualifier_19.empty_selection();
        if (or_temp_result_1279_13_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_1279_13_4) {
            monitoricon_349_instances.restore_selection();
        }
        if (or_temp_result_1279_13_2 || or_temp_result_1279_13_3 || or_temp_result_1279_13_4) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_1279_13_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1279_13_4_end: ;
}
void Frames::event_func_2646()
{
    // event 1280_13
    {
        if (!(group_main_engine_1)) goto event_1280_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1280_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1280_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1280_13_end;
        FrameObject * single_instance_1280_13_0; single_instance_1280_13_0 = pick_random(qualifier_19);
        if (single_instance_1280_13_0 == NULL) goto event_1280_13_end;
        ((Active*)((Active*)single_instance_1280_13_0))->alterables->flags.enable(6);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1280_13_end: ;
}
void Frames::event_func_2647()
{
    // event 1281_13
    {
        if (!(group_main_engine_1)) goto event_1281_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1281_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1281_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1281_13_end;
        FrameObject * single_instance_1281_13_0; single_instance_1281_13_0 = pick_random(qualifier_19);
        if (single_instance_1281_13_0 == NULL) goto event_1281_13_end;
        ((Active*)((Active*)single_instance_1281_13_0))->alterables->flags.enable(6);
    }
    event_1281_13_end: ;
}
void Frames::event_func_2648()
{
    // event 1282_13
    bool or_result_1282_13 = false;
    bool or_temp_result_1282_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1282_13_0_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1282_13_0_end;
        or_result_1282_13 = true;
        or_temp_result_1282_13_0 = true;
    }
    or_event_1282_13_0_end: ;
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1282_13_0) {
        qualifier_19.save_selection();
    }
    // event 1282_13
    bool or_temp_result_1282_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1282_13_1_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1282_13_1_end;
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
        gimmickrelicflippanel_1256_instances.clear_selection();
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
        gimmickmovingfloor3_1271_instances.clear_selection();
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
        enemytotematic_3126_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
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
        fdlooplayer15_3664_instances.clear_selection();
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
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        gimmickcannonbase_2212_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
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
        active_1412_instances.clear_selection();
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
        customtile6_3820_instances.clear_selection();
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
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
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
        airlock1_3469_instances.clear_selection();
        enemyrocketpunchershield_3185_instances.clear_selection();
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
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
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
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto or_event_1282_13_1_end;
        or_result_1282_13 = true;
        or_temp_result_1282_13_1 = true;
    }
    or_event_1282_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1282_13_1) {
        qualifier_7.save_selection();
        qualifier_19.save_selection();
    }
    // event 1282_13
    bool or_temp_result_1282_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1282_13_2_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1282_13_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto or_event_1282_13_2_end;
        or_result_1282_13 = true;
        or_temp_result_1282_13_2 = true;
        or_event_1282_13_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1282_13_2) {
            qualifier_19.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1282_13) goto or_final_or_event_1282_13_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        qualifier_19.empty_selection();
        if (or_temp_result_1282_13_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1282_13_0 || or_temp_result_1282_13_1 || or_temp_result_1282_13_2) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_1282_13_2) {
            qualifier_8.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1282_13_2_end: ;
}
void Frames::event_func_2649()
{
    // event 1285_13
    {
        if (!(group_main_engine_1)) goto event_1285_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1285_13_end;
        FrameObject * single_instance_1285_13_0; single_instance_1285_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1285_13_0 == NULL)
                    single_instance_1285_13_0 = new_obj;
            }
        }
        if (single_instance_1285_13_0 == NULL) {
            single_instance_1285_13_0 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1285_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1285_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1285_13_0))->move_back();
    }
    event_1285_13_end: ;
}
void Frames::event_func_2650()
{
    // event 1286_13
    {
        if (!(group_main_engine_1)) goto event_1286_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1286_13_end;
        FrameObject * single_instance_1286_13_0; single_instance_1286_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1286_13_0 == NULL)
                    single_instance_1286_13_0 = new_obj;
            }
        }
        if (single_instance_1286_13_0 == NULL) {
            single_instance_1286_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1286_13_0->destroy();
        }
    }
    event_1286_13_end: ;
}
void Frames::event_func_2651()
{
    // event 1287_13
    {
        if (!(group_main_engine_1)) goto event_1287_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1287_13_end;
        media.play_id(SOUND_ITEM_CRYSTALBOX_307, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1287_13_end: ;
}
void Frames::event_func_2652()
{
    // event 1288_13
    {
        if (!(group_main_engine_1)) goto event_1288_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1288_13_end;
        media.play_id(SOUND_ITEM_SHIELDBOX_2_308, -1, 1);
        media.play_id(SOUND_ITEM_BREAK_316, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1288_13_end: ;
}
void Frames::event_func_2653()
{
    // event 1289_13
    {
        if (!(group_main_engine_1)) goto event_1289_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1289_13_end;
        media.play_id(SOUND_ITEM_CRATE_2_278, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1289_13_end: ;
}
void Frames::event_func_2654()
{
    // event 1290_13
    {
        if (!(group_main_engine_1)) goto event_1290_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1290_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1290_13_end: ;
}
void Frames::event_func_2655()
{
    // event 1292_13
    {
        if (!(group_main_engine_1)) goto event_1292_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1292_13_end;
        FrameObject * single_instance_1292_13_0; single_instance_1292_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1292_13_0 == NULL)
                    single_instance_1292_13_0 = new_obj;
            }
        }
        if (single_instance_1292_13_0 == NULL) {
            single_instance_1292_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1292_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1292_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1292_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1292_13_end: ;
}
void Frames::event_func_2656()
{
    // event 1293_13
    {
        if (!(group_main_engine_1)) goto event_1293_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1293_13_end;
        FrameObject * single_instance_1293_13_0; single_instance_1293_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1293_13_0 == NULL)
                    single_instance_1293_13_0 = new_obj;
            }
        }
        if (single_instance_1293_13_0 == NULL) {
            single_instance_1293_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1293_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1293_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1293_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1293_13_end: ;
}
void Frames::event_func_2657()
{
    // event 1294_13
    {
        if (!(group_main_engine_1)) goto event_1294_13_end;
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorbroken_348_instances.has_selection()) goto event_1294_13_end;
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1294_13_end: ;
}
void Frames::event_func_2658()
{
    // event 1295_13
    {
        if (!(group_main_engine_1)) goto event_1295_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1295_13_end: ;
}
void Frames::event_func_2659()
{
    // event 1296_13
    {
        if (!(group_main_engine_1)) goto event_1296_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (32))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1296_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)*it);
            if (parent == NULL) goto pos_end_1296_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -1);
            pos_end_1296_13_0: ;
        }
    }
    event_1296_13_end: ;
}
void Frames::event_func_2660()
{
    // event 1297_13
    bool or_result_1297_13 = false;
    bool or_temp_result_1297_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1297_13_0_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto or_event_1297_13_0_end;
        or_result_1297_13 = true;
        or_temp_result_1297_13_0 = true;
    }
    or_event_1297_13_0_end: ;
    monitoricon_349_instances.clear_saved_selection();
    if (or_temp_result_1297_13_0) {
        monitoricon_349_instances.save_selection();
    }
    // event 1297_13
    bool or_temp_result_1297_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1297_13_1_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto or_event_1297_13_1_end;
        or_result_1297_13 = true;
        or_temp_result_1297_13_1 = true;
        or_event_1297_13_1_end: ;
        if (or_temp_result_1297_13_1) {
            monitoricon_349_instances.save_selection();
        }
        if (!or_result_1297_13) goto or_final_or_event_1297_13_1_end;
        monitoricon_349_instances.empty_selection();
        if (or_temp_result_1297_13_0 || or_temp_result_1297_13_1) {
            monitoricon_349_instances.restore_selection();
        }
        FrameObject * single_instance_1297_13_0; single_instance_1297_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1297_13_0 == NULL)
                    single_instance_1297_13_0 = new_obj;
            }
        }
        if (single_instance_1297_13_0 == NULL) {
            single_instance_1297_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1297_13_0->destroy();
        }
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)((Active*)single_instance_1297_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1297_13_0))->force_frame(35+((Active*)get_single(monitoricon_349_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1297_13_0))->set_direction(4+((Active*)get_single(monitoricon_349_instances, default_active_instance))->alterables->values.get(2)*2);
        {
            ((Active*)single_instance_1297_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    or_final_or_event_1297_13_1_end: ;
}
void Frames::event_func_2661()
{
    // event 1298_13
    {
        if (!(group_main_engine_1)) goto event_1298_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1298_13_end;
        FrameObject * single_instance_1298_13_0; single_instance_1298_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1298_13_0 == NULL)
                    single_instance_1298_13_0 = new_obj;
            }
        }
        if (single_instance_1298_13_0 == NULL) {
            single_instance_1298_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1298_13_0->destroy();
        }
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)((Active*)single_instance_1298_13_0))->get_movement()->set_speed(40+randrange_event(80));
        ((Active*)((Active*)single_instance_1298_13_0))->force_frame(110+((Active*)get_single(monitoricon_349_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1298_13_0))->set_direction(4+((Active*)get_single(monitoricon_349_instances, default_active_instance))->alterables->values.get(2)*2);
    }
    event_1298_13_end: ;
}
void Frames::event_func_2662()
{
    // event 1299_13
    {
        if (!(group_main_engine_1)) goto event_1299_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1299_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(1, ((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_x()+16);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(2, ((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(9, 1);
        {
            loop_spawn_rings_running = true;
            int times = int(6);
            loop_spawn_rings_index = 0;
            while (loop_spawn_rings_index < times) {
                loop_spawn_rings_13();
                if (!loop_spawn_rings_running) break;
                loop_spawn_rings_index++;
            }
        }
        // {}
        // {(349, 2): 'monitoricon_349_instances'}
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1299_13_end: ;
}
void Frames::event_func_2663()
{
    // event 1302_13
    {
        if (!(group_main_engine_1)) goto event_1302_13_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!monitorcrystals_341_instances.has_selection()) goto event_1302_13_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (1))) goto event_1302_13_end;
        FrameObject * single_instance_1302_13_0; single_instance_1302_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorcrystals_341_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1302_13_0 == NULL)
                    single_instance_1302_13_0 = new_obj;
            }
        }
        if (single_instance_1302_13_0 == NULL) {
            single_instance_1302_13_0 = add_object(create_sparkle5_262(0, 0), 0);
            single_instance_1302_13_0->destroy();
        }
    }
    event_1302_13_end: ;
}
void Frames::event_func_2664()
{
    // event 1303_13
    {
        if (!(group_main_engine_1)) goto event_1303_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1303_13_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(349, 2): 'monitoricon_349_instances'}
    }
    event_1303_13_end: ;
}
void Frames::event_func_2665()
{
    // event 1305_13
    {
        if (!(group_main_engine_1)) goto event_1305_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1305_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1305_13_end: ;
}
void Frames::event_func_2666()
{
    // event 1306_13
    {
        if (!(group_main_engine_1)) goto event_1306_13_end;
        monitorwoodshield_342_instances.clear_selection();
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorwoodshield_342_instances.has_selection()) goto event_1306_13_end;
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1306_13_0; single_instance_1306_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorwoodshield_342_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwood_330(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1306_13_0 == NULL)
                    single_instance_1306_13_0 = new_obj;
            }
        }
        if (single_instance_1306_13_0 == NULL) {
            single_instance_1306_13_0 = add_object(create_shieldwood_330(0, 0), 0);
            single_instance_1306_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1306_13_0))->alterables->values.set(2, ((Active*)get_single(monitorwoodshield_342_instances))->get_fixed());
    }
    event_1306_13_end: ;
}
void Frames::event_func_2667()
{
    // event 1307_13
    {
        if (!(group_main_engine_1)) goto event_1307_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorwoodshield_342_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1307_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorwoodshield_342_instances, it.current_index));
            if (parent == NULL) goto pos_end_1307_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1307_13_0: ;
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1307_13_end: ;
}
void Frames::event_func_2668()
{
    // event 1308_13
    {
        if (!(group_main_engine_1)) goto event_1308_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1308_13_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1308_13_end: ;
}
void Frames::event_func_2669()
{
    // event 1309_13
    {
        if (!(group_main_engine_1)) goto event_1309_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1309_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1309_13_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1309_13_end: ;
}
void Frames::event_func_2670()
{
    // event 1310_13
    {
        if (!(group_main_engine_1)) goto event_1310_13_end;
        monitorearthshield_343_instances.clear_selection();
        for (ObjectIterator it(monitorearthshield_343_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorearthshield_343_instances.has_selection()) goto event_1310_13_end;
        FrameObject * single_instance_1310_13_0; single_instance_1310_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorearthshield_343_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldearth_331(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1310_13_0 == NULL)
                    single_instance_1310_13_0 = new_obj;
            }
        }
        if (single_instance_1310_13_0 == NULL) {
            single_instance_1310_13_0 = add_object(create_shieldearth_331(0, 0), 0);
            single_instance_1310_13_0->destroy();
        }
        for (ObjectIterator it(monitorearthshield_343_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1310_13_0))->alterables->values.set(2, ((Active*)get_single(monitorearthshield_343_instances))->get_fixed());
    }
    event_1310_13_end: ;
}
void Frames::event_func_2671()
{
    // event 1311_13
    {
        if (!(group_main_engine_1)) goto event_1311_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorearthshield_343_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1311_13_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorearthshield_343_instances, it.current_index));
            if (parent == NULL) goto pos_end_1311_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1311_13_0: ;
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1311_13_end: ;
}
void Frames::event_func_2672()
{
    // event 1312_13
    {
        if (!(group_main_engine_1)) goto event_1312_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1312_13_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1312_13_end: ;
}
void Frames::event_func_2673()
{
    // event 1313_13
    {
        if (!(group_main_engine_1)) goto event_1313_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1313_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1313_13_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1313_13_end: ;
}
void Frames::event_func_2674()
{
    // event 1314_13
    {
        if (!(group_main_engine_1)) goto event_1314_13_end;
        monitorfireshield_345_instances.clear_selection();
        for (ObjectIterator it(monitorfireshield_345_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorfireshield_345_instances.has_selection()) goto event_1314_13_end;
        FrameObject * single_instance_1314_13_0; single_instance_1314_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorfireshield_345_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflameback_332(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1314_13_0 == NULL)
                    single_instance_1314_13_0 = new_obj;
            }
        }
        if (single_instance_1314_13_0 == NULL) {
            single_instance_1314_13_0 = add_object(create_shieldflameback_332(0, 0), 0);
            single_instance_1314_13_0->destroy();
        }
        FrameObject * single_instance_1314_13_1; single_instance_1314_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorfireshield_345_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflamefront_333(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1314_13_1 == NULL)
                    single_instance_1314_13_1 = new_obj;
            }
        }
        if (single_instance_1314_13_1 == NULL) {
            single_instance_1314_13_1 = add_object(create_shieldflamefront_333(0, 0), 0);
            single_instance_1314_13_1->destroy();
        }
        for (ObjectIterator it(monitorfireshield_345_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1314_13_1))->alterables->values.set(2, ((Active*)get_single(monitorfireshield_345_instances))->get_fixed());
        ((Active*)((Active*)single_instance_1314_13_0))->alterables->values.set(2, ((Active*)get_single(monitorfireshield_345_instances))->get_fixed());
    }
    event_1314_13_end: ;
}
void Frames::event_func_2675()
{
    // event 1315_13
    {
        if (!(group_main_engine_1)) goto event_1315_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorfireshield_345_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1315_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorfireshield_345_instances, it.current_index));
            if (parent == NULL) goto pos_end_1315_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1315_13_0: ;
        }
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1315_13_end: ;
}
void Frames::event_func_2676()
{
    // event 1316_13
    {
        if (!(group_main_engine_1)) goto event_1316_13_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorfireshield_345_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1316_13_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorfireshield_345_instances, it.current_index));
            if (parent == NULL) goto pos_end_1316_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1316_13_0: ;
        }
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1316_13_end: ;
}
void Frames::event_func_2677()
{
    // event 1317_13
    {
        if (!(group_main_engine_1)) goto event_1317_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1317_13_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1317_13_end: ;
}
void Frames::event_func_2678()
{
    // event 1318_13
    {
        if (!(group_main_engine_1)) goto event_1318_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1318_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1318_13_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1318_13_end: ;
}
void Frames::event_func_2679()
{
    // event 1319_13
    {
        if (!(group_main_engine_1)) goto event_1319_13_end;
        monitormetalshield_346_instances.clear_selection();
        for (ObjectIterator it(monitormetalshield_346_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitormetalshield_346_instances.has_selection()) goto event_1319_13_end;
        for (ObjectIterator it(monitormetalshield_346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1319_13_0; single_instance_1319_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitormetalshield_346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldmagnetic_334(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1319_13_0 == NULL)
                    single_instance_1319_13_0 = new_obj;
            }
        }
        if (single_instance_1319_13_0 == NULL) {
            single_instance_1319_13_0 = add_object(create_shieldmagnetic_334(0, 0), 0);
            single_instance_1319_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1319_13_0))->alterables->values.set(2, ((Active*)get_single(monitormetalshield_346_instances))->get_fixed());
    }
    event_1319_13_end: ;
}
void Frames::event_func_2680()
{
    // event 1320_13
    {
        if (!(group_main_engine_1)) goto event_1320_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitormetalshield_346_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1320_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitormetalshield_346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1320_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1320_13_0: ;
        }
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1320_13_end: ;
}
void Frames::event_func_2681()
{
    // event 1321_13
    {
        if (!(group_main_engine_1)) goto event_1321_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1321_13_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1321_13_end: ;
}
void Frames::event_func_2682()
{
    // event 1322_13
    {
        if (!(group_main_engine_1)) goto event_1322_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1322_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1322_13_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1322_13_end: ;
}
void Frames::event_func_2683()
{
    // event 1323_13
    {
        if (!(group_main_engine_1)) goto event_1323_13_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1323_13_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1323_13_0; single_instance_1323_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorwatershield_344_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1323_13_0 == NULL)
                    single_instance_1323_13_0 = new_obj;
            }
        }
        if (single_instance_1323_13_0 == NULL) {
            single_instance_1323_13_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1323_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1323_13_0))->alterables->values.set(2, ((Active*)get_single(monitorwatershield_344_instances))->get_fixed());
    }
    event_1323_13_end: ;
}
void Frames::event_func_2684()
{
    // event 1324_13
    {
        if (!(group_main_engine_1)) goto event_1324_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorwatershield_344_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1324_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorwatershield_344_instances, it.current_index));
            if (parent == NULL) goto pos_end_1324_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1324_13_0: ;
        }
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1324_13_end: ;
}
void Frames::event_func_2685()
{
    // event 1325_13
    {
        if (!(group_main_engine_1)) goto event_1325_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1325_13_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1325_13_end: ;
}
void Frames::event_func_2686()
{
    // event 1326_13
    {
        if (!(group_main_engine_1)) goto event_1326_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1326_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) <= (0))) goto event_1326_13_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1326_13_end: ;
}
void Frames::event_func_2687()
{
    // event 1327_13
    {
        if (!(group_main_engine_1)) goto event_1327_13_end;
        monitorinvincibility_425_instances.clear_selection();
        for (ObjectIterator it(monitorinvincibility_425_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!monitorinvincibility_425_instances.has_selection()) goto event_1327_13_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1327_13_end;
        FrameObject * single_instance_1327_13_0; single_instance_1327_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorinvincibility_425_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1327_13_0 == NULL)
                    single_instance_1327_13_0 = new_obj;
            }
        }
        if (single_instance_1327_13_0 == NULL) {
            single_instance_1327_13_0 = add_object(create_sparkle5_262(0, 0), 0);
            single_instance_1327_13_0->destroy();
        }
        for (ObjectIterator it(monitorinvincibility_425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->get_frame()+1)%MathHelper()%10);
        }
    }
    event_1327_13_end: ;
}
void Frames::event_func_2688()
{
    // event 1328_13
    {
        if (!(group_main_engine_1)) goto event_1328_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1328_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(0)) == (0))) goto event_1328_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1328_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1328_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 1800);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(0)+str_0_84);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1328_13_end: ;
}
void Frames::event_func_2689()
{
    // event 1329_13
    {
        if (!(group_main_engine_1)) goto event_1329_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1329_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1329_13_end: ;
}
void Frames::event_func_2690()
{
    // event 1330_13
    {
        if (!(group_main_engine_1)) goto event_1330_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1330_13_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(349, 2): 'monitoricon_349_instances'}
    }
    event_1330_13_end: ;
}
void Frames::event_func_2691()
{
    // event 1332_13
    {
        if (!(group_main_engine_1)) goto event_1332_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1332_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1332_13_end: ;
}
void Frames::event_func_2692()
{
    // event 1334_13
    {
        if (!(group_main_engine_1)) goto event_1334_13_end;
        if (!((((Active*)get_instance(monitor1up_427_instances, default_active_instance))->get_direction()) != (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))) goto event_1334_13_end;
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_1334_13_end: ;
}
void Frames::event_func_2693()
{
    // event 1335_13
    {
        if (!(group_main_engine_1)) goto event_1335_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1335_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1335_13_0; single_instance_1335_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1335_13_0 == NULL)
                    single_instance_1335_13_0 = new_obj;
            }
        }
        if (single_instance_1335_13_0 == NULL) {
            single_instance_1335_13_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1335_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1335_13_0))->alterables->values.set(1, -4);
        ((Active*)((Active*)single_instance_1335_13_0))->set_direction(16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
    }
    event_1335_13_end: ;
}
void Frames::event_func_2694()
{
    // event 1336_13
    {
        if (!(group_main_engine_1)) goto event_1336_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1336_13_end;
        FrameObject * single_instance_1336_13_0; single_instance_1336_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1336_13_0 == NULL)
                    single_instance_1336_13_0 = new_obj;
            }
        }
        if (single_instance_1336_13_0 == NULL) {
            single_instance_1336_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1336_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1336_13_0))->set_direction(((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.set(1, -2.7);
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.set(8, -1);
    }
    event_1336_13_end: ;
}
void Frames::event_func_2695()
{
    // event 1337_13
    {
        if (!(group_main_engine_1)) goto event_1337_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1337_13_end;
        FrameObject * single_instance_1337_13_0; single_instance_1337_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1337_13_0 == NULL)
                    single_instance_1337_13_0 = new_obj;
            }
        }
        if (single_instance_1337_13_0 == NULL) {
            single_instance_1337_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1337_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1337_13_0))->set_direction(((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1337_13_0))->alterables->values.set(1, -2.7);
        ((Active*)((Active*)single_instance_1337_13_0))->alterables->values.set(8, 1);
    }
    event_1337_13_end: ;
}
void Frames::event_func_2696()
{
    // event 1338_13
    {
        if (!(group_main_engine_1)) goto event_1338_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1338_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1338_13_0; single_instance_1338_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1338_13_0 == NULL)
                    single_instance_1338_13_0 = new_obj;
            }
        }
        if (single_instance_1338_13_0 == NULL) {
            single_instance_1338_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1338_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1338_13_0))->set_direction(((Active*)get_single(monitoricon_349_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1338_13_0))->alterables->values.set(1, -3);
    }
    event_1338_13_end: ;
}
void Frames::event_func_2697()
{
    // event 1339_13
    {
        if (!(group_main_engine_1)) goto event_1339_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1339_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_ITEM_ITEMBOX_12);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1339_13_end: ;
}
void Frames::event_func_2698()
{
    // event 1340_13
    {
        if (!(group_main_engine_1)) goto event_1340_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1340_13_end;
        if (!((((Active*)get_single(monitoricon_349_instances, default_active_instance))->alterables->values.get(0)%MathHelper()%4) == (1))) goto event_1340_13_end;
        FrameObject * single_instance_1340_13_0; single_instance_1340_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1340_13_0 == NULL)
                    single_instance_1340_13_0 = new_obj;
            }
        }
        if (single_instance_1340_13_0 == NULL) {
            single_instance_1340_13_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1340_13_0->destroy();
        }
    }
    event_1340_13_end: ;
}
void Frames::event_func_2699()
{
    // event 1341_13
    {
        if (!(group_main_engine_1)) goto event_1341_13_end;
        effectsexplosion06_329_instances.clear_selection();
        monitoricon_349_instances.clear_selection();
        if (!check_overlap(effectsexplosion06_329_instances, monitoricon_349_instances)) goto event_1341_13_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1341_13_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(monitoricon_349_instances, it.current_index, default_active_instance))->get_x()+6+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)get_single(monitoricon_349_instances, it.current_index, default_active_instance))->get_y()+20-(sin_deg(((Active*)get_single(monitoricon_349_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5)*40));
        }
    }
    event_1341_13_end: ;
}
void Frames::event_func_2700()
{
    // event 1342_13
    {
        if (!(group_main_engine_1)) goto event_1342_13_end;
        monitoricon_349_instances.clear_selection();
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (32))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1342_13_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1342_13_end: ;
}
void Frames::event_func_2701()
{
    // event 1344_13
    {
        if (!(group_main_engine_1)) goto event_1344_13_end;
            group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    
    }
    event_1344_13_end: ;
}
void Frames::event_func_2702()
{
    // event 1345_13
    {
        if (!(group_main_engine_1)) goto event_1345_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (1))) goto event_1345_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) {
            group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = true;
        }
    }
    event_1345_13_end: ;
}
void Frames::event_func_2703()
{
    // event 1346_13
    {
        if (!(group_main_engine_1)) goto event_1346_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_1346_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) {
            group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = true;
        }
    }
    event_1346_13_end: ;
}
void Frames::event_func_2704()
{
    // event 1347_13
    {
        if (!(group_main_engine_1)) goto event_1347_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (3))) goto event_1347_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) {
            group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = true;
        }
    }
    event_1347_13_end: ;
}
void Frames::event_func_2705()
{
    // event 1348_13
    {
        if (!(group_main_engine_1)) goto event_1348_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (4))) goto event_1348_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) {
            group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = true;
        }
    }
    event_1348_13_end: ;
}
void Frames::event_func_2706()
{
    // event 1349_13
    {
        if (!(group_main_engine_1)) goto event_1349_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (5))) goto event_1349_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) {
            group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = true;
        }
    }
    event_1349_13_end: ;
}
void Frames::event_func_2707()
{
    // event 1350_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1350_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1350_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1350_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1350_13_end: ;
}
void Frames::event_func_2708()
{
    // event 1351_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1351_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1351_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1351_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldwood_330_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1351_13_end: ;
}
void Frames::event_func_2709()
{
    // event 1352_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1352_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1352_13_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1352_13_end;
        FrameObject * single_instance_1352_13_0; single_instance_1352_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1352_13_0 == NULL)
                    single_instance_1352_13_0 = new_obj;
            }
        }
        if (single_instance_1352_13_0 == NULL) {
            single_instance_1352_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1352_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1352_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1352_13_0))->stop_animation();
        ((Active*)((Active*)single_instance_1352_13_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1352_13_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1352_13_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1352_13_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1352_13_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1352_13_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1352_13_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1352_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1352_13_end: ;
}
