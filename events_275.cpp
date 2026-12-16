#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22303()
{
    // event 220_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_220_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (0))) goto event_220_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4)*19+((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1))*0.05);
    }
    event_220_87_end: ;
}
void Frames::event_func_22304()
{
    // event 221_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_221_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (3))) goto event_221_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) < (40))) goto event_221_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4)*9+((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1))*0.1);
    }
    event_221_87_end: ;
}
void Frames::event_func_22305()
{
    // event 222_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_222_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_222_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) < (40))) goto event_222_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4)*9+((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(1)-30)*0.1);
    }
    event_222_87_end: ;
}
void Frames::event_func_22306()
{
    // event 223_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_223_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (0))) goto event_223_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
    }
    event_223_87_end: ;
}
void Frames::event_func_22307()
{
    // event 224_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_224_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (0))) goto event_224_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (60))) goto event_224_87_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.is_off(1))) goto event_224_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 3);
    }
    event_224_87_end: ;
}
void Frames::event_func_22308()
{
    // event 225_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_225_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (0))) goto event_225_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (60))) goto event_225_87_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.is_on(1))) goto event_225_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 1);
    }
    event_225_87_end: ;
}
void Frames::event_func_22309()
{
    // event 226_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_226_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (1))) goto event_226_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6)-0.05, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(4)*19+120)*0.05);
    }
    event_226_87_end: ;
}
void Frames::event_func_22310()
{
    // event 227_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_227_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)) == (1))) goto event_227_87_end;
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_227_87_end: ;
}
void Frames::event_func_22311()
{
    // event 228_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_228_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)) == (1))) goto event_228_87_end;
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandtop_4281_instances.has_selection()) goto event_228_87_end;
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 45);
        }
        FrameObject * single_instance_228_87_0; single_instance_228_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandtop_4281_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4275(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_228_87_0 == NULL)
                    single_instance_228_87_0 = new_obj;
            }
        }
        if (single_instance_228_87_0 == NULL) {
            single_instance_228_87_0 = add_object(create_bosscancerforcelaser_4275(0, 0), 0);
            single_instance_228_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_228_87_0))->alterables->values.set(3, ((Active*)single_instance_228_87_0)->get_x());
        ((Active*)((Active*)single_instance_228_87_0))->alterables->values.set(4, ((Active*)single_instance_228_87_0)->get_y());
        ((Active*)((Active*)single_instance_228_87_0))->set_angle(((Active*)get_single(bosscancerforcehandtop_4281_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)((Active*)single_instance_228_87_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bosscancerforcehandtop_4281_instances, default_active_instance))->alterables->values.get(5))*4);
        ((Active*)((Active*)single_instance_228_87_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bosscancerforcehandtop_4281_instances, default_active_instance))->alterables->values.get(5))*-4);
        ((Active*)single_instance_228_87_0)->move_back(((Active*)get_single(bosscancerforcehandtop_4281_instances)));
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_228_87_end: ;
}
void Frames::event_func_22312()
{
    // event 229_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_229_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)) == (1))) goto event_229_87_end;
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (60))) { it.deselect(); continue; }
        }
        if (!bosscancerforcehandbottom_4282_instances.has_selection()) goto event_229_87_end;
        FrameObject * single_instance_229_87_0; single_instance_229_87_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosscancerforcehandbottom_4282_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4275(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_229_87_0 == NULL)
                    single_instance_229_87_0 = new_obj;
            }
        }
        if (single_instance_229_87_0 == NULL) {
            single_instance_229_87_0 = add_object(create_bosscancerforcelaser_4275(0, 0), 0);
            single_instance_229_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_229_87_0))->alterables->values.set(3, ((Active*)single_instance_229_87_0)->get_x());
        ((Active*)((Active*)single_instance_229_87_0))->alterables->values.set(4, ((Active*)single_instance_229_87_0)->get_y());
        ((Active*)((Active*)single_instance_229_87_0))->set_angle(((Active*)get_single(bosscancerforcehandbottom_4282_instances, default_active_instance))->alterables->values.get(5), 0);
        ((Active*)((Active*)single_instance_229_87_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bosscancerforcehandbottom_4282_instances, default_active_instance))->alterables->values.get(5))*4);
        ((Active*)((Active*)single_instance_229_87_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bosscancerforcehandbottom_4282_instances, default_active_instance))->alterables->values.get(5))*-4);
        ((Active*)single_instance_229_87_0)->move_back(((Active*)get_single(bosscancerforcehandbottom_4282_instances)));
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 45);
        }
    }
    event_229_87_end: ;
}
void Frames::event_func_22313()
{
    // event 230_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_230_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (1))) goto event_230_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (450))) goto event_230_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(10, 1);
    }
    event_230_87_end: ;
}
void Frames::event_func_22314()
{
    // event 231_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_231_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (2))) goto event_231_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)-0.05, 0));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_231_87_end: ;
}
void Frames::event_func_22315()
{
    // event 232_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_232_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (2))) goto event_232_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)) <= (0))) goto event_232_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 0);
    }
    event_232_87_end: ;
}
void Frames::event_func_22316()
{
    // event 233_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_233_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (3))) goto event_233_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_233_87_end: ;
}
void Frames::event_func_22317()
{
    // event 234_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_234_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (3))) goto event_234_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (40))) goto event_234_87_end;
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
    }
    event_234_87_end: ;
}
void Frames::event_func_22318()
{
    // event 235_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_235_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (3))) goto event_235_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (40))) goto event_235_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) < (80))) goto event_235_87_end;
        FrameObject * single_instance_235_87_0; single_instance_235_87_0 = NULL;
        // select single: true false false
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator p_it(bosscancerforcehandtop_4281_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4275(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_235_87_0 == NULL)
                    single_instance_235_87_0 = new_obj;
            }
        }
        if (single_instance_235_87_0 == NULL) {
            single_instance_235_87_0 = add_object(create_bosscancerforcelaser_4275(0, 0), 0);
            single_instance_235_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_235_87_0))->alterables->values.set(3, ((Active*)single_instance_235_87_0)->get_x());
        ((Active*)((Active*)single_instance_235_87_0))->alterables->values.set(4, ((Active*)single_instance_235_87_0)->get_y());
        ((Active*)((Active*)single_instance_235_87_0))->alterables->values.set(5, -31);
        ((Active*)single_instance_235_87_0)->move_back(((Active*)get_single(bosscancerforcehandtop_4281_instances)));
        ((Active*)((Active*)single_instance_235_87_0))->set_direction(8);
    }
    event_235_87_end: ;
}
void Frames::event_func_22319()
{
    // event 236_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_236_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (3))) goto event_236_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (80))) goto event_236_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(10, 1);
    }
    event_236_87_end: ;
}
void Frames::event_func_22320()
{
    // event 237_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_237_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_237_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+3, 45));
        }
    }
    event_237_87_end: ;
}
void Frames::event_func_22321()
{
    // event 238_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_238_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_238_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (40))) goto event_238_87_end;
        media.play_id(SOUND_BREVONMECH_LASER_341, -1, 1);
    }
    event_238_87_end: ;
}
void Frames::event_func_22322()
{
    // event 239_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_239_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_239_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (40))) goto event_239_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) < (80))) goto event_239_87_end;
        FrameObject * single_instance_239_87_0; single_instance_239_87_0 = NULL;
        // select single: true false false
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator p_it(bosscancerforcehandbottom_4282_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosscancerforcelaser_4275(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_239_87_0 == NULL)
                    single_instance_239_87_0 = new_obj;
            }
        }
        if (single_instance_239_87_0 == NULL) {
            single_instance_239_87_0 = add_object(create_bosscancerforcelaser_4275(0, 0), 0);
            single_instance_239_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_239_87_0))->alterables->values.set(3, ((Active*)single_instance_239_87_0)->get_x());
        ((Active*)((Active*)single_instance_239_87_0))->alterables->values.set(4, ((Active*)single_instance_239_87_0)->get_y());
        ((Active*)((Active*)single_instance_239_87_0))->alterables->values.set(5, -31);
        ((Active*)single_instance_239_87_0)->move_back(((Active*)get_single(bosscancerforcehandbottom_4282_instances)));
        ((Active*)((Active*)single_instance_239_87_0))->set_direction(8);
    }
    event_239_87_end: ;
}
void Frames::event_func_22323()
{
    // event 240_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_240_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_240_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (80))) goto event_240_87_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.is_off(2))) goto event_240_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 3);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.enable(2);
    }
    event_240_87_end: ;
}
void Frames::event_func_22324()
{
    // event 241_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_241_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (4))) goto event_241_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (80))) goto event_241_87_end;
        if (!(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.is_on(2))) goto event_241_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(10, 1);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->flags.disable(2);
    }
    event_241_87_end: ;
}
void Frames::event_func_22325()
{
    // event 242_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_242_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (5))) goto event_242_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6)+0.05, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9)-0.05, 0));
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-3, 0));
        }
    }
    event_242_87_end: ;
}
void Frames::event_func_22326()
{
    // event 243_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_243_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (5))) goto event_243_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9)) <= (0))) goto event_243_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 0);
    }
    event_243_87_end: ;
}
void Frames::event_func_22327()
{
    // event 244_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_244_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(13)) < (1))) goto event_244_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(0)) < (((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(12)))) goto event_244_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(12, ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(13, 5);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_direction(1);
    }
    event_244_87_end: ;
}
void Frames::event_func_22328()
{
    // event 245_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_245_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(13)) == (2))) goto event_245_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_direction(0);
    }
    event_245_87_end: ;
}
void Frames::event_func_22329()
{
    // event 246_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_246_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->force_frame(get_floor(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(0)/MathHelper()/150));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(13, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(13)-1, 0));
    }
    event_246_87_end: ;
}
void Frames::event_func_22330()
{
    // event 247_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_247_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(0)) <= (0))) goto event_247_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) < (9))) goto event_247_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(10, 9);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(11, 0);
    }
    event_247_87_end: ;
}
void Frames::event_func_22331()
{
    // event 248_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_248_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_248_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(7)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(8)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(9, get_max(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(9)-0.1, 0));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(6, get_min(((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(6)+0.1, 1));
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->force_animation(7);
        bosscancerforceclawbottom2_4286_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawtop2_4285_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawbottom1_4284_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforceclawtop1_4283_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_248_87_end: ;
}
void Frames::event_func_22332()
{
    // event 249_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_249_87_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_249_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_249_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) < (160))) goto event_249_87_end;
        FrameObject * single_instance_249_87_0; single_instance_249_87_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosscancerforcehead_4287_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_249_87_0 == NULL)
                    single_instance_249_87_0 = new_obj;
            }
        }
        if (single_instance_249_87_0 == NULL) {
            single_instance_249_87_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_249_87_0->destroy();
        }
        ((Active*)((Active*)single_instance_249_87_0))->set_x(((Active*)single_instance_249_87_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_249_87_0))->set_y(((Active*)single_instance_249_87_0)->get_y()-60+randrange_event(121));
        {
            if (loops == NULL) goto dynamic_249_87_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_249_87_1_end;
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
        dynamic_249_87_1_end: ;
        // {}
        // {}
    }
    event_249_87_end: ;
}
void Frames::event_func_22333()
{
    // event 250_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_250_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_250_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (160))) goto event_250_87_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawtop1_4283_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawtop2_4285_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_250_87_end: ;
}
void Frames::event_func_22334()
{
    // event 251_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_251_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_251_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (180))) goto event_251_87_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawbottom1_4284_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosscancerforceclawbottom2_4286_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_251_87_end: ;
}
void Frames::event_func_22335()
{
    // event 252_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_252_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_252_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (200))) goto event_252_87_end;
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_87();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {}
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_visible(false);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, -200);
    }
    event_252_87_end: ;
}
void Frames::event_func_22336()
{
    // event 256_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_256_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(25)) >= (8))) goto event_256_87_end;
        bosscancerforcedebris_4276_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcedebris_4276_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawbottom2_4286_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom2_4286_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawbottom1_4284_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawbottom1_4284_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforcehandbottom_4282_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandbottom_4282_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawtop2_4285_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop2_4285_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforcehandtop_4281_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcehandtop_4281_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosscancerforceclawtop1_4283_instances.clear_selection();
        for (ObjectIterator it(bosscancerforceclawtop1_4283_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->set_visible(false);
    }
    event_256_87_end: ;
}
void Frames::event_func_22337()
{
    // event 257_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_257_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_257_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (300))) goto event_257_87_end;
        if (!((global_values->get(1)) == (0))) goto event_257_87_end;
        media.play_id(SOUND_DRAGONROAR_6_332, -1, 1);
    }
    event_257_87_end: ;
}
void Frames::event_func_22338()
{
    // event 258_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_258_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_258_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (300))) goto event_258_87_end;
        if (!((global_values->get(1)) != (0))) goto event_258_87_end;
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_258_87_end: ;
}
void Frames::event_func_22339()
{
    // event 259_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_259_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(10)) == (9))) goto event_259_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (300))) goto event_259_87_end;
            group_main_engine_player_player_ship_dragon_dragon_movement_1 = false;
    
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.enable(12);
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
            group_pause_1 = false;
    
            group_main_engine_player_player_ship_tank_tank_movement_1 = false;
    
    }
    event_259_87_end: ;
}
void Frames::event_func_22340()
{
    // event 260_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_260_87_end;
        if (!(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->flags.is_on(12))) goto event_260_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(0, get_min((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)-300)*0.2, 6));
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.add(0, get_min((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)-300)*0.2, 6));
    }
    event_260_87_end: ;
}
void Frames::event_func_22341()
{
    // event 261_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_261_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (400))) goto event_261_87_end;
        if (!((global_values->get(1)) > (0))) goto event_261_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 99);
    }
    event_261_87_end: ;
}
void Frames::event_func_22342()
{
    // event 262_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_262_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) == (500))) goto event_262_87_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.add(11, 1);
    }
    event_262_87_end: ;
}
void Frames::event_func_22343()
{
    // event 263_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_263_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (500))) goto event_263_87_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_263_87_end: ;
}
void Frames::event_func_22344()
{
    // event 264_87
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_syntax_1 && group_main_engine_bosses_boss_syntax_boss_main_1)) goto event_264_87_end;
        if (!((((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.get(11)) > (500))) goto event_264_87_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_264_87_end;
        next_frame = 59 + 0;    
    
        global_values->set(4, 0);
    }
    event_264_87_end: ;
}
void Frames::event_func_22345()
{
    // event 265_87
    {
        if (!(group_main_engine_1)) goto event_265_87_end;
        ((Counter*)get_instance(guilives_473_instances))->set(manager.lives);
        set_display_center(-1, 120+randrange_event(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(9)));
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(9, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(9)-0.2, 0));
    }
    event_265_87_end: ;
}
void Frames::event_func_22346()
{
    // event 267_87
    {
        if (!(group_main_engine_1)) goto event_267_87_end;
        if (!((global_values->get(1)) == (0))) goto event_267_87_end;
        ((Active*)get_instance(guienergy_129_instances))->set_x_scale(get_max((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(4)-20)*0.0077, 0));
    }
    event_267_87_end: ;
}
void Frames::event_func_22347()
{
    // event 268_87
    {
        if (!(group_main_engine_1)) goto event_268_87_end;
        if (!((global_values->get(1)) != (0))) goto event_268_87_end;
        ((Active*)get_instance(guienergy_129_instances))->set_x_scale(get_max(0, get_min(((Active*)get_instance(playerzaotank2_4123_instances))->alterables->values.get(3)*0.01, 1)));
    }
    event_268_87_end: ;
}
void Frames::event_func_22348()
{
    // event 270_87
    {
        if (!(group_main_engine_1)) goto event_270_87_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) <= (0))) goto event_270_87_end;
        if (not_always_270_87 > loop_count) {
            not_always_270_87 = loop_count + 2;
            goto event_270_87_end;
        }
        not_always_270_87 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_animation(7);
    }
    event_270_87_end: ;
}
void Frames::event_func_22349()
{
    // event 271_87
    {
        if (!(group_main_engine_1 && group_main_engine_distance_1)) goto event_271_87_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) > (0))) goto event_271_87_end;
        if (!((levelcardfade_480_instances.size()) == (0))) goto event_271_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_off(6))) goto event_271_87_end;
        ((Counter*)get_instance(guidistance_4289_instances))->subtract(1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.add(10, get_max(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*0.2, 0));
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*-0.2, 0));
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*-0.2, 0));
        }
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(5)*-0.2, 0));
        }
    }
    event_271_87_end: ;
}
void Frames::event_func_22350()
{
    // event 272_87
    {
        if (!(group_main_engine_1 && group_main_engine_distance_1)) goto event_272_87_end;
        if (!((((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.get(10)) >= (1))) goto event_272_87_end;
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.sub(10, 1);
        ((Counter*)get_instance(guidistance_4289_instances))->subtract(1);
    }
    event_272_87_end: ;
}
void Frames::event_func_22351()
{
    // event 273_87
    {
        if (!(group_main_engine_1)) goto event_273_87_end;
        if (!(manager.player_died)) goto event_273_87_end;
        if (not_always_273_87 > loop_count) {
            not_always_273_87 = loop_count + 2;
            goto event_273_87_end;
        }
        not_always_273_87 = loop_count + 2;
        ((Active*)get_instance(levelcardgameover_481_instances))->get_movement()->start();
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.set(4, 0);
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
        }
        ((Active*)get_instance(levelcardgameover_481_instances))->set_visible(true);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play(str_data_bgm_m_gameover_ogg_52, 32-1, 0);
        ((Active*)get_instance(levelcardgameover_481_instances))->move_front();
    }
    event_273_87_end: ;
}
void Frames::event_func_22352()
{
    // event 274_87
    {
        if (!(group_main_engine_1)) goto event_274_87_end;
        if (!(((Active*)get_instance(playerdragonrider_4096_instances))->alterables->flags.is_on(8))) goto event_274_87_end;
        ((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.add(5, 1);
    }
    event_274_87_end: ;
}
void Frames::event_func_22353()
{
    // event 275_87
    {
        if (!(group_main_engine_1)) goto event_275_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(5)) < (200))) goto event_275_87_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) > (64))) goto event_275_87_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-1);
        }
    }
    event_275_87_end: ;
}
void Frames::event_func_22354()
{
    // event 276_87
    {
        if (!(group_main_engine_1)) goto event_276_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(5)) >= (200))) goto event_276_87_end;
        {
            ((Active*)get_instance(levelcardgameover_481_instances))->blend_color.set_semi_transparency(((Active*)get_instance(levelcardgameover_481_instances))->blend_color.get_semi_transparency()+2);
        }
    }
    event_276_87_end: ;
}
void Frames::event_func_22355()
{
    // event 277_87
    {
        if (!(group_main_engine_1)) goto event_277_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(5)) >= (200))) goto event_277_87_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_277_87_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_277_87_end: ;
}
void Frames::event_func_22356()
{
    // event 278_87
    {
        if (!(group_main_engine_1)) goto event_278_87_end;
        if (!((((Active*)get_instance(playerdragonrider_4096_instances))->alterables->values.get(5)) >= (280))) goto event_278_87_end;
        next_frame = 77 + 0;    
    
    }
    event_278_87_end: ;
}
void Frames::event_func_22357()
{
    // event 282_87
    {
        if (!(group_pause_1)) goto event_282_87_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_282_87_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_282_87_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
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
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(playerdragonhead_4095_instances))->stop_animation();
        ((Active*)get_instance(playerdragonrider_4096_instances))->stop_animation();
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierbolt_3314_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierarm_4271_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierarm_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosscancerforcelaser_4275_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcelaser_4275_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectstinyexplosion_3761_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3761_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerzaotank_4124_instances))->stop_animation();
        enemyorbshot_3313_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3313_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_282_87_end: ;
}
void Frames::event_func_22358()
{
    // event 283_87
    bool or_result_283_87 = false;
    bool or_temp_result_283_87_0 = false;
    {
        if (!(group_pause_1)) goto or_event_283_87_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_283_87_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_283_87_0_end;
        or_result_283_87 = true;
        or_temp_result_283_87_0 = true;
    }
    or_event_283_87_0_end: ;
    // event 283_87
    bool or_temp_result_283_87_1 = false;
    {
        if (!(group_pause_1)) goto or_event_283_87_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_283_87_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_283_87_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_283_87_1_end;
        or_result_283_87 = true;
        or_temp_result_283_87_1 = true;
        or_event_283_87_1_end: ;
        if (!or_result_283_87) goto or_final_or_event_283_87_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4095_instances))->start_animation();
        ((Active*)get_instance(playerdragonrider_4096_instances))->start_animation();
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerfireball_4272_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4272_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierbolt_3314_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierarm_4271_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierarm_4271_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosscancerforcelaser_4275_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcelaser_4275_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectstinyexplosion_3761_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3761_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerzaotank_4124_instances))->start_animation();
        enemyorbshot_3313_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3313_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1803_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1803_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_283_87_1_end: ;
}
void Frames::event_func_22359()
{
    // event 471_87
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_471_87_end;
        if (!(is_key_pressed_once(SDLK_3))) goto event_471_87_end;
        ((Counter*)get_instance(guirings_127_instances))->add(99);
    }
    event_471_87_end: ;
}
void Frames::handle_frame_88_events()
{
    test_collisions_87();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_22107();
    if (!group_main_engine_startup_1) goto group_main_engine_startup_1_end;
    event_func_22108();
    event_func_22109();
    group_main_engine_startup_1_end: ;
    if (!group_main_engine_player_player_ship_dragon_1) goto group_main_engine_player_player_ship_dragon_1_end;
    event_func_22110();
    event_func_22111();
    event_func_22112();
    event_func_22113();
    event_func_22114();
    event_func_22115();
    event_func_22116();
    event_func_22117();
    event_func_22118();
    event_func_22119();
    if (!group_main_engine_player_player_ship_dragon_dragon_movement_1) goto group_main_engine_player_player_ship_dragon_dragon_movement_1_end;
    event_func_22120();
    event_func_22121();
    event_func_22122();
    event_func_22123();
    event_func_22124();
    event_func_22125();
    event_func_22126();
    event_func_22127();
    event_func_22128();
    event_func_22129();
    event_func_22130();
    event_func_22131();
    event_func_22132();
    event_func_22133();
    event_func_22134();
    event_func_22135();
    event_func_22136();
    group_main_engine_player_player_ship_dragon_dragon_movement_1_end: ;
    event_func_22137();
    event_func_22138();
    event_func_22139();
    event_func_22140();
    event_func_22141();
    event_func_22142();
    event_func_22143();
    event_func_22144();
    event_func_22145();
    event_func_22146();
    event_func_22147();
    event_func_22148();
    event_func_22149();
    event_func_22150();
    event_func_22151();
    group_main_engine_player_player_ship_dragon_1_end: ;
    if (!group_main_engine_player_player_ship_tank_1) goto group_main_engine_player_player_ship_tank_1_end;
    event_func_22152();
    if (!group_main_engine_player_player_ship_tank_zao_s_explanation_1) goto group_main_engine_player_player_ship_tank_zao_s_explanation_1_end;
    event_func_22153();
    event_func_22154();
    event_func_22155();
    group_main_engine_player_player_ship_tank_zao_s_explanation_1_end: ;
    event_func_22156();
    event_func_22157();
    event_func_22158();
    event_func_22159();
    event_func_22160();
    event_func_22161();
    event_func_22162();
    event_func_22163();
    if (!group_main_engine_player_player_ship_tank_tank_movement_1) goto group_main_engine_player_player_ship_tank_tank_movement_1_end;
    event_func_22164();
    event_func_22165();
    event_func_22166();
    event_func_22167();
    event_func_22168();
    event_func_22169();
    group_main_engine_player_player_ship_tank_tank_movement_1_end: ;
    event_func_22170();
    event_func_22171();
    event_func_22172();
    event_func_22173();
    event_func_22174();
    event_func_22175();
    event_func_22176();
    event_func_22177();
    event_func_22178();
    event_func_22179();
    event_func_22180();
    event_func_22181();
    event_func_22182();
    event_func_22183();
    event_func_22184();
    event_func_22185();
    event_func_22186();
    group_main_engine_player_player_ship_tank_1_end: ;
    event_func_22187();
    event_func_22188();
    event_func_22189();
    event_func_22190();
    event_func_22191();
    event_func_22192();
    event_func_22193();
    event_func_22194();
    event_func_22195();
    event_func_22196();
    event_func_22196();
    event_func_22196();
    event_func_22196();
    event_func_22197();
    event_func_22198();
    event_func_22199();
    event_func_22200();
    event_func_22201();
    event_func_22202();
    event_func_22203();
    event_func_22204();
    event_func_22205();
    event_func_22206();
    event_func_22207();
    event_func_22208();
    event_func_22209();
    event_func_22210();
    event_func_22211();
    event_func_22212();
    if (!group_main_engine_enemies_enemy_spawning_1) goto group_main_engine_enemies_enemy_spawning_1_end;
    event_func_22213();
    event_func_22214();
    event_func_22215();
    event_func_22216();
    event_func_22217();
    event_func_22218();
    event_func_22219();
    event_func_22220();
    event_func_22221();
    event_func_22222();
    event_func_22223();
    event_func_22224();
    event_func_22225();
    group_main_engine_enemies_enemy_spawning_1_end: ;
    event_func_22226();
    event_func_22227();
    event_func_22228();
    event_func_22229();
    event_func_22230();
    event_func_22231();
    event_func_22232();
    event_func_22233();
    event_func_22234();
    event_func_22235();
    event_func_22236();
    event_func_22237();
    event_func_22238();
    event_func_22239();
    event_func_22240();
    event_func_22241();
    event_func_22242();
    event_func_22243();
    event_func_22244();
    event_func_22245();
    event_func_22246();
    event_func_22247();
    event_func_22248();
    event_func_22249();
    event_func_14181();
    event_func_22250();
    event_func_14183();
    event_func_22251();
    event_func_22252();
    event_func_22253();
    event_func_22254();
    event_func_22255();
    event_func_22256();
    event_func_22257();
    event_func_22258();
    event_func_22259();
    event_func_22260();
    event_func_22261();
    event_func_22262();
    event_func_22263();
    event_func_22264();
    event_func_22265();
    event_func_22266();
    event_func_22267();
    event_func_22268();
    event_func_22269();
    event_func_22270();
    event_func_22271();
    event_func_22272();
    event_func_22273();
    event_func_22274();
    event_func_22275();
    event_func_22276();
    if (!group_main_engine_bosses_boss_syntax_1) goto group_main_engine_bosses_boss_syntax_1_end;
    if (!group_main_engine_bosses_boss_syntax_boss_intro_1) goto group_main_engine_bosses_boss_syntax_boss_intro_1_end;
    event_func_22277();
    event_func_22278();
    event_func_22279();
    event_func_22280();
    event_func_22281();
    event_func_22282();
    event_func_22283();
    event_func_22284();
    event_func_22285();
    event_func_22286();
    event_func_22287();
    event_func_22288();
    event_func_22289();
    event_func_22290();
    event_func_22291();
    group_main_engine_bosses_boss_syntax_boss_intro_1_end: ;
    if (!group_main_engine_bosses_boss_syntax_boss_main_1) goto group_main_engine_bosses_boss_syntax_boss_main_1_end;
    event_func_22292();
    event_func_22293();
    event_func_22294();
    event_func_22295();
    event_func_22296();
    event_func_22297();
    event_func_22298();
    event_func_22299();
    event_func_22300();
    event_func_22301();
    event_func_22302();
    event_func_22303();
    event_func_22304();
    event_func_22305();
    event_func_22306();
    event_func_22307();
    event_func_22308();
    event_func_22309();
    event_func_22310();
    event_func_22311();
    event_func_22312();
    event_func_22313();
    event_func_22314();
    event_func_22315();
    event_func_22316();
    event_func_22317();
    event_func_22318();
    event_func_22319();
    event_func_22320();
    event_func_22321();
    event_func_22322();
    event_func_22323();
    event_func_22324();
    event_func_22325();
    event_func_22326();
    event_func_22327();
    event_func_22328();
    event_func_22329();
    event_func_22330();
    event_func_22331();
    event_func_22332();
    event_func_22333();
    event_func_22334();
    event_func_22335();
    event_func_22336();
    event_func_22337();
    event_func_22338();
    event_func_22339();
    event_func_22340();
    event_func_22341();
    event_func_22342();
    event_func_22343();
    event_func_22344();
    group_main_engine_bosses_boss_syntax_boss_main_1_end: ;
    group_main_engine_bosses_boss_syntax_1_end: ;
    event_func_22345();
    event_func_2920();
    event_func_22346();
    event_func_22347();
    event_func_2929();
    event_func_22348();
    if (!group_main_engine_distance_1) goto group_main_engine_distance_1_end;
    event_func_22349();
    event_func_22350();
    group_main_engine_distance_1_end: ;
    event_func_22352();
    event_func_22353();
    event_func_22354();
    event_func_22355();
    event_func_22356();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_22357();
    event_func_22358();
    event_func_2956();
    event_func_2957();
    event_func_2958();
    event_func_2959();
    event_func_2960();
    event_func_2961();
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_692();
    event_func_22359();
    event_func_223();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_22351();
}
void Frames::handle_frame_88_pre_events()
{
    event_func_2962();
}
void Frames::event_func_22360()
{
    // event 1_87
    {
        global_values->set(12, 2);
    }
    event_1_87_end: ;
}
void Frames::event_func_22361()
{
    // event 3_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_3_87_end;
        playerdragontail_4094_instances.clear_selection();
        spread_value(playerdragontail_4094_instances, 0, 1);
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(0, ((Active*)get_instance(playerdragonhead_4095_instances))->get_x());
        ((Active*)get_instance(playerdragonhead_4095_instances))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4095_instances))->get_y());
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(42);
        }
        global_values->set(3, 0);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.lock(32-1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 41);
    }
    event_3_87_end: ;
}
void Frames::event_func_22362()
{
    // event 4_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_4_87_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_4_87_end: ;
}
void Frames::event_func_22363()
{
    // event 5_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_5_87_end;
        if (!((global_values->get(4)) < (2))) goto event_5_87_end;
        media.play(str_data_bgm_m_schmup_ogg_51, 32-1, 0);
    }
    event_5_87_end: ;
}
void Frames::event_func_22364()
{
    // event 6_87
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_6_87_end;
        if (!((global_values->get(4)) >= (2))) goto event_6_87_end;
        ((Counter*)get_instance(guidistance_4289_instances))->set(1);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(5, 0);
            group_main_engine_enemies_enemy_spawning_1 = false;
    
        ((Counter*)get_instance(guidistance_4289_instances))->set_visible(false);
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(false);
        media.play(str_data_bgm_m_midboss_ogg_49, 32-1, 0);
    }
    event_6_87_end: ;
}
void Frames::event_func_22365()
{
    // event 10_87
    {
        if (!(group_main_engine_1)) goto event_10_87_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, -0.6);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, -1);
    }
    event_10_87_end: ;
}
void Frames::event_func_22366()
{
    // event 12_87
    {
        if (!(group_main_engine_1)) goto event_12_87_end;
        if (!((global_values->get(1)) != (0))) goto event_12_87_end;
            group_main_engine_player_player_ship_dragon_1 = false;
    
        if (!group_main_engine_player_player_ship_tank_1) {
            group_main_engine_player_player_ship_tank_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4095_instances))->set_visible(false);
        playerdragontail_4094_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4094_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        schmupfloor_4126_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(playerzaotank_4124_instances))->set_visible(true);
        ((Active*)get_instance(playerzaotank2_4123_instances))->set_visible(true);
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(0, ((Active*)get_instance(playerzaotank_4124_instances))->get_x());
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(1, ((Active*)get_instance(playerzaotank_4124_instances))->get_y());
        ((Active*)get_instance(playerzaotank_4124_instances))->alterables->values.set(2, ((Active*)get_instance(playerzaotank_4124_instances))->get_y());
        for (ObjectIterator it(schmupfloor_4126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        playerholodragonlaser_4277_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4277_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
        subtitletext_3449_instances.clear_selection();
        for (ObjectIterator it(subtitletext_3449_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
        }
    }
    event_12_87_end: ;
}
void Frames::event_func_22367()
{
    // event 189_87
    {
        if (!(group_main_engine_1)) goto event_189_87_end;
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(3, ((Active*)get_instance(bosscancerforcehead_4287_instances))->get_x());
        ((Active*)get_instance(bosscancerforcehead_4287_instances))->alterables->values.set(4, ((Active*)get_instance(bosscancerforcehead_4287_instances))->get_y());
    }
    event_189_87_end: ;
}
void Frames::on_frame_88_start_events()
{
    event_func_22360();
    event_func_22361();
    event_func_22362();
    event_func_22363();
    event_func_22364();
    event_func_3608();
    event_func_22365();
    event_func_3610();
    event_func_22366();
    event_func_22367();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_88_init()
{
    index = 87;
    width = 426;
    height = 260;
    virtual_width = 426;
    virtual_height = 260;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_88_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&enemyorbshot_3313_instances, &enemythundercarrierbolt_3314_instances, &bosscancerforcelaser_4275_instances, NULL};
    qualifier_17.set(3, &qualifier_17_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyorb_4269_instances, &enemythundercarrier_4270_instances, &enemyufo_4273_instances, &enemyorb2_4279_instances, &syntax_4280_instances, &bosscancerforcehead_4287_instances, NULL};
    qualifier_20.set(6, &qualifier_20_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&effectsexplosion06_329_instances, &guiicon_471_instances, &effectstinyexplosion_3761_instances, NULL};
    qualifier_4.set(3, &qualifier_4_instances[0]);
    add_background_object(create_levelparallaxpiece0_3220(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3222(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 184), 0);
    add_object(create_windowcontrol_27(-200, -72), 0);
    add_object(create_playerholodragonlaser_4277(-200, 204), 1);
    add_object(create_playerdragontail_4094(68, 116), 1);
    add_object(create_playerdragontail_4094(36, 116), 1);
    add_object(create_playerdragontail_4094(4, 116), 1);
    add_object(create_playerdragontail_4094(-28, 116), 1);
    add_object(create_playerdragontail_4094(-60, 116), 1);
    add_object(create_playerdragontail_4094(-92, 116), 1);
    add_object(create_playerdragontail_4094(-124, 116), 1);
    add_object(create_playerdragontail_4094(-156, 116), 1);
    add_object(create_playerdragontail_4094(-188, 116), 1);
    add_object(create_playerdragontail_4094(-220, 116), 1);
    add_object(create_playerdragonhead_4095(91, 113), 1);
    add_object(create_playerdragonrider_4096(79, 91), 1);
    add_object(create_dragontailpath_4105(-262, 162), 1);
    add_object(create_syntax_4280(824, 136), 1);
    add_object(create_bosscancerforcehandtop_4281(356, -232), 1);
    add_object(create_bosscancerforcehandbottom_4282(356, -120), 1);
    add_object(create_bosscancerforceclawtop1_4283(362, -232), 1);
    add_object(create_bosscancerforceclawbottom1_4284(362, -120), 1);
    add_object(create_bosscancerforceclawtop2_4285(362, -233), 1);
    add_object(create_bosscancerforceclawbottom2_4286(362, -121), 1);
    add_object(create_bosscancerforcehead_4287(352, -176), 1);
    add_object(create_playerairplane_4288(-208, 284), 1);
    add_object(create_playerreflect_464(-200, 320), 1);
    add_object(create_playerzaotank2_4123(51, 198), 1);
    add_object(create_playerzaotank_4124(64, 204), 1);
    add_object(create_schmupfloor_4126(0, 224), 1);
    add_object(create_schmupfloor_4126(64, 224), 1);
    add_object(create_schmupfloor_4126(128, 224), 1);
    add_object(create_schmupfloor_4126(192, 224), 1);
    add_object(create_schmupfloor_4126(256, 224), 1);
    add_object(create_schmupfloor_4126(320, 224), 1);
    add_object(create_schmupfloor_4126(384, 224), 1);
    add_object(create_schmupfloor_4126(448, 224), 1);
    add_object(create_effectflareburst_1803(-304, 56), 1);
    add_background_object(create_separatormasterobjects2_12(-168, -136), 2);
    add_object(create_playerinput_19(-152, -112), 2);
    add_object(create_masterinput_20(-128, -112), 2);
    add_object(create_inputsp1_21(-104, -112), 2);
    add_object(create_globalinputdata_22(-80, -112), 2);
    add_object(create_guiscoretimerings_470(8, 8), 2);
    add_object(create_guienergy_129(16, 10), 2);
    add_object(create_guirings_127(8, 19), 2);
    add_object(create_guiicon_471(135, 12), 2);
    add_object(create_guilives_473(164, 19), 2);
    add_object(create_guicrystal_126(206, 19), 2);
    add_object(create_guidistance_4289(408, 19), 2);
    add_object(create_guimeters_4290(349, 13), 2);
    add_object(create_guipause_472(0, 101), 2);
    add_object(create_crystal_474(-45, 141), 2);
    add_object(create_masterlevel_37(-192, -40), 2);
    add_object(create_subtitletext_3449(53, 24), 2);
    add_object(create_subtitledata_4291(-192, 400), 2);
    add_object(create_mapdata_30(-120, -56), 2);
    add_object(create_mapdata2_32(-120, -48), 2);
    add_object(create_levelcardfade_480(0, 0), 3);
    add_object(create_levelcardfade2_24(0, 0), 3);
    add_object(create_levelcardgameover_481(0, 256), 3);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_xplode_running = false;
    loop_xplode_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_87, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_87, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_87, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_87, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_87, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_87, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_87, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_87, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_87, &loop_sound_explode4_running, &loop_sound_explode4_index);
        loops_initialized = true;
    }
    once_condition_136_87 = false;
    not_always_129_0 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_90_87 = loop_count;
    not_always_139_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_130_87 = false;
    group_main_engine_enemies_enemy_spawning_1 = true;
    once_condition_58_87 = false;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    once_condition_137_0 = false;
    group_sound_events_spade_1 = false;
    not_always_120_0 = loop_count;
    once_condition_57_87 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_distance_1 = true;
    not_always_273_87 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_player_player_ship_tank_1 = false;
    once_condition_190_87 = false;
    not_always_89_87 = loop_count;
    group_sound_events_carol_1 = false;
    once_condition_128_87 = false;
    group_sound_events_lilac_1 = false;
    not_always_102_0 = loop_count;
    once_condition_100_87 = false;
    not_always_198_87 = loop_count;
    group_main_engine_bosses_boss_syntax_boss_intro_1 = true;
    group_main_engine_1 = true;
    once_condition_62_0 = false;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_63_0 = loop_count;
    group_main_engine_startup_1 = true;
    not_always_197_87 = loop_count;
    group_main_engine_player_player_ship_tank_zao_s_explanation_1 = false;
    group_main_engine_player_player_ship_dragon_dragon_movement_1 = true;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_109_87 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_player_player_ship_dragon_1 = true;
    once_condition_191_87 = false;
    not_always_100_0 = loop_count;
    once_condition_129_87 = false;
    not_always_270_87 = loop_count;
    group_main_engine_bosses_boss_syntax_boss_main_1 = false;
    group_pause_1 = true;
    once_condition_56_87 = false;
    once_condition_133_87 = false;
    once_condition_134_87 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_bosses_boss_syntax_1 = false;
    group_main_engine_player_player_ship_tank_tank_movement_1 = true;
    once_condition_127_87 = false;
    not_always_91_87 = loop_count;
}
void Frames::event_func_22368()
{
    // event 58_88
    {
        // group: Number placement (Stage)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000) > (9))) goto event_58_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(1, number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000));
    }
    event_58_88_end: ;
}
void Frames::event_func_22369()
{
    // event 59_88
    {
        // group: Number placement (Stage)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000) <= (9))) goto event_59_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(1, str_0_359+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000));
    }
    event_59_88_end: ;
}
void Frames::event_func_22370()
{
    // event 60_88
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60) > (9))) goto event_60_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(2, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60));
    }
    event_60_88_end: ;
}
void Frames::event_func_22371()
{
    // event 61_88
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60) <= (9))) goto event_61_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(2, str_0_359+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60));
    }
    event_61_88_end: ;
}
void Frames::event_func_22372()
{
    // event 62_88
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100) > (9))) goto event_62_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(3, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100));
    }
    event_62_88_end: ;
}
void Frames::event_func_22373()
{
    // event 63_88
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100) <= (9))) goto event_63_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(3, str_0_359+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100));
    }
    event_63_88_end: ;
}
void Frames::event_func_22374()
{
    // event 64_88
    {
        // group: Load statistics
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)) > (0))) goto event_64_88_end;
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.set(0, ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(0)+((Text*)get_instance(creditsstagenames_4307_instances))->get_paragraph(loop_stages_index)+newline_character+str_time_360+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(1)+str__361+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(2)+str__361+((TextBlitter*)get_instance(statistics_4305_instances))->alterables->strings.get(3)+newline_character+str_crystals_362+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+2))+newline_character+str_deaths_363+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+3))+newline_character+newline_character);
        ((TextBlitter*)get_instance(statistics_4305_instances))->alterables->values.add(0, 1);
    }
    event_64_88_end: ;
}
void Frames::loop_stages_88()
{
    event_func_22368();
    event_func_22369();
    event_func_22370();
    event_func_22371();
    event_func_22372();
    event_func_22373();
    event_func_22374();
}
void Frames::test_collisions_88()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_22375()
{
    // event 2_88
    {
        // group: Scrolling effects
        global_values->add(3, 1);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), frame_top()+((SystemBox*)*it)->alterables->values.get(1));
            ((SystemBox*)*it)->alterables->values.add(1, ((SystemBox*)*it)->alterables->values.get(0));
        }
        set_display_center(-1, ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(0));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(1-1, -850+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(0)*0.2);
    }
    event_2_88_end: ;
}
void Frames::event_func_22376()
{
    // event 3_88
    {
        // group: Scrolling effects
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(1)) > (240))) { it.deselect(); continue; }
        }
        if (!qualifier_0.has_selection()) goto event_3_88_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(0)) < (3500))) goto event_3_88_end;
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height*-1);
            ((SystemBox*)*it)->set_global_position((((SystemBox*)*it)->width*-0.5)+randrange_event(426+((SystemBox*)*it)->width*0.5), ((SystemBox*)*it)->get_y());
        }
    }
    event_3_88_end: ;
}
void Frames::event_func_22377()
{
    // event 4_88
    {
        // group: Scrolling effects
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_4_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(0, 1);
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%21);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_4_88_end: ;
}
void Frames::event_func_22378()
{
    // event 5_88
    {
        // group: Scrolling effects
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_5_88_end;
        star_64_instances.clear_selection();
        for (ObjectIterator it(star_64_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-8)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!star_64_instances.has_selection()) goto event_5_88_end;
        FrameObject * single_instance_5_88_0; single_instance_5_88_0 = pick_random(star_64_instances);
        if (single_instance_5_88_0 == NULL) goto event_5_88_end;
        ((Active*)((Active*)single_instance_5_88_0))->force_animation(7);
    }
    event_5_88_end: ;
}
void Frames::event_func_22379()
{
    // event 6_88
    {
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) > (0))) goto event_6_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(0, 10);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(1, 10);
        }
    }
    event_6_88_end: ;
}
void Frames::event_func_22380()
{
    // event 7_88
    {
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(0)) > (6000))) goto event_7_88_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(0, 6000);
    }
    event_7_88_end: ;
}
void Frames::event_func_22381()
{
    // event 10_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcking_4214_instances))->get_y()) < (frame_bottom()-50))) goto event_10_88_end;
        if (once_condition_10_88) goto event_10_88_end;
        once_condition_10_88 = true;
        ((Active*)get_instance(npcking_4214_instances))->start_animation();
    }
    event_10_88_end: ;
}
void Frames::event_func_22382()
{
    // event 11_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcking_4214_instances))->get_y()) < (frame_bottom()-40))) goto event_11_88_end;
        if (once_condition_11_88) goto event_11_88_end;
        once_condition_11_88 = true;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(1);
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_chuckle_ogg_244, 19-1);
    }
    event_11_88_end: ;
}
void Frames::event_func_22383()
{
    // event 12_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcdail_4127_instances))->get_y()) < (frame_bottom()-60))) goto event_12_88_end;
        if (once_condition_12_88) goto event_12_88_end;
        once_condition_12_88 = true;
        ((Active*)get_instance(npcdail_4127_instances))->force_animation(8);
        media.play(str_data_voices_42+global_strings->get(11)+str_da_da_01_02_ogg_328, 19-1);
    }
    event_12_88_end: ;
}
void Frames::event_func_22384()
{
    // event 13_88
    {
        // group: Characters
        if (!((((Active*)get_instance(themagister_2128_instances))->get_y()) < (frame_bottom()-70))) goto event_13_88_end;
        if (once_condition_13_88) goto event_13_88_end;
        once_condition_13_88 = true;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(4);
    }
    event_13_88_end: ;
}
void Frames::event_func_22385()
{
    // event 14_88
    {
        // group: Characters
        if (!((((Active*)get_instance(themagister_2128_instances))->get_y()) < (frame_bottom()-100))) goto event_14_88_end;
        if (once_condition_14_88) goto event_14_88_end;
        once_condition_14_88 = true;
        ((Active*)get_instance(themagister_2128_instances))->force_frame(5);
        ((Active*)get_instance(themagister_2128_instances))->set_direction(16);
    }
    event_14_88_end: ;
}
void Frames::event_func_22386()
{
    // event 15_88
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_y()) < (frame_bottom()-100))) goto event_15_88_end;
        if (once_condition_15_88) goto event_15_88_end;
        once_condition_15_88 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
    }
    event_15_88_end: ;
}
void Frames::event_func_22387()
{
    // event 16_88
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskincarol_462_instances))->get_y()) < (frame_bottom()-60))) goto event_16_88_end;
        if (once_condition_16_88) goto event_16_88_end;
        once_condition_16_88 = true;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_42+global_strings->get(11)+str_ca_ca_45_01_ogg_364, 19-1);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(40);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(40);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(81);
    }
    event_16_88_end: ;
}
void Frames::event_func_22388()
{
    // event 17_88
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_17_88_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) < (120))) goto event_17_88_end;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.add(14, 1);
    }
    event_17_88_end: ;
}
void Frames::event_func_22389()
{
    // event 18_88
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_18_88_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) < (120))) goto event_18_88_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_18_88_end;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.set(15, (((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(15)+1+randrange_event(2))%MathHelper()%3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(81+((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(15));
    }
    event_18_88_end: ;
}
void Frames::event_func_22390()
{
    // event 19_88
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_19_88_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) == (120))) goto event_19_88_end;
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(37);
        ((Active*)get_instance(playerskincarol_462_instances))->restore_speed();
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(37);
        ((Active*)get_instance(playerskincaroltail_461_instances))->restore_speed();
        ((Active*)get_instance(playerskincarol_462_instances))->restore_frame();
    }
    event_19_88_end: ;
}
void Frames::event_func_22391()
{
    // event 20_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) < (frame_bottom()-90))) goto event_20_88_end;
        if (once_condition_20_88) goto event_20_88_end;
        once_condition_20_88 = true;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_965_instances))->force_speed(25);
        media.play(str_data_voices_42+global_strings->get(11)+str_se_se_07_01_ogg_365, 20-1);
        ((Active*)get_instance(npcserpentine_965_instances))->start_animation();
    }
    event_20_88_end: ;
}
void Frames::event_func_22392()
{
    // event 21_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_21_88_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_x(((Active*)get_instance(npcserpentine_965_instances))->get_x()-1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
    }
    event_21_88_end: ;
}
void Frames::event_func_22393()
{
    // event 22_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (1))) goto event_22_88_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (40))) goto event_22_88_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(21);
    }
    event_22_88_end: ;
}
void Frames::event_func_22394()
{
    // event 23_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_23_88_end;
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(6, 1);
    }
    event_23_88_end: ;
}
void Frames::event_func_22395()
{
    // event 24_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_24_88_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) < (240))) goto event_24_88_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_24_88_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(21+randrange_event(3));
    }
    event_24_88_end: ;
}
void Frames::event_func_22396()
{
    // event 25_88
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(1)) == (2))) goto event_25_88_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(6)) > (240))) goto event_25_88_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(21);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(1, 1);
    }
    event_25_88_end: ;
}
