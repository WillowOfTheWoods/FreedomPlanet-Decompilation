#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12626()
{
    // event 1732_51
    {
        if (!(group_main_engine_1)) goto event_1732_51_end;
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3007_instances.has_selection()) goto event_1732_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1732_51_end: ;
}
void Frames::event_func_12627()
{
    // event 1733_51
    {
        if (!(group_main_engine_1)) goto event_1733_51_end;
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3007_instances.has_selection()) goto event_1733_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1733_51_end: ;
}
void Frames::event_func_12628()
{
    // event 1734_51
    {
        if (!(group_main_engine_1)) goto event_1734_51_end;
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3004_instances.has_selection()) goto event_1734_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1734_51_end: ;
}
void Frames::event_func_12629()
{
    // event 1735_51
    {
        if (!(group_main_engine_1)) goto event_1735_51_end;
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3004_instances.has_selection()) goto event_1735_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1735_51_end: ;
}
void Frames::event_func_12630()
{
    // event 1736_51
    {
        if (!(group_main_engine_1)) goto event_1736_51_end;
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3005_instances.has_selection()) goto event_1736_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1736_51_end: ;
}
void Frames::event_func_12631()
{
    // event 1737_51
    {
        if (!(group_main_engine_1)) goto event_1737_51_end;
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3005_instances.has_selection()) goto event_1737_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1737_51_end: ;
}
void Frames::event_func_12632()
{
    // event 1738_51
    {
        if (!(group_main_engine_1)) goto event_1738_51_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1738_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1738_51_end;
        FrameObject * single_instance_1738_51_0; single_instance_1738_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_51_0 == NULL)
                    single_instance_1738_51_0 = new_obj;
            }
        }
        if (single_instance_1738_51_0 == NULL) {
            single_instance_1738_51_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1738_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1738_51_0))->set_x(((Active*)single_instance_1738_51_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1738_51_0))->set_y(((Active*)single_instance_1738_51_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        {
            if (loops == NULL) goto dynamic_1738_51_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1738_51_1_end;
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
        dynamic_1738_51_1_end: ;
        // {}
        // {(3008, 2): 'enemyterreon_3008_instances'}
    }
    event_1738_51_end: ;
}
void Frames::event_func_12633()
{
    // event 1739_51
    {
        if (!(group_main_engine_1)) goto event_1739_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (12))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1739_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 7);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1739_51_0; single_instance_1739_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1739_51_0 == NULL)
                    single_instance_1739_51_0 = new_obj;
            }
        }
        if (single_instance_1739_51_0 == NULL) {
            single_instance_1739_51_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1739_51_0->destroy();
        }
        FrameObject * single_instance_1739_51_1; single_instance_1739_51_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1739_51_1 == NULL)
                    single_instance_1739_51_1 = new_obj;
            }
        }
        if (single_instance_1739_51_1 == NULL) {
            single_instance_1739_51_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1739_51_1->destroy();
        }
        FrameObject * single_instance_1739_51_2; single_instance_1739_51_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1739_51_2 == NULL)
                    single_instance_1739_51_2 = new_obj;
            }
        }
        if (single_instance_1739_51_2 == NULL) {
            single_instance_1739_51_2 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1739_51_2->destroy();
        }
        ((Active*)((Active*)single_instance_1739_51_1))->set_direction(1);
    }
    event_1739_51_end: ;
}
void Frames::event_func_12634()
{
    // event 1740_51
    {
        if (!(group_main_engine_1)) goto event_1740_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1740_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1740_51_0; single_instance_1740_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_2995(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1740_51_0 == NULL)
                    single_instance_1740_51_0 = new_obj;
            }
        }
        if (single_instance_1740_51_0 == NULL) {
            single_instance_1740_51_0 = add_object(create_enemyterreondebris_2995(0, 0), 0);
            single_instance_1740_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1740_51_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1740_51_0))->alterables->values.set(0, -8);
        ((Active*)((Active*)single_instance_1740_51_0))->alterables->values.set(1, -6);
    }
    event_1740_51_end: ;
}
void Frames::event_func_12635()
{
    // event 1741_51
    {
        if (!(group_main_engine_1)) goto event_1741_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1741_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1741_51_0; single_instance_1741_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_2995(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1741_51_0 == NULL)
                    single_instance_1741_51_0 = new_obj;
            }
        }
        if (single_instance_1741_51_0 == NULL) {
            single_instance_1741_51_0 = add_object(create_enemyterreondebris_2995(0, 0), 0);
            single_instance_1741_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1741_51_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1741_51_0))->alterables->values.set(0, -5);
    }
    event_1741_51_end: ;
}
void Frames::event_func_12636()
{
    // event 1742_51
    {
        if (!(group_main_engine_1)) goto event_1742_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1742_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1742_51_0; single_instance_1742_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_2995(parent->x + 40, parent->y + 0), parent->layer);
                if (single_instance_1742_51_0 == NULL)
                    single_instance_1742_51_0 = new_obj;
            }
        }
        if (single_instance_1742_51_0 == NULL) {
            single_instance_1742_51_0 = add_object(create_enemyterreondebris_2995(0, 0), 0);
            single_instance_1742_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1742_51_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1742_51_0))->alterables->values.set(0, 8);
        ((Active*)((Active*)single_instance_1742_51_0))->alterables->values.set(1, -6);
    }
    event_1742_51_end: ;
}
void Frames::event_func_12637()
{
    // event 1743_51
    {
        if (!(group_main_engine_1)) goto event_1743_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1743_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1743_51_0; single_instance_1743_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3008_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_2995(parent->x + 40, parent->y + 0), parent->layer);
                if (single_instance_1743_51_0 == NULL)
                    single_instance_1743_51_0 = new_obj;
            }
        }
        if (single_instance_1743_51_0 == NULL) {
            single_instance_1743_51_0 = add_object(create_enemyterreondebris_2995(0, 0), 0);
            single_instance_1743_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1743_51_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1743_51_0))->alterables->values.set(0, 5);
    }
    event_1743_51_end: ;
}
void Frames::event_func_12638()
{
    // event 1744_51
    {
        if (!(group_main_engine_1)) goto event_1744_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (3))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3008_instances.has_selection()) goto event_1744_51_end;
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1744_51_end: ;
}
void Frames::event_func_12639()
{
    // event 1745_51
    {
        if (!(group_main_engine_1)) goto event_1745_51_end;
        if (!((enemyterreonleftleg_3006_instances.size()) > (enemyterreon_3008_instances.size()))) goto event_1745_51_end;
        enemyterreonleftleg_3006_instances.clear_selection();
        FrameObject * single_instance_1745_51_0; single_instance_1745_51_0 = pick_random(enemyterreonleftleg_3006_instances);
        if (single_instance_1745_51_0 == NULL) goto event_1745_51_end;
        ((Active*)((Active*)single_instance_1745_51_0))->destroy();
    }
    event_1745_51_end: ;
}
void Frames::event_func_12640()
{
    // event 1746_51
    {
        if (!(group_main_engine_1)) goto event_1746_51_end;
        if (!((enemyterreonrightleg_3007_instances.size()) > (enemyterreon_3008_instances.size()))) goto event_1746_51_end;
        enemyterreonrightleg_3007_instances.clear_selection();
        FrameObject * single_instance_1746_51_0; single_instance_1746_51_0 = pick_random(enemyterreonrightleg_3007_instances);
        if (single_instance_1746_51_0 == NULL) goto event_1746_51_end;
        ((Active*)((Active*)single_instance_1746_51_0))->destroy();
    }
    event_1746_51_end: ;
}
void Frames::event_func_12641()
{
    // event 1747_51
    {
        if (!(group_main_engine_1)) goto event_1747_51_end;
        if (!((enemyterreonleftshoulder_3004_instances.size()) > (enemyterreon_3008_instances.size()))) goto event_1747_51_end;
        enemyterreonleftshoulder_3004_instances.clear_selection();
        FrameObject * single_instance_1747_51_0; single_instance_1747_51_0 = pick_random(enemyterreonleftshoulder_3004_instances);
        if (single_instance_1747_51_0 == NULL) goto event_1747_51_end;
        ((Active*)((Active*)single_instance_1747_51_0))->destroy();
    }
    event_1747_51_end: ;
}
void Frames::event_func_12642()
{
    // event 1748_51
    {
        if (!(group_main_engine_1)) goto event_1748_51_end;
        if (!((enemyterreonrightshoulder_3005_instances.size()) > (enemyterreon_3008_instances.size()))) goto event_1748_51_end;
        enemyterreonrightshoulder_3005_instances.clear_selection();
        FrameObject * single_instance_1748_51_0; single_instance_1748_51_0 = pick_random(enemyterreonrightshoulder_3005_instances);
        if (single_instance_1748_51_0 == NULL) goto event_1748_51_end;
        ((Active*)((Active*)single_instance_1748_51_0))->destroy();
    }
    event_1748_51_end: ;
}
void Frames::event_func_12643()
{
    // event 1749_51
    {
        if (!(group_main_engine_1)) goto event_1749_51_end;
        if (!((effectterreonwarning_3009_instances.size()) > (enemyterreon_3008_instances.size()))) goto event_1749_51_end;
        effectterreonwarning_3009_instances.clear_selection();
        FrameObject * single_instance_1749_51_0; single_instance_1749_51_0 = pick_random(effectterreonwarning_3009_instances);
        if (single_instance_1749_51_0 == NULL) goto event_1749_51_end;
        ((Active*)((Active*)single_instance_1749_51_0))->destroy();
    }
    event_1749_51_end: ;
}
void Frames::event_func_12644()
{
    // event 1750_51
    {
        if (!(group_main_engine_1)) goto event_1750_51_end;
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
        }
    }
    event_1750_51_end: ;
}
void Frames::event_func_12645()
{
    // event 1751_51
    {
        if (!(group_main_engine_1)) goto event_1751_51_end;
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-100))) { it.deselect(); continue; }
        }
        if (!enemyterreondebris_2995_instances.has_selection()) goto event_1751_51_end;
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1751_51_end: ;
}
void Frames::event_func_12646()
{
    // event 1765_51
    {
        if (!(group_main_engine_1)) goto event_1765_51_end;
        if (!((global_values->get(4)) < (2))) goto event_1765_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (6936))) goto event_1765_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7136))) goto event_1765_51_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (444))) goto event_1765_51_end;
        global_values->set(4, 2);
        global_values->set(5, 6936);
        global_values->set(6, 414);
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
    event_1765_51_end: ;
}
void Frames::event_func_12647()
{
    // event 1972_51
    {
        if (!(group_pause_1)) goto event_1972_51_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1972_51_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1972_51_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1972_51_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1972_51_end;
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
        objecttimegatepiece_2989_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1972_51_end: ;
}
void Frames::event_func_12648()
{
    // event 1973_51
    bool or_result_1973_51 = false;
    bool or_temp_result_1973_51_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1973_51_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1973_51_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1973_51_0_end;
        or_result_1973_51 = true;
        or_temp_result_1973_51_0 = true;
    }
    or_event_1973_51_0_end: ;
    // event 1973_51
    bool or_temp_result_1973_51_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1973_51_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1973_51_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1973_51_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1973_51_1_end;
        or_result_1973_51 = true;
        or_temp_result_1973_51_1 = true;
        or_event_1973_51_1_end: ;
        if (!or_result_1973_51) goto or_final_or_event_1973_51_1_end;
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
    or_final_or_event_1973_51_1_end: ;
}
void Frames::handle_frame_52_events()
{
    test_collisions_51();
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
    event_func_12569();
    event_func_12570();
    event_func_12571();
    event_func_12572();
    event_func_12573();
    event_func_12574();
    event_func_12575();
    event_func_12576();
    event_func_12577();
    event_func_12578();
    event_func_12579();
    event_func_12580();
    event_func_12581();
    event_func_12582();
    event_func_12583();
    event_func_12584();
    event_func_12585();
    event_func_12586();
    event_func_12587();
    event_func_12588();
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
    event_func_12482();
    event_func_12483();
    event_func_12484();
    event_func_12485();
    event_func_12589();
    event_func_12590();
    event_func_12591();
    event_func_12592();
    event_func_12593();
    event_func_12594();
    event_func_12595();
    event_func_12596();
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
    event_func_12515();
    event_func_12516();
    event_func_12517();
    event_func_12518();
    event_func_12519();
    event_func_12520();
    event_func_12521();
    event_func_12522();
    event_func_12523();
    event_func_12524();
    event_func_12525();
    event_func_12526();
    event_func_12527();
    event_func_12528();
    event_func_12529();
    event_func_12530();
    event_func_12531();
    event_func_12532();
    event_func_12533();
    event_func_12534();
    event_func_12535();
    event_func_12536();
    event_func_12537();
    event_func_12538();
    event_func_12539();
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
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12646();
    event_func_12541();
    event_func_12542();
    event_func_12543();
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
    event_func_12647();
    event_func_12648();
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
void Frames::handle_frame_52_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12649()
{
    // event 2_51
    {
        if (!(group_main_engine_1)) goto event_2_51_end;
        gimmickbowarrow_3002_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        gimmickbowstring_2997_instances.clear_selection();
        spread_value(gimmickbowstring_2997_instances, 0, 0);
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%10);
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        for (ObjectIterator it(gimmickbowarrow_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(gimmickbowstring_2997_instances, 1, 0);
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_floor(((Active*)*it)->alterables->values.get(1)/MathHelper()/10));
        }
        spread_value(gimmickbowarrow_3002_instances, 12, 0);
    }
    event_2_51_end: ;
}
void Frames::event_func_12650()
{
    // event 27_51
    {
        if (!(group_main_engine_1)) goto event_27_51_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 83);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 33);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_27_51_end: ;
}
void Frames::event_func_12651()
{
    // event 44_51
    {
        if (!(group_main_engine_1)) goto event_44_51_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.92);
    }
    event_44_51_end: ;
}
void Frames::event_func_12652()
{
    // event 1694_51
    {
        if (!(group_main_engine_1)) goto event_1694_51_end;
        enemyterreon_3008_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(8, randrange_event(60));
        }
        enemyterreonleftleg_3006_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        enemyterreonrightleg_3007_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1694_51_end: ;
}
void Frames::event_func_12653()
{
    // event 1920_51
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1920_51_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1920_51_end: ;
}
void Frames::on_frame_52_start_events()
{
    event_func_12546();
    event_func_12649();
    event_func_4522();
    event_func_12650();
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
    event_func_12651();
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
    event_func_12552();
    event_func_12553();
    event_func_12554();
    event_func_12555();
    event_func_12652();
    event_func_2998();
    event_func_2999();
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
void Frames::on_frame_52_init()
{
    index = 51;
    width = 12816;
    height = 1864;
    virtual_width = 12816;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_52_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_2990_instances, &gimmickbowarrowplatform_2993_instances, &levellagoonplatform2_3003_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_2990_instances, &gimmickbowarrowplatform_2993_instances, &levellagoonplatform2_3003_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1008_instances, &enemystinger_2913_instances, &enemysunflora_2983_instances, &enemystingernest_2984_instances, &enemyterreonleftleg_3006_instances, &enemyterreonrightleg_3007_instances, &enemyterreon_3008_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece3_487_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &pllayer11_2980_instances, &pllayer01_2981_instances, &pllayer02_2982_instances, &pllayer12_2987_instances, &breakableplrock_3010_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer01_2981_instances, &pllayer02_2982_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer11_2980_instances, &pllayer12_2987_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levellagoonplatform1_2990_instances, &levellagoonplatform2_3003_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellagoonplatform1_2990_instances, &levellagoonplatform2_3003_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2906(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2907(0, 120), 0);
    add_background_object(create_levelparallaxpiece2_2908(0, 40), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 144), 0);
    add_background_object(create_levelparallaxpiece5_2909(0, 136), 0);
    add_background_object(create_levelparallaxpiece6_2910(0, 136), 0);
    add_background_object(create_plbackwall7_2914(112, 1280), 1);
    add_background_object(create_plbackwall7_2914(176, 1120), 1);
    add_background_object(create_plbackwall7_2914(48, 1440), 1);
    add_background_object(create_plbackwall7_2914(240, 960), 1);
    add_background_object(create_plbackwall7_2914(304, 800), 1);
    add_background_object(create_plbackwall7_2914(368, 640), 1);
    add_background_object(create_plbackwall7_2914(432, 480), 1);
    add_background_object(create_plbackwall7_2914(496, 320), 1);
    add_background_object(create_plbackwall7_2914(560, 160), 1);
    add_background_object(create_plbackwall9_2915(560, 0), 1);
    add_background_object(create_plbackwall7_2914(392, 1280), 1);
    add_background_object(create_plbackwall7_2914(456, 1120), 1);
    add_background_object(create_plbackwall7_2914(328, 1440), 1);
    add_background_object(create_plbackwall7_2914(520, 960), 1);
    add_background_object(create_plbackwall7_2914(584, 800), 1);
    add_background_object(create_plbackwall7_2914(648, 640), 1);
    add_background_object(create_plbackwall7_2914(712, 480), 1);
    add_background_object(create_plbackwall7_2914(776, 320), 1);
    add_background_object(create_plbackwall7_2914(840, 160), 1);
    add_background_object(create_plbackwall9_2915(840, 0), 1);
    add_background_object(create_plbackwall7_2914(672, 1280), 1);
    add_background_object(create_plbackwall7_2914(736, 1120), 1);
    add_background_object(create_plbackwall7_2914(608, 1440), 1);
    add_background_object(create_plbackwall7_2914(800, 960), 1);
    add_background_object(create_plbackwall7_2914(864, 800), 1);
    add_background_object(create_plbackwall7_2914(928, 640), 1);
    add_background_object(create_plbackwall7_2914(992, 480), 1);
    add_background_object(create_plbackwall7_2914(1056, 320), 1);
    add_background_object(create_plbackwall7_2914(1120, 160), 1);
    add_background_object(create_plbackwall9_2915(1120, 0), 1);
    add_background_object(create_plbackwall7_2914(944, 1280), 1);
    add_background_object(create_plbackwall7_2914(1008, 1120), 1);
    add_background_object(create_plbackwall7_2914(880, 1440), 1);
    add_background_object(create_plbackwall7_2914(1072, 960), 1);
    add_background_object(create_plbackwall7_2914(1136, 800), 1);
    add_background_object(create_plbackwall7_2914(1200, 640), 1);
    add_background_object(create_plbackwall7_2914(1264, 480), 1);
    add_background_object(create_plbackwall7_2914(1328, 320), 1);
    add_background_object(create_plbackwall7_2914(1392, 160), 1);
    add_background_object(create_plbackwall9_2915(1368, 1440), 1);
    add_background_object(create_plbackwall9_2915(1304, 1280), 1);
    add_background_object(create_plbackwall7_2914(1304, 1120), 1);
    add_background_object(create_plbackwall9_2915(1304, 960), 1);
    add_background_object(create_plbackwall7_2914(1304, 800), 1);
    add_background_object(create_plbackwall7_2914(1368, 640), 1);
    add_background_object(create_plbackwall7_2914(1432, 480), 1);
    add_background_object(create_plbackwall9_2915(1432, 320), 1);
    add_background_object(create_plbackwall9_2915(1368, 160), 1);
    add_background_object(create_plbackwall7_2914(1456, 0), 1);
    add_background_object(create_plbackwall7_2914(1368, 0), 1);
    add_background_object(create_plbackwall9_2915(1720, 1440), 1);
    add_background_object(create_plbackwall9_2915(1656, 1280), 1);
    add_background_object(create_plbackwall7_2914(1656, 1120), 1);
    add_background_object(create_plbackwall9_2915(1656, 960), 1);
    add_background_object(create_plbackwall7_2914(1656, 800), 1);
    add_background_object(create_plbackwall7_2914(1720, 640), 1);
    add_background_object(create_plbackwall7_2914(1784, 480), 1);
    add_background_object(create_plbackwall9_2915(1784, 320), 1);
    add_background_object(create_plbackwall9_2915(1720, 160), 1);
    add_background_object(create_plbackwall7_2914(1720, 0), 1);
    add_background_object(create_plbackwall7_2914(1912, 1440), 1);
    add_background_object(create_plbackwall7_2914(1976, 1280), 1);
    add_background_object(create_plbackwall7_2914(2040, 1120), 1);
    add_background_object(create_plbackwall9_2915(2040, 960), 1);
    add_background_object(create_plbackwall7_2914(2040, 800), 1);
    add_background_object(create_plbackwall9_2915(2040, 640), 1);
    add_background_object(create_plbackwall7_2914(2040, 480), 1);
    add_background_object(create_plbackwall7_2914(2104, 320), 1);
    add_background_object(create_plbackwall9_2915(2104, 160), 1);
    add_background_object(create_plbackwall9_2915(2040, 0), 1);
    add_background_object(create_plbackwall9_2915(2456, 1440), 1);
    add_background_object(create_plbackwall7_2914(2456, 640), 1);
    add_background_object(create_plbackwall7_2914(2520, 480), 1);
    add_background_object(create_plbackwall9_2915(2520, 320), 1);
    add_background_object(create_plbackwall9_2915(2456, 160), 1);
    add_background_object(create_plbackwall7_2914(2456, 0), 1);
    add_background_object(create_plbackwall9_2915(2808, 1440), 1);
    add_background_object(create_plbackwall9_2915(2744, 1280), 1);
    add_background_object(create_plbackwall7_2914(2744, 1120), 1);
    add_background_object(create_plbackwall9_2915(2744, 960), 1);
    add_background_object(create_plbackwall7_2914(2744, 800), 1);
    add_background_object(create_plbackwall7_2914(2808, 640), 1);
    add_background_object(create_plbackwall7_2914(2872, 480), 1);
    add_background_object(create_plbackwall9_2915(2872, 320), 1);
    add_background_object(create_plbackwall9_2915(2808, 160), 1);
    add_background_object(create_plbackwall7_2914(2808, 0), 1);
    add_background_object(create_plbackwall7_2914(3064, 1280), 1);
    add_background_object(create_plbackwall7_2914(3128, 1120), 1);
    add_background_object(create_plbackwall9_2915(3128, 960), 1);
    add_background_object(create_plbackwall7_2914(3128, 800), 1);
    add_background_object(create_plbackwall9_2915(3128, 640), 1);
    add_background_object(create_plbackwall7_2914(3128, 480), 1);
    add_background_object(create_plbackwall7_2914(3192, 320), 1);
    add_background_object(create_plbackwall9_2915(3192, 160), 1);
    add_background_object(create_plbackwall9_2915(3128, 0), 1);
    add_background_object(create_plbackwall9_2915(2392, 1280), 1);
    add_background_object(create_plbackwall7_2914(2392, 1120), 1);
    add_background_object(create_plbackwall9_2915(2392, 960), 1);
    add_background_object(create_plbackwall7_2914(2392, 800), 1);
    add_background_object(create_plbackwall9_2915(3064, 1440), 1);
    add_background_object(create_plbackwall9_2915(3488, 1440), 1);
    add_background_object(create_plbackwall7_2914(3488, 640), 1);
    add_background_object(create_plbackwall7_2914(3552, 480), 1);
    add_background_object(create_plbackwall9_2915(3552, 320), 1);
    add_background_object(create_plbackwall9_2915(3488, 160), 1);
    add_background_object(create_plbackwall7_2914(3488, 0), 1);
    add_background_object(create_plbackwall9_2915(3840, 1440), 1);
    add_background_object(create_plbackwall9_2915(3776, 1280), 1);
    add_background_object(create_plbackwall7_2914(3776, 1120), 1);
    add_background_object(create_plbackwall9_2915(3776, 960), 1);
    add_background_object(create_plbackwall7_2914(3776, 800), 1);
    add_background_object(create_plbackwall7_2914(3840, 640), 1);
    add_background_object(create_plbackwall7_2914(3904, 480), 1);
    add_background_object(create_plbackwall9_2915(3904, 320), 1);
    add_background_object(create_plbackwall9_2915(3840, 160), 1);
    add_background_object(create_plbackwall7_2914(3840, 0), 1);
    add_background_object(create_plbackwall7_2914(4096, 1280), 1);
    add_background_object(create_plbackwall7_2914(4160, 1120), 1);
    add_background_object(create_plbackwall9_2915(4160, 960), 1);
    add_background_object(create_plbackwall7_2914(4160, 800), 1);
    add_background_object(create_plbackwall9_2915(4160, 640), 1);
    add_background_object(create_plbackwall7_2914(4160, 480), 1);
    add_background_object(create_plbackwall7_2914(4224, 320), 1);
    add_background_object(create_plbackwall9_2915(4224, 160), 1);
    add_background_object(create_plbackwall9_2915(4160, 0), 1);
    add_background_object(create_plbackwall9_2915(3424, 1280), 1);
    add_background_object(create_plbackwall7_2914(3424, 1120), 1);
    add_background_object(create_plbackwall9_2915(3424, 960), 1);
    add_background_object(create_plbackwall7_2914(3424, 800), 1);
    add_background_object(create_plbackwall9_2915(4096, 1440), 1);
    add_background_object(create_plbackwall9_2915(4416, 1440), 1);
    add_background_object(create_plbackwall9_2915(4352, 1280), 1);
    add_background_object(create_plbackwall7_2914(4352, 1120), 1);
    add_background_object(create_plbackwall9_2915(4352, 960), 1);
    add_background_object(create_plbackwall7_2914(4352, 800), 1);
    add_background_object(create_plbackwall7_2914(4416, 640), 1);
    add_background_object(create_plbackwall7_2914(4480, 480), 1);
    add_background_object(create_plbackwall9_2915(4480, 320), 1);
    add_background_object(create_plbackwall9_2915(4416, 160), 1);
    add_background_object(create_plbackwall7_2914(4416, 0), 1);
    add_background_object(create_plbackwall7_2914(4672, 1280), 1);
    add_background_object(create_plbackwall7_2914(4736, 1120), 1);
    add_background_object(create_plbackwall9_2915(4736, 960), 1);
    add_background_object(create_plbackwall7_2914(4736, 800), 1);
    add_background_object(create_plbackwall9_2915(4736, 640), 1);
    add_background_object(create_plbackwall7_2914(4736, 480), 1);
    add_background_object(create_plbackwall7_2914(4800, 320), 1);
    add_background_object(create_plbackwall9_2915(4800, 160), 1);
    add_background_object(create_plbackwall9_2915(4736, 0), 1);
    add_background_object(create_plbackwall9_2915(4672, 1440), 1);
    add_background_object(create_plbackwall9_2915(5080, 1440), 1);
    add_background_object(create_plbackwall9_2915(5016, 1280), 1);
    add_background_object(create_plbackwall7_2914(5016, 1120), 1);
    add_background_object(create_plbackwall9_2915(5016, 960), 1);
    add_background_object(create_plbackwall7_2914(5016, 800), 1);
    add_background_object(create_plbackwall7_2914(5080, 640), 1);
    add_background_object(create_plbackwall7_2914(5144, 480), 1);
    add_background_object(create_plbackwall9_2915(5144, 320), 1);
    add_background_object(create_plbackwall9_2915(5080, 160), 1);
    add_background_object(create_plbackwall7_2914(5080, 0), 1);
    add_background_object(create_plbackwall7_2914(5336, 1280), 1);
    add_background_object(create_plbackwall7_2914(5400, 1120), 1);
    add_background_object(create_plbackwall9_2915(5400, 960), 1);
    add_background_object(create_plbackwall7_2914(5400, 800), 1);
    add_background_object(create_plbackwall9_2915(5400, 640), 1);
    add_background_object(create_plbackwall7_2914(5400, 480), 1);
    add_background_object(create_plbackwall7_2914(5464, 320), 1);
    add_background_object(create_plbackwall9_2915(5464, 160), 1);
    add_background_object(create_plbackwall9_2915(5400, 0), 1);
    add_background_object(create_plbackwall9_2915(5336, 1440), 1);
    add_background_object(create_plbackwall9_2915(5672, 1440), 1);
    add_background_object(create_plbackwall9_2915(5608, 1280), 1);
    add_background_object(create_plbackwall7_2914(5608, 1120), 1);
    add_background_object(create_plbackwall9_2915(5608, 960), 1);
    add_background_object(create_plbackwall7_2914(5608, 800), 1);
    add_background_object(create_plbackwall7_2914(5672, 640), 1);
    add_background_object(create_plbackwall7_2914(5736, 480), 1);
    add_background_object(create_plbackwall9_2915(5736, 320), 1);
    add_background_object(create_plbackwall9_2915(5672, 160), 1);
    add_background_object(create_plbackwall7_2914(5672, 0), 1);
    add_background_object(create_plbackwall7_2914(5928, 1280), 1);
    add_background_object(create_plbackwall7_2914(5992, 1120), 1);
    add_background_object(create_plbackwall9_2915(5992, 960), 1);
    add_background_object(create_plbackwall7_2914(5992, 800), 1);
    add_background_object(create_plbackwall9_2915(5992, 640), 1);
    add_background_object(create_plbackwall7_2914(5992, 480), 1);
    add_background_object(create_plbackwall7_2914(6056, 320), 1);
    add_background_object(create_plbackwall9_2915(6056, 160), 1);
    add_background_object(create_plbackwall9_2915(5992, 0), 1);
    add_background_object(create_plbackwall9_2915(5928, 1440), 1);
    add_background_object(create_plbackwall9_2915(6336, 1440), 1);
    add_background_object(create_plbackwall9_2915(6272, 1280), 1);
    add_background_object(create_plbackwall7_2914(6272, 1120), 1);
    add_background_object(create_plbackwall9_2915(6272, 960), 1);
    add_background_object(create_plbackwall7_2914(6272, 800), 1);
    add_background_object(create_plbackwall7_2914(6336, 640), 1);
    add_background_object(create_plbackwall7_2914(6400, 480), 1);
    add_background_object(create_plbackwall9_2915(6400, 320), 1);
    add_background_object(create_plbackwall9_2915(6336, 160), 1);
    add_background_object(create_plbackwall7_2914(6336, 0), 1);
    add_background_object(create_plbackwall7_2914(6592, 1280), 1);
    add_background_object(create_plbackwall7_2914(6656, 1120), 1);
    add_background_object(create_plbackwall9_2915(6656, 960), 1);
    add_background_object(create_plbackwall7_2914(6656, 800), 1);
    add_background_object(create_plbackwall9_2915(6656, 640), 1);
    add_background_object(create_plbackwall7_2914(6656, 480), 1);
    add_background_object(create_plbackwall7_2914(6720, 320), 1);
    add_background_object(create_plbackwall9_2915(6720, 160), 1);
    add_background_object(create_plbackwall9_2915(6656, 0), 1);
    add_background_object(create_plbackwall9_2915(6592, 1440), 1);
    add_background_object(create_plbackwall9_2915(6960, 1440), 1);
    add_background_object(create_plbackwall9_2915(6896, 1280), 1);
    add_background_object(create_plbackwall7_2914(6896, 1120), 1);
    add_background_object(create_plbackwall9_2915(6896, 960), 1);
    add_background_object(create_plbackwall7_2914(6896, 800), 1);
    add_background_object(create_plbackwall7_2914(6960, 640), 1);
    add_background_object(create_plbackwall7_2914(7024, 480), 1);
    add_background_object(create_plbackwall9_2915(7024, 320), 1);
    add_background_object(create_plbackwall9_2915(6960, 160), 1);
    add_background_object(create_plbackwall7_2914(6960, 0), 1);
    add_background_object(create_plbackwall7_2914(7216, 1280), 1);
    add_background_object(create_plbackwall7_2914(7280, 1120), 1);
    add_background_object(create_plbackwall9_2915(7280, 960), 1);
    add_background_object(create_plbackwall7_2914(7280, 800), 1);
    add_background_object(create_plbackwall9_2915(7280, 640), 1);
    add_background_object(create_plbackwall7_2914(7280, 480), 1);
    add_background_object(create_plbackwall7_2914(7344, 320), 1);
    add_background_object(create_plbackwall9_2915(7344, 160), 1);
    add_background_object(create_plbackwall9_2915(7280, 0), 1);
    add_background_object(create_plbackwall9_2915(7216, 1440), 1);
    add_background_object(create_plbackwall9_2915(7624, 1440), 1);
    add_background_object(create_plbackwall9_2915(7560, 1280), 1);
    add_background_object(create_plbackwall7_2914(7560, 1120), 1);
    add_background_object(create_plbackwall9_2915(7560, 960), 1);
    add_background_object(create_plbackwall7_2914(7560, 800), 1);
    add_background_object(create_plbackwall7_2914(7624, 640), 1);
    add_background_object(create_plbackwall7_2914(7688, 480), 1);
    add_background_object(create_plbackwall9_2915(7688, 320), 1);
    add_background_object(create_plbackwall9_2915(7624, 160), 1);
    add_background_object(create_plbackwall7_2914(7624, 0), 1);
    add_background_object(create_plbackwall7_2914(7880, 1280), 1);
    add_background_object(create_plbackwall7_2914(7944, 1120), 1);
    add_background_object(create_plbackwall9_2915(7944, 960), 1);
    add_background_object(create_plbackwall7_2914(7944, 800), 1);
    add_background_object(create_plbackwall9_2915(7944, 640), 1);
    add_background_object(create_plbackwall7_2914(7944, 480), 1);
    add_background_object(create_plbackwall7_2914(8008, 320), 1);
    add_background_object(create_plbackwall9_2915(8008, 160), 1);
    add_background_object(create_plbackwall9_2915(7944, 0), 1);
    add_background_object(create_plbackwall9_2915(7880, 1440), 1);
    add_background_object(create_plbackwall9_2915(8232, 1440), 1);
    add_background_object(create_plbackwall9_2915(8168, 1280), 1);
    add_background_object(create_plbackwall7_2914(8168, 1120), 1);
    add_background_object(create_plbackwall9_2915(8168, 960), 1);
    add_background_object(create_plbackwall7_2914(8168, 800), 1);
    add_background_object(create_plbackwall7_2914(8232, 640), 1);
    add_background_object(create_plbackwall7_2914(8296, 480), 1);
    add_background_object(create_plbackwall9_2915(8296, 320), 1);
    add_background_object(create_plbackwall9_2915(8232, 160), 1);
    add_background_object(create_plbackwall7_2914(8232, 0), 1);
    add_background_object(create_plbackwall7_2914(8488, 1280), 1);
    add_background_object(create_plbackwall7_2914(8552, 1120), 1);
    add_background_object(create_plbackwall9_2915(8552, 960), 1);
    add_background_object(create_plbackwall7_2914(8552, 800), 1);
    add_background_object(create_plbackwall9_2915(8552, 640), 1);
    add_background_object(create_plbackwall7_2914(8552, 480), 1);
    add_background_object(create_plbackwall7_2914(8616, 320), 1);
    add_background_object(create_plbackwall9_2915(8616, 160), 1);
    add_background_object(create_plbackwall9_2915(8552, 0), 1);
    add_background_object(create_plbackwall9_2915(8488, 1440), 1);
    add_background_object(create_plbackwall9_2915(8896, 1440), 1);
    add_background_object(create_plbackwall9_2915(8832, 1280), 1);
    add_background_object(create_plbackwall7_2914(8832, 1120), 1);
    add_background_object(create_plbackwall9_2915(8832, 960), 1);
    add_background_object(create_plbackwall7_2914(8832, 800), 1);
    add_background_object(create_plbackwall7_2914(8896, 640), 1);
    add_background_object(create_plbackwall7_2914(8960, 480), 1);
    add_background_object(create_plbackwall9_2915(8960, 320), 1);
    add_background_object(create_plbackwall9_2915(8896, 160), 1);
    add_background_object(create_plbackwall7_2914(8896, 0), 1);
    add_background_object(create_plbackwall7_2914(9152, 1280), 1);
    add_background_object(create_plbackwall7_2914(9216, 1120), 1);
    add_background_object(create_plbackwall9_2915(9216, 960), 1);
    add_background_object(create_plbackwall7_2914(9216, 800), 1);
    add_background_object(create_plbackwall9_2915(9216, 640), 1);
    add_background_object(create_plbackwall7_2914(9216, 480), 1);
    add_background_object(create_plbackwall7_2914(9280, 320), 1);
    add_background_object(create_plbackwall9_2915(9280, 160), 1);
    add_background_object(create_plbackwall9_2915(9216, 0), 1);
    add_background_object(create_plbackwall9_2915(9152, 1440), 1);
    add_background_object(create_plbackwall3_2927(11712, 336), 2);
    add_background_object(create_plruins2_2929(11632, 296), 2);
    add_background_object(create_plruins3_2924(11368, 288), 2);
    add_background_object(create_plbackwall1_2917(10648, 960), 2);
    add_background_object(create_plbackwall1_2917(10392, 832), 2);
    add_background_object(create_plbackwall1_2917(10392, 960), 2);
    add_background_object(create_plbackwall3_2927(9720, 576), 2);
    add_background_object(create_plbackwall3_2927(9592, 704), 2);
    add_background_object(create_plbackwall6_2919(9720, 704), 2);
    add_background_object(create_plbackwall1_2917(9928, 480), 2);
    add_background_object(create_plbackwall6_2919(10184, 480), 2);
    add_background_object(create_plbackwall1_2917(9928, 608), 2);
    add_background_object(create_plbackwall6_2919(10184, 608), 2);
    add_background_object(create_plbackwall1_2917(9928, 736), 2);
    add_background_object(create_plbackwall6_2919(10184, 736), 2);
    add_background_object(create_plbackwall1_2917(9928, 864), 2);
    add_background_object(create_plbackwall6_2919(10184, 864), 2);
    add_background_object(create_plbackwall1_2917(9928, 992), 2);
    add_background_object(create_plbackwall6_2919(10184, 992), 2);
    add_background_object(create_plruins5_2920(9848, 576), 2);
    add_background_object(create_plbackwall1_2917(8168, 624), 2);
    add_background_object(create_plbackwall3_2927(6624, 808), 2);
    add_background_object(create_plbackwall3_2927(6496, 424), 2);
    add_background_object(create_plbackwall1_2917(6752, 680), 2);
    add_background_object(create_plbackwall2_2925(6496, 552), 2);
    add_background_object(create_plbackwall2_2925(6624, 680), 2);
    add_background_object(create_plbackwall1_2917(6752, 552), 2);
    add_background_object(create_plruins1_2930(5616, 824), 2);
    add_background_object(create_plruins1_2930(5888, 848), 2);
    add_background_object(create_plbackwall1_2917(4408, 856), 2);
    add_background_object(create_plbackwall1_2917(4408, 728), 2);
    add_background_object(create_plbackwall1_2917(4408, 600), 2);
    add_background_object(create_plbackwall3_2927(4280, 856), 2);
    add_background_object(create_plbackwall2_2925(4280, 728), 2);
    add_background_object(create_plruins5_2920(4232, 1240), 2);
    add_background_object(create_plruins5_2920(4232, 984), 2);
    add_background_object(create_plruins5_2920(4232, 1112), 2);
    add_background_object(create_plruins5_2920(3352, 808), 2);
    add_background_object(create_plruins5_2920(1424, 1240), 2);
    add_background_object(create_plbackwall5_2918(1520, 1448), 2);
    add_background_object(create_plbackwall3_2927(1296, 1448), 2);
    add_background_object(create_plbackwall2_2925(1024, 1384), 2);
    add_background_object(create_plbackwall5_2918(1152, 1384), 2);
    add_background_object(create_plruins5_2920(592, 1704), 2);
    add_background_object(create_plbackwall6_2919(768, 1704), 2);
    add_background_object(create_plruins3_2924(264, 1680), 2);
    add_background_object(create_plbackwall6_2919(384, 1704), 2);
    add_background_object(create_plruins5_2920(592, 936), 2);
    add_background_object(create_plruins5_2920(592, 1064), 2);
    add_background_object(create_plruins5_2920(592, 1320), 2);
    add_background_object(create_plruins5_2920(592, 1448), 2);
    add_background_object(create_plbackwall1_2917(384, 1576), 2);
    add_background_object(create_plbackwall6_2919(0, 1704), 2);
    add_background_object(create_plbackwall5_2918(0, 1576), 2);
    add_background_object(create_plruins5_2920(0, 1704), 2);
    add_background_object(create_plruins5_2920(0, 1576), 2);
    add_background_object(create_plruins6_2932(0, 1512), 2);
    add_background_object(create_plbackwall5_2918(128, 1704), 2);
    add_background_object(create_plbackwall3_2927(256, 1704), 2);
    add_background_object(create_plruins5_2920(400, 1704), 2);
    add_background_object(create_plbackwall1_2917(640, 1576), 2);
    add_background_object(create_plbackwall5_2918(512, 1448), 2);
    add_background_object(create_plbackwall3_2927(640, 1448), 2);
    add_background_object(create_plbackwall4_2916(512, 1320), 2);
    add_background_object(create_plbackwall2_2925(640, 1320), 2);
    add_background_object(create_plbackwall1_2917(512, 1192), 2);
    add_background_object(create_plbackwall5_2918(896, 1704), 2);
    add_background_object(create_plruins5_2920(784, 1704), 2);
    add_background_object(create_plbackwall5_2918(640, 1064), 2);
    add_background_object(create_plbackwall5_2918(512, 936), 2);
    add_background_object(create_plbackwall6_2919(512, 1064), 2);
    add_background_object(create_plbackwall4_2916(512, 1704), 2);
    add_background_object(create_plbackwall2_2925(640, 1704), 2);
    add_background_object(create_plsignup_2938(616, 1768), 2);
    add_background_object(create_plmask_2996(416, 1720), 2);
    add_background_object(create_plruins5_2920(784, 1144), 2);
    add_background_object(create_plruins8_2933(784, 1128), 2);
    add_background_object(create_plruins5_2920(1040, 1000), 2);
    add_background_object(create_plruins5_2920(1040, 872), 2);
    add_background_object(create_plruins5_2920(1040, 1384), 2);
    add_background_object(create_plruins5_2920(1040, 1512), 2);
    add_background_object(create_plruins5_2920(1424, 1496), 2);
    add_background_object(create_plbackwall2_2925(1152, 1512), 2);
    add_background_object(create_plbackwall5_2918(1280, 1512), 2);
    add_background_object(create_plgrass_2926(456, 1800), 2);
    add_background_object(create_plgrass_2926(152, 1808), 2);
    add_background_object(create_plgrass_2926(224, 1800), 2);
    add_background_object(create_plgrass_2926(1032, 1800), 2);
    add_background_object(create_plgrass_2926(968, 1808), 2);
    add_background_object(create_plgrass_2926(768, 1168), 2);
    add_background_object(create_plgrass_2926(896, 1544), 2);
    add_background_object(create_plgrass_2926(1104, 1544), 2);
    add_background_object(create_plgrass_2926(1208, 1552), 2);
    add_background_object(create_plgrass_2926(1024, 1104), 2);
    add_background_object(create_plgrass_2926(1408, 1344), 2);
    add_background_object(create_plplant1_2921(328, 1784), 2);
    add_background_object(create_plplant2_2922(760, 1768), 2);
    add_background_object(create_plgrass_2926(720, 1808), 2);
    add_background_object(create_plplant1_2921(864, 1784), 2);
    add_background_object(create_plbackwall3_2927(2048, 1192), 2);
    add_background_object(create_plbackwall1_2917(2176, 1192), 2);
    add_background_object(create_plbackwall1_2917(2176, 1064), 2);
    add_background_object(create_plbackwall2_2925(2048, 1056), 2);
    add_background_object(create_plgrass_2926(1816, 1288), 2);
    add_background_object(create_plgrass_2926(1904, 1280), 2);
    add_background_object(create_plgrass_2926(2024, 1280), 2);
    add_background_object(create_plbackwall3_2927(2048, 936), 2);
    add_background_object(create_plbackwall1_2917(2176, 936), 2);
    add_background_object(create_plbackwall1_2917(2432, 936), 2);
    add_background_object(create_plbackwall3_2927(2176, 808), 2);
    add_background_object(create_plbackwall1_2917(2304, 808), 2);
    add_background_object(create_plbackwall2_2925(2176, 680), 2);
    add_background_object(create_plbackwall1_2917(2304, 680), 2);
    add_background_object(create_plbackwall1_2917(2560, 808), 2);
    add_background_object(create_plbackwall1_2917(2560, 680), 2);
    add_background_object(create_plbackwall3_2927(2176, 552), 2);
    add_background_object(create_plbackwall1_2917(2304, 552), 2);
    add_background_object(create_plbackwall5_2918(2560, 552), 2);
    add_background_object(create_plbackwall3_2927(2688, 552), 2);
    add_background_object(create_plbackwall5_2918(2432, 424), 2);
    add_background_object(create_plbackwall3_2927(2304, 424), 2);
    add_background_object(create_plbackwall5_2918(2816, 552), 2);
    add_background_object(create_plbackwall6_2919(2816, 680), 2);
    add_background_object(create_plbackwall5_2918(2944, 680), 2);
    add_background_object(create_plbackwall5_2918(3072, 808), 2);
    add_background_object(create_plbackwall6_2919(2944, 808), 2);
    add_background_object(create_plgrass_2926(2568, 880), 2);
    add_background_object(create_plgrass_2926(2944, 880), 2);
    add_background_object(create_plgrass_2926(3040, 896), 2);
    add_background_object(create_plgrass_2926(3256, 896), 2);
    add_background_object(create_plgrass_2926(2816, 784), 2);
    add_background_object(create_plgrass_2926(2720, 776), 2);
    add_background_object(create_plgrass_2926(2440, 1016), 2);
    add_background_object(create_plgrass_2926(2328, 1256), 2);
    add_background_object(create_plgrass_2926(2248, 1272), 2);
    add_background_object(create_plgrass_2926(3328, 824), 2);
    add_background_object(create_plruins5_2920(1424, 1112), 2);
    add_background_object(create_plruins8_2933(1424, 1096), 2);
    add_background_object(create_plruins5_2920(3352, 680), 2);
    add_background_object(create_plruins6_2932(3352, 616), 2);
    add_background_object(create_plruins5_2920(3464, 960), 2);
    add_background_object(create_plruins6_2932(3464, 896), 2);
    add_background_object(create_plruins5_2920(3936, 1184), 2);
    add_background_object(create_plruins6_2932(3936, 864), 2);
    add_background_object(create_plruins5_2920(3744, 1064), 2);
    add_background_object(create_plruins6_2932(3744, 744), 2);
    add_background_object(create_plruins5_2920(3744, 936), 2);
    add_background_object(create_plruins5_2920(3744, 808), 2);
    add_background_object(create_plruins5_2920(3936, 1056), 2);
    add_background_object(create_plruins5_2920(3936, 928), 2);
    add_background_object(create_plgrass_2926(4208, 1280), 2);
    add_background_object(create_plgrass_2926(3992, 1280), 2);
    add_background_object(create_plplant2_2922(4136, 1248), 2);
    add_background_object(create_plgrass_2926(3512, 1032), 2);
    add_background_object(create_plgrass_2926(4256, 912), 2);
    add_background_object(create_plgrass_2926(4352, 904), 2);
    add_background_object(create_plgrass_2926(4496, 888), 2);
    add_background_object(create_plgrass_2926(4600, 896), 2);
    add_background_object(create_plgrass_2926(4752, 896), 2);
    add_background_object(create_plbackwall5_2918(4664, 856), 2);
    add_background_object(create_plbackwall4_2916(4664, 728), 2);
    add_background_object(create_plbackwall5_2918(4664, 600), 2);
    add_background_object(create_plbackwall5_2918(4536, 472), 2);
    add_background_object(create_plmask_2996(1056, 1432), 2);
    add_background_object(create_plmask_2996(800, 1720), 2);
    add_background_object(create_plruins5_2920(5392, 424), 2);
    add_background_object(create_plruins5_2920(5392, 552), 2);
    add_background_object(create_plruins5_2920(5520, 424), 2);
    add_background_object(create_plruins5_2920(5520, 552), 2);
    add_background_object(create_plruins5_2920(5392, 680), 2);
    add_background_object(create_plruins5_2920(5520, 680), 2);
    add_background_object(create_plgrass_2926(5104, 904), 2);
    add_background_object(create_plgrass_2926(5224, 848), 2);
    add_background_object(create_plgrass_2926(5360, 784), 2);
    add_background_object(create_plgrass_2926(5608, 896), 2);
    add_background_object(create_plgrass_2926(5712, 904), 2);
    add_background_object(create_plgrass_2926(5928, 904), 2);
    add_background_object(create_plplant2_2922(5856, 872), 2);
    add_background_object(create_plruins5_2920(6016, 680), 2);
    add_background_object(create_plmask_2996(6032, 712), 2);
    add_background_object(create_plbackwall4_2916(6136, 552), 2);
    add_background_object(create_plbackwall4_2916(6264, 424), 2);
    add_background_object(create_plbackwall6_2919(6136, 424), 2);
    add_background_object(create_plbackwall5_2918(6496, 808), 2);
    add_background_object(create_plbackwall5_2918(6368, 680), 2);
    add_background_object(create_plbackwall3_2927(6240, 680), 2);
    add_background_object(create_plbackwall1_2917(6240, 808), 2);
    add_background_object(create_plruins5_2920(6440, 456), 2);
    add_background_object(create_plruins5_2920(6440, 584), 2);
    add_background_object(create_plruins5_2920(6440, 712), 2);
    add_background_object(create_plruins5_2920(6440, 840), 2);
    add_background_object(create_plruins5_2920(6720, 824), 2);
    add_background_object(create_plruins5_2920(6720, 696), 2);
    add_background_object(create_plruins1_2930(6784, 752), 2);
    add_background_object(create_plruins1_2930(6272, 760), 2);
    add_background_object(create_plruins1_2930(4928, 848), 2);
    add_background_object(create_plbackwall1_2917(6624, 424), 2);
    add_background_object(create_plbackwall6_2919(6624, 552), 2);
    add_background_object(create_plbackwall3_2927(6624, 296), 2);
    add_background_object(create_plbackwall1_2917(6752, 296), 2);
    add_background_object(create_plbackwall5_2918(7008, 296), 2);
    add_background_object(create_plruins6_2932(6720, 632), 2);
    add_background_object(create_plbackwall3_2927(6624, 136), 2);
    add_background_object(create_plbackwall2_2925(6624, 8), 2);
    add_background_object(create_plruins5_2920(6688, 136), 2);
    add_background_object(create_plruins5_2920(6688, 8), 2);
    add_background_object(create_plgrass_2926(7960, 568), 2);
    add_background_object(create_plgrass_2926(8208, 456), 2);
    add_background_object(create_plgrass_2926(7608, 784), 2);
    add_background_object(create_plgrass_2926(7712, 760), 2);
    add_background_object(create_plgrass_2926(8232, 712), 2);
    add_background_object(create_plbackwall1_2917(8168, 496), 2);
    add_background_object(create_plbackwall3_2927(8040, 496), 2);
    add_background_object(create_plbackwall2_2925(8040, 624), 2);
    add_background_object(create_plbackwall2_2925(7624, 512), 2);
    add_background_object(create_plbackwall2_2925(7752, 640), 2);
    add_background_object(create_plbackwall6_2919(7880, 640), 2);
    add_background_object(create_plbackwall6_2919(7752, 512), 2);
    add_background_object(create_plplant1_2921(7600, 384), 2);
    add_background_object(create_plstonewall6_2934(7920, 656), 2);
    add_background_object(create_plstonewall6_2934(7984, 632), 2);
    add_background_object(create_plbackwall5_2918(7880, 512), 2);
    add_background_object(create_plbackwall5_2918(8424, 624), 2);
    add_background_object(create_plruins5_2920(8136, 392), 2);
    add_background_object(create_plruins5_2920(8464, 232), 2);
    add_background_object(create_plruins6_2932(8136, 328), 2);
    add_background_object(create_plbackwall4_2916(8424, 496), 2);
    add_background_object(create_plruins5_2920(7064, 296), 2);
    add_background_object(create_plruins5_2920(7264, 168), 2);
    add_background_object(create_plruins5_2920(7264, 296), 2);
    add_background_object(create_plruins5_2920(7264, 424), 2);
    add_background_object(create_plruins5_2920(7264, 552), 2);
    add_background_object(create_plruins5_2920(7264, 680), 2);
    add_background_object(create_plgrass_2926(6120, 784), 2);
    add_background_object(create_plgrass_2926(6408, 400), 2);
    add_background_object(create_plgrass_2926(6208, 400), 2);
    add_background_object(create_plgrass_2926(6040, 400), 2);
    add_background_object(create_plgrass_2926(6584, 240), 2);
    add_background_object(create_plgrass_2926(6912, 400), 2);
    add_background_object(create_plgrass_2926(7000, 392), 2);
    add_background_object(create_plgrass_2926(7112, 616), 2);
    add_background_object(create_plgrass_2926(7504, 416), 2);
    add_background_object(create_plbackwall2_2925(8800, 256), 2);
    add_background_object(create_plbackwall1_2917(8800, 128), 2);
    add_background_object(create_plbackwall6_2919(8928, 256), 2);
    add_background_object(create_plbackwall3_2927(8984, 408), 2);
    add_background_object(create_plbackwall2_2925(8984, 536), 2);
    add_background_object(create_plbackwall2_2925(9112, 664), 2);
    add_background_object(create_plbackwall3_2927(9112, 792), 2);
    add_background_object(create_plbackwall3_2927(8984, 920), 2);
    add_background_object(create_plbackwall1_2917(9112, 920), 2);
    add_background_object(create_plbackwall1_2917(9240, 792), 2);
    add_background_object(create_plbackwall1_2917(9240, 664), 2);
    add_background_object(create_plbackwall1_2917(9112, 536), 2);
    add_background_object(create_plbackwall6_2919(9112, 408), 2);
    add_background_object(create_plbackwall5_2918(9240, 408), 2);
    add_background_object(create_plbackwall5_2918(9368, 536), 2);
    add_background_object(create_plbackwall5_2918(9496, 664), 2);
    add_background_object(create_plbackwall4_2916(9496, 792), 2);
    add_background_object(create_plbackwall4_2916(9368, 920), 2);
    add_background_object(create_plruins5_2920(7456, 672), 2);
    add_background_object(create_plruins5_2920(8744, 328), 2);
    add_background_object(create_plruins5_2920(8744, 200), 2);
    add_background_object(create_plmask_2996(8760, 280), 2);
    add_background_object(create_plruins5_2920(8744, 456), 2);
    add_background_object(create_plruins5_2920(8744, 584), 2);
    add_background_object(create_plruins5_2920(8744, 712), 2);
    add_background_object(create_plruins5_2920(8744, 840), 2);
    add_background_object(create_plruins1_2930(8632, 792), 2);
    add_background_object(create_plruins1_2930(8472, 664), 2);
    add_background_object(create_plruins5_2920(9848, 704), 2);
    add_background_object(create_plruins5_2920(9848, 832), 2);
    add_background_object(create_plruins5_2920(9848, 960), 2);
    add_background_object(create_plruins5_2920(9848, 448), 2);
    add_background_object(create_plruins5_2920(9528, 544), 2);
    add_background_object(create_plruins5_2920(9528, 672), 2);
    add_background_object(create_plruins5_2920(9528, 800), 2);
    add_background_object(create_plruins5_2920(10296, 576), 2);
    add_background_object(create_plruins5_2920(10296, 704), 2);
    add_background_object(create_plruins5_2920(10296, 832), 2);
    add_background_object(create_plruins5_2920(10296, 960), 2);
    add_background_object(create_plruins5_2920(10296, 448), 2);
    add_background_object(create_plruins5_2920(9128, 728), 2);
    add_background_object(create_plruins5_2920(9128, 856), 2);
    add_background_object(create_plruins5_2920(11320, 976), 2);
    add_background_object(create_plruins5_2920(11320, 800), 2);
    add_background_object(create_plruins5_2920(11320, 672), 2);
    add_background_object(create_plruins5_2920(11320, 544), 2);
    add_background_object(create_plruins5_2920(11040, 832), 2);
    add_background_object(create_plruins5_2920(11040, 704), 2);
    add_background_object(create_plbackwall5_2918(10648, 832), 2);
    add_background_object(create_plbackwall6_2919(10904, 960), 2);
    add_background_object(create_plbackwall3_2927(10776, 832), 2);
    add_background_object(create_plbackwall5_2918(10904, 832), 2);
    add_background_object(create_plbackwall3_2927(11192, 768), 2);
    add_background_object(create_plbackwall3_2927(11064, 896), 2);
    add_background_object(create_plbackwall6_2919(11192, 896), 2);
    add_background_object(create_plbackwall6_2919(11192, 1024), 2);
    add_background_object(create_plbackwall6_2919(11064, 1024), 2);
    add_background_object(create_plbackwall3_2927(11416, 576), 2);
    add_background_object(create_plbackwall2_2925(11416, 576), 2);
    add_background_object(create_plbackwall1_2917(11416, 704), 2);
    add_background_object(create_plbackwall1_2917(11416, 832), 2);
    add_background_object(create_plbackwall1_2917(11416, 960), 2);
    add_background_object(create_plbackwall1_2917(11672, 832), 2);
    add_background_object(create_plruins8_2933(11040, 688), 2);
    add_background_object(create_plruins5_2920(8744, 72), 2);
    add_background_object(create_plruins5_2920(8744, -56), 2);
    add_background_object(create_plruins5_2920(8744, 968), 2);
    add_background_object(create_plbackwall5_2918(9112, 280), 2);
    add_background_object(create_plruins5_2920(9968, 320), 2);
    add_background_object(create_plruins5_2920(10176, 352), 2);
    add_background_object(create_plruins6_2932(10176, 288), 2);
    add_background_object(create_plruins5_2920(9968, 192), 2);
    add_background_object(create_plgrass_2926(9480, 392), 2);
    add_background_object(create_plgrass_2926(9880, 392), 2);
    add_background_object(create_plgrass_2926(10056, 424), 2);
    add_background_object(create_plgrass_2926(10032, 808), 2);
    add_background_object(create_plgrass_2926(10200, 776), 2);
    add_background_object(create_plgrass_2926(9952, 1064), 2);
    add_background_object(create_plgrass_2926(10048, 1056), 2);
    add_background_object(create_plgrass_2926(10360, 1064), 2);
    add_background_object(create_plgrass_2926(10504, 1000), 2);
    add_background_object(create_plgrass_2926(10888, 1056), 2);
    add_background_object(create_plgrass_2926(10792, 1064), 2);
    add_background_object(create_plgrass_2926(11016, 936), 2);
    add_background_object(create_plgrass_2926(11152, 1056), 2);
    add_background_object(create_plgrass_2926(11248, 712), 2);
    add_background_object(create_plgrass_2926(11088, 720), 2);
    add_background_object(create_plgrass_2926(9096, 640), 2);
    add_background_object(create_plgrass_2926(9416, 528), 2);
    add_background_object(create_plgrass_2926(8920, 344), 2);
    add_background_object(create_plgrass_2926(8512, 328), 2);
    add_background_object(create_plgrass_2926(11280, 400), 2);
    add_background_object(create_plgrass_2926(11456, 408), 2);
    add_background_object(create_plgrass_2926(11560, 408), 2);
    add_background_object(create_plbackwall1_2917(10392, 704), 2);
    add_background_object(create_plbackwall4_2916(10648, 704), 2);
    add_background_object(create_plbackwall4_2916(10776, 576), 2);
    add_background_object(create_plbackwall1_2917(10392, 576), 2);
    add_background_object(create_plbackwall6_2919(10648, 576), 2);
    add_background_object(create_plbackwall1_2917(10392, 448), 2);
    add_background_object(create_plbackwall6_2919(10776, 320), 2);
    add_background_object(create_plbackwall5_2918(10904, 320), 2);
    add_background_object(create_plbackwall4_2916(10904, 448), 2);
    add_background_object(create_plbackwall1_2917(10648, 448), 2);
    add_background_object(create_plbackwall1_2917(10520, 320), 2);
    add_background_object(create_plbackwall1_2917(10520, 192), 2);
    add_background_object(create_plbackwall1_2917(10520, 64), 2);
    add_background_object(create_plbackwall3_2927(10392, 320), 2);
    add_background_object(create_plbackwall2_2925(10392, 192), 2);
    add_background_object(create_plbackwall2_2925(10264, 64), 2);
    add_background_object(create_plbackwall6_2919(10392, 64), 2);
    add_background_object(create_plbackwall6_2919(10392, -64), 2);
    add_background_object(create_plbackwall5_2918(11928, 832), 2);
    add_background_object(create_plbackwall2_2925(12152, 568), 2);
    add_background_object(create_plbackwall1_2917(12280, 568), 2);
    add_background_object(create_plbackwall5_2918(11784, 640), 2);
    add_background_object(create_plbackwall3_2927(11712, 80), 2);
    add_background_object(create_plbackwall2_2925(11712, 208), 2);
    add_background_object(create_plbackwall6_2919(11840, 80), 2);
    add_background_object(create_plbackwall6_2919(11840, 208), 2);
    add_background_object(create_plbackwall6_2919(11840, 336), 2);
    add_background_object(create_plbackwall5_2918(11968, 80), 2);
    add_background_object(create_plbackwall4_2916(11968, 208), 2);
    add_background_object(create_plbackwall5_2918(11968, 336), 2);
    add_background_object(create_plbackwall1_2917(11712, 464), 2);
    add_background_object(create_plbackwall6_2919(11968, 464), 2);
    add_background_object(create_plbackwall4_2916(11968, 592), 2);
    add_background_object(create_plbackwall2_2925(11840, 592), 2);
    add_background_object(create_plbackwall4_2916(11712, 592), 2);
    add_background_object(create_plgrass_2926(12064, 416), 2);
    add_background_object(create_plgrass_2926(12224, 408), 2);
    add_background_object(create_plgrass_2926(12304, 416), 2);
    add_background_object(create_plgrass_2926(12440, 408), 2);
    add_background_object(create_plgrass_2926(12600, 400), 2);
    add_background_object(create_plgrass_2926(12696, 416), 2);
    add_background_object(create_plgrass_2926(12512, 416), 2);
    add_background_object(create_plplant1_2921(12400, 392), 2);
    add_background_object(create_plplant2_2922(12104, 376), 2);
    add_background_object(create_plplant1_2921(11536, 384), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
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
    add_object(create_gimmickbowstring_2997(5478, 654), 2);
    add_object(create_gimmickbowstring_2997(5478, 670), 2);
    add_object(create_gimmickbowstring_2997(5478, 686), 2);
    add_object(create_gimmickbowstring_2997(5478, 702), 2);
    add_object(create_gimmickbowstring_2997(5478, 718), 2);
    add_object(create_gimmickbowstring_2997(5478, 734), 2);
    add_object(create_gimmickbowstring_2997(5478, 750), 2);
    add_object(create_gimmickbowstring_2997(5478, 766), 2);
    add_object(create_gimmickbowstring_2997(5478, 782), 2);
    add_object(create_gimmickbowstring_2997(5478, 798), 2);
    add_object(create_gimmickbowstring_2997(3398, 702), 2);
    add_object(create_gimmickbowstring_2997(3398, 718), 2);
    add_object(create_gimmickbowstring_2997(3398, 734), 2);
    add_object(create_gimmickbowstring_2997(3398, 750), 2);
    add_object(create_gimmickbowstring_2997(3398, 766), 2);
    add_object(create_gimmickbowstring_2997(3398, 782), 2);
    add_object(create_gimmickbowstring_2997(3398, 798), 2);
    add_object(create_gimmickbowstring_2997(3398, 814), 2);
    add_object(create_gimmickbowstring_2997(3398, 830), 2);
    add_object(create_gimmickbowstring_2997(3398, 846), 2);
    add_object(create_gimmickbowstring_2997(9886, 542), 2);
    add_object(create_gimmickbowstring_2997(9886, 558), 2);
    add_object(create_gimmickbowstring_2997(9886, 574), 2);
    add_object(create_gimmickbowstring_2997(9886, 590), 2);
    add_object(create_gimmickbowstring_2997(9886, 606), 2);
    add_object(create_gimmickbowstring_2997(9886, 622), 2);
    add_object(create_gimmickbowstring_2997(9886, 638), 2);
    add_object(create_gimmickbowstring_2997(9886, 654), 2);
    add_object(create_gimmickbowstring_2997(9886, 670), 2);
    add_object(create_gimmickbowstring_2997(9886, 686), 2);
    add_object(create_gimmickbowstring_2997(11318, 790), 2);
    add_object(create_gimmickbowstring_2997(11318, 806), 2);
    add_object(create_gimmickbowstring_2997(11318, 822), 2);
    add_object(create_gimmickbowstring_2997(11318, 838), 2);
    add_object(create_gimmickbowstring_2997(11318, 854), 2);
    add_object(create_gimmickbowstring_2997(11318, 870), 2);
    add_object(create_gimmickbowstring_2997(11318, 886), 2);
    add_object(create_gimmickbowstring_2997(11318, 902), 2);
    add_object(create_gimmickbowstring_2997(11318, 918), 2);
    add_object(create_gimmickbowstring_2997(11318, 934), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plbrickwall5_2944(12456, 648), 3);
    add_background_object(create_plbrickwall5_2944(12392, 680), 3);
    add_background_object(create_plbrickwall5_2944(12456, 680), 3);
    add_background_object(create_plbrickwall5_2944(12328, 680), 3);
    add_background_object(create_plbrickwall3_2946(12168, 680), 3);
    add_background_object(create_plbrickwall1_2941(12200, 680), 3);
    add_background_object(create_plstonewall4_2960(12000, 448), 3);
    add_background_object(create_plstonewall11_2947(12040, 880), 3);
    add_background_object(create_plplant3_2945(11024, 896), 3);
    add_background_object(create_plplant3_2945(10536, 960), 3);
    add_background_object(create_plplant3_2945(10136, 1016), 3);
    add_background_object(create_plplant3_2945(9848, 352), 3);
    add_background_object(create_plplant3_2945(9512, 352), 3);
    add_background_object(create_plbrickwall2_2942(8712, 104), 3);
    add_background_object(create_plbrickwall2_2942(8712, -24), 3);
    add_background_object(create_plbow_2998(11312, 784), 3);
    add_background_object(create_plvine1_2961(11288, 520), 3);
    add_background_object(create_plvine2_2964(11288, 592), 3);
    add_background_object(create_plbow_2998(9880, 520), 3);
    add_background_object(create_plbrickwall4_2976(9480, 928), 3);
    add_background_object(create_plbrickwall5_2944(9512, 928), 3);
    add_background_object(create_plbrickwall5_2944(9576, 864), 3);
    add_background_object(create_plbrickwall5_2944(9544, 928), 3);
    add_background_object(create_jcbridgesegment_2441(9832, 392), 3);
    add_background_object(create_jcbridgesegment_2441(9624, 392), 3);
    add_background_object(create_plstonewall16_2956(9104, 384), 3);
    add_background_object(create_plstonewall5_2955(9040, 384), 3);
    add_background_object(create_plstonewall16_2956(8976, 384), 3);
    add_background_object(create_plstonewall5_2955(8912, 384), 3);
    add_background_object(create_plstonewall11_2947(8928, 304), 3);
    add_background_object(create_plpinwheelstalk_2943(8912, 952), 3);
    add_background_object(create_plpinwheelstalk_2943(8984, 944), 3);
    add_background_object(create_plpinwheelstalk_2943(9080, 944), 3);
    add_background_object(create_plpinwheelstalk_2943(8840, 952), 3);
    add_background_object(create_plpinwheelstalk_2943(9168, 952), 3);
    add_background_object(create_plpinwheelstalk_2943(9168, 904), 3);
    add_background_object(create_plpinwheelstalk_2943(9240, 936), 3);
    add_background_object(create_plpinwheelstalk_2943(9336, 928), 3);
    add_background_object(create_plpinwheelstalk_2943(9424, 920), 3);
    add_background_object(create_plstonewall3_2949(8776, 880), 3);
    add_background_object(create_plstonewall16_2956(8712, 960), 3);
    add_background_object(create_plstonewall10_2963(8648, 824), 3);
    add_background_object(create_plstonewall15_2965(8520, 752), 3);
    add_background_object(create_plstonewall1_2935(8448, 368), 3);
    add_background_object(create_plstonewall5_2955(7496, 448), 3);
    add_background_object(create_plstonewall16_2956(7560, 448), 3);
    add_background_object(create_plstonewall1_2935(8192, 752), 3);
    add_background_object(create_plstonewall21_2975(7168, 744), 3);
    add_background_object(create_plplant3_2945(6320, 328), 3);
    add_background_object(create_plplant3_2945(6160, 328), 3);
    add_background_object(create_plbow_2998(5472, 632), 3);
    add_background_object(create_plbrickwall3_2946(5984, 808), 3);
    add_background_object(create_plbrickwall1_2941(6016, 808), 3);
    add_background_object(create_plbrickwall2_2942(5632, 808), 3);
    add_background_object(create_plbrickwall1_2941(5504, 808), 3);
    add_background_object(create_plbrickwall4_2976(5216, 904), 3);
    add_background_object(create_plbrickwall1_2941(5376, 808), 3);
    add_background_object(create_plbrickwall1_2941(5248, 872), 3);
    add_background_object(create_plbow_2998(3392, 680), 3);
    add_background_object(create_plstonewall11_2947(4480, 856), 3);
    add_background_object(create_plbrickwall1_2941(4800, 808), 3);
    add_background_object(create_plbrickwall2_2942(4896, 808), 3);
    add_background_object(create_plbrickwall3_2946(4800, 808), 3);
    add_background_object(create_plstonewall12_2936(4224, 1000), 3);
    add_background_object(create_plstonewall16_2956(4288, 936), 3);
    add_background_object(create_plstonewall5_2955(4224, 936), 3);
    add_background_object(create_plbrickwall5_2944(3712, 1160), 3);
    add_background_object(create_plbrickwall2_2942(3968, 1256), 3);
    add_background_object(create_plbrickwall1_2941(3840, 1256), 3);
    add_background_object(create_plbrickwall1_2941(3712, 1192), 3);
    add_background_object(create_plstonewall4_2960(4328, 1064), 3);
    add_background_object(create_plstonewall1_2935(4352, 1064), 3);
    add_background_object(create_plstonewall1_2935(4608, 1064), 3);
    add_background_object(create_plstonewall3_2949(3456, 872), 3);
    add_background_object(create_plstonewall12_2936(1968, 1168), 3);
    add_background_object(create_plstonewall13_2937(2096, 1168), 3);
    add_background_object(create_plstonewall11_2947(1968, 1088), 3);
    add_background_object(create_plstonewall10_2963(2096, 1088), 3);
    add_background_object(create_plpinwheelstalk_2943(2728, 752), 3);
    add_background_object(create_plpinwheelstalk_2943(2856, 760), 3);
    add_background_object(create_plpinwheelstalk_2943(2600, 880), 3);
    add_background_object(create_plpinwheelstalk_2943(2432, 1008), 3);
    add_background_object(create_plpinwheelstalk_2943(2488, 1008), 3);
    add_background_object(create_plpinwheelstalk_2943(2064, 1264), 3);
    add_background_object(create_plpinwheelstalk_2943(1928, 1288), 3);
    add_background_object(create_plpinwheelstalk_2943(1928, 1248), 3);
    add_background_object(create_plpinwheelstalk_2943(1832, 1264), 3);
    add_background_object(create_plpinwheelstalk_2943(2000, 1264), 3);
    add_background_object(create_plpinwheelstalk_2943(2128, 1280), 3);
    add_background_object(create_plpinwheelstalk_2943(2200, 1296), 3);
    add_background_object(create_jcbridgesegment_2441(3160, 784), 3);
    add_background_object(create_jcbridgesegment_2441(2952, 784), 3);
    add_background_object(create_plstonewall3_2949(3456, 936), 3);
    add_background_object(create_plplant3_2945(1056, 1056), 3);
    add_background_object(create_plstonewall1_2935(2944, 936), 3);
    add_background_object(create_plground1_2966(2944, 912), 3);
    add_background_object(create_plstonewall3_2949(2944, 808), 3);
    add_background_object(create_plstonewall1_2935(2688, 936), 3);
    add_background_object(create_plstonewall1_2935(2688, 808), 3);
    add_background_object(create_plstonewall1_2935(1792, 1576), 3);
    add_background_object(create_plstonewall1_2935(1920, 1448), 3);
    add_background_object(create_plstonewall1_2935(2048, 1576), 3);
    add_background_object(create_plstonewall1_2935(2176, 1448), 3);
    add_background_object(create_plstonewall6_2934(2024, 1536), 3);
    add_background_object(create_plstonewall8_2950(1792, 1320), 3);
    add_background_object(create_dvceilingoverlay_933(-528, 936), 3);
    add_background_object(create_plbackwall1_2917(-528, 952), 3);
    add_background_object(create_plbackwall2_2925(-528, 960), 3);
    add_background_object(create_plbackwall3_2927(-408, 960), 3);
    add_background_object(create_plbackwall4_2916(-472, 968), 3);
    add_background_object(create_plbackwall5_2918(-464, 968), 3);
    add_background_object(create_plbackwall6_2919(-472, 968), 3);
    add_background_object(create_plbackwall7_2914(-544, 960), 3);
    add_background_object(create_plbackwall9_2915(-552, 960), 3);
    add_background_object(create_plbrickwall1_2941(-512, 976), 3);
    add_background_object(create_plbrickwall2_2942(-376, 976), 3);
    add_background_object(create_plbrickwall3_2946(-344, 968), 3);
    add_background_object(create_plgrass_2926(-472, 1032), 3);
    add_background_object(create_plground10_2971(-448, 984), 3);
    add_background_object(create_plground11_2973(-480, 976), 3);
    add_background_object(create_plground12_2972(-472, 984), 3);
    add_background_object(create_plground13_2959(-464, 1008), 3);
    add_background_object(create_plground2_2967(-464, 1024), 3);
    add_background_object(create_plground3_2962(-464, 1016), 3);
    add_background_object(create_plground4_2954(-456, 1000), 3);
    add_background_object(create_plground5_2968(-448, 1016), 3);
    add_background_object(create_plground6_2969(-408, 992), 3);
    add_background_object(create_plground7_2974(-496, 976), 3);
    add_background_object(create_plground8_2948(-440, 976), 3);
    add_background_object(create_plground9_2958(-448, 992), 3);
    add_background_object(create_plground1_2966(-456, 1016), 3);
    add_background_object(create_plplant1_2921(-432, 1024), 3);
    add_background_object(create_plplant2_2922(-400, 1008), 3);
    add_background_object(create_plplant3_2945(-464, 1008), 3);
    add_background_object(create_plruins1_2930(-456, 960), 3);
    add_background_object(create_plruins2_2929(-472, 952), 3);
    add_background_object(create_plruins3_2924(-440, 960), 3);
    add_background_object(create_plruins4_2928(-448, 960), 3);
    add_background_object(create_plruins5_2920(-480, 976), 3);
    add_background_object(create_plruins6_2932(-456, 1008), 3);
    add_background_object(create_plruins8_2933(-408, 1016), 3);
    add_background_object(create_plsignup_2938(-416, 1032), 3);
    add_background_object(create_plstonewall1_2935(-528, 1136), 3);
    add_background_object(create_plstonewall10_2963(-504, 1144), 3);
    add_background_object(create_plstonewall11_2947(-424, 1152), 3);
    add_background_object(create_plstonewall12_2936(-440, 1192), 3);
    add_background_object(create_plstonewall13_2937(-480, 1168), 3);
    add_background_object(create_plstonewall14_2957(-472, 1136), 3);
    add_background_object(create_plstonewall15_2965(-472, 1136), 3);
    add_background_object(create_plstonewall16_2956(-432, 1184), 3);
    add_background_object(create_plstonewall17_2992(-464, 1136), 3);
    add_background_object(create_plstonewall18_2991(-464, 1144), 3);
    add_background_object(create_plstonewall19_2978(-464, 1136), 3);
    add_background_object(create_plstonewall20_2953(-456, 1152), 3);
    add_background_object(create_plstonewall21_2975(-472, 1136), 3);
    add_background_object(create_plstonewall3_2949(-440, 1136), 3);
    add_background_object(create_plstonewall4_2960(-392, 1136), 3);
    add_background_object(create_plstonewall5_2955(-408, 1168), 3);
    add_background_object(create_plstonewall6_2934(-456, 1136), 3);
    add_background_object(create_plstonewall7_2970(-456, 1136), 3);
    add_background_object(create_plstonewall8_2950(-456, 1136), 3);
    add_background_object(create_plstonewall9_2951(-464, 1136), 3);
    add_background_object(create_plvine1_2961(-464, 1176), 3);
    add_background_object(create_plvine2_2964(-440, 1168), 3);
    add_background_object(create_plbrickwall1_2941(0, 1832), 3);
    add_background_object(create_plbrickwall1_2941(128, 1832), 3);
    add_background_object(create_plbrickwall1_2941(256, 1832), 3);
    add_background_object(create_plbrickwall1_2941(384, 1832), 3);
    add_background_object(create_plbrickwall1_2941(384, 1576), 3);
    add_background_object(create_plbrickwall3_2946(352, 1576), 3);
    add_background_object(create_plbrickwall4_2976(288, 1320), 3);
    add_background_object(create_plbrickwall1_2941(384, 1448), 3);
    add_background_object(create_plbrickwall3_2946(352, 1448), 3);
    add_background_object(create_plbrickwall1_2941(512, 1832), 3);
    add_background_object(create_plbrickwall1_2941(640, 1832), 3);
    add_background_object(create_plbrickwall1_2941(768, 1832), 3);
    add_background_object(create_plbrickwall1_2941(896, 1832), 3);
    add_background_object(create_plbrickwall1_2941(1024, 1832), 3);
    add_background_object(create_plbrickwall2_2942(512, 1448), 3);
    add_background_object(create_plbrickwall2_2942(512, 1576), 3);
    add_background_object(create_plbrickwall6_2977(-304, 1264), 3);
    add_background_object(create_plbrickwall3_2946(736, 1576), 3);
    add_background_object(create_plbrickwall1_2941(768, 1448), 3);
    add_background_object(create_plbrickwall3_2946(736, 1448), 3);
    add_background_object(create_plbrickwall1_2941(768, 1320), 3);
    add_background_object(create_plbrickwall3_2946(736, 1320), 3);
    add_background_object(create_plbrickwall2_2942(896, 1320), 3);
    add_background_object(create_plbrickwall2_2942(896, 1448), 3);
    add_background_object(create_plbrickwall1_2941(384, 1320), 3);
    add_background_object(create_plbrickwall3_2946(352, 1320), 3);
    add_background_object(create_plbrickwall1_2941(384, 1192), 3);
    add_background_object(create_plbrickwall3_2946(352, 1192), 3);
    add_background_object(create_plbrickwall2_2942(512, 1192), 3);
    add_background_object(create_plbrickwall2_2942(512, 1320), 3);
    add_background_object(create_plbrickwall1_2941(1152, 1832), 3);
    add_background_object(create_plbrickwall3_2946(1120, 1704), 3);
    add_background_object(create_plbrickwall1_2941(768, 1192), 3);
    add_background_object(create_plbrickwall3_2946(736, 1224), 3);
    add_background_object(create_plbrickwall2_2942(896, 1224), 3);
    add_background_object(create_plbrickwall1_2941(384, 1064), 3);
    add_background_object(create_plbrickwall3_2946(352, 1064), 3);
    add_background_object(create_plbrickwall2_2942(512, 1064), 3);
    add_background_object(create_plbrickwall1_2941(384, 936), 3);
    add_background_object(create_plbrickwall3_2946(352, 936), 3);
    add_background_object(create_plbrickwall1_2941(384, 808), 3);
    add_background_object(create_plbrickwall3_2946(352, 808), 3);
    add_background_object(create_plbrickwall1_2941(512, 808), 3);
    add_background_object(create_plbrickwall1_2941(640, 808), 3);
    add_background_object(create_plbrickwall1_2941(768, 808), 3);
    add_background_object(create_plbrickwall1_2941(896, 808), 3);
    add_background_object(create_plbrickwall1_2941(1024, 1256), 3);
    add_background_object(create_plbrickwall3_2946(992, 1256), 3);
    add_background_object(create_plbrickwall1_2941(1024, 1128), 3);
    add_background_object(create_plbrickwall3_2946(992, 1160), 3);
    add_background_object(create_plbrickwall1_2941(1024, 808), 3);
    add_background_object(create_plbrickwall2_2942(1152, 1256), 3);
    add_background_object(create_plbrickwall2_2942(1152, 1160), 3);
    add_background_object(create_plbrickwall1_2941(1408, 1368), 3);
    add_background_object(create_plbrickwall3_2946(1376, 1368), 3);
    add_background_object(create_plstonewall6_2934(24, 1832), 3);
    add_background_object(create_plstonewall6_2934(408, 1832), 3);
    add_background_object(create_plstonewall6_2934(816, 1832), 3);
    add_background_object(create_plstonewall6_2934(984, 1832), 3);
    add_background_object(create_plstonewall4_2960(1128, 1704), 3);
    add_background_object(create_plstonewall4_2960(1256, 1832), 3);
    add_background_object(create_plstonewall1_2935(1280, 1704), 3);
    add_background_object(create_plstonewall1_2935(1280, 1832), 3);
    add_background_object(create_plstonewall1_2935(1536, 1704), 3);
    add_background_object(create_plstonewall1_2935(1536, 1832), 3);
    add_background_object(create_plstonewall1_2935(1792, 1704), 3);
    add_background_object(create_plstonewall1_2935(1792, 1832), 3);
    add_background_object(create_plstonewall4_2960(1896, 1448), 3);
    add_background_object(create_plstonewall1_2935(1920, 1320), 3);
    add_background_object(create_plground2_2967(1936, 1304), 3);
    add_background_object(create_plground1_2966(1816, 1304), 3);
    add_background_object(create_plground3_2962(1792, 1304), 3);
    add_background_object(create_plbrickwall2_2942(1152, 808), 3);
    add_background_object(create_plstonewall21_2975(1152, 1704), 3);
    add_background_object(create_plstonewall6_2934(1136, 1728), 3);
    add_background_object(create_plstonewall1_2935(768, 1576), 3);
    add_background_object(create_plstonewall1_2935(1024, 1576), 3);
    add_background_object(create_plstonewall4_2960(744, 1576), 3);
    add_background_object(create_plstonewall12_2936(768, 1704), 3);
    add_background_object(create_plstonewall12_2936(1024, 1704), 3);
    add_background_object(create_plstonewall13_2937(896, 1704), 3);
    add_background_object(create_plstonewall7_2970(1144, 1704), 3);
    add_background_object(create_plstonewall7_2970(1280, 1768), 3);
    add_background_object(create_plstonewall1_2935(1280, 1576), 3);
    add_background_object(create_plstonewall1_2935(1536, 1576), 3);
    add_background_object(create_plstonewall6_2934(1904, 1528), 3);
    add_background_object(create_plground3_2962(928, 1576), 3);
    add_background_object(create_plground13_2959(952, 1576), 3);
    add_background_object(create_plground13_2959(1016, 1576), 3);
    add_background_object(create_plground13_2959(1080, 1576), 3);
    add_background_object(create_plstonewall7_2970(1088, 1592), 3);
    add_background_object(create_plstonewall7_2970(920, 1592), 3);
    add_background_object(create_plground2_2967(1144, 1568), 3);
    add_background_object(create_plground1_2966(1272, 1568), 3);
    add_background_object(create_plground2_2967(1400, 1568), 3);
    add_background_object(create_plground1_2966(1592, 1568), 3);
    add_background_object(create_plground4_2954(1888, 1576), 3);
    add_background_object(create_plstonewall1_2935(2048, 1704), 3);
    add_background_object(create_plstonewall1_2935(2048, 1832), 3);
    add_background_object(create_plstonewall7_2970(1232, 1592), 3);
    add_background_object(create_plstonewall7_2970(1384, 1608), 3);
    add_background_object(create_plstonewall7_2970(1528, 1592), 3);
    add_background_object(create_plstonewall7_2970(1688, 1600), 3);
    add_background_object(create_plstonewall7_2970(1832, 1592), 3);
    add_background_object(create_plstonewall7_2970(1944, 1440), 3);
    add_background_object(create_plstonewall7_2970(1912, 1336), 3);
    add_background_object(create_plstonewall7_2970(1960, 1560), 3);
    add_background_object(create_plstonewall1_2935(2176, 1320), 3);
    add_background_object(create_plground1_2966(2064, 1304), 3);
    add_background_object(create_plstonewall6_2934(744, 1528), 3);
    add_background_object(create_plstonewall6_2934(800, 1544), 3);
    add_background_object(create_plstonewall7_2970(768, 1576), 3);
    add_background_object(create_plstonewall7_2970(2056, 1328), 3);
    add_background_object(create_plstonewall7_2970(2208, 1336), 3);
    add_background_object(create_plstonewall11_2947(2304, 1240), 3);
    add_background_object(create_plground2_2967(2184, 1304), 3);
    add_background_object(create_plground8_2948(2304, 1184), 3);
    add_background_object(create_plstonewall1_2935(2432, 1448), 3);
    add_background_object(create_plstonewall1_2935(2432, 1320), 3);
    add_background_object(create_plstonewall1_2935(2432, 1192), 3);
    add_background_object(create_plstonewall1_2935(2432, 1064), 3);
    add_background_object(create_plstonewall1_2935(2560, 936), 3);
    add_background_object(create_plstonewall1_2935(2688, 1064), 3);
    add_background_object(create_plstonewall1_2935(2304, 1576), 3);
    add_background_object(create_plstonewall1_2935(2560, 1576), 3);
    add_background_object(create_plstonewall1_2935(2304, 1704), 3);
    add_background_object(create_plstonewall1_2935(2560, 1704), 3);
    add_background_object(create_plstonewall1_2935(2304, 1832), 3);
    add_background_object(create_plstonewall1_2935(2560, 1832), 3);
    add_background_object(create_plstonewall1_2935(2688, 1448), 3);
    add_background_object(create_plstonewall1_2935(2688, 1320), 3);
    add_background_object(create_plstonewall1_2935(2688, 1192), 3);
    add_background_object(create_plground2_2967(2432, 1040), 3);
    add_background_object(create_plstonewall6_2934(2528, 1024), 3);
    add_background_object(create_plground2_2967(2560, 912), 3);
    add_background_object(create_plstonewall4_2960(2536, 936), 3);
    add_background_object(create_plground3_2962(2536, 920), 3);
    add_background_object(create_plstonewall6_2934(2640, 1008), 3);
    add_background_object(create_plstonewall4_2960(2664, 808), 3);
    add_background_object(create_plstonewall6_2934(2672, 880), 3);
    add_background_object(create_plground3_2962(2664, 800), 3);
    add_background_object(create_plground4_2954(2944, 808), 3);
    add_background_object(create_plstonewall1_2935(2944, 1064), 3);
    add_background_object(create_plstonewall1_2935(3200, 936), 3);
    add_background_object(create_plground1_2966(3072, 920), 3);
    add_background_object(create_plground2_2967(3200, 920), 3);
    add_background_object(create_plstonewall1_2935(3200, 1064), 3);
    add_background_object(create_plstonewall1_2935(2944, 1192), 3);
    add_background_object(create_plstonewall1_2935(3200, 1192), 3);
    add_background_object(create_plstonewall7_2970(2344, 1320), 3);
    add_background_object(create_plstonewall7_2970(2424, 1216), 3);
    add_background_object(create_plstonewall7_2970(2432, 1080), 3);
    add_background_object(create_plstonewall7_2970(2560, 952), 3);
    add_background_object(create_plstonewall7_2970(2688, 824), 3);
    add_background_object(create_plstonewall7_2970(2824, 824), 3);
    add_background_object(create_plstonewall7_2970(2688, 952), 3);
    add_background_object(create_plstonewall7_2970(2568, 1080), 3);
    add_background_object(create_plstonewall7_2970(2880, 944), 3);
    add_background_object(create_plstonewall7_2970(3032, 952), 3);
    add_background_object(create_plbrickwall5_2944(320, 1320), 3);
    add_background_object(create_plbrickwall5_2944(-368, 1264), 3);
    add_background_object(create_plbrickwall4_2976(-400, 1264), 3);
    add_background_object(create_plbrickwall5_2944(512, 936), 3);
    add_background_object(create_plbrickwall6_2977(704, 936), 3);
    add_background_object(create_plbrickwall5_2944(576, 936), 3);
    add_background_object(create_plbrickwall5_2944(640, 936), 3);
    add_background_object(create_plbrickwall5_2944(512, 968), 3);
    add_background_object(create_plbrickwall5_2944(576, 968), 3);
    add_background_object(create_plbrickwall6_2977(640, 968), 3);
    add_background_object(create_plbrickwall5_2944(512, 1000), 3);
    add_background_object(create_plbrickwall6_2977(576, 1000), 3);
    add_background_object(create_plbrickwall6_2977(512, 1032), 3);
    add_background_object(create_plbrickwall4_2976(768, 1192), 3);
    add_background_object(create_plbrickwall6_2977(864, 1192), 3);
    add_background_object(create_plbrickwall4_2976(1024, 1128), 3);
    add_background_object(create_plbrickwall6_2977(1120, 1128), 3);
    add_background_object(create_plbrickwall6_2977(1536, 1464), 3);
    add_background_object(create_plbrickwall6_2977(1536, 1432), 3);
    add_background_object(create_plbrickwall6_2977(1536, 1400), 3);
    add_background_object(create_plbrickwall6_2977(1504, 1368), 3);
    add_background_object(create_plvine2_2964(1072, 1384), 3);
    add_background_object(create_plground13_2959(1824, 1576), 3);
    add_background_object(create_plground13_2959(1528, 1568), 3);
    add_background_object(create_plground13_2959(1768, 1576), 3);
    add_background_object(create_plground13_2959(1720, 1576), 3);
    add_background_object(create_plstonewall5_2955(3328, 872), 3);
    add_background_object(create_plstonewall16_2956(3392, 872), 3);
    add_background_object(create_plground1_2966(3328, 848), 3);
    add_background_object(create_plstonewall4_2960(3304, 872), 3);
    add_background_object(create_plstonewall6_2934(3304, 896), 3);
    add_background_object(create_plground3_2962(3304, 848), 3);
    add_background_object(create_plground4_2954(3456, 856), 3);
    add_background_object(create_plground3_2962(3160, 808), 3);
    add_background_object(create_plground4_2954(3184, 808), 3);
    add_background_object(create_plground10_2971(-488, 1592), 3);
    add_background_object(create_plground11_2973(-360, 1592), 3);
    add_background_object(create_plground9_2958(-360, 1696), 3);
    add_background_object(create_plground12_2972(-488, 1696), 3);
    add_background_object(create_plground13_2959(2688, 800), 3);
    add_background_object(create_plground13_2959(2880, 808), 3);
    add_background_object(create_plbrickwall4_2976(416, 776), 3);
    add_background_object(create_plbrickwall5_2944(448, 776), 3);
    add_background_object(create_plbrickwall6_2977(512, 776), 3);
    add_background_object(create_plbrickwall4_2976(608, 776), 3);
    add_background_object(create_plbrickwall5_2944(640, 776), 3);
    add_background_object(create_plbrickwall6_2977(704, 776), 3);
    add_background_object(create_plbrickwall4_2976(800, 776), 3);
    add_background_object(create_plbrickwall5_2944(832, 776), 3);
    add_background_object(create_plbrickwall6_2977(896, 776), 3);
    add_background_object(create_plbrickwall4_2976(992, 776), 3);
    add_background_object(create_plbrickwall5_2944(1024, 776), 3);
    add_background_object(create_plbrickwall6_2977(1088, 776), 3);
    add_background_object(create_plground1_2966(2752, 800), 3);
    add_background_object(create_plpinwheelstalk_2943(2000, 1224), 3);
    add_background_object(create_plpinwheelstalk_2943(2128, 1240), 3);
    add_background_object(create_plpinwheelstalk_2943(2200, 1256), 3);
    add_background_object(create_plpinwheelstalk_2943(2488, 968), 3);
    add_background_object(create_plpinwheelstalk_2943(2600, 840), 3);
    add_background_object(create_plpinwheelstalk_2943(2856, 720), 3);
    add_background_object(create_plground9_2958(1968, 1064), 3);
    add_background_object(create_plground3_2962(1944, 1144), 3);
    add_background_object(create_plground12_2972(2096, 1064), 3);
    add_background_object(create_plground4_2954(2224, 1144), 3);
    add_background_object(create_plstonewall1_2935(3456, 1064), 3);
    add_background_object(create_plstonewall1_2935(3456, 1192), 3);
    add_background_object(create_plground1_2966(3456, 1048), 3);
    add_background_object(create_plground3_2962(3432, 1048), 3);
    add_background_object(create_plstonewall3_2949(3712, 1064), 3);
    add_background_object(create_plground1_2966(3584, 1056), 3);
    add_background_object(create_plground4_2954(3712, 1064), 3);
    add_background_object(create_plstonewall1_2935(3712, 1320), 3);
    add_background_object(create_plstonewall3_2949(3712, 1192), 3);
    add_background_object(create_plstonewall1_2935(3968, 1320), 3);
    add_background_object(create_plstonewall1_2935(3968, 1448), 3);
    add_background_object(create_plground1_2966(4024, 1304), 3);
    add_background_object(create_plground3_2962(4000, 1304), 3);
    add_background_object(create_plstonewall1_2935(4224, 1320), 3);
    add_background_object(create_plstonewall1_2935(4224, 1448), 3);
    add_background_object(create_plstonewall1_2935(3456, 1320), 3);
    add_background_object(create_plstonewall1_2935(3712, 1448), 3);
    add_background_object(create_plstonewall1_2935(3968, 1576), 3);
    add_background_object(create_plstonewall7_2970(3168, 960), 3);
    add_background_object(create_plstonewall7_2970(3328, 888), 3);
    add_background_object(create_plstonewall7_2970(3304, 1016), 3);
    add_background_object(create_plstonewall7_2970(3424, 1080), 3);
    add_background_object(create_plstonewall7_2970(3568, 1096), 3);
    add_background_object(create_plstonewall1_2935(2944, 1320), 3);
    add_background_object(create_plstonewall1_2935(3200, 1320), 3);
    add_background_object(create_plstonewall1_2935(4224, 1576), 3);
    add_background_object(create_plstonewall1_2935(4352, 936), 3);
    add_background_object(create_plstonewall1_2935(4352, 1192), 3);
    add_background_object(create_plstonewall1_2935(4608, 936), 3);
    add_background_object(create_plstonewall1_2935(4608, 1192), 3);
    add_background_object(create_plground2_2967(4352, 928), 3);
    add_background_object(create_plstonewall1_2935(4864, 936), 3);
    add_background_object(create_plstonewall1_2935(4864, 1064), 3);
    add_background_object(create_plground1_2966(4736, 928), 3);
    add_background_object(create_plground2_2967(4864, 928), 3);
    add_background_object(create_plground1_2966(4992, 928), 3);
    add_background_object(create_plground2_2967(4216, 1304), 3);
    add_background_object(create_plstonewall1_2935(4480, 1448), 3);
    add_background_object(create_plstonewall1_2935(4480, 1576), 3);
    add_background_object(create_plstonewall1_2935(4736, 1448), 3);
    add_background_object(create_plstonewall1_2935(4736, 1576), 3);
    add_background_object(create_plstonewall1_2935(4480, 1320), 3);
    add_background_object(create_plstonewall1_2935(4736, 1320), 3);
    add_background_object(create_plstonewall4_2960(4328, 1192), 3);
    add_background_object(create_plstonewall4_2960(4328, 936), 3);
    add_background_object(create_plstonewall4_2960(4328, 1320), 3);
    add_background_object(create_plstonewall7_2970(3568, 1216), 3);
    add_background_object(create_plstonewall7_2970(3992, 1336), 3);
    add_background_object(create_plstonewall7_2970(4152, 1344), 3);
    add_background_object(create_plstonewall7_2970(4304, 1344), 3);
    add_background_object(create_plstonewall7_2970(4440, 1344), 3);
    add_background_object(create_plstonewall7_2970(4360, 1232), 3);
    add_background_object(create_plstonewall7_2970(4344, 976), 3);
    add_background_object(create_plstonewall7_2970(4480, 960), 3);
    add_background_object(create_plstonewall7_2970(4344, 1104), 3);
    add_background_object(create_plstonewall1_2935(4864, 1192), 3);
    add_background_object(create_plstonewall1_2935(3456, 1448), 3);
    add_background_object(create_plstonewall7_2970(3576, 1336), 3);
    add_background_object(create_plbrickwall6_2977(3840, 1192), 3);
    add_background_object(create_plbrickwall5_2944(3840, 1224), 3);
    add_background_object(create_plbrickwall6_2977(3904, 1224), 3);
    add_background_object(create_plbrickwall6_2977(3776, 1160), 3);
    add_background_object(create_plstonewall6_2934(3760, 1264), 3);
    add_background_object(create_plstonewall6_2934(3864, 1288), 3);
    add_background_object(create_plstonewall7_2970(3848, 1320), 3);
    add_background_object(create_plstonewall7_2970(3712, 1288), 3);
    add_background_object(create_plground13_2959(4152, 1312), 3);
    add_background_object(create_plground3_2962(4216, 936), 3);
    add_background_object(create_plground13_2959(4288, 936), 3);
    add_background_object(create_plground13_2959(4232, 936), 3);
    add_background_object(create_plground9_2958(4480, 848), 3);
    add_background_object(create_plstonewall10_2963(4608, 856), 3);
    add_background_object(create_plground12_2972(4608, 848), 3);
    add_background_object(create_plbrickwall5_2944(4848, 776), 3);
    add_background_object(create_plbrickwall6_2977(4880, 776), 3);
    add_background_object(create_plbrickwall4_2976(4816, 776), 3);
    add_background_object(create_plstonewall8_2950(4224, 680), 3);
    add_background_object(create_plstonewall1_2935(4224, 552), 3);
    add_background_object(create_plstonewall9_2951(4352, 680), 3);
    add_background_object(create_plstonewall9_2951(4480, 552), 3);
    add_background_object(create_plstonewall8_2950(4096, 552), 3);
    add_background_object(create_plstonewall1_2935(4096, 424), 3);
    add_background_object(create_plstonewall1_2935(4352, 424), 3);
    add_background_object(create_plstonewall1_2935(4096, 296), 3);
    add_background_object(create_plstonewall1_2935(4352, 296), 3);
    add_background_object(create_plstonewall3_2949(4608, 296), 3);
    add_background_object(create_plstonewall3_2949(4608, 424), 3);
    add_background_object(create_plstonewall4_2960(4072, 296), 3);
    add_background_object(create_plstonewall4_2960(4072, 424), 3);
    add_background_object(create_plstonewall1_2935(4096, 168), 3);
    add_background_object(create_plstonewall1_2935(4352, 168), 3);
    add_background_object(create_plstonewall1_2935(4096, 40), 3);
    add_background_object(create_plstonewall1_2935(4352, 40), 3);
    add_background_object(create_plstonewall3_2949(4608, 40), 3);
    add_background_object(create_plstonewall3_2949(4608, 168), 3);
    add_background_object(create_plstonewall4_2960(4072, 40), 3);
    add_background_object(create_plstonewall4_2960(4072, 168), 3);
    add_background_object(create_plstonewall1_2935(4096, -88), 3);
    add_background_object(create_plstonewall1_2935(4352, -88), 3);
    add_background_object(create_plstonewall3_2949(4608, -88), 3);
    add_background_object(create_plstonewall4_2960(4072, -88), 3);
    add_background_object(create_plstonewall7_2970(4176, 544), 3);
    add_background_object(create_plstonewall7_2970(4456, 472), 3);
    add_background_object(create_plstonewall7_2970(4096, 432), 3);
    add_background_object(create_plstonewall7_2970(4480, 352), 3);
    add_background_object(create_plstonewall7_2970(4096, 304), 3);
    add_background_object(create_plstonewall7_2970(4224, 424), 3);
    add_background_object(create_plstonewall7_2970(4480, 224), 3);
    add_background_object(create_plstonewall7_2970(4096, 176), 3);
    add_background_object(create_plstonewall7_2970(4480, 88), 3);
    add_background_object(create_plstonewall7_2970(4096, 40), 3);
    add_background_object(create_plstonewall6_2934(4328, 600), 3);
    add_background_object(create_plstonewall7_2970(4344, 560), 3);
    add_background_object(create_plstonewall7_2970(4288, 664), 3);
    add_background_object(create_dvceilingoverlay_933(4280, 776), 3);
    add_background_object(create_dvceilingoverlay_933(4248, 736), 3);
    add_background_object(create_dvceilingoverlay_933(4312, 736), 3);
    add_background_object(create_dvceilingoverlay_933(4344, 704), 3);
    add_background_object(create_dvceilingoverlay_933(4224, 680), 3);
    add_background_object(create_plstonewall1_2935(5120, 936), 3);
    add_background_object(create_plstonewall1_2935(5120, 1064), 3);
    add_background_object(create_plground2_2967(5120, 928), 3);
    add_background_object(create_plground1_2966(5248, 928), 3);
    add_background_object(create_plstonewall1_2935(5120, 1192), 3);
    add_background_object(create_plstonewall7_2970(4600, 936), 3);
    add_background_object(create_plstonewall7_2970(4736, 960), 3);
    add_background_object(create_plstonewall1_2935(5376, 936), 3);
    add_background_object(create_plstonewall1_2935(5376, 1064), 3);
    add_background_object(create_plground2_2967(5376, 928), 3);
    add_background_object(create_plground1_2966(5504, 928), 3);
    add_background_object(create_plstonewall1_2935(5376, 1192), 3);
    add_background_object(create_plvine1_2961(5488, 424), 3);
    add_background_object(create_plvine2_2964(5488, 496), 3);
    add_background_object(create_plbrickwall5_2944(5408, 392), 3);
    add_background_object(create_plbrickwall5_2944(5472, 392), 3);
    add_background_object(create_plbrickwall4_2976(5376, 392), 3);
    add_background_object(create_plbrickwall6_2977(5600, 392), 3);
    add_background_object(create_plbrickwall5_2944(5536, 392), 3);
    add_background_object(create_plstonewall1_2935(5632, 936), 3);
    add_background_object(create_plstonewall1_2935(5632, 1064), 3);
    add_background_object(create_plground2_2967(5632, 928), 3);
    add_background_object(create_plground1_2966(5760, 928), 3);
    add_background_object(create_plstonewall1_2935(5632, 1192), 3);
    add_background_object(create_plbrickwall4_2976(5216, 872), 3);
    add_background_object(create_plbrickwall4_2976(5344, 808), 3);
    add_background_object(create_plbrickwall4_2976(5344, 840), 3);
    add_background_object(create_plstonewall7_2970(4888, 952), 3);
    add_background_object(create_plstonewall7_2970(5040, 960), 3);
    add_background_object(create_plstonewall7_2970(5200, 960), 3);
    add_background_object(create_plstonewall7_2970(5344, 952), 3);
    add_background_object(create_plstonewall7_2970(5488, 960), 3);
    add_background_object(create_plstonewall7_2970(5624, 960), 3);
    add_background_object(create_plstonewall7_2970(5760, 960), 3);
    add_background_object(create_plstonewall1_2935(5888, 936), 3);
    add_background_object(create_plstonewall1_2935(5888, 1064), 3);
    add_background_object(create_plground2_2967(5888, 928), 3);
    add_background_object(create_plground1_2966(6016, 928), 3);
    add_background_object(create_plstonewall1_2935(5888, 1192), 3);
    add_background_object(create_plbrickwall1_2941(6016, 552), 3);
    add_background_object(create_plbrickwall3_2946(5984, 552), 3);
    add_background_object(create_plbrickwall1_2941(6016, 424), 3);
    add_background_object(create_plbrickwall3_2946(5984, 424), 3);
    add_background_object(create_plbrickwall4_2976(5984, 392), 3);
    add_background_object(create_plbrickwall5_2944(6016, 392), 3);
    add_background_object(create_plbrickwall6_2977(6048, 392), 3);
    add_background_object(create_plbrickwall4_2976(6144, 392), 3);
    add_background_object(create_plbrickwall5_2944(6176, 392), 3);
    add_background_object(create_plbrickwall6_2977(6208, 392), 3);
    add_background_object(create_plbrickwall5_2944(6144, 424), 3);
    add_background_object(create_plbrickwall5_2944(6208, 424), 3);
    add_background_object(create_plbrickwall2_2942(6112, 552), 3);
    add_background_object(create_plbrickwall6_2977(6112, 520), 3);
    add_background_object(create_plbrickwall6_2977(6112, 488), 3);
    add_background_object(create_plbrickwall5_2944(6144, 456), 3);
    add_background_object(create_plbrickwall5_2944(6208, 456), 3);
    add_background_object(create_plbrickwall5_2944(6272, 424), 3);
    add_background_object(create_plbrickwall5_2944(6336, 424), 3);
    add_background_object(create_plbrickwall5_2944(6272, 456), 3);
    add_background_object(create_plbrickwall5_2944(6336, 456), 3);
    add_background_object(create_plbrickwall4_2976(6304, 392), 3);
    add_background_object(create_plbrickwall5_2944(6336, 392), 3);
    add_background_object(create_plbrickwall6_2977(6368, 392), 3);
    add_background_object(create_plbrickwall1_2941(6144, 808), 3);
    add_background_object(create_plbrickwall1_2941(6144, 936), 3);
    add_background_object(create_plbrickwall1_2941(6272, 936), 3);
    add_background_object(create_plbrickwall1_2941(6144, 1064), 3);
    add_background_object(create_plbrickwall1_2941(6272, 1064), 3);
    add_background_object(create_plbrickwall1_2941(6400, 936), 3);
    add_background_object(create_plbrickwall1_2941(6528, 936), 3);
    add_background_object(create_plbrickwall1_2941(6400, 1064), 3);
    add_background_object(create_plbrickwall1_2941(6528, 1064), 3);
    add_background_object(create_plbrickwall5_2944(6272, 872), 3);
    add_background_object(create_plbrickwall5_2944(6336, 872), 3);
    add_background_object(create_plbrickwall5_2944(6272, 904), 3);
    add_background_object(create_plbrickwall5_2944(6336, 904), 3);
    add_background_object(create_plbrickwall6_2977(6272, 808), 3);
    add_background_object(create_plbrickwall6_2977(6336, 840), 3);
    add_background_object(create_plbrickwall5_2944(6272, 840), 3);
    add_background_object(create_plbrickwall5_2944(6400, 904), 3);
    add_background_object(create_plbrickwall6_2977(6400, 872), 3);
    add_background_object(create_plbrickwall6_2977(6464, 904), 3);
    add_background_object(create_plbrickwall1_2941(6656, 968), 3);
    add_background_object(create_plbrickwall1_2941(6656, 1096), 3);
    add_background_object(create_plbrickwall5_2944(6656, 936), 3);
    add_background_object(create_plbrickwall6_2977(6688, 936), 3);
    add_background_object(create_plbrickwall5_2944(6672, 952), 3);
    add_background_object(create_plbrickwall5_2944(6736, 952), 3);
    add_background_object(create_plbrickwall1_2941(6784, 936), 3);
    add_background_object(create_plbrickwall1_2941(6784, 1064), 3);
    add_background_object(create_plbrickwall1_2941(6784, 808), 3);
    add_background_object(create_plbrickwall3_2946(6784, 808), 3);
    add_background_object(create_plbrickwall1_2941(6912, 936), 3);
    add_background_object(create_plbrickwall1_2941(6912, 1064), 3);
    add_background_object(create_plbrickwall1_2941(6912, 808), 3);
    add_background_object(create_plbrickwall1_2941(7040, 680), 3);
    add_background_object(create_plbrickwall1_2941(7040, 552), 3);
    add_background_object(create_plbrickwall3_2946(7008, 680), 3);
    add_background_object(create_plbrickwall3_2946(7008, 552), 3);
    add_background_object(create_plbrickwall1_2941(7040, 936), 3);
    add_background_object(create_plbrickwall1_2941(7040, 1064), 3);
    add_background_object(create_plbrickwall1_2941(7040, 808), 3);
    add_background_object(create_plbrickwall5_2944(6400, 424), 3);
    add_background_object(create_plbrickwall5_2944(6464, 424), 3);
    add_background_object(create_plbrickwall5_2944(6400, 456), 3);
    add_background_object(create_plbrickwall5_2944(6464, 456), 3);
    add_background_object(create_plbrickwall1_2941(6912, 424), 3);
    add_background_object(create_plbrickwall3_2946(6880, 424), 3);
    add_background_object(create_plbrickwall1_2941(7040, 424), 3);
    add_background_object(create_plbrickwall6_2977(6528, 424), 3);
    add_background_object(create_plbrickwall6_2977(6528, 456), 3);
    add_background_object(create_plbrickwall2_2942(7136, 424), 3);
    add_background_object(create_plbrickwall2_2942(7136, 552), 3);
    add_background_object(create_plbrickwall2_2942(7136, 680), 3);
    add_background_object(create_plbrickwall2_2942(7136, 808), 3);
    add_background_object(create_plbrickwall2_2942(7136, 936), 3);
    add_background_object(create_plbrickwall1_2941(6912, 168), 3);
    add_background_object(create_plbrickwall1_2941(6784, 168), 3);
    add_background_object(create_plbrickwall5_2944(6720, 264), 3);
    add_background_object(create_plbrickwall5_2944(6656, 264), 3);
    add_background_object(create_plbrickwall5_2944(6592, 264), 3);
    add_background_object(create_plbrickwall4_2976(6560, 264), 3);
    add_background_object(create_plbrickwall4_2976(6752, 168), 3);
    add_background_object(create_plbrickwall4_2976(6752, 200), 3);
    add_background_object(create_plbrickwall4_2976(6752, 232), 3);
    add_background_object(create_plbrickwall3_2946(6752, 40), 3);
    add_background_object(create_plbrickwall1_2941(6912, 40), 3);
    add_background_object(create_plbrickwall1_2941(6784, 40), 3);
    add_background_object(create_plbrickwall3_2946(6624, -88), 3);
    add_background_object(create_plbrickwall1_2941(6912, -88), 3);
    add_background_object(create_plbrickwall1_2941(6656, -88), 3);
    add_background_object(create_plbrickwall1_2941(7040, 168), 3);
    add_background_object(create_plbrickwall1_2941(7040, 40), 3);
    add_background_object(create_plbrickwall1_2941(7040, -88), 3);
    add_background_object(create_plground3_2962(6880, 424), 3);
    add_background_object(create_plground13_2959(6896, 424), 3);
    add_background_object(create_plground13_2959(7080, 416), 3);
    add_background_object(create_plground4_2954(7144, 416), 3);
    add_background_object(create_plbrickwall1_2941(6784, -88), 3);
    add_background_object(create_plstonewall6_2934(6112, 936), 3);
    add_background_object(create_plstonewall6_2934(6096, 1056), 3);
    add_background_object(create_plground2_2967(6952, 416), 3);
    add_background_object(create_plbrickwall5_2944(5472, 360), 3);
    add_background_object(create_plbrickwall4_2976(5440, 360), 3);
    add_background_object(create_plbrickwall6_2977(5536, 360), 3);
    add_background_object(create_plstonewall1_2935(7168, 1064), 3);
    add_background_object(create_plstonewall1_2935(7168, 936), 3);
    add_background_object(create_plstonewall1_2935(7168, 808), 3);
    add_background_object(create_plstonewall10_2963(7296, 728), 3);
    add_background_object(create_plstonewall15_2965(7168, 656), 3);
    add_background_object(create_plground11_2973(7168, 640), 3);
    add_background_object(create_plstonewall1_2935(7424, 1064), 3);
    add_background_object(create_plstonewall1_2935(7424, 936), 3);
    add_background_object(create_plstonewall1_2935(7424, 808), 3);
    add_background_object(create_plground12_2972(7296, 712), 3);
    add_background_object(create_plground1_2966(7424, 792), 3);
    add_background_object(create_plground1_2966(7552, 800), 3);
    add_background_object(create_plstonewall12_2936(8192, 504), 3);
    add_background_object(create_plstonewall12_2936(7624, 512), 3);
    add_background_object(create_plstonewall11_2947(8192, 424), 3);
    add_background_object(create_plstonewall11_2947(7680, 744), 3);
    add_background_object(create_plstonewall10_2963(8128, 672), 3);
    add_background_object(create_plstonewall5_2955(7936, 688), 3);
    add_background_object(create_plstonewall5_2955(8064, 688), 3);
    add_background_object(create_plstonewall5_2955(7624, 448), 3);
    add_background_object(create_plstonewall16_2956(8000, 688), 3);
    add_background_object(create_plstonewall16_2956(7688, 448), 3);
    add_background_object(create_plstonewall1_2935(7936, 752), 3);
    add_background_object(create_plstonewall1_2935(8192, 880), 3);
    add_background_object(create_plstonewall1_2935(7680, 824), 3);
    add_background_object(create_plstonewall1_2935(7936, 880), 3);
    add_background_object(create_plstonewall14_2957(7808, 664), 3);
    add_background_object(create_plground1_2966(7624, 432), 3);
    add_background_object(create_plground9_2958(7680, 728), 3);
    add_background_object(create_plground9_2958(8192, 424), 3);
    add_background_object(create_plground12_2972(8136, 664), 3);
    add_background_object(create_plstonewall6_2934(7784, 752), 3);
    add_background_object(create_plstonewall6_2934(7888, 744), 3);
    add_background_object(create_plstonewall6_2934(8048, 696), 3);
    add_background_object(create_plground10_2971(7808, 656), 3);
    add_background_object(create_plstonewall7_2970(7664, 832), 3);
    add_background_object(create_plstonewall7_2970(7784, 768), 3);
    add_background_object(create_plstonewall7_2970(7880, 688), 3);
    add_background_object(create_plstonewall7_2970(8000, 664), 3);
    add_background_object(create_plstonewall7_2970(8120, 752), 3);
    add_background_object(create_plstonewall7_2970(8272, 768), 3);
    add_background_object(create_plground2_2967(7504, 432), 3);
    add_background_object(create_plstonewall12_2936(7496, 512), 3);
    add_background_object(create_plground3_2962(7488, 440), 3);
    add_background_object(create_plstonewall14_2957(8320, 368), 3);
    add_background_object(create_plground10_2971(8320, 352), 3);
    add_background_object(create_plstonewall12_2936(8320, 496), 3);
    add_background_object(create_plstonewall1_2935(7680, 952), 3);
    add_background_object(create_plbrickwall5_2944(7168, 232), 3);
    add_background_object(create_plbrickwall5_2944(7296, 136), 3);
    add_background_object(create_plbrickwall6_2977(7168, 264), 3);
    add_background_object(create_plbrickwall6_2977(7232, 232), 3);
    add_background_object(create_plbrickwall6_2977(7296, 200), 3);
    add_background_object(create_plbrickwall5_2944(7296, 168), 3);
    add_background_object(create_plbrickwall2_2942(7360, 72), 3);
    add_background_object(create_plbrickwall2_2942(7360, -56), 3);
    add_background_object(create_plbrickwall1_2941(7168, 104), 3);
    add_background_object(create_plbrickwall1_2941(7232, -24), 3);
    add_background_object(create_plbrickwall5_2944(7296, 104), 3);
    add_background_object(create_plbrickwall5_2944(7168, 72), 3);
    add_background_object(create_plbrickwall5_2944(7168, 40), 3);
    add_background_object(create_plbrickwall5_2944(7168, 8), 3);
    add_background_object(create_plbrickwall5_2944(7168, -24), 3);
    add_background_object(create_plstonewall12_2936(8448, 496), 3);
    add_background_object(create_plstonewall13_2937(8576, 496), 3);
    add_background_object(create_plground2_2967(8264, 736), 3);
    add_background_object(create_plstonewall1_2935(8448, 880), 3);
    add_background_object(create_plstonewall1_2935(8192, 1008), 3);
    add_background_object(create_plstonewall1_2935(8448, 1008), 3);
    add_background_object(create_plstonewall6_2934(8408, 800), 3);
    add_background_object(create_plstonewall6_2934(8592, 856), 3);
    add_background_object(create_plstonewall6_2934(8496, 848), 3);
    add_background_object(create_plstonewall6_2934(8424, 736), 3);
    add_background_object(create_plground11_2973(8520, 728), 3);
    add_background_object(create_plground2_2967(8392, 728), 3);
    add_background_object(create_plstonewall1_2935(8704, 1008), 3);
    add_background_object(create_plground1_2966(8448, 352), 3);
    add_background_object(create_plstonewall16_2956(8712, 896), 3);
    add_background_object(create_plstonewall6_2934(8632, 896), 3);
    add_background_object(create_plground12_2972(8648, 800), 3);
    add_background_object(create_plground4_2954(8776, 880), 3);
    add_background_object(create_plground2_2967(8832, 992), 3);
    add_background_object(create_plground3_2962(8768, 1000), 3);
    add_background_object(create_plground13_2959(8776, 1000), 3);
    add_background_object(create_plstonewall1_2935(7936, 1008), 3);
    add_background_object(create_plstonewall1_2935(8704, 1136), 3);
    add_background_object(create_plstonewall1_2935(8448, 1136), 3);
    add_background_object(create_plstonewall1_2935(8960, 992), 3);
    add_background_object(create_plstonewall1_2935(8960, 1120), 3);
    add_background_object(create_plstonewall7_2970(8416, 760), 3);
    add_background_object(create_plstonewall7_2970(8648, 896), 3);
    add_background_object(create_plstonewall7_2970(8536, 816), 3);
    add_background_object(create_plstonewall7_2970(8648, 1024), 3);
    add_background_object(create_plstonewall7_2970(8784, 1024), 3);
    add_background_object(create_plstonewall7_2970(7536, 832), 3);
    add_background_object(create_plstonewall7_2970(7392, 824), 3);
    add_background_object(create_plstonewall7_2970(7256, 824), 3);
    add_background_object(create_plstonewall7_2970(7168, 712), 3);
    add_background_object(create_plstonewall7_2970(8376, 384), 3);
    add_background_object(create_plstonewall7_2970(8520, 376), 3);
    add_background_object(create_plground2_2967(8960, 984), 3);
    add_background_object(create_plground2_2967(9088, 976), 3);
    add_background_object(create_plstonewall1_2935(9216, 976), 3);
    add_background_object(create_plstonewall1_2935(9216, 1104), 3);
    add_background_object(create_plground2_2967(9216, 968), 3);
    add_background_object(create_plground2_2967(9344, 960), 3);
    add_background_object(create_plstonewall7_2970(8920, 1016), 3);
    add_background_object(create_plstonewall7_2970(9056, 1008), 3);
    add_background_object(create_plstonewall7_2970(9200, 1000), 3);
    add_background_object(create_plstonewall7_2970(9336, 992), 3);
    add_background_object(create_plpinwheelstalk_2943(8912, 904), 3);
    add_background_object(create_plpinwheelstalk_2943(8912, 856), 3);
    add_background_object(create_plpinwheelstalk_2943(8984, 896), 3);
    add_background_object(create_plpinwheelstalk_2943(9080, 896), 3);
    add_background_object(create_plpinwheelstalk_2943(9080, 848), 3);
    add_background_object(create_plpinwheelstalk_2943(9168, 856), 3);
    add_background_object(create_plpinwheelstalk_2943(9240, 888), 3);
    add_background_object(create_plpinwheelstalk_2943(9336, 880), 3);
    add_background_object(create_plpinwheelstalk_2943(9336, 832), 3);
    add_background_object(create_plstonewall3_2949(8704, 368), 3);
    add_background_object(create_plground2_2967(8576, 352), 3);
    add_background_object(create_plground4_2954(8704, 352), 3);
    add_background_object(create_plground3_2962(8904, 384), 3);
    add_background_object(create_plground8_2948(8928, 264), 3);
    add_background_object(create_plstonewall21_2975(9056, 256), 3);
    add_background_object(create_plstonewall21_2975(9056, 128), 3);
    add_background_object(create_plstonewall22_2999(8928, 128), 3);
    add_background_object(create_plstonewall23_3000(8800, 128), 3);
    add_background_object(create_plstonewall1_2935(8800, 0), 3);
    add_background_object(create_plstonewall21_2975(9056, 0), 3);
    add_background_object(create_plstonewall4_2960(8712, 128), 3);
    add_background_object(create_plstonewall4_2960(8712, 0), 3);
    add_background_object(create_plstonewall6_2934(9016, 0), 3);
    add_background_object(create_plstonewall7_2970(8912, 0), 3);
    add_background_object(create_plstonewall7_2970(9056, 8), 3);
    add_background_object(create_plstonewall7_2970(9048, 128), 3);
    add_background_object(create_plstonewall5_2955(8736, 64), 3);
    add_background_object(create_plstonewall16_2956(8736, 0), 3);
    add_background_object(create_plstonewall5_2955(8736, 192), 3);
    add_background_object(create_plstonewall16_2956(8736, 128), 3);
    add_background_object(create_plstonewall24_3001(8736, 256), 3);
    add_background_object(create_plstonewall6_2934(8720, 0), 3);
    add_background_object(create_plstonewall7_2970(8752, 8), 3);
    add_background_object(create_plstonewall12_2936(8912, 448), 3);
    add_background_object(create_plstonewall12_2936(9040, 448), 3);
    add_background_object(create_plstonewall3_2949(9184, 0), 3);
    add_background_object(create_plstonewall3_2949(9184, 128), 3);
    add_background_object(create_plstonewall3_2949(9184, 256), 3);
    add_background_object(create_plstonewall6_2934(9080, 320), 3);
    add_background_object(create_plstonewall7_2970(9056, 256), 3);
    add_background_object(create_plbrickwall4_2976(7440, 640), 3);
    add_background_object(create_plbrickwall5_2944(7472, 640), 3);
    add_background_object(create_plbrickwall6_2977(7536, 640), 3);
    add_background_object(create_plbrickwall3_2946(8424, 104), 3);
    add_background_object(create_plbrickwall1_2941(8584, 104), 3);
    add_background_object(create_plbrickwall1_2941(8584, -24), 3);
    add_background_object(create_plbrickwall1_2941(8456, 104), 3);
    add_background_object(create_plbrickwall1_2941(8456, -24), 3);
    add_background_object(create_plbrickwall3_2946(8424, -24), 3);
    add_background_object(create_plbrickwall5_2944(8760, 664), 3);
    add_background_object(create_plbrickwall4_2976(8728, 664), 3);
    add_background_object(create_plbrickwall6_2977(8824, 664), 3);
    add_background_object(create_plbrickwall1_2941(9480, 448), 3);
    add_background_object(create_plbrickwall3_2946(9448, 416), 3);
    add_background_object(create_plbrickwall5_2944(9544, 416), 3);
    add_background_object(create_plbrickwall5_2944(9544, 576), 3);
    add_background_object(create_plbrickwall5_2944(9480, 416), 3);
    add_background_object(create_plbrickwall4_2976(9416, 576), 3);
    add_background_object(create_plbrickwall2_2942(9608, 416), 3);
    add_background_object(create_plbrickwall6_2977(9608, 544), 3);
    add_background_object(create_plbrickwall6_2977(9608, 576), 3);
    add_background_object(create_plbrickwall3_2946(9832, 416), 3);
    add_background_object(create_plbrickwall1_2941(9864, 416), 3);
    add_background_object(create_plbrickwall1_2941(9608, 832), 3);
    add_background_object(create_plbrickwall1_2941(9736, 832), 3);
    add_background_object(create_plstonewall1_2935(9472, 960), 3);
    add_background_object(create_plstonewall1_2935(9472, 1088), 3);
    add_background_object(create_plground2_2967(9472, 952), 3);
    add_background_object(create_plground4_2954(9600, 952), 3);
    add_background_object(create_plbrickwall5_2944(9544, 896), 3);
    add_background_object(create_plbrickwall4_2976(9512, 896), 3);
    add_background_object(create_plbrickwall4_2976(9544, 864), 3);
    add_background_object(create_plbrickwall4_2976(9576, 832), 3);
    add_background_object(create_plbrickwall5_2944(9864, 688), 3);
    add_background_object(create_plbrickwall4_2976(9832, 688), 3);
    add_background_object(create_plbrickwall6_2977(9928, 688), 3);
    add_background_object(create_plbrickwall1_2941(9736, 960), 3);
    add_background_object(create_plstonewall3_2949(9728, 960), 3);
    add_background_object(create_plbrickwall1_2941(9736, 1088), 3);
    add_background_object(create_plstonewall3_2949(9728, 1088), 3);
    add_background_object(create_plbrickwall1_2941(9864, 1088), 3);
    add_background_object(create_plstonewall1_2935(9480, 1216), 3);
    add_background_object(create_plstonewall1_2935(9736, 1216), 3);
    add_background_object(create_plstonewall7_2970(9480, 984), 3);
    add_background_object(create_plstonewall7_2970(9616, 976), 3);
    add_background_object(create_plbrickwall2_2942(9864, 960), 3);
    add_background_object(create_plbrickwall2_2942(9864, 832), 3);
    add_background_object(create_plbrickwall5_2944(9992, 512), 3);
    add_background_object(create_plbrickwall5_2944(9992, 480), 3);
    add_background_object(create_plbrickwall5_2944(9992, 448), 3);
    add_background_object(create_plbrickwall6_2977(9992, 416), 3);
    add_background_object(create_plbrickwall5_2944(10056, 512), 3);
    add_background_object(create_plbrickwall5_2944(10056, 480), 3);
    add_background_object(create_plbrickwall5_2944(10056, 448), 3);
    add_background_object(create_plbrickwall5_2944(10120, 512), 3);
    add_background_object(create_plbrickwall5_2944(10120, 480), 3);
    add_background_object(create_plbrickwall5_2944(10120, 448), 3);
    add_background_object(create_plbrickwall5_2944(10184, 512), 3);
    add_background_object(create_plbrickwall5_2944(10184, 480), 3);
    add_background_object(create_plbrickwall5_2944(10184, 448), 3);
    add_background_object(create_plbrickwall1_2941(10248, 416), 3);
    add_background_object(create_plbrickwall4_2976(10216, 416), 3);
    add_background_object(create_plbrickwall2_2942(10376, 416), 3);
    add_background_object(create_plbrickwall1_2941(9992, 1088), 3);
    add_background_object(create_plbrickwall1_2941(10120, 1088), 3);
    add_background_object(create_plstonewall1_2935(9992, 1216), 3);
    add_background_object(create_plbrickwall1_2941(10248, 1088), 3);
    add_background_object(create_plbrickwall1_2941(10376, 1088), 3);
    add_background_object(create_plstonewall1_2935(10248, 1216), 3);
    add_background_object(create_plbrickwall1_2941(10504, 1024), 3);
    add_background_object(create_plbrickwall1_2941(10504, 1152), 3);
    add_background_object(create_plbrickwall1_2941(10632, 1088), 3);
    add_background_object(create_plstonewall1_2935(10504, 1216), 3);
    add_background_object(create_plbrickwall6_2977(10632, 1024), 3);
    add_background_object(create_plbrickwall4_2976(10472, 1024), 3);
    add_background_object(create_plbrickwall6_2977(10632, 1056), 3);
    add_background_object(create_plbrickwall4_2976(10472, 1056), 3);
    add_background_object(create_plbrickwall5_2944(10376, 800), 3);
    add_background_object(create_plbrickwall4_2976(10152, 800), 3);
    add_background_object(create_plbrickwall6_2977(10440, 800), 3);
    add_background_object(create_plbrickwall5_2944(10248, 800), 3);
    add_background_object(create_plbrickwall5_2944(10248, 832), 3);
    add_background_object(create_plbrickwall5_2944(10184, 832), 3);
    add_background_object(create_plbrickwall5_2944(10184, 800), 3);
    add_background_object(create_plbrickwall5_2944(10120, 832), 3);
    add_background_object(create_plbrickwall6_2977(10504, 832), 3);
    add_background_object(create_plbrickwall5_2944(10056, 832), 3);
    add_background_object(create_plbrickwall4_2976(10024, 832), 3);
    add_background_object(create_plbrickwall5_2944(10376, 832), 3);
    add_background_object(create_plbrickwall5_2944(10248, 864), 3);
    add_background_object(create_plbrickwall5_2944(10184, 864), 3);
    add_background_object(create_plbrickwall5_2944(10120, 864), 3);
    add_background_object(create_plbrickwall6_2977(10504, 864), 3);
    add_background_object(create_plbrickwall5_2944(10056, 864), 3);
    add_background_object(create_plbrickwall4_2976(10024, 864), 3);
    add_background_object(create_plbrickwall5_2944(10376, 864), 3);
    add_background_object(create_plbrickwall5_2944(9176, 664), 3);
    add_background_object(create_plbrickwall5_2944(9112, 664), 3);
    add_background_object(create_plbrickwall5_2944(9112, 696), 3);
    add_background_object(create_plbrickwall5_2944(9176, 696), 3);
    add_background_object(create_plbrickwall6_2977(9208, 664), 3);
    add_background_object(create_plbrickwall6_2977(9240, 696), 3);
    add_background_object(create_plbrickwall4_2976(9080, 664), 3);
    add_background_object(create_plbrickwall4_2976(9080, 696), 3);
    add_background_object(create_plbrickwall5_2944(9480, 576), 3);
    add_background_object(create_plbrickwall5_2944(9448, 576), 3);
    add_background_object(create_plbrickwall4_2976(9448, 544), 3);
    add_background_object(create_plbrickwall1_2941(10760, 1088), 3);
    add_background_object(create_plbrickwall1_2941(10888, 1088), 3);
    add_background_object(create_plstonewall1_2935(10760, 1216), 3);
    add_background_object(create_plbrickwall1_2941(11016, 960), 3);
    add_background_object(create_plbrickwall1_2941(11016, 1088), 3);
    add_background_object(create_plbrickwall1_2941(11144, 1088), 3);
    add_background_object(create_plstonewall1_2935(11016, 1216), 3);
    add_background_object(create_plbrickwall2_2942(11144, 960), 3);
    add_background_object(create_plbrickwall3_2946(10984, 960), 3);
    add_background_object(create_plstonewall1_2935(11272, 1216), 3);
    add_background_object(create_plstonewall1_2935(11272, 1088), 3);
    add_background_object(create_plstonewall11_2947(11400, 1008), 3);
    add_background_object(create_plstonewall1_2935(11528, 960), 3);
    add_background_object(create_plstonewall1_2935(11528, 1088), 3);
    add_background_object(create_plstonewall1_2935(11528, 1216), 3);
    add_background_object(create_plstonewall4_2960(11248, 1088), 3);
    add_background_object(create_plground3_2962(11248, 1088), 3);
    add_background_object(create_plground8_2948(11400, 968), 3);
    add_background_object(create_plground13_2959(11272, 1088), 3);
    add_background_object(create_plground13_2959(11336, 1088), 3);
    add_background_object(create_plbrickwall5_2944(11352, 928), 3);
    add_background_object(create_plbrickwall6_2977(11384, 928), 3);
    add_background_object(create_plbrickwall4_2976(11320, 928), 3);
    add_background_object(create_plbrickwall5_2944(11352, 960), 3);
    add_background_object(create_plbrickwall6_2977(11384, 960), 3);
    add_background_object(create_plbrickwall4_2976(11320, 960), 3);
    add_background_object(create_plstonewall1_2935(11528, 704), 3);
    add_background_object(create_plstonewall1_2935(11528, 576), 3);
    add_background_object(create_plstonewall1_2935(11528, 448), 3);
    add_background_object(create_plstonewall1_2935(11272, 448), 3);
    add_background_object(create_plstonewall12_2936(11272, 576), 3);
    add_background_object(create_plstonewall13_2937(11400, 576), 3);
    add_background_object(create_plbrickwall5_2944(11336, 736), 3);
    add_background_object(create_plbrickwall6_2977(11400, 736), 3);
    add_background_object(create_plbrickwall4_2976(10984, 736), 3);
    add_background_object(create_plbrickwall5_2944(11336, 768), 3);
    add_background_object(create_plbrickwall6_2977(11400, 768), 3);
    add_background_object(create_plbrickwall4_2976(11304, 768), 3);
    add_background_object(create_plbrickwall5_2944(11272, 736), 3);
    add_background_object(create_plbrickwall5_2944(11208, 736), 3);
    add_background_object(create_plbrickwall5_2944(11016, 736), 3);
    add_background_object(create_plbrickwall5_2944(11080, 736), 3);
    add_background_object(create_plbrickwall5_2944(11144, 736), 3);
    add_background_object(create_plstonewall4_2960(11248, 448), 3);
    add_background_object(create_plbrickwall5_2944(10312, 800), 3);
    add_background_object(create_plbrickwall5_2944(10312, 832), 3);
    add_background_object(create_plbrickwall5_2944(10312, 864), 3);
    add_background_object(create_plstonewall12_2936(11528, 832), 3);
    add_background_object(create_plstonewall13_2937(11656, 832), 3);
    add_background_object(create_plstonewall3_2949(11528, 960), 3);
    add_background_object(create_plbrickwall1_2941(9864, 96), 3);
    add_background_object(create_plbrickwall1_2941(9992, 96), 3);
    add_background_object(create_plbrickwall1_2941(9864, -32), 3);
    add_background_object(create_plbrickwall1_2941(9992, -32), 3);
    add_background_object(create_plbrickwall1_2941(10120, -32), 3);
    add_background_object(create_plbrickwall2_2942(10120, 96), 3);
    add_background_object(create_plbrickwall3_2946(9832, 96), 3);
    add_background_object(create_plbrickwall3_2946(9832, -32), 3);
    add_background_object(create_plground3_2962(11248, 432), 3);
    add_background_object(create_plground2_2967(11272, 424), 3);
    add_background_object(create_plground1_2966(11400, 424), 3);
    add_background_object(create_plground1_2966(11528, 432), 3);
    add_background_object(create_plground2_2967(11656, 432), 3);
    add_background_object(create_plbrickwall1_2941(10248, -32), 3);
    add_background_object(create_plbrickwall2_2942(10376, -32), 3);
    add_background_object(create_plstonewall16_2956(10800, 384), 3);
    add_background_object(create_plstonewall5_2955(10736, 384), 3);
    add_background_object(create_plstonewall16_2956(10672, 384), 3);
    add_background_object(create_plstonewall5_2955(10608, 384), 3);
    add_background_object(create_plstonewall11_2947(10624, 304), 3);
    add_background_object(create_plground3_2962(10600, 384), 3);
    add_background_object(create_plground8_2948(10624, 264), 3);
    add_background_object(create_plstonewall21_2975(10752, 256), 3);
    add_background_object(create_plstonewall21_2975(10752, 128), 3);
    add_background_object(create_plstonewall22_2999(10624, 128), 3);
    add_background_object(create_plstonewall23_3000(10496, 128), 3);
    add_background_object(create_plstonewall1_2935(10496, 0), 3);
    add_background_object(create_plstonewall21_2975(10752, 0), 3);
    add_background_object(create_plstonewall4_2960(10408, 128), 3);
    add_background_object(create_plstonewall4_2960(10408, 0), 3);
    add_background_object(create_plstonewall6_2934(10712, 0), 3);
    add_background_object(create_plstonewall7_2970(10608, 0), 3);
    add_background_object(create_plstonewall7_2970(10752, 8), 3);
    add_background_object(create_plstonewall7_2970(10744, 128), 3);
    add_background_object(create_plstonewall5_2955(10432, 64), 3);
    add_background_object(create_plstonewall16_2956(10432, 0), 3);
    add_background_object(create_plstonewall5_2955(10432, 192), 3);
    add_background_object(create_plstonewall16_2956(10432, 128), 3);
    add_background_object(create_plstonewall24_3001(10432, 256), 3);
    add_background_object(create_plstonewall6_2934(10416, 0), 3);
    add_background_object(create_plstonewall7_2970(10448, 8), 3);
    add_background_object(create_plstonewall12_2936(10608, 448), 3);
    add_background_object(create_plstonewall12_2936(10736, 448), 3);
    add_background_object(create_plstonewall3_2949(10880, 0), 3);
    add_background_object(create_plstonewall3_2949(10880, 128), 3);
    add_background_object(create_plstonewall3_2949(10880, 256), 3);
    add_background_object(create_plstonewall6_2934(10776, 320), 3);
    add_background_object(create_plstonewall7_2970(10752, 256), 3);
    add_background_object(create_plbrickwall5_2944(10440, 864), 3);
    add_background_object(create_plbrickwall5_2944(10440, 832), 3);
    add_background_object(create_plstonewall1_2935(11784, 960), 3);
    add_background_object(create_plstonewall1_2935(11784, 1088), 3);
    add_background_object(create_plstonewall7_2970(11280, 456), 3);
    add_background_object(create_plstonewall7_2970(11456, 456), 3);
    add_background_object(create_plstonewall7_2970(11632, 472), 3);
    add_background_object(create_plstonewall7_2970(11528, 592), 3);
    add_background_object(create_plstonewall7_2970(11528, 704), 3);
    add_background_object(create_plstonewall7_2970(11656, 696), 3);
    add_background_object(create_plstonewall7_2970(11520, 960), 3);
    add_background_object(create_plstonewall7_2970(11520, 1080), 3);
    add_background_object(create_plstonewall7_2970(11400, 1112), 3);
    add_background_object(create_plstonewall7_2970(11272, 1120), 3);
    add_background_object(create_plground3_2962(11760, 960), 3);
    add_background_object(create_plstonewall7_2970(11656, 976), 3);
    add_background_object(create_plground2_2967(11784, 952), 3);
    add_background_object(create_plstonewall1_2935(11784, 1216), 3);
    add_background_object(create_plstonewall1_2935(12040, 960), 3);
    add_background_object(create_plstonewall1_2935(12040, 1088), 3);
    add_background_object(create_plstonewall1_2935(12040, 1216), 3);
    add_background_object(create_plstonewall7_2970(11792, 992), 3);
    add_background_object(create_plstonewall7_2970(11936, 976), 3);
    add_background_object(create_plstonewall12_2936(11784, 832), 3);
    add_background_object(create_plstonewall5_2955(11784, 768), 3);
    add_background_object(create_plstonewall16_2956(11848, 768), 3);
    add_background_object(create_plstonewall3_2949(11784, 704), 3);
    add_background_object(create_plstonewall3_2949(11784, 576), 3);
    add_background_object(create_plstonewall3_2949(11784, 448), 3);
    add_background_object(create_plground4_2954(11784, 432), 3);
    add_background_object(create_plstonewall1_2935(12168, 832), 3);
    add_background_object(create_plstonewall1_2935(12296, 960), 3);
    add_background_object(create_plstonewall1_2935(12296, 1088), 3);
    add_background_object(create_plstonewall1_2935(12296, 1216), 3);
    add_background_object(create_plstonewall1_2935(12280, 704), 3);
    add_background_object(create_plground8_2948(12040, 840), 3);
    add_background_object(create_plground1_2966(11912, 952), 3);
    add_background_object(create_plstonewall12_2936(11912, 832), 3);
    add_background_object(create_plstonewall5_2955(11912, 768), 3);
    add_background_object(create_plstonewall16_2956(11976, 768), 3);
    add_background_object(create_plground1_2966(11896, 760), 3);
    add_background_object(create_plground4_2954(12024, 768), 3);
    add_background_object(create_plground13_2959(11840, 760), 3);
    add_background_object(create_plground3_2962(11776, 760), 3);
    add_background_object(create_plground13_2959(11800, 760), 3);
    add_background_object(create_plstonewall7_2970(11656, 584), 3);
    add_background_object(create_plstonewall1_2935(12024, 448), 3);
    add_background_object(create_plstonewall1_2935(12280, 448), 3);
    add_background_object(create_plground3_2962(12000, 432), 3);
    add_background_object(create_plground1_2966(12024, 432), 3);
    add_background_object(create_plstonewall6_2934(12280, 776), 3);
    add_background_object(create_plstonewall4_2960(12512, 576), 3);
    add_background_object(create_plstonewall1_2935(12424, 832), 3);
    add_background_object(create_plstonewall1_2935(12536, 704), 3);
    add_background_object(create_plstonewall1_2935(12536, 576), 3);
    add_background_object(create_plstonewall1_2935(12536, 448), 3);
    add_background_object(create_plground13_2959(12168, 808), 3);
    add_background_object(create_plground13_2959(12216, 808), 3);
    add_background_object(create_plstonewall4_2960(12256, 704), 3);
    add_background_object(create_plground1_2966(12152, 440), 3);
    add_background_object(create_plground2_2967(12280, 440), 3);
    add_background_object(create_plstonewall6_2934(12272, 680), 3);
    add_background_object(create_plstonewall6_2934(12392, 680), 3);
    add_background_object(create_plbrickwall5_2944(12392, 648), 3);
    add_background_object(create_plbrickwall5_2944(12328, 648), 3);
    add_background_object(create_plbrickwall4_2976(12296, 648), 3);
    add_background_object(create_plstonewall1_2935(11776, 0), 3);
    add_background_object(create_plstonewall4_2960(11752, 0), 3);
    add_background_object(create_plstonewall3_2949(12032, 0), 3);
    add_background_object(create_plstonewall1_2935(12792, 448), 3);
    add_background_object(create_plstonewall1_2935(12792, 576), 3);
    add_background_object(create_plstonewall1_2935(12792, 704), 3);
    add_background_object(create_plstonewall7_2970(12080, 976), 3);
    add_background_object(create_plstonewall7_2970(12160, 848), 3);
    add_background_object(create_plstonewall7_2970(12280, 704), 3);
    add_background_object(create_plstonewall7_2970(12288, 832), 3);
    add_background_object(create_plstonewall7_2970(12208, 960), 3);
    add_background_object(create_plstonewall7_2970(12424, 712), 3);
    add_background_object(create_plstonewall7_2970(12560, 704), 3);
    add_background_object(create_plstonewall7_2970(12552, 592), 3);
    add_background_object(create_plstonewall7_2970(12144, 464), 3);
    add_background_object(create_plstonewall7_2970(12016, 456), 3);
    add_background_object(create_plground1_2966(12408, 440), 3);
    add_background_object(create_plground2_2967(12536, 440), 3);
    add_background_object(create_plground1_2966(12664, 440), 3);
    add_background_object(create_plground2_2967(12792, 440), 3);
    add_background_object(create_plstonewall7_2970(12688, 464), 3);
    add_background_object(create_plstonewall7_2970(12272, 464), 3);
    add_background_object(create_plstonewall7_2970(12408, 464), 3);
    add_background_object(create_plstonewall7_2970(12552, 472), 3);
    add_background_object(create_plground1_2966(12920, 440), 3);
    add_background_object(create_plstonewall1_2935(12680, 832), 3);
    add_background_object(create_plstonewall1_2935(12552, 960), 3);
    add_background_object(create_plstonewall1_2935(12552, 1088), 3);
    add_background_object(create_plstonewall1_2935(12552, 1216), 3);
    add_background_object(create_plstonewall1_2935(9224, 1216), 3);
    add_background_object(create_plstonewall1_2935(9480, 1344), 3);
    add_background_object(create_plstonewall1_2935(9736, 1344), 3);
    add_background_object(create_plstonewall1_2935(9992, 1344), 3);
    add_background_object(create_plstonewall1_2935(10248, 1344), 3);
    add_background_object(create_plstonewall1_2935(10504, 1344), 3);
    add_background_object(create_plstonewall1_2935(10760, 1344), 3);
    add_background_object(create_plstonewall1_2935(11016, 1344), 3);
    add_background_object(create_plstonewall1_2935(11272, 1344), 3);
    add_background_object(create_plstonewall1_2935(11528, 1344), 3);
    add_background_object(create_plstonewall1_2935(11784, 1344), 3);
    add_object(create_enemysunflora_2983(11056, 920), 3);
    add_object(create_playerstartingpoint_375(109, 1813), 3);
    add_object(create_enemysleepgas_2911(-200, 888), 3);
    add_object(create_enemycacteon_1008(2608, 905), 3);
    add_object(create_layerchangeswitch2_1255(7112, -136), 3);
    add_object(create_objecttimegate_2988(961, 1776), 3);
    add_object(create_objecttimegatepiece_2989(985, 1777), 3);
    add_object(create_objecttimegatepiece_2989(993, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1001, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1009, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1017, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1025, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1033, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1041, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1049, 1777), 3);
    add_object(create_objecttimegatepiece_2989(1057, 1777), 3);
    add_object(create_gimmickbridgelog_2354(-440, 904), 3);
    add_object(create_enemystinger_2913(-585, 1296), 3);
    add_object(create_yellowspringleft_453(1104, 1800), 3);
    add_object(create_yellowspringleft_453(1104, 1768), 3);
    add_object(create_yellowspringleft_453(1104, 1736), 3);
    add_object(create_objectcyclonetop_2986(968, 1544), 3);
    add_object(create_hazardspikesup_968(1008, 1544), 3);
    add_object(create_hazardspikesup_968(1040, 1544), 3);
    add_object(create_hazardspikesup_968(1072, 1544), 3);
    add_object(create_hazardspikesup_968(1104, 1544), 3);
    add_object(create_gimmickbridge12logs_370(1184, 1312), 3);
    add_object(create_objecttimegate_2988(1473, 1072), 3);
    add_object(create_objecttimegatepiece_2989(1497, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1505, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1513, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1521, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1529, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1537, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1545, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1553, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1561, 1073), 3);
    add_object(create_objecttimegatepiece_2989(1569, 1073), 3);
    add_object(create_objectcrystal_296(637, 1690), 3);
    add_object(create_objectcrystal_296(605, 1690), 3);
    add_object(create_objectcrystal_296(669, 1690), 3);
    add_object(create_objectcrystal_296(701, 1690), 3);
    add_object(create_objectcrystal_296(573, 1690), 3);
    add_object(create_monitor1up_427(320, 1288), 3);
    add_object(create_enemystingernest_2984(1088, 1460), 3);
    add_object(create_enemysunflora_2983(1088, 1080), 3);
    add_object(create_monitorwatershield_344(1832, 1544), 3);
    add_object(create_monitorcrystals_341(1864, 1544), 3);
    add_object(create_monitorcrystals_341(1800, 1544), 3);
    add_object(create_objectcrystal_296(2405, 1066), 3);
    add_object(create_objectcrystal_296(2405, 1106), 3);
    add_object(create_objectcrystal_296(2405, 1146), 3);
    add_object(create_objectcrystal_296(2405, 1186), 3);
    add_object(create_objectcrystal_296(2405, 1226), 3);
    add_object(create_gimmickbridge12logs_370(2968, 752), 3);
    add_object(create_objectcrystal_296(3005, 850), 3);
    add_object(create_objectcrystal_296(3125, 850), 3);
    add_object(create_objectcrystal_296(3085, 850), 3);
    add_object(create_objectcrystal_296(3045, 850), 3);
    add_object(create_objectcrystal_296(3005, 778), 3);
    add_object(create_objectcrystal_296(3125, 778), 3);
    add_object(create_objectcrystal_296(3085, 778), 3);
    add_object(create_objectcrystal_296(3045, 778), 3);
    add_object(create_pllayer01_2981(-360, 1984), 3);
    add_object(create_pllayer02_2982(-488, 2064), 3);
    add_object(create_pllayer11_2980(-488, 1792), 3);
    add_object(create_pllayer12_2987(-360, 1872), 3);
    add_object(create_monitorkeystone_581(656, 744), 3);
    add_object(create_monitorkeystone_581(848, 744), 3);
    add_object(create_monitorkeystone_581(1040, 744), 3);
    add_object(create_monitorkeystone_581(464, 744), 3);
    add_object(create_enemycacteon_1008(2904, 793), 3);
    add_object(create_enemycacteon_1008(3208, 913), 3);
    add_object(create_enemycacteon_1008(2776, 785), 3);
    add_object(create_monitorwoodshield_342(816, 1112), 3);
    add_object(create_yellowspringup_451(1456, 1352), 3);
    add_object(create_objectcrystal_296(1349, 1074), 3);
    add_object(create_objectcrystal_296(1301, 1074), 3);
    add_object(create_objectcrystal_296(1253, 1074), 3);
    add_object(create_objectcrystal_296(1205, 1074), 3);
    add_object(create_objectpinwheel_2979(1944, 1248), 3);
    add_object(create_objectpinwheel_2979(2016, 1224), 3);
    add_object(create_objectpinwheel_2979(2080, 1264), 3);
    add_object(create_objectpinwheel_2979(2144, 1240), 3);
    add_object(create_objectpinwheel_2979(2216, 1256), 3);
    add_object(create_objectpinwheel_2979(1848, 1264), 3);
    add_object(create_objectpinwheel_2979(2504, 968), 3);
    add_object(create_objectpinwheel_2979(2448, 1008), 3);
    add_object(create_objectpinwheel_2979(2616, 840), 3);
    add_object(create_objectpinwheel_2979(2872, 720), 3);
    add_object(create_objectpinwheel_2979(2744, 752), 3);
    add_object(create_yellowspringup_451(2632, 904), 3);
    add_object(create_yellowspringup_451(2504, 1032), 3);
    add_object(create_enemystinger_2913(583, 1744), 3);
    add_object(create_enemystinger_2913(727, 1744), 3);
    add_object(create_levellagoonplatform1_2990(1568, 1440), 3);
    add_object(create_gimmickbowarrow_3002(3440, 776), 3);
    add_object(create_levellagoonplatform2_3003(4072, 1120), 3);
    add_object(create_objecttimegate_2988(4865, 688), 3);
    add_object(create_objecttimegatepiece_2989(4889, 689), 3);
    add_object(create_objecttimegatepiece_2989(4897, 689), 3);
    add_object(create_objecttimegatepiece_2989(4905, 689), 3);
    add_object(create_objecttimegatepiece_2989(4913, 689), 3);
    add_object(create_objecttimegatepiece_2989(4921, 689), 3);
    add_object(create_objecttimegatepiece_2989(4929, 689), 3);
    add_object(create_objecttimegatepiece_2989(4937, 689), 3);
    add_object(create_objecttimegatepiece_2989(4945, 689), 3);
    add_object(create_objecttimegatepiece_2989(4953, 689), 3);
    add_object(create_objecttimegatepiece_2989(4961, 689), 3);
    add_object(create_enemystinger_2913(5623, 552), 3);
    add_object(create_enemystingernest_2984(5504, 572), 3);
    add_object(create_enemyterreonleftshoulder_3004(5004, 908), 3);
    add_object(create_enemyterreonrightshoulder_3005(5052, 908), 3);
    add_object(create_enemyterreonleftleg_3006(4987, 902), 3);
    add_object(create_enemyterreonrightleg_3007(5068, 902), 3);
    add_object(create_enemyterreon_3008(5027, 902), 3);
    add_object(create_effectterreonwarning_3009(5028, 848), 3);
    add_object(create_enemyterreonleftshoulder_3004(6556, 908), 3);
    add_object(create_enemyterreonrightshoulder_3005(6604, 908), 3);
    add_object(create_enemyterreonleftleg_3006(6539, 902), 3);
    add_object(create_enemyterreonrightleg_3007(6620, 902), 3);
    add_object(create_enemyterreon_3008(6579, 902), 3);
    add_object(create_gimmickbowarrow_3002(5520, 728), 3);
    add_object(create_enemyterreonleftshoulder_3004(6036, 780), 3);
    add_object(create_enemyterreonrightshoulder_3005(6084, 780), 3);
    add_object(create_enemyterreonleftleg_3006(6019, 774), 3);
    add_object(create_enemyterreonrightleg_3007(6100, 774), 3);
    add_object(create_enemyterreon_3008(6059, 774), 3);
    add_object(create_yellowspringup_451(6720, 936), 3);
    add_object(create_yellowspringup_451(6752, 936), 3);
    add_object(create_enemycacteon_1008(5312, 857), 3);
    add_object(create_enemycacteon_1008(5592, 793), 3);
    add_object(create_objectcrystal_296(5717, 714), 3);
    add_object(create_objectcrystal_296(5749, 714), 3);
    add_object(create_objectcrystal_296(5781, 714), 3);
    add_object(create_objectcrystal_296(5813, 714), 3);
    add_object(create_objectcrystal_296(5685, 714), 3);
    add_object(create_objectcrystal_296(6765, 778), 3);
    add_object(create_objectcrystal_296(6733, 778), 3);
    add_object(create_objectcrystal_296(6765, 738), 3);
    add_object(create_objectcrystal_296(6733, 738), 3);
    add_object(create_enemysunflora_2983(6192, 352), 3);
    add_object(create_enemysunflora_2983(6352, 352), 3);
    add_object(create_objectcyclonetop_2986(6968, 776), 3);
    add_object(create_objectcrystal_296(6765, 674), 3);
    add_object(create_objectcrystal_296(6765, 626), 3);
    add_object(create_objectcrystal_296(6765, 578), 3);
    add_object(create_objectcrystal_296(6765, 530), 3);
    add_object(create_monitorwoodshield_342(6688, 232), 3);
    add_object(create_monitorcrystals_341(6656, 232), 3);
    add_object(create_monitorcrystals_341(6624, 232), 3);
    add_object(create_monitorkeystone_581(5488, 328), 3);
    add_object(create_objectcrystal_296(7213, 442), 3);
    add_object(create_objectcrystal_296(7221, 482), 3);
    add_object(create_objectcrystal_296(7229, 522), 3);
    add_object(create_objectcrystal_296(7237, 562), 3);
    add_object(create_objectcrystal_296(7245, 602), 3);
    add_object(create_pllayer01_2981(7936, 576), 3);
    add_object(create_pllayer02_2982(8064, 504), 3);
    add_object(create_pllayer11_2980(7880, 512), 3);
    add_object(create_pllayer12_2987(7752, 440), 3);
    add_object(create_pllayer12_2987(8008, 592), 3);
    add_object(create_layerchangeto0_422(7656, 752), 3);
    add_object(create_layerchangeto0_422(7656, 688), 3);
    add_object(create_layerchangeto0_422(7656, 624), 3);
    add_object(create_layerchangeto0_422(7656, 560), 3);
    add_object(create_layerchangeswitch_421(7680, 376), 3);
    add_object(create_layerchangeswitch_421(7680, 312), 3);
    add_object(create_layerchangeswitch_421(8200, 440), 3);
    add_object(create_layerchangeswitch_421(8200, 376), 3);
    add_object(create_layerchangeswitch_421(8200, 312), 3);
    add_object(create_objectcrystal_296(7749, 418), 3);
    add_object(create_objectcrystal_296(7797, 426), 3);
    add_object(create_objectcrystal_296(7837, 442), 3);
    add_object(create_objectcrystal_296(7869, 474), 3);
    add_object(create_objectcrystal_296(7901, 506), 3);
    add_object(create_objectcrystal_296(8229, 466), 3);
    add_object(create_objectcrystal_296(8261, 442), 3);
    add_object(create_objectcrystal_296(8293, 418), 3);
    add_object(create_objectcrystal_296(8325, 386), 3);
    add_object(create_objectcrystal_296(8357, 354), 3);
    add_object(create_effectterreonwarning_3009(6060, 720), 3);
    add_object(create_effectterreonwarning_3009(6580, 848), 3);
    add_object(create_levellagoonplatform1_2990(7272, 432), 3);
    add_object(create_objecttimegate_2988(8009, 328), 3);
    add_object(create_objecttimegatepiece_2989(8033, 329), 3);
    add_object(create_objecttimegatepiece_2989(8041, 329), 3);
    add_object(create_objecttimegatepiece_2989(8049, 329), 3);
    add_object(create_objecttimegatepiece_2989(8057, 329), 3);
    add_object(create_objecttimegatepiece_2989(8065, 329), 3);
    add_object(create_objecttimegatepiece_2989(8073, 329), 3);
    add_object(create_objecttimegatepiece_2989(8081, 329), 3);
    add_object(create_objecttimegatepiece_2989(8089, 329), 3);
    add_object(create_objecttimegatepiece_2989(8097, 329), 3);
    add_object(create_objecttimegatepiece_2989(8105, 329), 3);
    add_object(create_layerchangeswitch_421(7680, 248), 3);
    add_object(create_layerchangeswitch_421(8200, 248), 3);
    add_object(create_layerchangeswitch_421(7680, 184), 3);
    add_object(create_layerchangeswitch_421(8200, 184), 3);
    add_object(create_layerchangeswitch_421(7680, 120), 3);
    add_object(create_layerchangeswitch_421(8200, 120), 3);
    add_object(create_layerchangeswitch_421(7680, 56), 3);
    add_object(create_layerchangeswitch_421(8200, 56), 3);
    add_object(create_layerchangeswitch_421(7680, -8), 3);
    add_object(create_layerchangeswitch_421(8200, -8), 3);
    add_object(create_objectpinwheel_2979(8856, 952), 3);
    add_object(create_objectpinwheel_2979(8928, 856), 3);
    add_object(create_objectpinwheel_2979(9000, 896), 3);
    add_object(create_objectpinwheel_2979(9096, 848), 3);
    add_object(create_objectpinwheel_2979(9184, 856), 3);
    add_object(create_objectpinwheel_2979(9256, 888), 3);
    add_object(create_objectpinwheel_2979(9352, 832), 3);
    add_object(create_objectpinwheel_2979(9440, 920), 3);
    add_object(create_enemystinger_2913(7567, 712), 3);
    add_object(create_enemystinger_2913(8015, 440), 3);
    add_object(create_objectcrystal_296(8813, 274), 3);
    add_object(create_objectcrystal_296(8813, 314), 3);
    add_object(create_objectcyclonetop_2986(8856, 888), 3);
    add_object(create_enemystinger_2913(7567, 592), 3);
    add_object(create_objectcyclonetop_2986(8904, 672), 3);
    add_object(create_gimmickbridge12logs_370(9640, 360), 3);
    add_object(create_gimmickbowarrow_3002(9928, 616), 3);
    add_object(create_yellowspringup_451(9704, 816), 3);
    add_object(create_yellowspringup_451(9736, 816), 3);
    add_object(create_enemycacteon_1008(10152, 433), 3);
    add_object(create_enemystinger_2913(10223, 656), 3);
    add_object(create_enemystinger_2913(10335, 648), 3);
    add_object(create_enemystinger_2913(10407, 696), 3);
    add_object(create_enemystinger_2913(10479, 688), 3);
    add_object(create_enemystinger_2913(10583, 728), 3);
    add_object(create_enemystinger_2913(10559, 664), 3);
    add_object(create_enemystinger_2913(10455, 608), 3);
    add_object(create_enemystinger_2913(10287, 728), 3);
    add_object(create_enemyterreonleftshoulder_3004(10284, 1060), 3);
    add_object(create_enemyterreonrightshoulder_3005(10332, 1060), 3);
    add_object(create_enemyterreonleftleg_3006(10267, 1054), 3);
    add_object(create_enemyterreonrightleg_3007(10348, 1054), 3);
    add_object(create_enemyterreon_3008(10307, 1054), 3);
    add_object(create_effectterreonwarning_3009(10308, 1000), 3);
    add_object(create_yellowspringupright_450(9240, 664), 3);
    add_object(create_yellowspringup_451(9416, 560), 3);
    add_object(create_redspringleft_459(11304, 928), 3);
    add_object(create_redspringleft_459(11304, 960), 3);
    add_object(create_redspringright_458(11176, 960), 3);
    add_object(create_redspringright_458(11176, 992), 3);
    add_object(create_redspringright_458(11176, 1024), 3);
    add_object(create_redspringright_458(11176, 1056), 3);
    add_object(create_enemystinger_2913(10655, 696), 3);
    add_object(create_enemystinger_2913(10727, 688), 3);
    add_object(create_enemystinger_2913(10831, 728), 3);
    add_object(create_enemystinger_2913(10807, 664), 3);
    add_object(create_enemystinger_2913(10703, 608), 3);
    add_object(create_enemystinger_2913(11223, 664), 3);
    add_object(create_enemystingernest_2984(11304, 668), 3);
    add_object(create_gimmickbowarrow_3002(11360, 880), 3);
    add_object(create_objectcyclonetop_2986(11088, 672), 3);
    add_object(create_enemyterreonleftshoulder_3004(10284, 388), 3);
    add_object(create_enemyterreonrightshoulder_3005(10332, 388), 3);
    add_object(create_enemyterreonleftleg_3006(10267, 382), 3);
    add_object(create_enemyterreonrightleg_3007(10348, 382), 3);
    add_object(create_enemyterreon_3008(10307, 382), 3);
    add_object(create_effectterreonwarning_3009(10308, 328), 3);
    add_object(create_enemycacteon_1008(10296, 401), 3);
    add_object(create_enemysunflora_2983(9544, 376), 3);
    add_object(create_enemysunflora_2983(9880, 376), 3);
    add_object(create_enemysunflora_2983(10168, 1040), 3);
    add_object(create_enemysunflora_2983(10568, 984), 3);
    add_object(create_yellowspringup_451(10952, 1072), 3);
    add_object(create_layerchangeswitch2_1255(8000, 200), 3);
    add_object(create_layerchangeswitch2_1255(8000, 264), 3);
    add_object(create_layerchangeswitch2_1255(8000, 336), 3);
    add_object(create_layerchangeswitch2_1255(8000, 400), 3);
    add_object(create_layerchangeswitch2_1255(8000, 464), 3);
    add_object(create_layerchangeswitch2_1255(8000, 136), 3);
    add_object(create_layerchangeswitch2_1255(8000, 72), 3);
    add_object(create_layerchangeswitch2_1255(8000, 8), 3);
    add_object(create_objectcrystal_296(11093, 602), 3);
    add_object(create_objectcrystal_296(11069, 570), 3);
    add_object(create_objectcrystal_296(11117, 570), 3);
    add_object(create_objectcrystal_296(11141, 530), 3);
    add_object(create_objectcrystal_296(11045, 530), 3);
    add_object(create_objectcrystal_296(11069, 490), 3);
    add_object(create_objectcrystal_296(11117, 490), 3);
    add_object(create_objectcrystal_296(11093, 458), 3);
    add_object(create_enemystinger_2913(11151, 608), 3);
    add_object(create_monitorcrystals_341(10712, 1056), 3);
    add_object(create_monitorcrystals_341(10840, 1056), 3);
    add_object(create_monitorcrystals_341(10392, 1056), 3);
    add_object(create_monitorcrystals_341(10216, 768), 3);
    add_object(create_monitorcrystals_341(10328, 768), 3);
    add_object(create_objectcrystal_296(10517, 274), 3);
    add_object(create_objectcrystal_296(10517, 314), 3);
    add_object(create_yellowspringupright_450(10472, 800), 3);
    add_object(create_yellowspringupright_450(10504, 800), 3);
    add_object(create_breakableplrock_3010(11528, 832), 3);
    add_object(create_breakableplrock_3010(11576, 832), 3);
    add_object(create_breakableplrock_3010(11624, 832), 3);
    add_object(create_breakableplrock_3010(11672, 832), 3);
    add_object(create_gimmickbridge12logs_370(11808, 376), 3);
    add_object(create_monitor1up_427(12392, 616), 3);
    add_object(create_redspringup_457(11872, 744), 3);
    add_object(create_redspringup_457(11840, 744), 3);
    add_object(create_redspringup_457(11808, 744), 3);
    add_object(create_yellowspringdown_454(11776, 128), 3);
    add_object(create_yellowspringdown_454(11808, 128), 3);
    add_object(create_yellowspringdown_454(11840, 128), 3);
    add_object(create_yellowspringdown_454(11872, 128), 3);
    add_object(create_yellowspringdown_454(11904, 128), 3);
    add_object(create_yellowspringdown_454(11936, 128), 3);
    add_object(create_yellowspringdown_454(11968, 128), 3);
    add_object(create_yellowspringdown_454(12000, 128), 3);
    add_object(create_laddertop_374(1088, 1351), 3);
    add_object(create_laddertop_374(5504, 399), 3);
    add_object(create_laddertop_374(11304, 567), 3);
    add_object(create_objectcodec_371(1474, 1533), 3);
    add_object(create_objectcodec_371(5546, 341), 3);
    add_object(create_objectcodec_371(12234, 637), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plstonewall4_2960(2408, 1064), 4);
    add_background_object(create_plstonewall4_2960(2408, 1192), 4);
    add_background_object(create_plground3_2962(2408, 1048), 4);
    add_background_object(create_plground2_2967(2432, 1040), 4);
    add_background_object(create_plground2_2967(2560, 912), 4);
    add_background_object(create_plstonewall4_2960(2536, 936), 4);
    add_background_object(create_plground3_2962(2536, 920), 4);
    add_background_object(create_plstonewall4_2960(2664, 808), 4);
    add_background_object(create_plground3_2962(2664, 800), 4);
    add_background_object(create_plstonewall5_2955(7752, 456), 4);
    add_background_object(create_plstonewall12_2936(7752, 520), 4);
    add_background_object(create_plstonewall18_2991(7880, 536), 4);
    add_background_object(create_plstonewall17_2992(7752, 456), 4);
    add_background_object(create_plstonewall17_2992(8008, 608), 4);
    add_background_object(create_plground11_2973(7752, 440), 4);
    add_background_object(create_plground11_2973(8008, 592), 4);
    add_background_object(create_plground12_2972(7880, 512), 4);
    add_background_object(create_plstonewall3_2949(8800, 128), 4);
    add_background_object(create_plstonewall4_2960(9032, 128), 4);
    add_background_object(create_plstonewall4_2960(9032, 256), 4);
    add_background_object(create_plstonewall12_2936(8800, 128), 4);
    add_background_object(create_plstonewall13_2937(8928, 128), 4);
    add_background_object(create_plstonewall4_2960(11504, 960), 4);
    add_background_object(create_plstonewall4_2960(11504, 704), 4);
    add_background_object(create_plstonewall4_2960(11504, 576), 4);
    add_background_object(create_plstonewall13_2937(11656, 832), 4);
    add_background_object(create_plstonewall12_2936(11528, 832), 4);
    add_background_object(create_plstonewall4_2960(12144, 832), 4);
    add_background_object(create_plground3_2962(12144, 808), 4);
    add_background_object(create_plstonewall12_2936(12024, 576), 4);
    add_background_object(create_plstonewall13_2937(12152, 576), 4);
    add_background_object(create_plstonewall12_2936(12280, 576), 4);
    add_background_object(create_plstonewall13_2937(12408, 576), 4);
    add_background_object(create_plstonewall12_2936(11776, 128), 4);
    add_background_object(create_plstonewall13_2937(11904, 128), 4);
    add_background_object(create_plstonewall3_2949(10496, 128), 4);
    add_background_object(create_plstonewall4_2960(10728, 128), 4);
    add_background_object(create_plstonewall4_2960(10728, 256), 4);
    add_background_object(create_plstonewall12_2936(10496, 128), 4);
    add_background_object(create_plstonewall13_2937(10624, 128), 4);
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
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_51, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_51, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_51, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_51, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_51, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_51, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_51, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_51, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_51, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_51, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_51, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_51, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_51, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_51, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_51, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_51, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_51, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_51, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_51, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_51, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_51, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_51, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_51, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_51, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_51, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_51, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_51, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_51, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_51, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_51, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_51, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_51, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_51, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_51, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_51, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_51, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_51, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_51, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_51, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_51, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_51, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_51, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_51, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_51, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_51, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_51, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_51, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_51, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_51, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_51, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_51, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_51, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_51, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_51, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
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
    not_always_1641_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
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
void Frames::event_func_12654()
{
    // event 1582_52
    {
        if (!(group_main_engine_1)) goto event_1582_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1582_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1582_52_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1582_52_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11-loop_gimmik_bridge12_rightside_index))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1582_52_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(4))*((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(1));
        }
    }
    event_1582_52_end: ;
}
void Frames::event_func_12655()
{
    // event 1583_52
    {
        if (!(group_main_engine_1)) goto event_1583_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1583_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1583_52_end;
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(4, ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(4)-((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(5));
    }
    event_1583_52_end: ;
}
void Frames::loop_gimmik_bridge12_rightside_52()
{
    event_func_12654();
    event_func_12655();
}
void Frames::event_func_12656()
{
    // event 1959_52
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1959_52_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage8_ogg_210, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1959_52_end: ;
}
void Frames::loop_play_music_5_52()
{
    event_func_12656();
}
void Frames::event_func_12657()
{
    // event 1580_52
    {
        if (!(group_main_engine_1)) goto event_1580_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1580_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1580_52_end;
        gimmickbridgelog_429_instances.clear_selection();
        if (!check_overlap(gimmickbridgelog_429_instances, gimmickbridge12logs_370_instances)) goto event_1580_52_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_gimmik_bridge12_leftside_index))) { it.deselect(); continue; }
        }
        if (!gimmickbridgelog_429_instances.has_selection()) goto event_1580_52_end;
        for (ObjectIterator it(gimmickbridgelog_429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, sin_deg(180-((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(2))*((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(1));
        }
    }
    event_1580_52_end: ;
}
void Frames::event_func_12658()
{
    // event 1581_52
    {
        if (!(group_main_engine_1)) goto event_1581_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1581_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1581_52_end;
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(2, ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(2)+((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(3));
    }
    event_1581_52_end: ;
}
void Frames::loop_gimmik_bridge12_leftside_52()
{
    event_func_12657();
    event_func_12658();
}
void Frames::loop_wrapper_sound_hurt1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_52(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_52(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_sound_idle7_52(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_52(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_52(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_52(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_52(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_52(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_52(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_52();
}
void Frames::loop_wrapper_play_music_6_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_52();
}
void Frames::loop_wrapper_sound_go0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_me_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_52(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_52();
}
void Frames::loop_wrapper_sound_explode3_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_52(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_52(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_52(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::test_collisions_52()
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
void Frames::event_func_12659()
{
    // event 4_52
    {
        if (!(group_main_engine_1)) goto event_4_52_end;
        {
            {
                foreach_instance_ba = ((Active*)get_instance(gimmickbowarrow_3002_instances));
                foreach_ba_51();
            }
        }
    }
    event_4_52_end: ;
}
void Frames::event_func_12660()
{
    // event 6_52
    {
        if (!(group_main_engine_1)) goto event_6_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (0))) goto event_6_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_6_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_6_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_6_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (0))) goto event_6_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) goto event_6_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_6_52_end;
        gimmickbowarrow_3002_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbowarrow_3002_instances, player_406_instances)) goto event_6_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 99);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(11, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(0));
    }
    event_6_52_end: ;
}
void Frames::event_func_12661()
{
    // event 7_52
    {
        if (!(group_main_engine_1)) goto event_7_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_7_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(10, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_7_52_end: ;
}
void Frames::event_func_12662()
{
    // event 8_52
    {
        if (!(group_main_engine_1)) goto event_8_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_8_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) > (0))) goto event_8_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) < (4))) goto event_8_52_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11)*-1);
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
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(25, ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9));
    }
    event_8_52_end: ;
}
void Frames::event_func_12663()
{
    // event 9_52
    {
        if (!(group_main_engine_1)) goto event_9_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_9_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) > (0))) goto event_9_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) < (4))) goto event_9_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(10)) > (2))) goto event_9_52_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_9_52_end: ;
}
