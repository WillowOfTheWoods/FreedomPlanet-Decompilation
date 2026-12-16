#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10824()
{
    // event 1832_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1832_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1832_43_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1832_43_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1832_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 28, parent->get_y() + -31);
            pos_end_1832_43_0: ;
        }
    }
    event_1832_43_end: ;
}
void Frames::event_func_10825()
{
    // event 1833_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1833_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1833_43_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1833_43_end;
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1833_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 52, parent->get_y() + -31);
            pos_end_1833_43_0: ;
        }
    }
    event_1833_43_end: ;
}
void Frames::event_func_10826()
{
    // event 1834_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1834_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1834_43_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1834_43_end;
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1834_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -28, parent->get_y() + -31);
            pos_end_1834_43_0: ;
        }
    }
    event_1834_43_end: ;
}
void Frames::event_func_10827()
{
    // event 1835_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1835_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1835_43_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1835_43_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1835_43_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1835_43_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1835_43_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1835_43_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1835_43_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1835_43_6;
            ((Active*)*it)->set_global_position(parent->get_x() + 54, parent->get_y() + 32);
            pos_end_1835_43_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1835_43_end: ;
}
void Frames::event_func_10828()
{
    // event 1836_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1836_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1836_43_end;
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 22, parent->get_y() + -18);
            pos_end_1836_43_0: ;
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 8, parent->get_y() + -18);
            pos_end_1836_43_1: ;
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -22, parent->get_y() + -18);
            pos_end_1836_43_2: ;
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + -18);
            pos_end_1836_43_3: ;
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine1_2348_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1836_43_4: ;
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercopturbine2_2346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1836_43_5: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercop_2347_instances, it.current_index));
            if (parent == NULL) goto pos_end_1836_43_6;
            ((Active*)*it)->set_global_position(parent->get_x() + -54, parent->get_y() + 32);
            pos_end_1836_43_6: ;
        }
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1836_43_end: ;
}
void Frames::event_func_10829()
{
    // event 1837_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1837_43_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)get_single(bosshovercopturbine1_2348_instances, it.current_index, default_active_instance))->alterables->values.get(3)+5)%MathHelper()%60);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1837_43_end: ;
}
void Frames::event_func_10830()
{
    // event 1838_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1838_43_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1838_43_end;
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1838_43_end: ;
}
void Frames::event_func_10831()
{
    // event 1839_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1839_43_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1839_43_end;
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1839_43_end: ;
}
void Frames::event_func_10832()
{
    // event 1840_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1840_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7), ((Active*)*it)->alterables->values.get(10)));
        }
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcneera_2480_instances, it.current_index));
            if (parent == NULL) goto pos_end_1840_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1840_43_0: ;
        }
    }
    event_1840_43_end: ;
}
void Frames::event_func_10833()
{
    // event 1841_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1841_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1841_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_single(npcneera_2480_instances, default_active_instance))->get_x()-200))) goto event_1841_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_1841_43_0; single_instance_1841_43_0 = NULL;
        // select single: true false false
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator p_it(bosshovercop_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossicemissile_2449(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 143), parent->layer);
                if (single_instance_1841_43_0 == NULL)
                    single_instance_1841_43_0 = new_obj;
            }
        }
        if (single_instance_1841_43_0 == NULL) {
            single_instance_1841_43_0 = add_object(create_bossicemissile_2449(0, 0), 0);
            single_instance_1841_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1841_43_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1841_43_0))->alterables->values.set(0, ((Active*)single_instance_1841_43_0)->get_x());
        ((Active*)((Active*)single_instance_1841_43_0))->alterables->values.set(2, -12);
        media.play_id(SOUND_NE_FREEZE_2_297, -1, 1);
    }
    event_1841_43_end: ;
}
void Frames::event_func_10834()
{
    // event 1842_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1842_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1842_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 12);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->move_front();
        }
    }
    event_1842_43_end: ;
}
void Frames::event_func_10835()
{
    // event 1843_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1843_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1843_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1843_43_0; single_instance_1843_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcneera_2480_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1843_43_0 == NULL)
                    single_instance_1843_43_0 = new_obj;
            }
        }
        if (single_instance_1843_43_0 == NULL) {
            single_instance_1843_43_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1843_43_0->destroy();
        }
        ((Active*)((Active*)single_instance_1843_43_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
    }
    event_1843_43_end: ;
}
void Frames::event_func_10836()
{
    // event 1844_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1844_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (((Active*)get_single(npcneera_2480_instances, default_active_instance))->alterables->values.get(10)))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1844_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1844_43_end: ;
}
void Frames::event_func_10837()
{
    // event 1845_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1845_43_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1845_43_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcneera_2480_instances, it.current_index));
            if (parent == NULL) goto pos_end_1845_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1845_43_0: ;
        }
    }
    event_1845_43_end: ;
}
void Frames::event_func_10838()
{
    // event 1846_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1846_43_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcneera_2480_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1846_43_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1846_43_0; single_instance_1846_43_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1846_43_0 == NULL)
                    single_instance_1846_43_0 = new_obj;
            }
        }
        if (single_instance_1846_43_0 == NULL) {
            single_instance_1846_43_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1846_43_0->destroy();
        }
        FrameObject * single_instance_1846_43_1; single_instance_1846_43_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1846_43_1 == NULL)
                    single_instance_1846_43_1 = new_obj;
            }
        }
        if (single_instance_1846_43_1 == NULL) {
            single_instance_1846_43_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1846_43_1->destroy();
        }
        ((Active*)((Active*)single_instance_1846_43_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1846_43_0))->set_scale(3);
    }
    event_1846_43_end: ;
}
void Frames::event_func_10839()
{
    // event 1847_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1847_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1847_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1847_43_end: ;
}
void Frames::event_func_10840()
{
    // event 1848_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1848_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (15))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1848_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(12);
        }
    }
    event_1848_43_end: ;
}
void Frames::event_func_10841()
{
    // event 1849_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1849_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1849_43_end;
        effectstickyice_2447_instances.clear_selection();
        if (!check_overlap(npcneera_2480_instances, effectstickyice_2447_instances)) goto event_1849_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->set_visible(false);
        }
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcneera_2480_instances, it.current_index));
            if (parent == NULL) goto pos_end_1849_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1849_43_0: ;
        }
    }
    event_1849_43_end: ;
}
void Frames::event_func_10842()
{
    // event 1850_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1850_43_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!playericedeath_2457_instances.has_selection()) goto event_1850_43_end;
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-1, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
        }
    }
    event_1850_43_end: ;
}
void Frames::event_func_10843()
{
    // event 1851_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1851_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1851_43_end;
        qualifier_21.clear_selection();
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_21.has_selection()) goto event_1851_43_end;
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1851_43_end: ;
}
void Frames::event_func_10844()
{
    // event 1852_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1852_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1852_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 3);
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1852_43_end: ;
}
void Frames::event_func_10845()
{
    // event 1853_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1853_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1853_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(minibossbarrier_942_instances, default_active_instance))->get_x()+120))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1853_43_end;
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1853_43_end: ;
}
void Frames::event_func_10846()
{
    // event 1854_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1854_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1854_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1854_43_end: ;
}
void Frames::event_func_10847()
{
    // event 1855_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1855_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1855_43_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing_941_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbarrier_942_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_942_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1855_43_end: ;
}
void Frames::event_func_10848()
{
    // event 1856_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1856_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1856_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -12));
        }
    }
    event_1856_43_end: ;
}
void Frames::event_func_10849()
{
    // event 1857_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1857_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1857_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1857_43_end;
        bosshovercophook_2465_instances.clear_selection();
        for (ObjectIterator it(bosshovercophook_2465_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(playericedeath_2457_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_min(((Active*)get_instance(playericedeath_2457_instances, it.current_index, default_active_instance))->get_x(), ((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x()+200));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1857_43_end: ;
}
void Frames::event_func_10850()
{
    // event 1858_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1858_43_end;
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!npcneera_2480_instances.has_selection()) goto event_1858_43_end;
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playericedeath_2457_instances, default_active_instance))->get_x()-200))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2347_instances.has_selection()) goto event_1858_43_end;
        playericedeath_2457_instances.clear_selection();
        for (ObjectIterator it(playericedeath_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosshovercop_2347_instances, it.current_index, default_active_instance))->get_x()+200);
        }
    }
    event_1858_43_end: ;
}
void Frames::event_func_10851()
{
    // event 1859_43
    {
        if (!(group_main_engine_1)) goto event_1859_43_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9323, 714, 9781, 1024)) > (0))) goto event_1859_43_end;
        if (once_condition_1859_43) goto event_1859_43_end;
        once_condition_1859_43 = true;
        npchostagetorque_2535_instances.clear_selection();
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1859_43_end: ;
}
void Frames::event_func_10852()
{
    // event 1860_43
    {
        if (!(group_main_engine_1)) goto event_1860_43_end;
        npchostagetorque_2535_instances.clear_selection();
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npchostagetorque_2535_instances.has_selection()) goto event_1860_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_single(npchostagetorque_2535_instances, default_active_instance))->alterables->values.get(0)));
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1860_43_end: ;
}
void Frames::event_func_10853()
{
    // event 1861_43
    {
        if (!(group_main_engine_1)) goto event_1861_43_end;
        npchostagetorque_2535_instances.clear_selection();
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!npchostagetorque_2535_instances.has_selection()) goto event_1861_43_end;
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
    }
    event_1861_43_end: ;
}
void Frames::event_func_10854()
{
    // event 1862_43
    {
        if (!(group_main_engine_1)) goto event_1862_43_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto event_1862_43_end;
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+50);
            ((Active*)*it)->set_x(frame_left()-300+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1862_43_end: ;
}
void Frames::event_func_10855()
{
    // event 1863_43
    {
        if (!(group_main_engine_1)) goto event_1863_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(npcsyntax_2534_instances, default_active_instance))->get_x()-1200))) goto event_1863_43_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1) goto event_1863_43_end;
        {
            loop_cutscene_start_running = true;
            int times = int(1);
            loop_cutscene_start_index = 0;
            while (loop_cutscene_start_index < times) {
                loop_cutscene_start_43();
                if (!loop_cutscene_start_running) break;
                loop_cutscene_start_index++;
            }
        }
        // {}
        // {}
    }
    event_1863_43_end: ;
}
void Frames::event_func_10856()
{
    // event 1867_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1867_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->alterables->values.add(8, 2);
            ((Active*)*it)->alterables->values.add(9, 2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10)+sin_deg(((Active*)*it)->alterables->values.get(9))*8);
        }
    }
    event_1867_43_end: ;
}
void Frames::event_func_10857()
{
    // event 1868_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1868_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1868_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(6)+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(7)+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
    }
    event_1868_43_end: ;
}
void Frames::event_func_10858()
{
    // event 1869_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1869_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1869_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)*it)->alterables->values.get(0)*-24)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*16+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(4)+90, 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()+28+sin_deg(((Active*)*it)->alterables->values.get(0)*24)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(7)*0.5);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-16-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1869_43_end: ;
}
void Frames::event_func_10859()
{
    // event 1870_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1870_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (-1))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1870_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()-sin_deg(((Active*)*it)->alterables->values.get(0)*-24)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(6)*0.5);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-16-((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(4)-90, 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_x()-28-sin_deg(((Active*)*it)->alterables->values.get(0)*24)*((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(7)*0.5);
            ((Active*)*it)->set_y(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->get_action_y()+((Active*)*it)->alterables->values.get(0)*(6+sin_deg(((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(9)-90)*0.9));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*16+((Active*)get_single(npcsyntax_2534_instances, it.current_index, default_active_instance))->alterables->values.get(5), 0);
        }
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1870_43_end: ;
}
void Frames::event_func_10860()
{
    // event 1871_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1871_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_1871_43_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        npchostagetorque_2535_instances.clear_selection();
        for (ObjectIterator it(npchostagetorque_2535_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index));
            if (parent == NULL) goto pos_end_1871_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -8, parent->get_y() + 0);
            pos_end_1871_43_0: ;
        }
    }
    event_1871_43_end: ;
}
void Frames::event_func_10861()
{
    // event 1872_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1872_43_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_1872_43_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1872_43_end: ;
}
void Frames::event_func_10862()
{
    // event 1873_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1873_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1873_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
        }
    }
    event_1873_43_end: ;
}
void Frames::event_func_10863()
{
    // event 1874_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1874_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1874_43_end;
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
        }
    }
    event_1874_43_end: ;
}
void Frames::event_func_10864()
{
    // event 1875_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1875_43_end;
        if (!((((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3)) > (((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4)))) goto event_1875_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(4));
    }
    event_1875_43_end: ;
}
void Frames::event_func_10865()
{
    // event 1876_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1876_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->set_x(((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(2));
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1876_43_0: ;
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1876_43_1: ;
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1876_43_2: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(brevonmechfrontarm_2564_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_3;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_3: ;
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontknee_2558_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_4;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_4: ;
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg2_2557_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_5;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_5: ;
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontleg_2555_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_6: ;
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackarm_2531_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_7: ;
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechbackshoulder_2529_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_8;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1876_43_8: ;
        }
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3)+56);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechabdomen_2556_instances, it.current_index));
            if (parent == NULL) goto pos_end_1876_43_9;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1876_43_9: ;
        }
    }
    event_1876_43_end: ;
}
void Frames::event_func_10866()
{
    // event 1877_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1877_43_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(1)*-15);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1877_43_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1877_43_0: ;
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechfrontshoulder_2563_instances, it.current_index));
            if (parent == NULL) goto pos_end_1877_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1877_43_1: ;
        }
    }
    event_1877_43_end: ;
}
void Frames::event_func_10867()
{
    // event 1878_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1878_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1878_43_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1878_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -20, parent->get_y() + 17);
            pos_end_1878_43_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1878_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 86, parent->get_y() + 17);
            pos_end_1878_43_1: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        brevonmechabdomen_2556_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1878_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 74, parent->get_y() + -10);
            pos_end_1878_43_2: ;
        }
    }
    event_1878_43_end: ;
}
void Frames::event_func_10868()
{
    // event 1879_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1879_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1879_43_end;
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1879_43_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 20, parent->get_y() + 17);
            pos_end_1879_43_0: ;
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1879_43_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -86, parent->get_y() + 17);
            pos_end_1879_43_1: ;
        }
        // icache destruction
        bossmorpherorb1_3473_instances.clear_selection();
        bossmorpherpelvis_3475_instances.clear_selection();
        brevonmechbackarm_2531_instances.clear_selection();
        bossmorphergrill2_3482_instances.clear_selection();
        brevonmechbackclaw_2530_instances.clear_selection();
        bossmorpherwheel4_3476_instances.clear_selection();
        brevonmechfrontfoot_2561_instances.clear_selection();
        bossmorphernode2_3484_instances.clear_selection();
        brevonmechfrontarm_2564_instances.clear_selection();
        bossmorpherbody_3486_instances.clear_selection();
        brevonmechabdomen_2556_instances.clear_selection();
        brevonmechfrontwing_2562_instances.clear_selection();
        brevonmechfrontclaw_2565_instances.clear_selection();
        bossmorphertube1_3480_instances.clear_selection();
        brevonmechbackwing_2554_instances.clear_selection();
        brevonmechaxle_2566_instances.clear_selection();
        brevonmechhead_2560_instances.clear_selection();
        bossmorphertube2_3481_instances.clear_selection();
        bossmorpherwheel1_3479_instances.clear_selection();
        brevonmechfrontleg_2555_instances.clear_selection();
        bossmorphernode1_3485_instances.clear_selection();
        bossmorpherorb2_3472_instances.clear_selection();
        bossmorpherwheel2_3478_instances.clear_selection();
        brevonmechtorso_2559_instances.clear_selection();
        bossmorphergrill1_3483_instances.clear_selection();
        brevonmechfrontleg2_2557_instances.clear_selection();
        brevonmechfrontknee_2558_instances.clear_selection();
        bossmorpherwheel3_3477_instances.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(brevonmechtorso_2559_instances));
            if (parent == NULL) goto pos_end_1879_43_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -74, parent->get_y() + -10);
            pos_end_1879_43_2: ;
        }
    }
    event_1879_43_end: ;
}
void Frames::event_func_10869()
{
    // event 1880_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1880_43_end;
        ((Active*)get_instance(brevonmechtorso_2559_instances))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3));
    }
    event_1880_43_end: ;
}
void Frames::event_func_10870()
{
    // event 1881_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1881_43_end;
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)-60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+120*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (323+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (230+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*-12)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (56+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*8)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (-15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+60*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1)*15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(1))*4*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 300*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1881_43_end: ;
}
void Frames::event_func_10871()
{
    // event 1882_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1882_43_end;
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 353*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, (15+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15-((Active*)*it)->alterables->values.get(1)*15)*15)*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 335*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 75*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 135*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 194*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 90*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15*((Active*)get_instance(brevonmechanimations_2567_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances))->get_y()+sin_deg(((Active*)get_instance(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(0))*8*((Active*)get_instance(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1882_43_end: ;
}
void Frames::event_func_10872()
{
    // event 1883_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1883_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1883_43_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1883_43_end: ;
}
void Frames::event_func_10873()
{
    // event 1884_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1884_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1884_43_end;
        if (not_always_1884_43 > loop_count) {
            not_always_1884_43 = loop_count + 2;
            goto event_1884_43_end;
        }
        not_always_1884_43 = loop_count + 2;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1884_43_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1884_43_0_end: ;
    }
    event_1884_43_end: ;
}
void Frames::event_func_10874()
{
    // event 1885_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1885_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1885_43_end;
        if (not_always_1885_43 > loop_count) {
            not_always_1885_43 = loop_count + 2;
            goto event_1885_43_end;
        }
        not_always_1885_43 = loop_count + 2;
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        {
            brevonmechfrontarm_2564_instances.clear_selection();
            ObjectIterator other_it(brevonmechfrontarm_2564_instances);
            brevonmechfrontshoulder_2563_instances.clear_selection();
            for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1885_43_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1885_43_0_end: ;
    }
    event_1885_43_end: ;
}
void Frames::event_func_10875()
{
    // event 1886_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1886_43_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1886_43_end: ;
}
void Frames::event_func_10876()
{
    // event 1887_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1887_43_end;
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!brevonmechfrontclaw_2565_instances.has_selection()) goto event_1887_43_end;
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)*it)->alterables->values.get(2)));
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2565_instances, it.current_index, default_active_instance))->alterables->values.get(2)));
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y(), ((Active*)get_single(brevonmechfrontclaw_2565_instances, it.current_index, default_active_instance))->alterables->values.get(2)-8));
        }
    }
    event_1887_43_end: ;
}
void Frames::event_func_10877()
{
    // event 1888_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1888_43_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (50))) goto event_1888_43_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1888_43_end: ;
}
void Frames::event_func_10878()
{
    // event 1889_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1889_43_end;
        if (not_always_1889_43 > loop_count) {
            not_always_1889_43 = loop_count + 2;
            goto event_1889_43_end;
        }
        not_always_1889_43 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1889_43_end: ;
}
void Frames::event_func_10879()
{
    // event 1890_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1890_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1890_43_end: ;
}
void Frames::event_func_10880()
{
    // event 1891_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1)) goto event_1891_43_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1891_43_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(brevonmechtorso_2559_instances))->get_x()+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3)+50);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(brevonmechhead_2560_instances, default_active_instance))->get_x()-700);
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1891_43_end: ;
}
void Frames::event_func_10881()
{
    // event 1892_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1892_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1892_43_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1892_43_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1892_43_end: ;
}
void Frames::event_func_10882()
{
    // event 1893_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1893_43_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1893_43_end;
        if (!((((Active*)get_single(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1893_43_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1893_43_end: ;
}
void Frames::event_func_10883()
{
    // event 1894_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1894_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (2))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1894_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(brevonmechtorso_2559_instances))->get_x()+50)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.get(3)+50)*0.05);
    }
    event_1894_43_end: ;
}
void Frames::event_func_10884()
{
    // event 1895_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1895_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1895_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->alterables->values.sub(10, 0.5);
        }
    }
    event_1895_43_end: ;
}
void Frames::event_func_10885()
{
    // event 1896_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1896_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonmechtorso_2559_instances))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1896_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_1896_43_end: ;
}
void Frames::event_func_10886()
{
    // event 1897_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1897_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1897_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(10, 2);
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1897_43_end: ;
}
void Frames::event_func_10887()
{
    // event 1898_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1898_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (40))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1898_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1898_43_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_12_02_ogg_196, 28-1);
    }
    event_1898_43_end: ;
}
void Frames::event_func_10888()
{
    // event 1899_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1899_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (40))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1899_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1899_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1899_43_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_22_01_ogg_197, 28-1);
    }
    event_1899_43_end: ;
}
void Frames::event_func_10889()
{
    // event 1900_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1900_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (40))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1900_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(10, -200);
        }
        media.play_id(SOUND_ABSOLUTION_LIFTOFF_295, -1, 1);
    }
    event_1900_43_end: ;
}
void Frames::event_func_10890()
{
    // event 1901_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1901_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1901_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.02, 0));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.02, 1));
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(3, ((Active*)get_single(brevonmechanimations_2567_instances, default_active_instance))->alterables->values.get(2)*-4);
    }
    event_1901_43_end: ;
}
void Frames::event_func_10891()
{
    // event 1902_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1902_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1902_43_end;
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!brevonmechanimations_2567_instances.has_selection()) goto event_1902_43_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        media.play_id(SOUND_ABSOLUTION_DASH_294, -1, 1);
        media.stop_sample(SOUND_ABSOLUTION_LIFTOFF_295);
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1902_43_end: ;
}
void Frames::event_func_10892()
{
    // event 1903_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1903_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (3))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1903_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.add(2, 20);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)));
    }
    event_1903_43_end: ;
}
void Frames::event_func_10893()
{
    // event 1904_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1904_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (80))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1904_43_end;
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(3, -500);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, (frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24))-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1904_43_end: ;
}
void Frames::event_func_10894()
{
    // event 1905_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1905_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (4))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1905_43_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1905_43_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(2534, 2): 'npcsyntax_2534_instances'}
    }
    event_1905_43_end: ;
}
void Frames::event_func_10895()
{
    // event 1906_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1906_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (4))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1906_43_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (13500))) goto event_1906_43_end;
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_x(frame_left()+global_values->get(16)+120);
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_y(frame_top()+100);
        ((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.set(0, ((Active*)get_instance(brevonmechflyby_11_instances))->get_x());
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_visible(true);
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    event_1906_43_end: ;
}
void Frames::event_func_10896()
{
    // event 1907_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1)) goto event_1907_43_end;
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (5))) { it.deselect(); continue; }
        }
        if (!npcsyntax_2534_instances.has_selection()) goto event_1907_43_end;
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_x(((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.get(0));
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
        ((Active*)get_instance(brevonmechflyby_11_instances))->alterables->values.add(0, -5+get_min(((Active*)get_single(npcsyntax_2534_instances, default_active_instance))->alterables->values.get(13)*0.05, 4));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_scale(1.0-get_min(get_max(0, get_log10((((Active*)get_single(npcsyntax_2534_instances, default_active_instance))->alterables->values.get(13)+20)*0.05)), 1));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_blend_color(make_color_int(248-get_min(((Active*)get_single(npcsyntax_2534_instances, default_active_instance))->alterables->values.get(13)*2, 248), 248-get_min(((Active*)get_single(npcsyntax_2534_instances, default_active_instance))->alterables->values.get(13)*2, 248), 255));
        ((Active*)get_instance(brevonmechflyby_11_instances))->set_angle(20-get_min(((Active*)get_single(npcsyntax_2534_instances, default_active_instance))->alterables->values.get(13)*0.2, 20), 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y());
    }
    event_1907_43_end: ;
}
void Frames::event_func_10897()
{
    // event 1908_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1908_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(15, 1);
    }
    event_1908_43_end: ;
}
void Frames::event_func_10898()
{
    // event 1909_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1909_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (0))) goto event_1909_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) == (10))) goto event_1909_43_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1909_43_end: ;
}
void Frames::event_func_10899()
{
    // event 1910_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1910_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (0))) goto event_1910_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) == (20))) goto event_1910_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1910_43_end: ;
}
void Frames::event_func_10900()
{
    // event 1911_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1911_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (0))) goto event_1911_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) > (30))) goto event_1911_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(14, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1911_43_end: ;
}
void Frames::event_func_10901()
{
    // event 1912_43
    bool or_result_1912_43 = false;
    bool or_temp_result_1912_43_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1912_43_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1912_43_0_end;
        or_result_1912_43 = true;
        or_temp_result_1912_43_0 = true;
    }
    or_event_1912_43_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1912_43_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1912_43
    bool or_temp_result_1912_43_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1912_43_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1912_43_1_end;
        or_result_1912_43 = true;
        or_temp_result_1912_43_1 = true;
    }
    or_event_1912_43_1_end: ;
    if (or_temp_result_1912_43_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1912_43
    bool or_temp_result_1912_43_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto or_event_1912_43_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1912_43_2_end;
        or_result_1912_43 = true;
        or_temp_result_1912_43_2 = true;
        or_event_1912_43_2_end: ;
        if (or_temp_result_1912_43_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1912_43) goto or_final_or_event_1912_43_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1912_43_0 || or_temp_result_1912_43_1 || or_temp_result_1912_43_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1912_43_2_end: ;
}
void Frames::event_func_10902()
{
    // event 1913_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1913_43_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1913_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (1))) goto event_1913_43_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1913_43_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(15, 0);
    }
    event_1913_43_end: ;
}
void Frames::event_func_10903()
{
    // event 1914_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1914_43_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1914_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (1))) goto event_1914_43_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1914_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1914_43_end: ;
}
void Frames::event_func_10904()
{
    // event 1915_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1915_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (2))) goto event_1915_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) > (80))) goto event_1915_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1915_43_end: ;
}
void Frames::event_func_10905()
{
    // event 1916_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1916_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (2))) goto event_1916_43_end;
        if (once_condition_1916_43) goto event_1916_43_end;
        once_condition_1916_43 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(66);
        }
    }
    event_1916_43_end: ;
}
void Frames::event_func_10906()
{
    // event 1917_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1917_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (4))) goto event_1917_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) == (30))) goto event_1917_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1917_43_end: ;
}
void Frames::event_func_10907()
{
    // event 1918_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1918_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (4))) goto event_1918_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) == (90))) goto event_1918_43_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1918_43_end: ;
}
void Frames::event_func_10908()
{
    // event 1919_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1919_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (4))) goto event_1919_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) > (140))) goto event_1919_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(14, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1919_43_end: ;
}
void Frames::event_func_10909()
{
    // event 1920_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1920_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (6))) goto event_1920_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) == (30))) goto event_1920_43_end;
        if (not_always_1920_43 > loop_count) {
            not_always_1920_43 = loop_count + 2;
            goto event_1920_43_end;
        }
        not_always_1920_43 = loop_count + 2;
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
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1920_43_end: ;
}
void Frames::event_func_10910()
{
    // event 1921_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1921_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (6))) goto event_1921_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) > (30))) goto event_1921_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1921_43_end: ;
}
void Frames::event_func_10911()
{
    // event 1922_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1922_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(14)) == (6))) goto event_1922_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(15)) > (30))) goto event_1922_43_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1922_43_end;
        next_frame = 8 + 0;    
    
    }
    event_1922_43_end: ;
}
void Frames::event_func_10912()
{
    // event 1923_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1923_43_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1923_43_end;
        FrameObject * single_instance_1923_43_0; single_instance_1923_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1923_43_0 == NULL)
                    single_instance_1923_43_0 = new_obj;
            }
        }
        if (single_instance_1923_43_0 == NULL) {
            single_instance_1923_43_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1923_43_0->destroy();
        }
    }
    event_1923_43_end: ;
}
void Frames::event_func_10913()
{
    // event 1924_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1924_43_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1924_43_end;
        FrameObject * single_instance_1924_43_0; single_instance_1924_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1924_43_0 == NULL)
                    single_instance_1924_43_0 = new_obj;
            }
        }
        if (single_instance_1924_43_0 == NULL) {
            single_instance_1924_43_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1924_43_0->destroy();
        }
    }
    event_1924_43_end: ;
}
void Frames::event_func_10914()
{
    // event 1925_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1925_43_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1925_43_end;
        FrameObject * single_instance_1925_43_0; single_instance_1925_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1925_43_0 == NULL)
                    single_instance_1925_43_0 = new_obj;
            }
        }
        if (single_instance_1925_43_0 == NULL) {
            single_instance_1925_43_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1925_43_0->destroy();
        }
    }
    event_1925_43_end: ;
}
void Frames::event_func_10915()
{
    // event 1926_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1926_43_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1926_43_end;
        FrameObject * single_instance_1926_43_0; single_instance_1926_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1926_43_0 == NULL)
                    single_instance_1926_43_0 = new_obj;
            }
        }
        if (single_instance_1926_43_0 == NULL) {
            single_instance_1926_43_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1926_43_0->destroy();
        }
    }
    event_1926_43_end: ;
}
void Frames::event_func_10916()
{
    // event 1927_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1927_43_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1927_43_end;
        FrameObject * single_instance_1927_43_0; single_instance_1927_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1927_43_0 == NULL)
                    single_instance_1927_43_0 = new_obj;
            }
        }
        if (single_instance_1927_43_0 == NULL) {
            single_instance_1927_43_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1927_43_0->destroy();
        }
    }
    event_1927_43_end: ;
}
void Frames::event_func_10917()
{
    // event 1928_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1928_43_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1928_43_end;
        FrameObject * single_instance_1928_43_0; single_instance_1928_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1928_43_0 == NULL)
                    single_instance_1928_43_0 = new_obj;
            }
        }
        if (single_instance_1928_43_0 == NULL) {
            single_instance_1928_43_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1928_43_0->destroy();
        }
    }
    event_1928_43_end: ;
}
void Frames::event_func_10918()
{
    // event 1929_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1929_43_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1929_43_end;
        FrameObject * single_instance_1929_43_0; single_instance_1929_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1929_43_0 == NULL)
                    single_instance_1929_43_0 = new_obj;
            }
        }
        if (single_instance_1929_43_0 == NULL) {
            single_instance_1929_43_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1929_43_0->destroy();
        }
    }
    event_1929_43_end: ;
}
void Frames::event_func_10919()
{
    // event 1930_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1930_43_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1930_43_end;
        FrameObject * single_instance_1930_43_0; single_instance_1930_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1930_43_0 == NULL)
                    single_instance_1930_43_0 = new_obj;
            }
        }
        if (single_instance_1930_43_0 == NULL) {
            single_instance_1930_43_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1930_43_0->destroy();
        }
    }
    event_1930_43_end: ;
}
void Frames::event_func_10920()
{
    // event 1931_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1931_43_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1931_43_end;
        FrameObject * single_instance_1931_43_0; single_instance_1931_43_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1931_43_0 == NULL)
                    single_instance_1931_43_0 = new_obj;
            }
        }
        if (single_instance_1931_43_0 == NULL) {
            single_instance_1931_43_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1931_43_0->destroy();
        }
    }
    event_1931_43_end: ;
}
void Frames::event_func_10921()
{
    // event 1932_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1932_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(7)) == (1))) goto event_1932_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_584_instances))->get_paragraph(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 0);
    }
    event_1932_43_end: ;
}
void Frames::event_func_10922()
{
    // event 1933_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1933_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (0))) goto event_1933_43_end;
        if (not_always_1933_43 > loop_count) {
            not_always_1933_43 = loop_count + 2;
            goto event_1933_43_end;
        }
        not_always_1933_43 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(false);
    }
    event_1933_43_end: ;
}
void Frames::event_func_10923()
{
    // event 1934_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1)) goto event_1934_43_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(5)) == (1))) goto event_1934_43_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_586_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_586_instances))->force_frame(((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_43();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_text(empty_string);
    }
    event_1934_43_end: ;
}
