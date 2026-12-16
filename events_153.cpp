#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12358()
{
    // event 1706_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1706_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1706_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9+360)*0.1);
        }
    }
    event_1706_49_end: ;
}
void Frames::event_func_12359()
{
    // event 1707_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1707_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1707_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 10));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+2, 90));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-2, 90));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+1, 25));
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderleft_2887_instances, it.current_index, default_active_instance))->get_action_x());
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderleft_2887_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxsquidshoulderleft_2887_instances, it.current_index, default_active_instance))->get_action_y());
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderright_2886_instances, it.current_index, default_active_instance))->get_action_x());
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderright_2886_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxsquidshoulderright_2886_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1707_49_end: ;
}
void Frames::event_func_12360()
{
    // event 1708_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1708_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1708_49_end;
        media.play_id(SOUND_LOWBUZZ_305, -1, 1);
    }
    event_1708_49_end: ;
}
void Frames::event_func_12361()
{
    // event 1709_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1709_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1709_49_end;
        media.play_id(SOUND_LAVAEXTRACT_304, -1, 1);
    }
    event_1709_49_end: ;
}
void Frames::event_func_12362()
{
    // event 1710_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1710_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1710_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1710_49_end;
        FrameObject * single_instance_1710_49_0; single_instance_1710_49_0 = NULL;
        // select single: true false false
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator p_it(bosslavasplashleft1_2901_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1710_49_0 == NULL)
                    single_instance_1710_49_0 = new_obj;
            }
        }
        if (single_instance_1710_49_0 == NULL) {
            single_instance_1710_49_0 = add_object(create_bosslavalaser_2884(0, 0), 0);
            single_instance_1710_49_0->destroy();
        }
        ((Active*)single_instance_1710_49_0)->move_back(((Active*)get_single(bosslavasplashleft1_2901_instances)));
        ((Active*)((Active*)single_instance_1710_49_0))->alterables->values.set(0, -12);
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1710_49_end: ;
}
void Frames::event_func_12363()
{
    // event 1711_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1711_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1711_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1711_49_end;
        FrameObject * single_instance_1711_49_0; single_instance_1711_49_0 = NULL;
        // select single: true false false
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator p_it(bosslavasplashright1_2902_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1711_49_0 == NULL)
                    single_instance_1711_49_0 = new_obj;
            }
        }
        if (single_instance_1711_49_0 == NULL) {
            single_instance_1711_49_0 = add_object(create_bosslavalaser_2884(0, 0), 0);
            single_instance_1711_49_0->destroy();
        }
        ((Active*)single_instance_1711_49_0)->move_back(((Active*)get_single(bosslavasplashright1_2902_instances)));
        ((Active*)((Active*)single_instance_1711_49_0))->alterables->values.set(0, -12);
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1711_49_end: ;
}
void Frames::event_func_12364()
{
    // event 1712_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1712_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1712_49_end;
        bosslavasplashleft2_2904_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2884_instances, bosslavasplashleft2_2904_instances)) goto event_1712_49_end;
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxsquidshoulderleft_2887_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1712_49_end;
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1712_49_end: ;
}
void Frames::event_func_12365()
{
    // event 1713_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1713_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1713_49_end;
        bosslavasplashright2_2905_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2884_instances, bosslavasplashright2_2905_instances)) goto event_1713_49_end;
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxsquidshoulderright_2886_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1713_49_end;
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1713_49_end: ;
}
void Frames::event_func_12366()
{
    // event 1714_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1714_49_end;
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashleft2_2904_instances.has_selection()) goto event_1714_49_end;
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1714_49_end: ;
}
void Frames::event_func_12367()
{
    // event 1715_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1715_49_end;
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashright2_2905_instances.has_selection()) goto event_1715_49_end;
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1715_49_end: ;
}
void Frames::event_func_12368()
{
    // event 1716_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1716_49_end;
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashleft2_2904_instances.has_selection()) goto event_1716_49_end;
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1716_49_end: ;
}
void Frames::event_func_12369()
{
    // event 1717_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1717_49_end;
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!bosslavasplashright2_2905_instances.has_selection()) goto event_1717_49_end;
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1717_49_end: ;
}
void Frames::event_func_12370()
{
    // event 1718_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1718_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1718_49_end;
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1718_49_end: ;
}
void Frames::event_func_12371()
{
    // event 1719_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1719_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1719_49_end;
        if (!((bosslavalaser_2884_instances.size()) == (0))) goto event_1719_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(17, 2+((Active*)*it)->alterables->flags.get(3)*2);
        }
    }
    event_1719_49_end: ;
}
void Frames::event_func_12372()
{
    // event 1720_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1720_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (20))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1720_49_end;
        media.play_id(SOUND_LAVABURST_303, -1, 1);
    }
    event_1720_49_end: ;
}
void Frames::event_func_12373()
{
    // event 1721_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1721_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1721_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1721_49_end;
        FrameObject * single_instance_1721_49_0; single_instance_1721_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2887_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1721_49_0 == NULL)
                    single_instance_1721_49_0 = new_obj;
            }
        }
        if (single_instance_1721_49_0 == NULL) {
            single_instance_1721_49_0 = add_object(create_bosslavalaser_2884(0, 0), 0);
            single_instance_1721_49_0->destroy();
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        ((Active*)((Active*)single_instance_1721_49_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1721_49_0))->move_back();
    }
    event_1721_49_end: ;
}
void Frames::event_func_12374()
{
    // event 1722_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1722_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1722_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1722_49_end;
        FrameObject * single_instance_1722_49_0; single_instance_1722_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2884(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1722_49_0 == NULL)
                    single_instance_1722_49_0 = new_obj;
            }
        }
        if (single_instance_1722_49_0 == NULL) {
            single_instance_1722_49_0 = add_object(create_bosslavalaser_2884(0, 0), 0);
            single_instance_1722_49_0->destroy();
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        ((Active*)((Active*)single_instance_1722_49_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1722_49_0))->move_back();
    }
    event_1722_49_end: ;
}
void Frames::event_func_12375()
{
    // event 1723_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1723_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1723_49_end;
        hazardlavapit_2741_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2884_instances, hazardlavapit_2741_instances)) goto event_1723_49_end;
        FrameObject * single_instance_1723_49_0; single_instance_1723_49_0 = pick_random(bosslavalaser_2884_instances);
        if (single_instance_1723_49_0 == NULL) goto event_1723_49_end;
        ((Active*)((Active*)single_instance_1723_49_0))->destroy();
        bosslavasplashmain_2883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosslavasplashmain_2883(-32, -32), 1);
            bosslavasplashmain_2883_instances.add_back();
        }
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(hazardlavapit_2741_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_single(hazardlavapit_2741_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
            ((Active*)*it)->set_x(((Active*)single_instance_1723_49_0)->get_x());
        }
        {
            ObjectIterator other_it(hazardlavapit_2741_instances);
            for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1723_49_2_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1723_49_2_end: ;
    }
    event_1723_49_end: ;
}
void Frames::event_func_12376()
{
    // event 1724_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1724_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1724_49_end;
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1724_49_end: ;
}
void Frames::event_func_12377()
{
    // event 1725_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1725_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1725_49_end;
        if (!((bosslavalaser_2884_instances.size()) == (0))) goto event_1725_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1725_49_end: ;
}
void Frames::event_func_12378()
{
    // event 1726_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1726_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1726_49_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashleft1_2901_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashleft1_2901_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashright1_2902_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright1_2902_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1726_49_end: ;
}
void Frames::event_func_12379()
{
    // event 1727_49
    bool or_result_1727_49 = false;
    bool or_temp_result_1727_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1727_49_0_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1727_49_0_end;
        or_result_1727_49 = true;
        or_temp_result_1727_49_0 = true;
    }
    or_event_1727_49_0_end: ;
    bosssyntaxsquidbody_2891_instances.clear_saved_selection();
    if (or_temp_result_1727_49_0) {
        bosssyntaxsquidbody_2891_instances.save_selection();
    }
    // event 1727_49
    bool or_temp_result_1727_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1727_49_1_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto or_event_1727_49_1_end;
        or_result_1727_49 = true;
        or_temp_result_1727_49_1 = true;
        or_event_1727_49_1_end: ;
        if (or_temp_result_1727_49_1) {
            bosssyntaxsquidbody_2891_instances.save_selection();
        }
        if (!or_result_1727_49) goto or_final_or_event_1727_49_1_end;
        bosssyntaxsquidbody_2891_instances.empty_selection();
        if (or_temp_result_1727_49_0 || or_temp_result_1727_49_1) {
            bosssyntaxsquidbody_2891_instances.restore_selection();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bosslavasplashleft2_2904_instances, it.current_index, default_active_instance))->get_y()-40, frame_top()+20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright2_2905_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)get_instance(bosslavasplashright2_2905_instances, it.current_index, default_active_instance))->get_y()-40, frame_top()+20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashleft2_2904_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    or_final_or_event_1727_49_1_end: ;
}
void Frames::event_func_12380()
{
    // event 1728_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1728_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) != (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1728_49_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1728_49_end: ;
}
void Frames::event_func_12381()
{
    // event 1729_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1729_49_end;
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhead_2888_instances.has_selection()) goto event_1729_49_end;
        FrameObject * single_instance_1729_49_0; single_instance_1729_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_49_0 == NULL)
                    single_instance_1729_49_0 = new_obj;
            }
        }
        if (single_instance_1729_49_0 == NULL) {
            single_instance_1729_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1729_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1729_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1729_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_SLIME_FALL_251, -1, 1);
    }
    event_1729_49_end: ;
}
void Frames::event_func_12382()
{
    // event 1730_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1730_49_end;
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhead_2888_instances.has_selection()) goto event_1730_49_end;
        FrameObject * single_instance_1730_49_0; single_instance_1730_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_49_0 == NULL)
                    single_instance_1730_49_0 = new_obj;
            }
        }
        if (single_instance_1730_49_0 == NULL) {
            single_instance_1730_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1730_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1730_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1730_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1730_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_SLIME_RISE_252, -1, 1);
    }
    event_1730_49_end: ;
}
void Frames::event_func_12383()
{
    // event 1731_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1731_49_end;
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderleft_2887_instances.has_selection()) goto event_1731_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1731_49_0; single_instance_1731_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2887_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1731_49_0 == NULL)
                    single_instance_1731_49_0 = new_obj;
            }
        }
        if (single_instance_1731_49_0 == NULL) {
            single_instance_1731_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1731_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1731_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1731_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1731_49_end: ;
}
void Frames::event_func_12384()
{
    // event 1732_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1732_49_end;
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderleft_2887_instances.has_selection()) goto event_1732_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1732_49_0; single_instance_1732_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderleft_2887_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1732_49_0 == NULL)
                    single_instance_1732_49_0 = new_obj;
            }
        }
        if (single_instance_1732_49_0 == NULL) {
            single_instance_1732_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1732_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1732_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1732_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1732_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1732_49_end: ;
}
void Frames::event_func_12385()
{
    // event 1733_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1733_49_end;
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderright_2886_instances.has_selection()) goto event_1733_49_end;
        FrameObject * single_instance_1733_49_0; single_instance_1733_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1733_49_0 == NULL)
                    single_instance_1733_49_0 = new_obj;
            }
        }
        if (single_instance_1733_49_0 == NULL) {
            single_instance_1733_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1733_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1733_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1733_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1733_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1733_49_end: ;
}
void Frames::event_func_12386()
{
    // event 1734_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1734_49_end;
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidshoulderright_2886_instances.has_selection()) goto event_1734_49_end;
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1734_49_0; single_instance_1734_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidshoulderright_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1734_49_0 == NULL)
                    single_instance_1734_49_0 = new_obj;
            }
        }
        if (single_instance_1734_49_0 == NULL) {
            single_instance_1734_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1734_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1734_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1734_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1734_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1734_49_end: ;
}
void Frames::event_func_12387()
{
    // event 1735_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1735_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2889_instances.has_selection()) goto event_1735_49_end;
        FrameObject * single_instance_1735_49_0; single_instance_1735_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmleft_2889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1735_49_0 == NULL)
                    single_instance_1735_49_0 = new_obj;
            }
        }
        if (single_instance_1735_49_0 == NULL) {
            single_instance_1735_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1735_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1735_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1735_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1735_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1735_49_end: ;
}
void Frames::event_func_12388()
{
    // event 1736_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1736_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2889_instances.has_selection()) goto event_1736_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1736_49_0; single_instance_1736_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmleft_2889_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1736_49_0 == NULL)
                    single_instance_1736_49_0 = new_obj;
            }
        }
        if (single_instance_1736_49_0 == NULL) {
            single_instance_1736_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1736_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1736_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1736_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1736_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1736_49_end: ;
}
void Frames::event_func_12389()
{
    // event 1737_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1737_49_end;
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2890_instances.has_selection()) goto event_1737_49_end;
        FrameObject * single_instance_1737_49_0; single_instance_1737_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmright_2890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1737_49_0 == NULL)
                    single_instance_1737_49_0 = new_obj;
            }
        }
        if (single_instance_1737_49_0 == NULL) {
            single_instance_1737_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1737_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1737_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1737_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1737_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1737_49_end: ;
}
void Frames::event_func_12390()
{
    // event 1738_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1738_49_end;
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2890_instances.has_selection()) goto event_1738_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        FrameObject * single_instance_1738_49_0; single_instance_1738_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidarmright_2890_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1738_49_0 == NULL)
                    single_instance_1738_49_0 = new_obj;
            }
        }
        if (single_instance_1738_49_0 == NULL) {
            single_instance_1738_49_0 = add_object(create_bosslavasplashmain_2883(0, 0), 0);
            single_instance_1738_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1738_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1738_49_0))->set_y(((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1738_49_0)->move_back(((Active*)get_instance(hazardlavapit_2741_instances)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1738_49_end: ;
}
void Frames::event_func_12391()
{
    // event 1739_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1739_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1739_49_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        bosslavasplashmain_2883_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossspikesphere_2898_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + -16, parent->y + 0), parent->layer);
                bosslavasplashmain_2883_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 16, parent->y + 0), parent->layer);
                bosslavasplashmain_2883_instances.add_back();
            }
        }
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_instance(hazardlavapit_2741_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
        }
        {
            hazardlavapit_2741_instances.clear_selection();
            ObjectIterator other_it(hazardlavapit_2741_instances);
            for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1739_49_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1739_49_1_end: ;
        media.play_id(SOUND_SLIME_FALL_251, -1, 1);
    }
    event_1739_49_end: ;
}
void Frames::event_func_12392()
{
    // event 1740_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1740_49_end;
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(hazardlavapit_2741_instances, default_active_instance))->get_box_index(1)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_2898_instances.has_selection()) goto event_1740_49_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        media.play_id(SOUND_SLIME_RISE_252, -1, 1);
        bosslavasplashmain_2883_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossspikesphere_2898_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + -16, parent->y + 0), parent->layer);
                bosslavasplashmain_2883_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2883(parent->x + 16, parent->y + 0), parent->layer);
                bosslavasplashmain_2883_instances.add_back();
            }
        }
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(hazardlavapit_2741_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->set_y(((Active*)get_instance(hazardlavapit_2741_instances, it.current_index, default_active_instance))->get_box_index(1)+3);
        }
        {
            hazardlavapit_2741_instances.clear_selection();
            ObjectIterator other_it(hazardlavapit_2741_instances);
            for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1740_49_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1740_49_1_end: ;
    }
    event_1740_49_end: ;
}
void Frames::event_func_12393()
{
    // event 1741_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1741_49_end;
        bosslavasplashmain_2883_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosslavasplashmain_2883_instances.has_selection()) goto event_1741_49_end;
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_speed(20+randrange_event(10));
        }
    }
    event_1741_49_end: ;
}
void Frames::event_func_12394()
{
    // event 1742_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1742_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1742_49_end;
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1742_49_end: ;
}
void Frames::event_func_12395()
{
    // event 1744_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1744_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1744_49_end;
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1744_49_end: ;
}
void Frames::event_func_12396()
{
    // event 1745_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1745_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1745_49_end;
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1745_49_end: ;
}
void Frames::event_func_12397()
{
    // event 1746_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1746_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1746_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform_2900_instances, playersensorbottombig_414_instances)) goto event_1746_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1746_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1746_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1746_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1746_49_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform_2900_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1746_49_end: ;
}
void Frames::event_func_12398()
{
    // event 1747_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1747_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1747_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1747_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform_2900_instances, playersensorbottombig_414_instances)) goto event_1747_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1747_49_end;
        FrameObject * single_instance_1747_49_0; single_instance_1747_49_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1747_49_0 == NULL)
                    single_instance_1747_49_0 = new_obj;
            }
        }
        if (single_instance_1747_49_0 == NULL) {
            single_instance_1747_49_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1747_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1747_49_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1747_49_0))->set_x(((Active*)single_instance_1747_49_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1747_49_0))->set_y(((Active*)single_instance_1747_49_0)->get_y()-10+randrange_event(21));
    }
    event_1747_49_end: ;
}
void Frames::event_func_12399()
{
    // event 1748_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1748_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1748_49_end;
        if (!check_not_overlap(bosstbplatform_2900_instances, playersensorbottombig_414_instances)) goto event_1748_49_end;
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1748_49_end: ;
}
void Frames::event_func_12400()
{
    // event 1749_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1749_49_end;
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
        }
        if (!bosstbplatform_2900_instances.has_selection()) goto event_1749_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1749_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1749_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1749_49_end;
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1749_49_end: ;
}
void Frames::event_func_12401()
{
    // event 1750_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1750_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-100))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1750_49_end;
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1750_49_end: ;
}
void Frames::event_func_12402()
{
    // event 1752_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1752_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1752_49_end;
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1752_49_end: ;
}
void Frames::event_func_12403()
{
    // event 1753_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1753_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1753_49_end;
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+(global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1753_49_end: ;
}
void Frames::event_func_12404()
{
    // event 1754_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1754_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1754_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform2_2896_instances, playersensorbottombig_414_instances)) goto event_1754_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1754_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1754_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1754_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1754_49_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 3);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(bosstbplatform2_2896_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1754_49_end: ;
}
void Frames::event_func_12405()
{
    // event 1755_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1755_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1755_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1755_49_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(bosstbplatform2_2896_instances, playersensorbottombig_414_instances)) goto event_1755_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1755_49_end;
        FrameObject * single_instance_1755_49_0; single_instance_1755_49_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1755_49_0 == NULL)
                    single_instance_1755_49_0 = new_obj;
            }
        }
        if (single_instance_1755_49_0 == NULL) {
            single_instance_1755_49_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1755_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1755_49_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1755_49_0))->set_x(((Active*)single_instance_1755_49_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1755_49_0))->set_y(((Active*)single_instance_1755_49_0)->get_y()-10+randrange_event(21));
    }
    event_1755_49_end: ;
}
void Frames::event_func_12406()
{
    // event 1756_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1756_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1756_49_end;
        if (!check_not_overlap(bosstbplatform2_2896_instances, playersensorbottombig_414_instances)) goto event_1756_49_end;
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1756_49_end: ;
}
void Frames::event_func_12407()
{
    // event 1757_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1757_49_end;
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (80))) { it.deselect(); continue; }
        }
        if (!bosstbplatform2_2896_instances.has_selection()) goto event_1757_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1757_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1757_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1757_49_end;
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
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1757_49_end: ;
}
void Frames::event_func_12408()
{
    // event 1758_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1758_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index));
            if (parent == NULL) goto pos_end_1758_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1758_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1758_49_end: ;
}
void Frames::event_func_12409()
{
    // event 1759_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1759_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1759_49_end;
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1759_49_end: ;
}
void Frames::event_func_12410()
{
    // event 1760_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1760_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1760_49_end;
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1760_49_end: ;
}
void Frames::event_func_12411()
{
    // event 1761_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1761_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1761_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1761_49_end: ;
}
void Frames::event_func_12412()
{
    // event 1762_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1762_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1762_49_end;
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1762_49_end: ;
}
void Frames::event_func_12413()
{
    // event 1763_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1763_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1763_49_end;
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2891_instances.has_selection()) goto event_1763_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_min(((Active*)*it)->alterables->values.get(14), 40));
            ((Active*)*it)->alterables->values.set(15, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->alterables->values.set(16, ((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y()+250);
            ((Active*)*it)->alterables->values.set(17, 3);
        }
    }
    event_1763_49_end: ;
}
void Frames::event_func_12414()
{
    // event 1764_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1764_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1764_49_end;
        levelheatsky_2779_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(255);
            ((Active*)*it)->set_x_scale(43);
            ((Active*)*it)->set_y_scale(24);
            ((Active*)*it)->set_visible(true);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1 = true;
        }
        media.play_id(SOUND_LAVAWALL_309, 29-1, 0);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspikesphere_2898_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossspikesphere2_2899_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_2899_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashmain_2883_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1764_49_end: ;
}
void Frames::event_func_12415()
{
    // event 1765_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1765_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        bosstbplatform2_2896_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2896_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 0));
        }
        bosstbplatform_2900_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_2900_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 0));
        }
    }
    event_1765_49_end: ;
}
void Frames::event_func_12416()
{
    // event 1766_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1766_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1766_49_end;
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1766_49_end: ;
}
void Frames::event_func_12417()
{
    // event 1767_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1767_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1767_49_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2884_instances, playercharactersensor_400_instances)) goto event_1767_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1767_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1767_49_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 3);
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
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_1767_49_end: ;
}
void Frames::event_func_12418()
{
    // event 1768_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1768_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1768_49_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2884_instances, playercharactersensor_400_instances)) goto event_1768_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_1768_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1768_49_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(bosslavalaser_2884_instances, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_1768_49_end: ;
}
void Frames::event_func_12419()
{
    // event 1769_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1769_49_end;
        bosslavalaser_2884_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2884_instances.has_selection()) goto event_1769_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) < (1))) goto event_1769_49_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(bosslavalaser_2884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1769_49_end: ;
}
void Frames::event_func_12420()
{
    // event 1770_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1770_49_end;
        bossspikesphere2_2899_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossspikesphere2_2899_instances, playercharactersensor_400_instances)) goto event_1770_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1770_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1770_49_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1770_49_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(6, get_min(((Active*)get_instance(bossspikesphere_2898_instances, default_active_instance))->alterables->values.get(6), 0));
    }
    event_1770_49_end: ;
}
void Frames::event_func_12421()
{
    // event 1771_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1771_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1771_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        levelheatsky_2779_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(255-((Active*)get_single(bosssyntaxsquidhitbox_2903_instances, it.current_index, default_active_instance))->alterables->values.get(5)*0.5, 128));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), get_min(((Active*)get_single(bosssyntaxsquidhitbox_2903_instances, default_active_instance))->alterables->values.get(5)*0.1, 12)));
        media.set_channel_volume(29-1, get_min(((Active*)get_single(bosssyntaxsquidhitbox_2903_instances, default_active_instance))->alterables->values.get(5)*0.5, 100));
    }
    event_1771_49_end: ;
}
void Frames::event_func_12422()
{
    // event 1772_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1772_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (340))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1772_49_end;
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)*it)->get_x()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->set_y((((Active*)*it)->get_y()*9+((Active*)get_instance(bosssyntaxsquidhead_2888_instances, it.current_index, default_active_instance))->get_y())*0.1);
        }
        FrameObject * single_instance_1772_49_0; single_instance_1772_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1772_49_0 == NULL)
                    single_instance_1772_49_0 = new_obj;
            }
        }
        if (single_instance_1772_49_0 == NULL) {
            single_instance_1772_49_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1772_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1772_49_0))->set_x(((Active*)single_instance_1772_49_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1772_49_0))->set_y(((Active*)single_instance_1772_49_0)->get_y()-40+randrange_event(81));
    }
    event_1772_49_end: ;
}
void Frames::event_func_12423()
{
    // event 1773_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1773_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (360))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1773_49_end;
        media.stop_channel(29-1);
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        levelheatsky_2779_instances.clear_selection();
        for (ObjectIterator it(levelheatsky_2779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2892, 2): 'bosssyntaxsquidclawright_2892_instances', (2893, 2): 'bosssyntaxsquidclawleft_2893_instances', (2888, 2): 'bosssyntaxsquidhead_2888_instances', (2889, 2): 'bosssyntaxsquidarmleft_2889_instances', (2891, 2): 'bosssyntaxsquidbody_2891_instances', (2903, 2): 'bosssyntaxsquidhitbox_2903_instances', (2886, 2): 'bosssyntaxsquidshoulderright_2886_instances', (2779, 2): 'levelheatsky_2779_instances', (2885, 2): 'bosssyntaxsquidback_2885_instances', (2887, 2): 'bosssyntaxsquidshoulderleft_2887_instances', (2890, 2): 'bosssyntaxsquidarmright_2890_instances'}
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        FrameObject * single_instance_1773_49_0; single_instance_1773_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxsquidhead_2888_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1773_49_0 == NULL)
                    single_instance_1773_49_0 = new_obj;
            }
        }
        if (single_instance_1773_49_0 == NULL) {
            single_instance_1773_49_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1773_49_0->destroy();
        }
    }
    event_1773_49_end: ;
}
void Frames::event_func_12424()
{
    // event 1774_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1774_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1774_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1774_49_end: ;
}
void Frames::event_func_12425()
{
    // event 1775_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1)) goto event_1775_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1775_49_end;
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_pause_1 = false;
    
    }
    event_1775_49_end: ;
}
void Frames::event_func_12426()
{
    // event 1776_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1776_49_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(9))*8);
    }
    event_1776_49_end: ;
}
void Frames::event_func_12427()
{
    // event 1777_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1777_49_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1777_49_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (1))) goto event_1777_49_end;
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
    event_1777_49_end: ;
}
void Frames::event_func_12428()
{
    // event 1778_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1778_49_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_1778_49_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (-1))) goto event_1778_49_end;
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
    event_1778_49_end: ;
}
void Frames::event_func_12429()
{
    // event 1779_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1779_49_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_1779_49_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1779_49_end: ;
}
void Frames::event_func_12430()
{
    // event 1780_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_syntax_1)) goto event_1780_49_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_1780_49_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1780_49_end: ;
}
void Frames::event_func_12431()
{
    // event 1782_49
    {
        if (!(group_main_engine_1)) goto event_1782_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1782_49_end;
        if (once_condition_1782_49) goto event_1782_49_end;
        once_condition_1782_49 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 49)) == (0))) goto event_1782_49_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (540000))) goto event_1782_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 49);
    }
    event_1782_49_end: ;
}
void Frames::event_func_12432()
{
    // event 1783_49
    {
        if (!(group_main_engine_1)) goto event_1783_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1783_49_end;
        if (once_condition_1783_49) goto event_1783_49_end;
        once_condition_1783_49 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 29)) == (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 61)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 62)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 63)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 64)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 65)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 66)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 67)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 68)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 69)) > (0))) goto event_1783_49_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 70)) > (0))) goto event_1783_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 29);
    }
    event_1783_49_end: ;
}
void Frames::event_func_12433()
{
    // event 1784_49
    {
        if (!(group_main_engine_1)) goto event_1784_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1784_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1784_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1784_49_end: ;
}
void Frames::event_func_12434()
{
    // event 1785_49
    {
        if (!(group_main_engine_1)) goto event_1785_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1785_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1785_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1785_49_end: ;
}
void Frames::event_func_12435()
{
    // event 1786_49
    {
        if (!(group_main_engine_1)) goto event_1786_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1786_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1786_49_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1786_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1786_49_end: ;
}
void Frames::event_func_12436()
{
    // event 1787_49
    {
        if (!(group_main_engine_1)) goto event_1787_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1787_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1787_49_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1787_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1787_49_end: ;
}
void Frames::event_func_12437()
{
    // event 1788_49
    {
        if (!(group_main_engine_1)) goto event_1788_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1788_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1788_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_1788_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1788_49_end: ;
}
void Frames::event_func_12438()
{
    // event 1789_49
    {
        if (!(group_main_engine_1)) goto event_1789_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1789_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1789_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1789_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1789_49_end: ;
}
void Frames::event_func_12439()
{
    // event 1790_49
    {
        if (!(group_main_engine_1)) goto event_1790_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1790_49_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1790_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1790_49_end: ;
}
void Frames::event_func_12440()
{
    // event 1791_49
    {
        if (!(group_main_engine_1)) goto event_1791_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1791_49_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1791_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1791_49_end: ;
}
void Frames::event_func_12441()
{
    // event 1792_49
    {
        if (!(group_main_engine_1)) goto event_1792_49_end;
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_2903_instances.has_selection()) goto event_1792_49_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1792_49_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1792_49_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1792_49_end: ;
}
void Frames::event_func_12442()
{
    // event 2020_49
    {
        if (!(group_pause_1)) goto event_2020_49_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2020_49_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2020_49_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2020_49_end;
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
    event_2020_49_end: ;
}
void Frames::event_func_12443()
{
    // event 2022_49
    bool or_result_2022_49 = false;
    bool or_temp_result_2022_49_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_49_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2022_49_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_49_0_end;
        or_result_2022_49 = true;
        or_temp_result_2022_49_0 = true;
    }
    or_event_2022_49_0_end: ;
    // event 2022_49
    bool or_temp_result_2022_49_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2022_49_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2022_49_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2022_49_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2022_49_1_end;
        or_result_2022_49 = true;
        or_temp_result_2022_49_1 = true;
        or_event_2022_49_1_end: ;
        if (!or_result_2022_49) goto or_final_or_event_2022_49_1_end;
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
        ((Active*)get_instance(lockeddoorterminal_2628_instances))->start_animation();
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(lockeddoorseal_2694_instances))->start_animation();
        ((Active*)get_instance(lockeddoorback_2627_instances))->start_animation();
        ((Active*)get_instance(lockeddoorfront_2693_instances))->start_animation();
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
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashmain_2883_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2022_49_1_end: ;
}
void Frames::event_func_12444()
{
    // event 2031_49
    {
        if (!(group_pause_1)) goto event_2031_49_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2031_49_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2031_49_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2031_49_end;
        if (!((global_values->get(1)) == (5))) goto event_2031_49_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_49();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2031_49_end: ;
}
void Frames::event_func_12445()
{
    // event 2038_49
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2038_49_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2038_49_end;
        if (not_always_2038_49 > loop_count) {
            not_always_2038_49 = loop_count + 2;
            goto event_2038_49_end;
        }
        not_always_2038_49 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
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
            ((Active*)*it)->stop_animation();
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2038_49_end: ;
}
void Frames::event_func_12446()
{
    // event 2039_49
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2039_49_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2039_49_end;
        if (not_always_2039_49 > loop_count) {
            not_always_2039_49 = loop_count + 2;
            goto event_2039_49_end;
        }
        not_always_2039_49 = loop_count + 2;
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        effectwarning2_1879_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidback_2885_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2885_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderright_2886_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidshoulderleft_2887_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidhead_2888_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2888_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2889_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2890_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawright_2892_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2892_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxsquidclawleft_2893_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2893_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft1_2901_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_2901_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashmain_2883_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashmain_2883_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright1_2902_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_2902_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashleft2_2904_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_2904_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosslavasplashright2_2905_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_2905_instances); !it.end(); ++it) {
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
    }
    event_2039_49_end: ;
}
void Frames::handle_frame_50_events()
{
    test_collisions_49();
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
    event_func_4593();
    event_func_4595();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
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
    event_func_1996();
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
    event_func_12273();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_2013();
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
    event_func_12274();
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
    event_func_2148();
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
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8427();
    event_func_8428();
    event_func_8429();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_4589();
    event_func_4590();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5375();
    event_func_5376();
    event_func_12275();
    event_func_6525();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_5379();
    event_func_12276();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_6529();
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
    event_func_12277();
    event_func_12278();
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
    event_func_3338();
    event_func_12279();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_4250();
    event_func_12280();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12281();
    event_func_11698();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1_end;
    event_func_12282();
    event_func_12283();
    event_func_12284();
    event_func_12285();
    event_func_12286();
    event_func_12287();
    event_func_12288();
    event_func_12289();
    event_func_12290();
    event_func_12291();
    event_func_12292();
    event_func_12293();
    event_func_12294();
    event_func_12295();
    event_func_12296();
    event_func_12297();
    event_func_12298();
    event_func_12299();
    event_func_12300();
    event_func_12301();
    event_func_12302();
    event_func_12303();
    event_func_12303();
    event_func_12304();
    event_func_12304();
    event_func_12305();
    event_func_12306();
    event_func_12307();
    event_func_12308();
    event_func_12309();
    event_func_12310();
    event_func_12311();
    event_func_12312();
    event_func_12313();
    event_func_12314();
    event_func_12315();
    event_func_12316();
    event_func_12317();
    event_func_12318();
    event_func_12319();
    event_func_12320();
    event_func_12321();
    event_func_12322();
    event_func_12323();
    event_func_12324();
    event_func_12325();
    event_func_12326();
    event_func_12327();
    event_func_12328();
    event_func_12329();
    event_func_12330();
    event_func_12331();
    event_func_12332();
    event_func_12333();
    event_func_12334();
    event_func_12335();
    event_func_12336();
    event_func_12337();
    event_func_12338();
    event_func_12339();
    event_func_12340();
    event_func_12341();
    event_func_12342();
    event_func_12343();
    event_func_12344();
    event_func_12345();
    event_func_12346();
    event_func_12347();
    event_func_12348();
    event_func_12349();
    event_func_12350();
    event_func_12351();
    event_func_12352();
    event_func_12353();
    event_func_12354();
    event_func_12355();
    event_func_12356();
    event_func_12357();
    event_func_12358();
    event_func_12359();
    event_func_12360();
    event_func_12361();
    event_func_12362();
    event_func_12363();
    event_func_12364();
    event_func_12365();
    event_func_12366();
    event_func_12367();
    event_func_12368();
    event_func_12369();
    event_func_12370();
    event_func_12371();
    event_func_12372();
    event_func_12373();
    event_func_12374();
    event_func_12375();
    event_func_12376();
    event_func_12377();
    event_func_12378();
    event_func_12379();
    event_func_12380();
    event_func_12381();
    event_func_12382();
    event_func_12383();
    event_func_12384();
    event_func_12385();
    event_func_12386();
    event_func_12387();
    event_func_12388();
    event_func_12389();
    event_func_12390();
    event_func_12391();
    event_func_12392();
    event_func_12393();
    event_func_12394();
    event_func_12395();
    event_func_12396();
    event_func_12397();
    event_func_12398();
    event_func_12399();
    event_func_12400();
    event_func_12401();
    event_func_12402();
    event_func_12403();
    event_func_12404();
    event_func_12405();
    event_func_12406();
    event_func_12407();
    event_func_12408();
    event_func_12409();
    event_func_12410();
    event_func_12411();
    event_func_12412();
    event_func_12413();
    event_func_12414();
    event_func_12415();
    event_func_12416();
    event_func_12417();
    event_func_12418();
    event_func_12419();
    event_func_12420();
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1_end;
    event_func_12421();
    event_func_12422();
    event_func_12423();
    event_func_12424();
    event_func_12425();
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_syntax_1) goto group_main_engine_level_specific_methods_bosses_syntax_1_end;
    event_func_12426();
    event_func_12427();
    event_func_12428();
    event_func_12429();
    event_func_12430();
    group_main_engine_level_specific_methods_bosses_syntax_1_end: ;
    event_func_12431();
    event_func_12432();
    event_func_12433();
    event_func_12434();
    event_func_12435();
    event_func_12436();
    event_func_12437();
    event_func_12438();
    event_func_12439();
    event_func_12440();
    event_func_12441();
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
    event_func_12442();
    event_func_12443();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_12444();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_12445();
    event_func_12446();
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
void Frames::handle_frame_50_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12447()
{
    // event 1_49
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 6);
    }
    event_1_49_end: ;
}
void Frames::event_func_12448()
{
    // event 6_49
    {
        if (!(group_main_engine_1)) goto event_6_49_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2920);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 31);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_6_49_end: ;
}
void Frames::event_func_12449()
{
    // event 23_49
    {
        if (!(group_main_engine_1)) goto event_23_49_end;
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -4);
    }
    event_23_49_end: ;
}
void Frames::event_func_12450()
{
    // event 1626_49
    {
        if (!(group_main_engine_1)) goto event_1626_49_end;
        bosssyntaxsquidarmleft_2889_instances.clear_selection();
        spread_value(bosssyntaxsquidarmleft_2889_instances, 0, 1);
        bosssyntaxsquidarmright_2890_instances.clear_selection();
        spread_value(bosssyntaxsquidarmright_2890_instances, 0, 1);
        bosssyntaxsquidbody_2891_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2891_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        bossspikesphere_2898_instances.clear_selection();
        spread_value(bossspikesphere_2898_instances, 7, 0);
        for (ObjectIterator it(bossspikesphere_2898_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
        bosswaypoint_2897_instances.clear_selection();
        spread_value(bosswaypoint_2897_instances, 0, 0);
        bosssyntaxsquidhitbox_2903_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_2903_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.stop_channel(32-1);
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
    }
    event_1626_49_end: ;
}
void Frames::on_frame_50_start_events()
{
    event_func_12447();
    event_func_4522();
    event_func_4708();
    event_func_12448();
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
    event_func_12449();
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
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_2998();
    event_func_4378();
    event_func_12450();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_11793();
    event_func_11661();
    event_func_5120();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_50_init()
{
    index = 49;
    width = 1728;
    height = 2000;
    virtual_width = 1728;
    virtual_height = 2000;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_50_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &bosstbplatform_2900_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &bosstbplatform_2900_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemylavasquiddebris_2699_instances, &bosssyntaxsquidhitbox_2903_instances, NULL};
    qualifier_20.set(2, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, NULL};
    qualifier_0.set(2, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(27, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2780(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2882(0, 0), 0);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(1728, -43), 2);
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
    add_object(create_metaldoorback_2626(24, 688), 2);
    add_object(create_lockeddoorback_2627(-472, 2616), 2);
    add_object(create_lockeddoorterminal_2628(-528, 2664), 2);
    add_object(create_tbwalllightanim_2625(-384, 1864), 2);
    add_object(create_bosssyntaxsquidback_2885(1248, 2108), 2);
    add_object(create_bosssyntaxsquidshoulderright_2886(1247, 2108), 2);
    add_object(create_bosssyntaxsquidshoulderleft_2887(1248, 2108), 2);
    add_object(create_bosssyntaxsquidhead_2888(1252, 2100), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1216, 2136), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1200, 2152), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1184, 2168), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1176, 2184), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1168, 2200), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1160, 2224), 2);
    add_object(create_bosssyntaxsquidarmleft_2889(1152, 2248), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1280, 2136), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1296, 2152), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1312, 2168), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1320, 2184), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1328, 2200), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1336, 2224), 2);
    add_object(create_bosssyntaxsquidarmright_2890(1344, 2248), 2);
    add_object(create_bosssyntaxsquidbody_2891(1248, 2108), 2);
    add_object(create_bosssyntaxsquidclawright_2892(1344, 2256), 2);
    add_object(create_bosssyntaxsquidclawleft_2893(1152, 2256), 2);
    add_object(create_metaldoorback_2626(408, 688), 2);
    add_object(create_metaldoorback_2626(728, 688), 2);
    add_object(create_metaldoorback_2626(1048, 688), 2);
    add_object(create_metaldoorback_2626(920, 688), 2);
    add_object(create_metaldoorback_2626(984, 688), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_aquadirt6_702(512, 784), 3);
    add_background_object(create_tbwall8_2632(960, 576), 3);
    add_background_object(create_tbwall8_2632(384, 576), 3);
    add_background_object(create_tbwall8_2632(704, 576), 3);
    add_background_object(create_tbwall8_2632(1024, 576), 3);
    add_background_object(create_tbwall8_2632(896, 576), 3);
    add_background_object(create_tbsolidblack_2710(1536, 1056), 3);
    add_background_object(create_tbwall8_2632(0, 576), 3);
    add_background_object(create_tbsolidblack_2710(0, 800), 3);
    add_background_object(create_tbladder_2658(-208, 1912), 3);
    add_background_object(create_tbwall9_2716(1152, 800), 3);
    add_background_object(create_tbwall11_2719(0, 736), 3);
    add_background_object(create_tbwall20_2725(1152, 736), 3);
    add_background_object(create_tbwall11_2719(64, 736), 3);
    add_background_object(create_tbsolidblack_2710(0, 416), 3);
    add_background_object(create_tbwall15_2720(0, 544), 3);
    add_background_object(create_tbwall15_2720(64, 544), 3);
    add_background_object(create_tbsolidblack_2710(384, 1440), 3);
    add_background_object(create_tbwall9_2716(896, 1504), 3);
    add_background_object(create_tbwall9_2716(896, 1440), 3);
    add_background_object(create_tbsolidblack_2710(384, 1312), 3);
    add_background_object(create_tbwall9_2716(896, 1376), 3);
    add_background_object(create_tbwall9_2716(896, 1312), 3);
    add_background_object(create_tbwall10_2717(1536, 1760), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1760), 3);
    add_background_object(create_tbwall10_2717(1536, 1568), 3);
    add_background_object(create_tbwall10_2717(1536, 1504), 3);
    add_background_object(create_tbwall10_2717(1536, 1696), 3);
    add_background_object(create_tbwall10_2717(1536, 1632), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1504), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1632), 3);
    add_background_object(create_tbwall10_2717(1536, 1440), 3);
    add_background_object(create_tbwall10_2717(1536, 1376), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1376), 3);
    add_background_object(create_tbsolidblack_2710(384, 416), 3);
    add_background_object(create_tbwall15_2720(384, 544), 3);
    add_background_object(create_tbwall15_2720(448, 544), 3);
    add_background_object(create_tbsolidblack_2710(768, 1440), 3);
    add_background_object(create_tbsolidblack_2710(768, 1312), 3);
    add_background_object(create_tbsolidblack_2710(1024, 800), 3);
    add_background_object(create_tbwall11_2719(1024, 736), 3);
    add_background_object(create_tbwall11_2719(1088, 736), 3);
    add_background_object(create_tbsolidblack_2710(256, 416), 3);
    add_background_object(create_tbwall15_2720(256, 544), 3);
    add_background_object(create_tbwall15_2720(320, 544), 3);
    add_background_object(create_tbsolidblack_2710(640, 1440), 3);
    add_background_object(create_tbsolidblack_2710(640, 1312), 3);
    add_background_object(create_tbsolidblack_2710(256, 800), 3);
    add_background_object(create_tbwall11_2719(256, 736), 3);
    add_background_object(create_tbwall11_2719(320, 736), 3);
    add_background_object(create_tbsolidblack_2710(128, 416), 3);
    add_background_object(create_tbwall15_2720(128, 544), 3);
    add_background_object(create_tbwall15_2720(192, 544), 3);
    add_background_object(create_tbsolidblack_2710(512, 1440), 3);
    add_background_object(create_tbsolidblack_2710(512, 1312), 3);
    add_background_object(create_tbsolidblack_2710(128, 800), 3);
    add_background_object(create_tbwall11_2719(128, 736), 3);
    add_background_object(create_tbwall11_2719(192, 736), 3);
    add_background_object(create_tbsolidblack_2710(384, 1184), 3);
    add_background_object(create_tbsolidblack_2710(768, 1184), 3);
    add_background_object(create_tbsolidblack_2710(640, 1184), 3);
    add_background_object(create_tbsolidblack_2710(512, 1184), 3);
    add_background_object(create_tbsolidblack_2710(0, 1056), 3);
    add_background_object(create_tbsolidblack_2710(384, 1056), 3);
    add_background_object(create_tbsolidblack_2710(256, 1056), 3);
    add_background_object(create_tbsolidblack_2710(128, 1056), 3);
    add_background_object(create_tbsolidblack_2710(512, 1056), 3);
    add_background_object(create_tbsolidblack_2710(768, 1056), 3);
    add_background_object(create_tbsolidblack_2710(640, 1056), 3);
    add_background_object(create_tbwall9_2716(896, 1248), 3);
    add_background_object(create_tbsolidblack_2710(0, 928), 3);
    add_background_object(create_tbsolidblack_2710(384, 928), 3);
    add_background_object(create_tbsolidblack_2710(256, 928), 3);
    add_background_object(create_tbsolidblack_2710(128, 928), 3);
    add_background_object(create_tbsolidblack_2710(512, 928), 3);
    add_background_object(create_tbsolidblack_2710(896, 928), 3);
    add_background_object(create_tbsolidblack_2710(768, 928), 3);
    add_background_object(create_tbsolidblack_2710(640, 928), 3);
    add_background_object(create_tbsolidblack_2710(1024, 928), 3);
    add_background_object(create_tbsolidblack_2710(1408, 928), 3);
    add_background_object(create_tbsolidblack_2710(1280, 928), 3);
    add_background_object(create_tbwall23_2728(1536, 1056), 3);
    add_background_object(create_tbwall15_2720(384, 1824), 3);
    add_background_object(create_tbwall16_2722(896, 1056), 3);
    add_background_object(create_tbwall15_2720(448, 1824), 3);
    add_background_object(create_tbwall15_2720(512, 1824), 3);
    add_background_object(create_tbwall15_2720(576, 1824), 3);
    add_background_object(create_tbwall15_2720(640, 1824), 3);
    add_background_object(create_tbwall15_2720(704, 1824), 3);
    add_background_object(create_tbwall15_2720(960, 1056), 3);
    add_background_object(create_tbwall15_2720(1024, 1056), 3);
    add_background_object(create_tbwall15_2720(1088, 1056), 3);
    add_background_object(create_tbwall15_2720(1344, 1056), 3);
    add_background_object(create_tbwall15_2720(1408, 1056), 3);
    add_background_object(create_tbwall15_2720(1472, 1056), 3);
    add_background_object(create_tbsolidblack_2710(1536, 928), 3);
    add_background_object(create_tbsolidblack_2710(1664, 1056), 3);
    add_background_object(create_tbsolidblack_2710(1664, 928), 3);
    add_background_object(create_tbwall10_2717(1536, 1312), 3);
    add_background_object(create_tbwall10_2717(1536, 1248), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1248), 3);
    add_background_object(create_tbsolidblack_2710(1600, 1120), 3);
    add_background_object(create_tbsolidblack_2710(384, 1568), 3);
    add_background_object(create_tbwall9_2716(896, 1632), 3);
    add_background_object(create_tbwall9_2716(896, 1568), 3);
    add_background_object(create_tbsolidblack_2710(768, 1568), 3);
    add_background_object(create_tbsolidblack_2710(640, 1568), 3);
    add_background_object(create_tbsolidblack_2710(512, 1568), 3);
    add_background_object(create_tbsolidblack_2710(384, 1696), 3);
    add_background_object(create_tbwall9_2716(896, 1760), 3);
    add_background_object(create_tbwall9_2716(896, 1696), 3);
    add_background_object(create_tbsolidblack_2710(768, 1696), 3);
    add_background_object(create_tbsolidblack_2710(640, 1696), 3);
    add_background_object(create_tbsolidblack_2710(512, 1696), 3);
    add_background_object(create_tbwall19_2723(896, 1824), 3);
    add_background_object(create_tbwall15_2720(832, 1824), 3);
    add_background_object(create_tbwall15_2720(768, 1824), 3);
    add_background_object(create_tbwall15_2720(320, 1824), 3);
    add_background_object(create_tbwall15_2720(256, 1824), 3);
    add_background_object(create_tbwall15_2720(192, 1824), 3);
    add_background_object(create_tbwall15_2720(128, 1824), 3);
    add_background_object(create_tbwall15_2720(64, 1824), 3);
    add_background_object(create_tbwall15_2720(0, 1824), 3);
    add_background_object(create_tbwall22_2724(1536, 1824), 3);
    add_background_object(create_tbwall15_2720(1600, 1824), 3);
    add_background_object(create_tbwall15_2720(1664, 1824), 3);
    add_background_object(create_tbsolidblack_2710(1024, 416), 3);
    add_background_object(create_tbwall15_2720(1024, 544), 3);
    add_background_object(create_tbwall15_2720(1088, 544), 3);
    add_background_object(create_tbsolidblack_2710(512, 416), 3);
    add_background_object(create_tbwall15_2720(512, 544), 3);
    add_background_object(create_tbwall15_2720(576, 544), 3);
    add_background_object(create_tbsolidblack_2710(1280, 416), 3);
    add_background_object(create_tbsolidblack_2710(1152, 416), 3);
    add_background_object(create_tbwall15_2720(1152, 544), 3);
    add_background_object(create_tbwall15_2720(1216, 544), 3);
    add_background_object(create_tbsolidblack_2710(1536, 416), 3);
    add_background_object(create_tbsolidblack_2710(1408, 416), 3);
    add_background_object(create_tbsolidblack_2710(1472, 544), 3);
    add_background_object(create_tbsolidblack_2710(1344, 544), 3);
    add_background_object(create_tbsolidblack_2710(1472, 672), 3);
    add_background_object(create_tbsolidblack_2710(1344, 672), 3);
    add_background_object(create_tbsolidblack_2710(1472, 800), 3);
    add_background_object(create_tbsolidblack_2710(1344, 800), 3);
    add_background_object(create_tbwall23_2728(1280, 544), 3);
    add_background_object(create_tbwall10_2717(1280, 608), 3);
    add_background_object(create_tbwall10_2717(1280, 672), 3);
    add_background_object(create_tbwall10_2717(1280, 736), 3);
    add_background_object(create_tbwall10_2717(1280, 800), 3);
    add_background_object(create_tbwall10_2717(1280, 864), 3);
    add_background_object(create_tbwall9_2716(1152, 864), 3);
    add_background_object(create_tbsolidblack_2710(512, 800), 3);
    add_background_object(create_tbsolidblack_2710(384, 800), 3);
    add_background_object(create_tbwall11_2719(384, 736), 3);
    add_background_object(create_tbsolidblack_2710(640, 416), 3);
    add_background_object(create_tbwall15_2720(640, 544), 3);
    add_background_object(create_tbwall15_2720(704, 544), 3);
    add_background_object(create_tbsolidblack_2710(768, 416), 3);
    add_background_object(create_tbwall15_2720(768, 544), 3);
    add_background_object(create_tbwall15_2720(832, 544), 3);
    add_background_object(create_tbsolidblack_2710(768, 800), 3);
    add_background_object(create_tbwall11_2719(768, 736), 3);
    add_background_object(create_tbwall11_2719(832, 736), 3);
    add_background_object(create_tbsolidblack_2710(640, 800), 3);
    add_background_object(create_tbwall11_2719(704, 736), 3);
    add_background_object(create_tbsolidblack_2710(896, 416), 3);
    add_background_object(create_tbwall15_2720(896, 544), 3);
    add_background_object(create_tbwall15_2720(960, 544), 3);
    add_background_object(create_tbsolidblack_2710(896, 800), 3);
    add_background_object(create_tbwall11_2719(896, 736), 3);
    add_background_object(create_tbwall11_2719(960, 736), 3);
    add_background_object(create_tbwall9_2716(1152, 928), 3);
    add_background_object(create_tbwall10_2717(1280, 928), 3);
    add_background_object(create_tbwall10_2717(1280, 992), 3);
    add_background_object(create_tbwall9_2716(1152, 992), 3);
    add_background_object(create_tbwall9_2716(896, 1120), 3);
    add_background_object(create_tbwall10_2717(1536, 1120), 3);
    add_background_object(create_tbwall10_2717(1536, 1184), 3);
    add_background_object(create_tbwall9_2716(896, 1184), 3);
    add_background_object(create_tbwall19_2723(1152, 1056), 3);
    add_background_object(create_tbwall22_2724(1280, 1056), 3);
    add_background_object(create_tbsolidblack_2710(768, 1440), 3);
    add_background_object(create_tbsolidblack_2710(768, 1312), 3);
    add_background_object(create_tbsolidblack_2710(768, 1184), 3);
    add_background_object(create_tbsolidblack_2710(768, 1568), 3);
    add_background_object(create_tbsolidblack_2710(768, 1696), 3);
    add_background_object(create_tbsolidblack_2710(0, 1440), 3);
    add_background_object(create_tbsolidblack_2710(0, 1312), 3);
    add_background_object(create_tbsolidblack_2710(0, 1184), 3);
    add_background_object(create_tbsolidblack_2710(0, 1568), 3);
    add_background_object(create_tbsolidblack_2710(0, 1696), 3);
    add_background_object(create_tbsolidblack_2710(128, 1440), 3);
    add_background_object(create_tbsolidblack_2710(128, 1312), 3);
    add_background_object(create_tbsolidblack_2710(256, 1440), 3);
    add_background_object(create_tbsolidblack_2710(256, 1312), 3);
    add_background_object(create_tbsolidblack_2710(128, 1184), 3);
    add_background_object(create_tbsolidblack_2710(256, 1184), 3);
    add_background_object(create_tbsolidblack_2710(128, 1568), 3);
    add_background_object(create_tbsolidblack_2710(256, 1568), 3);
    add_background_object(create_tbsolidblack_2710(128, 1696), 3);
    add_background_object(create_tbsolidblack_2710(256, 1696), 3);
    add_background_object(create_tbwall6_2633(960, 1888), 3);
    add_background_object(create_tbcornercurve1_2659(1472, 1824), 3);
    add_background_object(create_tbcornercurve2_2894(960, 1824), 3);
    add_background_object(create_tbwall6_2633(1472, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1024, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1088, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1152, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1216, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1280, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1344, 1888), 3);
    add_background_object(create_edgeoverlay_2895(1408, 1888), 3);
    add_background_object(create_tbwall20_2725(448, 736), 3);
    add_background_object(create_tbwall17_2727(640, 800), 3);
    add_background_object(create_tbwall12_2721(448, 800), 3);
    add_background_object(create_tbwall21_2726(640, 736), 3);
    add_background_object(create_tbwall11_2719(576, 800), 3);
    add_background_object(create_tbwall11_2719(512, 800), 3);
    add_background_object(create_aquadirt6_702(512, 752), 3);
    add_background_object(create_aquadirt_712(512, 736), 3);
    add_background_object(create_aquadirt_712(576, 736), 3);
    add_background_object(create_aquadirt2_697(520, 728), 3);
    add_background_object(create_tbladder_2658(1080, 1576), 3);
    add_background_object(create_tbladder_2658(1080, 1608), 3);
    add_background_object(create_tbladder_2658(1080, 1640), 3);
    add_background_object(create_tbladder_2658(1080, 1672), 3);
    add_background_object(create_tbladder_2658(1080, 1704), 3);
    add_background_object(create_tbladder_2658(1080, 1736), 3);
    add_background_object(create_tbladder_2658(1080, 1768), 3);
    add_background_object(create_tbladder_2658(1376, 1576), 3);
    add_background_object(create_tbladder_2658(1376, 1608), 3);
    add_background_object(create_tbladder_2658(1376, 1640), 3);
    add_background_object(create_tbladder_2658(1376, 1672), 3);
    add_background_object(create_tbladder_2658(1376, 1704), 3);
    add_background_object(create_tbladder_2658(1376, 1736), 3);
    add_background_object(create_tbladder_2658(1376, 1768), 3);
    add_background_object(create_tbladder_2658(1152, 1328), 3);
    add_background_object(create_tbladder_2658(1152, 1360), 3);
    add_background_object(create_tbladder_2658(1152, 1392), 3);
    add_background_object(create_tbladder_2658(1152, 1424), 3);
    add_background_object(create_tbladder_2658(1152, 1456), 3);
    add_background_object(create_tbladder_2658(1304, 1328), 3);
    add_background_object(create_tbladder_2658(1304, 1360), 3);
    add_background_object(create_tbladder_2658(1304, 1392), 3);
    add_background_object(create_tbladder_2658(1304, 1424), 3);
    add_background_object(create_tbladder_2658(1304, 1456), 3);
    add_background_object(create_tbladder_2658(1080, 1800), 3);
    add_background_object(create_tbladder_2658(1376, 1800), 3);
    add_object(create_bosstbplatform2_2896(1024, 1888), 3);
    add_object(create_bosstbplatform2_2896(1088, 1888), 3);
    add_object(create_bosstbplatform2_2896(1152, 1888), 3);
    add_object(create_bosstbplatform2_2896(1216, 1888), 3);
    add_object(create_bosstbplatform2_2896(1280, 1888), 3);
    add_object(create_bosstbplatform2_2896(1344, 1888), 3);
    add_object(create_bosstbplatform2_2896(1408, 1888), 3);
    add_object(create_bosswaypoint_2897(1152, 1728), 3);
    add_object(create_bosswaypoint_2897(1248, 1560), 3);
    add_object(create_bosswaypoint_2897(1344, 1728), 3);
    add_object(create_bosswaypoint_2897(1152, 1400), 3);
    add_object(create_bosswaypoint_2897(1344, 1400), 3);
    add_object(create_bossspikesphere_2898(1248, 2032), 3);
    add_object(create_bossspikesphere_2898(1072, 2032), 3);
    add_object(create_bossspikesphere_2898(1424, 2032), 3);
    add_object(create_bossspikesphere2_2899(1072, 2032), 3);
    add_object(create_bossspikesphere2_2899(1424, 2032), 3);
    add_object(create_bossspikesphere2_2899(1248, 2032), 3);
    add_object(create_playerstartingpoint_375(157, 717), 3);
    add_object(create_lockeddoorbarrier_2689(-472, 2568), 3);
    add_object(create_gimmickhanginglongsensor2_1756(-424, 1744), 3);
    add_object(create_gimmickhanginglongsensor2_1756(-152, 1744), 3);
    add_object(create_cameratriggerboss_441(1472, 1416), 3);
    add_object(create_objectkeycard_2665(-280, 1872), 3);
    add_object(create_layerchangeswitch2_1255(-320, 1944), 3);
    add_object(create_objectcrystal_296(-339, 1770), 3);
    add_object(create_objectcrystal_296(-211, 1770), 3);
    add_object(create_objectcrystal_296(-275, 1770), 3);
    add_object(create_objectcrystal_296(-243, 1770), 3);
    add_object(create_objectcrystal_296(-307, 1770), 3);
    add_object(create_hazardlavapit_2741(992, 1936), 3);
    add_object(create_hazardlavapit_2741(1120, 1936), 3);
    add_object(create_hazardlavapit_2741(1056, 1936), 3);
    add_object(create_hazardlavapit_2741(1184, 1936), 3);
    add_object(create_hazardlavapit_2741(1248, 1936), 3);
    add_object(create_hazardlavapit_2741(1312, 1936), 3);
    add_object(create_hazardlavapit_2741(800, 1936), 3);
    add_object(create_bosstbplatform_2900(768, 1888), 3);
    add_object(create_hazardlavapit_2741(864, 1936), 3);
    add_object(create_hazardlavapit_2741(928, 1936), 3);
    add_object(create_bosstbplatform_2900(832, 1888), 3);
    add_object(create_bosstbplatform_2900(896, 1888), 3);
    add_object(create_hazardlavapit_2741(608, 1936), 3);
    add_object(create_bosstbplatform_2900(576, 1888), 3);
    add_object(create_hazardlavapit_2741(672, 1936), 3);
    add_object(create_hazardlavapit_2741(736, 1936), 3);
    add_object(create_bosstbplatform_2900(640, 1888), 3);
    add_object(create_bosstbplatform_2900(704, 1888), 3);
    add_object(create_hazardlavapit_2741(1376, 1936), 3);
    add_object(create_hazardlavapit_2741(1440, 1936), 3);
    add_object(create_hazardlavapit_2741(1504, 1936), 3);
    add_object(create_hazardlavapit_2741(1568, 1936), 3);
    add_object(create_hazardlavapit_2741(1632, 1936), 3);
    add_object(create_hazardlavapit_2741(1696, 1936), 3);
    add_object(create_bosstbplatform_2900(1536, 1888), 3);
    add_object(create_bosstbplatform_2900(1600, 1888), 3);
    add_object(create_bosstbplatform_2900(1664, 1888), 3);
    add_object(create_hazardlavapit_2741(544, 1936), 3);
    add_object(create_bosstbplatform_2900(512, 1888), 3);
    add_object(create_hazardlavapit_2741(352, 1936), 3);
    add_object(create_bosstbplatform_2900(320, 1888), 3);
    add_object(create_hazardlavapit_2741(416, 1936), 3);
    add_object(create_hazardlavapit_2741(480, 1936), 3);
    add_object(create_bosstbplatform_2900(384, 1888), 3);
    add_object(create_bosstbplatform_2900(448, 1888), 3);
    add_object(create_hazardlavapit_2741(288, 1936), 3);
    add_object(create_bosstbplatform_2900(256, 1888), 3);
    add_object(create_hazardlavapit_2741(96, 1936), 3);
    add_object(create_bosstbplatform_2900(64, 1888), 3);
    add_object(create_hazardlavapit_2741(160, 1936), 3);
    add_object(create_hazardlavapit_2741(224, 1936), 3);
    add_object(create_bosstbplatform_2900(128, 1888), 3);
    add_object(create_bosstbplatform_2900(192, 1888), 3);
    add_object(create_hazardlavapit_2741(32, 1936), 3);
    add_object(create_bosstbplatform_2900(0, 1888), 3);
    add_object(create_bosslavalaser_2884(696, 2144), 3);
    add_object(create_bosslavasplashleft1_2901(1184, 1938), 3);
    add_object(create_bosslavasplashright1_2902(1312, 1938), 3);
    add_object(create_bosssyntaxsquidhitbox_2903(1252, 2100), 3);
    add_object(create_bosslavasplashleft2_2904(1184, 2104), 3);
    add_object(create_bosslavasplashright2_2905(1312, 2104), 3);
    add_object(create_bosstbplatform_2900(1120, 1576), 3);
    add_object(create_bosstbplatform_2900(1184, 1576), 3);
    add_object(create_bosstbplatform_2900(1248, 1576), 3);
    add_object(create_bosstbplatform_2900(1024, 1328), 3);
    add_object(create_bosstbplatform_2900(1088, 1328), 3);
    add_object(create_bosstbplatform_2900(1344, 1328), 3);
    add_object(create_bosstbplatform_2900(1408, 1328), 3);
    add_object(create_effectwarning_1529(892, 2136), 3);
    add_object(create_effectwarning2_1879(828, 2136), 3);
    add_object(create_npcsyntaxleftarm_2532(921, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(937, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(953, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(969, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(985, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(1001, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(1017, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(905, 2250), 3);
    add_object(create_npcsyntaxleftarm_2532(889, 2250), 3);
    add_object(create_npcsyntaxrightarm_2533(921, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(937, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(953, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(969, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(985, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(1001, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(1017, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(905, 2258), 3);
    add_object(create_npcsyntaxrightarm_2533(889, 2258), 3);
    add_object(create_npcsyntax_2534(880, 2205), 3);
    add_object(create_objectdigspot_755(560, 704), 3);
    add_object(create_laddertop_374(1172, 1351), 3);
    add_object(create_laddertop_374(1324, 1351), 3);
    add_object(create_laddertop_374(1396, 1599), 3);
    add_object(create_laddertop_374(1100, 1599), 3);
    add_object(create_bosstbplatform_2900(1312, 1576), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_object(create_metaldoorfront_2692(24, 688), 4);
    add_object(create_lockeddoorfront_2693(-472, 2616), 4);
    add_object(create_lockeddoorseal_2694(-468, 2624), 4);
    add_object(create_metaldoorfront_2692(408, 688), 4);
    add_object(create_metaldoorfront_2692(728, 688), 4);
    add_object(create_metaldoorfront_2692(1048, 688), 4);
    add_object(create_metaldoorfront_2692(920, 688), 4);
    add_object(create_metaldoorfront_2692(984, 688), 4);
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
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_2877(-128, 392), 5);
    add_object(create_hazardspikesright_2878(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1248, 1959), 5);
    add_object(create_cameralimitbossleft_438(920, 1568), 5);
    add_object(create_cameralimitbossright_439(1575, 1632), 5);
    add_object(create_cameralimitbosstop_440(1248, 1096), 5);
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
    add_object(create_levelheatsky_2779(0, 0), 5);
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
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_objecttaostone_551(579, 650), 7);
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_tally_running = false;
    loop_tally_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_49, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_49, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_49, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_49, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_49, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_49, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_49, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_49, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_49, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_49, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_49, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_49, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_49, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_49, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_49, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_49, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_49, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_49, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_49, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_49, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_49, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_49, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_49, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_49, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_49, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_49, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_49, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_49, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_49, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_49, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_49, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_49, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_49, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_49, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_49, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_49, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_49, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_49, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_49, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_49, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_49, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_49, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_49, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_49, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1677_49 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    once_condition_1634_23 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1633_23 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    once_condition_1625_49 = false;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_1630_49 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_2039_49 = loop_count;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    every_1674_49 = 0.0f;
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
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1586_49 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1612_34 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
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
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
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
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1792_44 = loop_count;
    not_always_1559_13 = loop_count;
    every_1628_49 = 0.0f;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1629_49 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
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
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1617_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1587_49 = loop_count;
    not_always_58_13 = loop_count;
    once_condition_548_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    once_condition_1557_49 = false;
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
    not_always_2038_49 = loop_count;
    not_always_597_13 = loop_count;
    once_condition_1782_49 = false;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_squid_defeated_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    group_main_engine_level_specific_methods_bosses_syntax_1 = false;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    once_condition_1637_28 = false;
    not_always_550_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1568_13 = loop_count;
    group_torque_weapon_pause_1 = false;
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
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1783_49 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_35_13 = false;
    not_always_178_8 = loop_count;
    once_condition_1648_23 = false;
    not_always_139_0 = loop_count;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_12451()
{
    // event 1582_50
    {
        if (!(group_main_engine_1)) goto event_1582_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1582_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1582_50_end: ;
}
void Frames::event_func_12452()
{
    // event 1583_50
    {
        if (!(group_main_engine_1)) goto event_1583_50_end;
        enemystinger_2913_instances.clear_selection();
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemystinger_2913_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemystinger_2913_instances.has_selection()) goto event_1583_50_end;
        for (ObjectIterator it(enemystinger_2913_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1583_50_end: ;
}
void Frames::loop_stinger_50()
{
    event_func_12451();
    event_func_12452();
}
