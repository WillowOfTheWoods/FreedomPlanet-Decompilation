#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2810()
{
    // event 1479_13
    bool or_result_1479_13 = false;
    bool or_temp_result_1479_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1479_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1479_13_0_end;
        or_result_1479_13 = true;
        or_temp_result_1479_13_0 = true;
    }
    or_event_1479_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1479_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1479_13
    bool or_temp_result_1479_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1479_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1479_13_1_end;
        or_result_1479_13 = true;
        or_temp_result_1479_13_1 = true;
        or_event_1479_13_1_end: ;
        if (or_temp_result_1479_13_1) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1479_13) goto or_final_or_event_1479_13_1_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1479_13_0 || or_temp_result_1479_13_1) {
            chancecube_383_instances.restore_selection();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1479_13_1_end: ;
}
void Frames::event_func_2811()
{
    // event 1480_13
    {
        if (!(group_main_engine_1)) goto event_1480_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1480_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(24, (0-((Active*)*it)->alterables->values.get(24))*0.5);
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1480_13_end: ;
}
void Frames::event_func_2812()
{
    // event 1481_13
    {
        if (!(group_main_engine_1)) goto event_1481_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()+40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1481_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(24, 0-((Active*)*it)->alterables->values.get(24));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1481_13_end: ;
}
void Frames::event_func_2813()
{
    // event 1482_13
    {
        if (!(group_main_engine_1)) goto event_1482_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1482_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0-((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1482_13_end: ;
}
void Frames::event_func_2814()
{
    // event 1483_13
    {
        if (!(group_main_engine_1)) goto event_1483_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()-40))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1483_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0-((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 3);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1483_13_end: ;
}
void Frames::event_func_2815()
{
    // event 1484_13
    {
        if (!(group_main_engine_1)) goto event_1484_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1484_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(((Active*)*it)->alterables->values.get(23)+0.04, 0));
        }
    }
    event_1484_13_end: ;
}
void Frames::event_func_2816()
{
    // event 1485_13
    {
        if (!(group_main_engine_1)) goto event_1485_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1485_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_max(((Active*)*it)->alterables->values.get(23)-0.04, 0));
        }
    }
    event_1485_13_end: ;
}
void Frames::event_func_2817()
{
    // event 1486_13
    {
        if (!(group_main_engine_1)) goto event_1486_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) == (0))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1486_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1486_13_end: ;
}
void Frames::event_func_2818()
{
    // event 1487_13
    {
        if (!(group_main_engine_1)) goto event_1487_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (20))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1487_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        FrameObject * single_instance_1487_13_0; single_instance_1487_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1487_13_0 == NULL)
                    single_instance_1487_13_0 = new_obj;
            }
        }
        if (single_instance_1487_13_0 == NULL) {
            single_instance_1487_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1487_13_0->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1487_13_end: ;
}
void Frames::event_func_2819()
{
    // event 1488_13
    {
        if (!(group_main_engine_1)) goto event_1488_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1488_13_end;
        FrameObject * single_instance_1488_13_0; single_instance_1488_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwoodshield_342(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1488_13_0 == NULL)
                    single_instance_1488_13_0 = new_obj;
            }
        }
        if (single_instance_1488_13_0 == NULL) {
            single_instance_1488_13_0 = add_object(create_monitorwoodshield_342(0, 0), 0);
            single_instance_1488_13_0->destroy();
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1488_13_1; single_instance_1488_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1488_13_1 == NULL)
                    single_instance_1488_13_1 = new_obj;
            }
        }
        if (single_instance_1488_13_1 == NULL) {
            single_instance_1488_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1488_13_1->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)((Active*)single_instance_1488_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1488_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1488_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1488_13_end: ;
}
void Frames::event_func_2820()
{
    // event 1489_13
    {
        if (!(group_main_engine_1)) goto event_1489_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1489_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1489_13_0; single_instance_1489_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorearthshield_343(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1489_13_0 == NULL)
                    single_instance_1489_13_0 = new_obj;
            }
        }
        if (single_instance_1489_13_0 == NULL) {
            single_instance_1489_13_0 = add_object(create_monitorearthshield_343(0, 0), 0);
            single_instance_1489_13_0->destroy();
        }
        FrameObject * single_instance_1489_13_1; single_instance_1489_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1489_13_1 == NULL)
                    single_instance_1489_13_1 = new_obj;
            }
        }
        if (single_instance_1489_13_1 == NULL) {
            single_instance_1489_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1489_13_1->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        ((Active*)((Active*)single_instance_1489_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1489_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1489_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1489_13_end: ;
}
void Frames::event_func_2821()
{
    // event 1490_13
    {
        if (!(group_main_engine_1)) goto event_1490_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1490_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1490_13_0; single_instance_1490_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1490_13_0 == NULL)
                    single_instance_1490_13_0 = new_obj;
            }
        }
        if (single_instance_1490_13_0 == NULL) {
            single_instance_1490_13_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1490_13_0->destroy();
        }
        FrameObject * single_instance_1490_13_1; single_instance_1490_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1490_13_1 == NULL)
                    single_instance_1490_13_1 = new_obj;
            }
        }
        if (single_instance_1490_13_1 == NULL) {
            single_instance_1490_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1490_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1490_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1490_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1490_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1490_13_end: ;
}
void Frames::event_func_2822()
{
    // event 1491_13
    {
        if (!(group_main_engine_1)) goto event_1491_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1491_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1491_13_0; single_instance_1491_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorfireshield_345(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1491_13_0 == NULL)
                    single_instance_1491_13_0 = new_obj;
            }
        }
        if (single_instance_1491_13_0 == NULL) {
            single_instance_1491_13_0 = add_object(create_monitorfireshield_345(0, 0), 0);
            single_instance_1491_13_0->destroy();
        }
        FrameObject * single_instance_1491_13_1; single_instance_1491_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1491_13_1 == NULL)
                    single_instance_1491_13_1 = new_obj;
            }
        }
        if (single_instance_1491_13_1 == NULL) {
            single_instance_1491_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1491_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1491_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1491_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1491_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1491_13_end: ;
}
void Frames::event_func_2823()
{
    // event 1492_13
    {
        if (!(group_main_engine_1)) goto event_1492_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (8))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1492_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1492_13_0; single_instance_1492_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitormetalshield_346(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1492_13_0 == NULL)
                    single_instance_1492_13_0 = new_obj;
            }
        }
        if (single_instance_1492_13_0 == NULL) {
            single_instance_1492_13_0 = add_object(create_monitormetalshield_346(0, 0), 0);
            single_instance_1492_13_0->destroy();
        }
        FrameObject * single_instance_1492_13_1; single_instance_1492_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1492_13_1 == NULL)
                    single_instance_1492_13_1 = new_obj;
            }
        }
        if (single_instance_1492_13_1 == NULL) {
            single_instance_1492_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1492_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1492_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1492_13_0))->alterables->values.set(1, -6);
        ((Active*)((Active*)single_instance_1492_13_0))->alterables->flags.enable(0);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.sub(14, 30);
    }
    event_1492_13_end: ;
}
void Frames::event_func_2824()
{
    // event 1493_13
    bool or_result_1493_13 = false;
    bool or_temp_result_1493_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1493_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1493_13_0_end;
        or_result_1493_13 = true;
        or_temp_result_1493_13_0 = true;
    }
    or_event_1493_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1493_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1493_13
    bool or_temp_result_1493_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1493_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1493_13_1_end;
        or_result_1493_13 = true;
        or_temp_result_1493_13_1 = true;
    }
    or_event_1493_13_1_end: ;
    if (or_temp_result_1493_13_1) {
        chancecube_383_instances.save_selection();
    }
    // event 1493_13
    bool or_temp_result_1493_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1493_13_2_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1493_13_2_end;
        or_result_1493_13 = true;
        or_temp_result_1493_13_2 = true;
        or_event_1493_13_2_end: ;
        if (or_temp_result_1493_13_2) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1493_13) goto or_final_or_event_1493_13_2_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1493_13_0 || or_temp_result_1493_13_1 || or_temp_result_1493_13_2) {
            chancecube_383_instances.restore_selection();
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1493_13_0; single_instance_1493_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1493_13_0 == NULL)
                    single_instance_1493_13_0 = new_obj;
            }
        }
        if (single_instance_1493_13_0 == NULL) {
            single_instance_1493_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1493_13_0->destroy();
        }
        FrameObject * single_instance_1493_13_1; single_instance_1493_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1493_13_1 == NULL)
                    single_instance_1493_13_1 = new_obj;
            }
        }
        if (single_instance_1493_13_1 == NULL) {
            single_instance_1493_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1493_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1493_13_0))->force_frame(8);
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->set_visible(false);
        }
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(14, 30);
        }
    }
    or_final_or_event_1493_13_2_end: ;
}
void Frames::event_func_2825()
{
    // event 1494_13
    bool or_result_1494_13 = false;
    bool or_temp_result_1494_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1494_13_0_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1494_13_0_end;
        or_result_1494_13 = true;
        or_temp_result_1494_13_0 = true;
    }
    or_event_1494_13_0_end: ;
    chancecube_383_instances.clear_saved_selection();
    if (or_temp_result_1494_13_0) {
        chancecube_383_instances.save_selection();
    }
    // event 1494_13
    bool or_temp_result_1494_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1494_13_1_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto or_event_1494_13_1_end;
        or_result_1494_13 = true;
        or_temp_result_1494_13_1 = true;
        or_event_1494_13_1_end: ;
        if (or_temp_result_1494_13_1) {
            chancecube_383_instances.save_selection();
        }
        if (!or_result_1494_13) goto or_final_or_event_1494_13_1_end;
        chancecube_383_instances.empty_selection();
        if (or_temp_result_1494_13_0 || or_temp_result_1494_13_1) {
            chancecube_383_instances.restore_selection();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1494_13_0; single_instance_1494_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -76, parent->y + -46), parent->layer);
                if (single_instance_1494_13_0 == NULL)
                    single_instance_1494_13_0 = new_obj;
            }
        }
        if (single_instance_1494_13_0 == NULL) {
            single_instance_1494_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1494_13_0->destroy();
        }
        FrameObject * single_instance_1494_13_1; single_instance_1494_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -50, parent->y + -30), parent->layer);
                if (single_instance_1494_13_1 == NULL)
                    single_instance_1494_13_1 = new_obj;
            }
        }
        if (single_instance_1494_13_1 == NULL) {
            single_instance_1494_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1494_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1494_13_0))->force_frame(8);
        ((Active*)((Active*)single_instance_1494_13_0))->set_x(get_min(((Active*)single_instance_1494_13_0)->get_x(), frame_right()-40));
    }
    or_final_or_event_1494_13_1_end: ;
}
void Frames::event_func_2826()
{
    // event 1495_13
    {
        if (!(group_main_engine_1)) goto event_1495_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1495_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        FrameObject * single_instance_1495_13_0; single_instance_1495_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 16, parent->y + -46), parent->layer);
                if (single_instance_1495_13_0 == NULL)
                    single_instance_1495_13_0 = new_obj;
            }
        }
        if (single_instance_1495_13_0 == NULL) {
            single_instance_1495_13_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1495_13_0->destroy();
        }
        FrameObject * single_instance_1495_13_1; single_instance_1495_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 20, parent->y + -30), parent->layer);
                if (single_instance_1495_13_1 == NULL)
                    single_instance_1495_13_1 = new_obj;
            }
        }
        if (single_instance_1495_13_1 == NULL) {
            single_instance_1495_13_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1495_13_1->destroy();
        }
        ((Active*)((Active*)single_instance_1495_13_0))->force_frame(8);
        ((Active*)((Active*)single_instance_1495_13_0))->set_x(get_max(((Active*)single_instance_1495_13_0)->get_x(), frame_left()+40));
    }
    event_1495_13_end: ;
}
void Frames::event_func_2827()
{
    // event 1496_13
    {
        if (!(group_main_engine_1)) goto event_1496_13_end;
        chancecube_383_instances.clear_selection();
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (91))) { it.deselect(); continue; }
        }
        if (!chancecube_383_instances.has_selection()) goto event_1496_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_477_instances))->value) > (0))) goto event_1496_13_end;
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->set_angle(0, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
        }
        FrameObject * single_instance_1496_13_0; single_instance_1496_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(chancecube_383_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1496_13_0 == NULL)
                    single_instance_1496_13_0 = new_obj;
            }
        }
        if (single_instance_1496_13_0 == NULL) {
            single_instance_1496_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1496_13_0->destroy();
        }
        for (ObjectIterator it(chancecube_383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1496_13_end: ;
}
void Frames::event_func_2828()
{
    // event 1497_13
    {
        if (!(group_main_engine_1)) goto event_1497_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_477_instances))->value) > (0))) goto event_1497_13_end;
        if (not_always_1497_13 > loop_count) {
            not_always_1497_13 = loop_count + 2;
            goto event_1497_13_end;
        }
        not_always_1497_13 = loop_count + 2;
        ((Active*)get_instance(guikeystones_476_instances))->set_visible(true);
        ((Counter*)get_instance(guikeystonecount_477_instances))->set_visible(true);
    }
    event_1497_13_end: ;
}
void Frames::event_func_2829()
{
    // event 1498_13
    {
        if (!(group_main_engine_1)) goto event_1498_13_end;
        if (!((((Counter*)get_instance(guikeystonecount_477_instances))->value) == (0))) goto event_1498_13_end;
        if (not_always_1498_13 > loop_count) {
            not_always_1498_13 = loop_count + 2;
            goto event_1498_13_end;
        }
        not_always_1498_13 = loop_count + 2;
        ((Active*)get_instance(guikeystones_476_instances))->set_visible(false);
        ((Counter*)get_instance(guikeystonecount_477_instances))->set_visible(false);
    }
    event_1498_13_end: ;
}
void Frames::event_func_2830()
{
    // event 1499_13
    {
        if (!(group_main_engine_1)) goto event_1499_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (894))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1499_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(894);
        }
    }
    event_1499_13_end: ;
}
void Frames::event_func_2831()
{
    // event 1500_13
    {
        if (!(group_main_engine_1)) goto event_1500_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (1250))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1500_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(1250);
        }
    }
    event_1500_13_end: ;
}
void Frames::event_func_2832()
{
    // event 1502_13
    {
        if (!(group_main_engine_1)) goto event_1502_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (0))) goto event_1502_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1502_13_end;
        if (not_always_1502_13 > loop_count) {
            not_always_1502_13 = loop_count + 2;
            goto event_1502_13_end;
        }
        not_always_1502_13 = loop_count + 2;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1502_13_end: ;
}
void Frames::event_func_2833()
{
    // event 1503_13
    {
        if (!(group_main_engine_1)) goto event_1503_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) > (0))) goto event_1503_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()-10+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1503_13_end: ;
}
void Frames::event_func_2834()
{
    // event 1504_13
    {
        if (!(group_main_engine_1)) goto event_1504_13_end;
        {
            playerskinsash_435_instances.clear_selection();
            for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            player_406_instances.clear_selection();
            for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_x()+sin_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_y()+cos_deg(((Active*)get_single(playerskinsash_435_instances, it.current_index, default_active_instance))->get_angle())*-10);
            ((Active*)*it)->set_layer(((Active*)get_single(player_406_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            ObjectIterator other_it(playerskinsash_435_instances);
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (other_it.end()) goto action_1504_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1504_13_0_end: ;
    }
    event_1504_13_end: ;
}
void Frames::event_func_2835()
{
    // event 1505_13
    {
        if (!(group_main_engine_1)) goto event_1505_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1505_13_end;
        if (not_always_1505_13 > loop_count) {
            not_always_1505_13 = loop_count + 2;
            goto event_1505_13_end;
        }
        not_always_1505_13 = loop_count + 2;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1505_13_end: ;
}
void Frames::event_func_2836()
{
    // event 1506_13
    {
        if (!(group_main_engine_1)) goto event_1506_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1506_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1506_13_end: ;
}
void Frames::event_func_2837()
{
    // event 1507_13
    {
        if (!(group_main_engine_1)) goto event_1507_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1507_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1507_13_end: ;
}
void Frames::event_func_2838()
{
    // event 1508_13
    {
        if (!(group_main_engine_1)) goto event_1508_13_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-2))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1508_13_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1508_13_end: ;
}
void Frames::event_func_2839()
{
    // event 1509_13
    {
        if (!(group_main_engine_1)) goto event_1509_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) > (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1509_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+3, 0);
        }
    }
    event_1509_13_end: ;
}
void Frames::event_func_2840()
{
    // event 1510_13
    {
        if (!(group_main_engine_1)) goto event_1510_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (16))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1510_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1510_13_end: ;
}
void Frames::event_func_2841()
{
    // event 1511_13
    {
        if (!(group_main_engine_1)) goto event_1511_13_end;
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_1511_13_0;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1511_13_0: ;
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(((Active*)get_instance(playerskinsash_435_instances))->current_animation);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_layer(((Active*)get_instance(playerskinsash_435_instances))->layer->index+1-1);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances, it.current_index));
            if (parent == NULL) goto pos_end_1511_13_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1511_13_1: ;
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskincarol_462_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances, it.current_index));
            if (parent == NULL) goto pos_end_1511_13_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1511_13_2: ;
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->set_direction(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(playerskinmilla_463_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
    }
    event_1511_13_end: ;
}
void Frames::event_func_2842()
{
    // event 1512_13
    {
        if (!(group_main_engine_1)) goto event_1512_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (46))) goto event_1512_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back(((Active*)get_instance(playerskinsash_435_instances)));
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1512_13_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1512_13_0_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1512_13_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1512_13_1_end: ;
    }
    event_1512_13_end: ;
}
void Frames::event_func_2843()
{
    // event 1513_13
    {
        if (!(group_main_engine_1)) goto event_1513_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (46))) goto event_1513_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
        {
            playerskincarol_462_instances.clear_selection();
            ObjectIterator other_it(playerskincarol_462_instances);
            playerskincaroltail_461_instances.clear_selection();
            for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1513_13_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1513_13_0_end: ;
        {
            playerskinmilla_463_instances.clear_selection();
            ObjectIterator other_it(playerskinmilla_463_instances);
            playerskinmillatail_398_instances.clear_selection();
            for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1513_13_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1513_13_1_end: ;
    }
    event_1513_13_end: ;
}
void Frames::event_func_2844()
{
    // event 1514_13
    {
        if (!(group_main_engine_1)) goto event_1514_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->flags & VISIBLE)) goto event_1514_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
    }
    event_1514_13_end: ;
}
void Frames::event_func_2845()
{
    // event 1515_13
    {
        if (!(group_main_engine_1)) goto event_1515_13_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->flags & VISIBLE) goto event_1515_13_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
    }
    event_1515_13_end: ;
}
void Frames::event_func_2846()
{
    // event 1516_13
    {
        if (!(group_main_engine_1)) goto event_1516_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1516_13_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1516_13_end: ;
}
void Frames::event_func_2847()
{
    // event 1517_13
    {
        if (!(group_main_engine_1)) goto event_1517_13_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1517_13_end;
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1517_13_end: ;
}
void Frames::event_func_2848()
{
    // event 1518_13
    {
        if (!(group_main_engine_1)) goto event_1518_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1518_13_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1518_13_end: ;
}
void Frames::event_func_2849()
{
    // event 1519_13
    {
        if (!(group_main_engine_1)) goto event_1519_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1519_13_end;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1519_13_end: ;
}
void Frames::event_func_2850()
{
    // event 1520_13
    {
        if (!(group_main_engine_1)) goto event_1520_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1520_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1520_13_end: ;
}
void Frames::event_func_2851()
{
    // event 1521_13
    {
        if (!(group_main_engine_1)) goto event_1521_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64+((Active*)*it)->alterables->values.get(0)*2);
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1521_13_end: ;
}
void Frames::event_func_2852()
{
    // event 1524_13
    {
        if (!(group_main_engine_1)) goto event_1524_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1524_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(11)+12*((Active*)*it)->alterables->values.get(12));
            ((Active*)*it)->alterables->values.set(2, cos_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)*it)->alterables->values.get(11))*8);
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(11), 0);
        }
    }
    event_1524_13_end: ;
}
void Frames::event_func_2853()
{
    // event 1525_13
    {
        if (!(group_main_engine_1)) goto event_1525_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1525_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1525_13_end: ;
}
void Frames::event_func_2854()
{
    // event 1526_13
    {
        if (!(group_main_engine_1)) goto event_1526_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1526_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1526_13_0; single_instance_1526_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1526_13_0 == NULL)
                    single_instance_1526_13_0 = new_obj;
            }
        }
        if (single_instance_1526_13_0 == NULL) {
            single_instance_1526_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1526_13_0->destroy();
        }
    }
    event_1526_13_end: ;
}
void Frames::event_func_2855()
{
    // event 1527_13
    {
        if (!(group_main_engine_1)) goto event_1527_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1527_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
    }
    event_1527_13_end: ;
}
void Frames::event_func_2856()
{
    // event 1529_13
    {
        if (!(group_main_engine_1)) goto event_1529_13_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1529_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        FrameObject * single_instance_1529_13_0; single_instance_1529_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerprojectile_337_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1529_13_0 == NULL)
                    single_instance_1529_13_0 = new_obj;
            }
        }
        if (single_instance_1529_13_0 == NULL) {
            single_instance_1529_13_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1529_13_0->destroy();
        }
    }
    event_1529_13_end: ;
}
void Frames::event_func_2857()
{
    // event 1530_13
    {
        if (!(group_main_engine_1)) goto event_1530_13_end;
        if (!((((Active*)get_instance(effectsspadeimage_338_instances, default_active_instance))->get_direction()) > (1))) goto event_1530_13_end;
        if (!((((Active*)get_instance(effectsspadeimage_338_instances, default_active_instance))->get_direction()) < (8))) goto event_1530_13_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0)*4);
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.2+((Active*)*it)->alterables->values.get(0)*0.05);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-12);
        }
    }
    event_1530_13_end: ;
}
void Frames::event_func_2858()
{
    // event 1531_13
    {
        if (!(group_main_engine_1)) goto event_1531_13_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (32))) { it.deselect(); continue; }
        }
        if (!effectsspadeimage_338_instances.has_selection()) goto event_1531_13_end;
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1531_13_end: ;
}
void Frames::event_func_2859()
{
    // event 1532_13
    {
        if (!(group_main_engine_1)) goto event_1532_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1532_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1532_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_1532_13_end;
        if (not_always_1532_13 > loop_count) {
            not_always_1532_13 = loop_count + 2;
            goto event_1532_13_end;
        }
        not_always_1532_13 = loop_count + 2;
        FrameObject * single_instance_1532_13_0; single_instance_1532_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1532_13_0 == NULL)
                    single_instance_1532_13_0 = new_obj;
            }
        }
        if (single_instance_1532_13_0 == NULL) {
            single_instance_1532_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1532_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1532_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1532_13_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1532_13_end: ;
}
void Frames::event_func_2860()
{
    // event 1533_13
    {
        if (!(group_main_engine_1)) goto event_1533_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1533_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1533_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (4))) goto event_1533_13_end;
        if (not_always_1533_13 > loop_count) {
            not_always_1533_13 = loop_count + 2;
            goto event_1533_13_end;
        }
        not_always_1533_13 = loop_count + 2;
        FrameObject * single_instance_1533_13_0; single_instance_1533_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1533_13_0 == NULL)
                    single_instance_1533_13_0 = new_obj;
            }
        }
        if (single_instance_1533_13_0 == NULL) {
            single_instance_1533_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1533_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1533_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1533_13_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1533_13_end: ;
}
void Frames::event_func_2861()
{
    // event 1534_13
    {
        if (!(group_main_engine_1)) goto event_1534_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1534_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_1534_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_1534_13_end;
        if (not_always_1534_13 > loop_count) {
            not_always_1534_13 = loop_count + 2;
            goto event_1534_13_end;
        }
        not_always_1534_13 = loop_count + 2;
        FrameObject * single_instance_1534_13_0; single_instance_1534_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 14;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1534_13_0 == NULL)
                    single_instance_1534_13_0 = new_obj;
            }
        }
        if (single_instance_1534_13_0 == NULL) {
            single_instance_1534_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1534_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1534_13_0))->get_movement()->set_speed(0);
        ((Active*)((Active*)single_instance_1534_13_0))->set_direction(randrange(32));
        ((Active*)((Active*)single_instance_1534_13_0))->set_x(((Active*)single_instance_1534_13_0)->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*16);
        ((Active*)((Active*)single_instance_1534_13_0))->set_scale(0.75);
        ((Active*)((Active*)single_instance_1534_13_0))->force_speed(50);
    }
    event_1534_13_end: ;
}
void Frames::event_func_2862()
{
    // event 1535_13
    {
        if (!(group_main_engine_1)) goto event_1535_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1535_13_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1535_13_end;
        FrameObject * single_instance_1535_13_0; single_instance_1535_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1535_13_0 == NULL)
                    single_instance_1535_13_0 = new_obj;
            }
        }
        if (single_instance_1535_13_0 == NULL) {
            single_instance_1535_13_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_1535_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1535_13_0))->set_x(((Active*)single_instance_1535_13_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1535_13_0))->set_y(((Active*)single_instance_1535_13_0)->get_y()-8+randrange_event(17));
    }
    event_1535_13_end: ;
}
void Frames::event_func_2863()
{
    // event 1536_13
    {
        if (!(group_main_engine_1)) goto event_1536_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1536_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1536_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (23))) goto event_1536_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_1536_13_end;
        if (not_always_1536_13 > loop_count) {
            not_always_1536_13 = loop_count + 2;
            goto event_1536_13_end;
        }
        not_always_1536_13 = loop_count + 2;
        FrameObject * single_instance_1536_13_0; single_instance_1536_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1536_13_0 == NULL)
                    single_instance_1536_13_0 = new_obj;
            }
        }
        if (single_instance_1536_13_0 == NULL) {
            single_instance_1536_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1536_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1536_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1536_13_0))->set_direction(pick_random(3, 8, 9, 10));
    }
    event_1536_13_end: ;
}
void Frames::event_func_2864()
{
    // event 1537_13
    {
        if (!(group_main_engine_1)) goto event_1537_13_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1537_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1537_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (23))) goto event_1537_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(14)) == (0))) goto event_1537_13_end;
        if (not_always_1537_13 > loop_count) {
            not_always_1537_13 = loop_count + 2;
            goto event_1537_13_end;
        }
        not_always_1537_13 = loop_count + 2;
        FrameObject * single_instance_1537_13_0; single_instance_1537_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playercharactersensor_400_instances));
            {
                int x_off; x_off = 0;
                int y_off; y_off = 13;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1537_13_0 == NULL)
                    single_instance_1537_13_0 = new_obj;
            }
        }
        if (single_instance_1537_13_0 == NULL) {
            single_instance_1537_13_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1537_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1537_13_0))->get_movement()->set_speed(4);
        ((Active*)((Active*)single_instance_1537_13_0))->set_direction(pick_random(3, 6, 7, 8));
    }
    event_1537_13_end: ;
}
void Frames::event_func_2865()
{
    // event 1538_13
    {
        if (!(group_main_engine_1)) goto event_1538_13_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1538_13_end: ;
}
void Frames::event_func_2866()
{
    // event 1539_13
    {
        if (!(group_main_engine_1)) goto event_1539_13_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!effectsdebris_336_instances.has_selection()) goto event_1539_13_end;
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1539_13_end: ;
}
void Frames::event_func_2867()
{
    // event 1543_13
    {
        if (!(group_main_engine_1)) goto event_1543_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1543_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
        }
    }
    event_1543_13_end: ;
}
void Frames::event_func_2868()
{
    // event 1544_13
    {
        if (!(group_main_engine_1)) goto event_1544_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1544_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-(sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(2)));
            ((Active*)*it)->alterables->values.add(5, 4);
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1544_13_end: ;
}
void Frames::event_func_2869()
{
    // event 1545_13
    {
        if (!(group_main_engine_1)) goto event_1545_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (90))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1545_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1545_13_end: ;
}
void Frames::event_func_2870()
{
    // event 1546_13
    {
        if (!(group_main_engine_1)) goto event_1546_13_end;
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!effectshade_373_instances.has_selection()) goto event_1546_13_end;
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1546_13_end: ;
}
void Frames::event_func_2871()
{
    // event 1547_13
    {
        if (!(group_main_engine_1)) goto event_1547_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (1))) goto event_1547_13_end;
        if (!(((Active*)get_instance(playerothers_128_instances))->alterables->flags.is_off(10))) goto event_1547_13_end;
        {
            shieldflameback_332_instances.clear_selection();
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldflamefront_333_instances.clear_selection();
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldwater_335_instances.clear_selection();
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldearth_331_instances.clear_selection();
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldmagnetic_334_instances.clear_selection();
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
            shieldwood_330_instances.clear_selection();
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(1))) it.deselect();
            }
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1547_13_end: ;
}
void Frames::event_func_2872()
{
    // event 1548_13
    {
        if (!(group_main_engine_1)) goto event_1548_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (1))) goto event_1548_13_end;
        if (!(((Active*)get_instance(playerothers_128_instances))->alterables->flags.is_off(10))) goto event_1548_13_end;
        FrameObject * single_instance_1548_13_0; single_instance_1548_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle1_317(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1548_13_0 == NULL)
                    single_instance_1548_13_0 = new_obj;
            }
        }
        if (single_instance_1548_13_0 == NULL) {
            single_instance_1548_13_0 = add_object(create_sparkle1_317(0, 0), 0);
            single_instance_1548_13_0->destroy();
        }
        FrameObject * single_instance_1548_13_1; single_instance_1548_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle2_351(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1548_13_1 == NULL)
                    single_instance_1548_13_1 = new_obj;
            }
        }
        if (single_instance_1548_13_1 == NULL) {
            single_instance_1548_13_1 = add_object(create_sparkle2_351(0, 0), 0);
            single_instance_1548_13_1->destroy();
        }
        FrameObject * single_instance_1548_13_2; single_instance_1548_13_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle3_352(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1548_13_2 == NULL)
                    single_instance_1548_13_2 = new_obj;
            }
        }
        if (single_instance_1548_13_2 == NULL) {
            single_instance_1548_13_2 = add_object(create_sparkle3_352(0, 0), 0);
            single_instance_1548_13_2->destroy();
        }
        FrameObject * single_instance_1548_13_3; single_instance_1548_13_3 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle4_353(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1548_13_3 == NULL)
                    single_instance_1548_13_3 = new_obj;
            }
        }
        if (single_instance_1548_13_3 == NULL) {
            single_instance_1548_13_3 = add_object(create_sparkle4_353(0, 0), 0);
            single_instance_1548_13_3->destroy();
        }
        ((Active*)((Active*)single_instance_1548_13_0))->alterables->values.set(2, 20);
        ((Active*)((Active*)single_instance_1548_13_0))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1548_13_1))->alterables->values.set(2, 20);
        ((Active*)((Active*)single_instance_1548_13_1))->alterables->values.set(3, 180);
        ((Active*)((Active*)single_instance_1548_13_2))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_1548_13_2))->alterables->values.set(3, 0);
        ((Active*)((Active*)single_instance_1548_13_3))->alterables->values.set(2, 10);
        ((Active*)((Active*)single_instance_1548_13_3))->alterables->values.set(3, 180);
        ((Active*)get_instance(playerothers_128_instances))->alterables->flags.enable(10);
    }
    event_1548_13_end: ;
}
void Frames::event_func_2873()
{
    // event 1549_13
    {
        if (!(group_main_engine_1)) goto event_1549_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (1))) goto event_1549_13_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1549_13_end;
        sparkle5_262_instances.empty_selection();
        // select single: false true false
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator p_it(sparkle1_317_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_262_instances.add_back();
            }
        }
        // select single: false true true
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator p_it(sparkle2_351_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_262_instances.add_back();
            }
        }
        // select single: false true true
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator p_it(sparkle3_352_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_262_instances.add_back();
            }
        }
        // select single: false true true
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator p_it(sparkle4_353_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->x + 0, parent->y + 0), parent->layer);
                sparkle5_262_instances.add_back();
            }
        }
    }
    event_1549_13_end: ;
}
void Frames::event_func_2874()
{
    // event 1550_13
    {
        if (!(group_main_engine_1)) goto event_1550_13_end;
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1550_13_end: ;
}
void Frames::event_func_2875()
{
    // event 1551_13
    {
        if (!(group_main_engine_1)) goto event_1551_13_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1551_13_end;
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
    }
    event_1551_13_end: ;
}
void Frames::event_func_2876()
{
    // event 1552_13
    {
        if (!(group_main_engine_1)) goto event_1552_13_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1552_13_end;
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(player_406_instances))->get_y()-4);
        }
    }
    event_1552_13_end: ;
}
void Frames::event_func_2877()
{
    // event 1553_13
    {
        if (!(group_main_engine_1)) goto event_1553_13_end;
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
        }
    }
    event_1553_13_end: ;
}
void Frames::event_func_2878()
{
    // event 1554_13
    {
        if (!(group_main_engine_1)) goto event_1554_13_end;
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+10);
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+10);
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+7);
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+7);
        }
    }
    event_1554_13_end: ;
}
void Frames::event_func_2879()
{
    // event 1555_13
    {
        if (!(group_main_engine_1)) goto event_1555_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) == (0))) goto event_1555_13_end;
        qualifier_6.clear_selection();
        for (QualifierIterator it(qualifier_6); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->flags.disable(10);
    }
    event_1555_13_end: ;
}
void Frames::event_func_2880()
{
    // event 1556_13
    {
        if (!(group_main_engine_1)) goto event_1556_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1556_13_end: ;
}
void Frames::event_func_2881()
{
    // event 1557_13
    {
        if (!(group_main_engine_1)) goto event_1557_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (26))) { it.deselect(); continue; }
        }
        if (!obj1up_354_instances.has_selection()) goto event_1557_13_end;
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)*it);
            if (parent == NULL) goto pos_end_1557_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 1);
            pos_end_1557_13_0: ;
        }
    }
    event_1557_13_end: ;
}
void Frames::event_func_2882()
{
    // event 1558_13
    {
        if (!(group_main_engine_1)) goto event_1558_13_end;
        obj1up_354_instances.clear_selection();
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (32))) { it.deselect(); continue; }
        }
        if (!obj1up_354_instances.has_selection()) goto event_1558_13_end;
        for (ObjectIterator it(obj1up_354_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1558_13_end: ;
}
void Frames::event_func_2883()
{
    // event 1559_13
    {
        if (!(group_main_engine_1)) goto event_1559_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1559_13_end;
        if (not_always_1559_13 > loop_count) {
            not_always_1559_13 = loop_count + 2;
            goto event_1559_13_end;
        }
        not_always_1559_13 = loop_count + 2;
        FrameObject * single_instance_1559_13_0; single_instance_1559_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1559_13_0 == NULL)
                    single_instance_1559_13_0 = new_obj;
            }
        }
        if (single_instance_1559_13_0 == NULL) {
            single_instance_1559_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1559_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1559_13_0))->set_direction(12);
    }
    event_1559_13_end: ;
}
void Frames::event_func_2884()
{
    // event 1560_13
    {
        if (!(group_main_engine_1)) goto event_1560_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1560_13_end;
        if (not_always_1560_13 > loop_count) {
            not_always_1560_13 = loop_count + 2;
            goto event_1560_13_end;
        }
        not_always_1560_13 = loop_count + 2;
        FrameObject * single_instance_1560_13_0; single_instance_1560_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1560_13_0 == NULL)
                    single_instance_1560_13_0 = new_obj;
            }
        }
        if (single_instance_1560_13_0 == NULL) {
            single_instance_1560_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1560_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1560_13_0))->set_direction(20);
    }
    event_1560_13_end: ;
}
void Frames::event_func_2885()
{
    // event 1561_13
    {
        if (!(group_main_engine_1)) goto event_1561_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1561_13_end;
        if (not_always_1561_13 > loop_count) {
            not_always_1561_13 = loop_count + 2;
            goto event_1561_13_end;
        }
        not_always_1561_13 = loop_count + 2;
        FrameObject * single_instance_1561_13_0; single_instance_1561_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1561_13_0 == NULL)
                    single_instance_1561_13_0 = new_obj;
            }
        }
        if (single_instance_1561_13_0 == NULL) {
            single_instance_1561_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1561_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1561_13_0))->set_direction(28);
    }
    event_1561_13_end: ;
}
void Frames::event_func_2886()
{
    // event 1562_13
    {
        if (!(group_main_engine_1)) goto event_1562_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1562_13_end;
        if (not_always_1562_13 > loop_count) {
            not_always_1562_13 = loop_count + 2;
            goto event_1562_13_end;
        }
        not_always_1562_13 = loop_count + 2;
        FrameObject * single_instance_1562_13_0; single_instance_1562_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldmagnetic_334_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_thunderspark_356(parent->x + 0, parent->y + 13), parent->layer);
                if (single_instance_1562_13_0 == NULL)
                    single_instance_1562_13_0 = new_obj;
            }
        }
        if (single_instance_1562_13_0 == NULL) {
            single_instance_1562_13_0 = add_object(create_thunderspark_356(0, 0), 0);
            single_instance_1562_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1562_13_0))->set_direction(4);
    }
    event_1562_13_end: ;
}
void Frames::event_func_2887()
{
    // event 1566_13
    bool or_result_1566_13 = false;
    bool or_temp_result_1566_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1566_13_0_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto or_event_1566_13_0_end;
        or_result_1566_13 = true;
        or_temp_result_1566_13_0 = true;
    }
    or_event_1566_13_0_end: ;
    cameratriggerboss_441_instances.clear_saved_selection();
    if (or_temp_result_1566_13_0) {
        cameratriggerboss_441_instances.save_selection();
    }
    // event 1566_13
    bool or_temp_result_1566_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1566_13_1_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto or_event_1566_13_1_end;
        or_result_1566_13 = true;
        or_temp_result_1566_13_1 = true;
    }
    or_event_1566_13_1_end: ;
    cameralimitbossleft_438_instances.clear_saved_selection();
    if (or_temp_result_1566_13_1) {
        cameralimitbossleft_438_instances.save_selection();
    }
    // event 1566_13
    bool or_temp_result_1566_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1566_13_2_end;
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossright_439_instances.has_selection()) goto or_event_1566_13_2_end;
        or_result_1566_13 = true;
        or_temp_result_1566_13_2 = true;
    }
    or_event_1566_13_2_end: ;
    cameralimitbossright_439_instances.clear_saved_selection();
    if (or_temp_result_1566_13_2) {
        cameralimitbossright_439_instances.save_selection();
    }
    // event 1566_13
    bool or_temp_result_1566_13_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1566_13_3_end;
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbossbottom_437_instances.has_selection()) goto or_event_1566_13_3_end;
        or_result_1566_13 = true;
        or_temp_result_1566_13_3 = true;
    }
    or_event_1566_13_3_end: ;
    cameralimitbossbottom_437_instances.clear_saved_selection();
    if (or_temp_result_1566_13_3) {
        cameralimitbossbottom_437_instances.save_selection();
    }
    // event 1566_13
    bool or_temp_result_1566_13_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1566_13_4_end;
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!cameralimitbosstop_440_instances.has_selection()) goto or_event_1566_13_4_end;
        or_result_1566_13 = true;
        or_temp_result_1566_13_4 = true;
        or_event_1566_13_4_end: ;
        cameralimitbosstop_440_instances.clear_saved_selection();
        if (or_temp_result_1566_13_4) {
            cameralimitbosstop_440_instances.save_selection();
        }
        if (!or_result_1566_13) goto or_final_or_event_1566_13_4_end;
        cameratriggerboss_441_instances.empty_selection();
        cameralimitbosstop_440_instances.empty_selection();
        cameralimitbossbottom_437_instances.empty_selection();
        cameralimitbossleft_438_instances.empty_selection();
        cameralimitbossright_439_instances.empty_selection();
        if (or_temp_result_1566_13_0) {
            cameratriggerboss_441_instances.restore_selection();
        }
        if (or_temp_result_1566_13_1) {
            cameralimitbossleft_438_instances.restore_selection();
        }
        if (or_temp_result_1566_13_3) {
            cameralimitbossbottom_437_instances.restore_selection();
        }
        if (or_temp_result_1566_13_4) {
            cameralimitbosstop_440_instances.restore_selection();
        }
        if (or_temp_result_1566_13_2) {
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
    or_final_or_event_1566_13_4_end: ;
}
void Frames::event_func_2888()
{
    // event 1567_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1567_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1567_13_end;
        if (!((global_values->get(4)) < (10))) goto event_1567_13_end;
        if (not_always_1567_13 > loop_count) {
            not_always_1567_13 = loop_count + 2;
            goto event_1567_13_end;
        }
        not_always_1567_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1567_13_end: ;
}
void Frames::event_func_2889()
{
    // event 1568_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1568_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_1568_13_end;
        if (!((global_values->get(4)) >= (10))) goto event_1568_13_end;
        if (not_always_1568_13 > loop_count) {
            not_always_1568_13 = loop_count + 2;
            goto event_1568_13_end;
        }
        not_always_1568_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1568_13_end: ;
}
void Frames::event_func_2890()
{
    // event 1569_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1569_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1569_13_end;
        if (not_always_1569_13 > loop_count) {
            not_always_1569_13 = loop_count + 2;
            goto event_1569_13_end;
        }
        not_always_1569_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(frame_top(), ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+(106-global_values->get(19)*53)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(frame_bottom(), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1569_13_end: ;
}
void Frames::event_func_2891()
{
    // event 1570_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1570_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_1570_13_end;
        if (not_always_1570_13 > loop_count) {
            not_always_1570_13 = loop_count + 2;
            goto event_1570_13_end;
        }
        not_always_1570_13 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(sign_368_instances))->get_x()-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, ((Active*)get_instance(sign_368_instances))->get_y()-160);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)+(106-global_values->get(19)*53));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(sign_368_instances))->get_y()+80);
    }
    event_1570_13_end: ;
}
void Frames::event_func_2892()
{
    // event 1571_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1571_13_end;
        {
            if (loops == NULL) goto dynamic_1571_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_camera_mode_85+number_to_string(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)));
            if (dyn_it == (*loops).end()) goto dynamic_1571_13_0_end;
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
        dynamic_1571_13_0_end: ;
        // {}
        // {}
    }
    event_1571_13_end: ;
}
void Frames::event_func_2893()
{
    // event 1599_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1599_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1599_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1599_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
    }
    event_1599_13_end: ;
}
void Frames::event_func_2894()
{
    // event 1600_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1600_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1600_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1600_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-2, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
    }
    event_1600_13_end: ;
}
void Frames::event_func_2895()
{
    // event 1601_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1601_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1601_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1601_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+2, ((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()));
    }
    event_1601_13_end: ;
}
void Frames::event_func_2896()
{
    // event 1602_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1602_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (1))) goto event_1602_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1602_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-2, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1602_13_end: ;
}
void Frames::event_func_2897()
{
    // event 1608_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1608_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1608_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1608_13_end: ;
}
void Frames::event_func_2898()
{
    // event 1609_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1609_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1609_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1609_13_end: ;
}
void Frames::event_func_2899()
{
    // event 1610_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1610_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1610_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1610_13_end: ;
}
void Frames::event_func_2900()
{
    // event 1611_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1611_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1611_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1611_13_end: ;
}
void Frames::event_func_2901()
{
    // event 1612_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1612_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1612_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto event_1612_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-4, 0));
    }
    event_1612_13_end: ;
}
void Frames::event_func_2902()
{
    // event 1613_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1613_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1613_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto event_1613_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+4, 0));
    }
    event_1613_13_end: ;
}
void Frames::event_func_2903()
{
    // event 1614_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1614_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1614_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1614_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-4, 0));
    }
    event_1614_13_end: ;
}
void Frames::event_func_2904()
{
    // event 1615_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1615_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1615_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1615_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+4, 0));
    }
    event_1615_13_end: ;
}
void Frames::event_func_2905()
{
    // event 1616_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1616_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1616_13_end: ;
}
void Frames::event_func_2906()
{
    // event 1617_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1617_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1617_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1617_13_end: ;
}
void Frames::event_func_2907()
{
    // event 1618_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1618_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1618_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1618_13_end: ;
}
void Frames::event_func_2908()
{
    // event 1619_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1619_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) > (0))) goto event_1619_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1619_13_end: ;
}
void Frames::event_func_2909()
{
    // event 1620_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1620_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) < (0))) goto event_1620_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1620_13_end: ;
}
