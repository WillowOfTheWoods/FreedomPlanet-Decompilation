#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12664()
{
    // event 10_52
    {
        if (!(group_main_engine_1)) goto event_10_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11)) < (0))) goto event_10_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(11, get_min(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11)+4, 0));
    }
    event_10_52_end: ;
}
void Frames::event_func_12665()
{
    // event 11_52
    {
        if (!(group_main_engine_1)) goto event_11_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11)) > (0))) goto event_11_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(11, get_max(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(11)-4, 0));
    }
    event_11_52_end: ;
}
void Frames::event_func_12666()
{
    // event 12_52
    {
        if (!(group_main_engine_1)) goto event_12_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (1))) goto event_12_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.sub(6, 2);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.sub(0, 2);
    }
    event_12_52_end: ;
}
void Frames::event_func_12667()
{
    // event 13_52
    {
        if (!(group_main_engine_1)) goto event_13_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (1))) goto event_13_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) <= (-50))) goto event_13_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(7, 1);
        media.play_id(SOUND_ARROW_LAUNCH_325, -1, 1);
    }
    event_13_52_end: ;
}
void Frames::event_func_12668()
{
    // event 14_52
    {
        if (!(group_main_engine_1)) goto event_14_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (2))) goto event_14_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(6, 15);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(0, 15);
    }
    event_14_52_end: ;
}
void Frames::event_func_12669()
{
    // event 15_52
    {
        if (!(group_main_engine_1)) goto event_15_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (2))) goto event_15_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) >= (0))) goto event_15_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(7, 1);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(8, 10);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(2, 15);
    }
    event_15_52_end: ;
}
void Frames::event_func_12670()
{
    // event 16_52
    {
        if (!(group_main_engine_1)) goto event_16_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) >= (3))) goto event_16_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) > (0))) goto event_16_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(8, get_max(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(8)-1, -10));
    }
    event_16_52_end: ;
}
void Frames::event_func_12671()
{
    // event 17_52
    {
        if (!(group_main_engine_1)) goto event_17_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) >= (3))) goto event_17_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) < (0))) goto event_17_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(8, get_min(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(8)+1, 10));
    }
    event_17_52_end: ;
}
void Frames::event_func_12672()
{
    // event 18_52
    {
        if (!(group_main_engine_1)) goto event_18_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) >= (3))) goto event_18_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(6, ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(8));
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(8, ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(8)*0.9);
    }
    event_18_52_end: ;
}
void Frames::event_func_12673()
{
    // event 19_52
    {
        if (!(group_main_engine_1)) goto event_19_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) >= (3))) goto event_19_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) > (-1))) goto event_19_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(6)) < (1))) goto event_19_52_end;
        if (!((get_abs(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(8))) < (1))) goto event_19_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(8, 0);
    }
    event_19_52_end: ;
}
void Frames::event_func_12674()
{
    // event 20_52
    {
        if (!(group_main_engine_1)) goto event_20_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(13)) > (0))) goto event_20_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.sub(13, 1);
    }
    event_20_52_end: ;
}
void Frames::event_func_12675()
{
    // event 21_52
    {
        if (!(group_main_engine_1)) goto event_21_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (3))) goto event_21_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(13)) <= (0))) goto event_21_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(0, cos_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.add(1, sin_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(2)*-1);
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.sub(9, 0.4);
    }
    event_21_52_end: ;
}
void Frames::event_func_12676()
{
    // event 24_52
    {
        if (!(group_main_engine_1)) goto event_24_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (3))) goto event_24_52_end;
        if (!(((Active*)get_instance(gimmickbowarrow_3002_instances))->overlaps_background())) goto event_24_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (99))) goto event_24_52_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, cos_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(9))*((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(2)*-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_24_52_end: ;
}
void Frames::event_func_12677()
{
    // event 25_52
    {
        if (!(group_main_engine_1)) goto event_25_52_end;
        if (!((((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.get(7)) == (3))) goto event_25_52_end;
        if (!(((Active*)get_instance(gimmickbowarrow_3002_instances))->overlaps_background())) goto event_25_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(7, 4);
        FrameObject * single_instance_25_52_0; single_instance_25_52_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickbowarrow_3002_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbowarrowplatform_2993(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_25_52_0 == NULL)
                    single_instance_25_52_0 = new_obj;
            }
        }
        if (single_instance_25_52_0 == NULL) {
            single_instance_25_52_0 = add_object(create_gimmickbowarrowplatform_2993(0, 0), 0);
            single_instance_25_52_0->destroy();
        }
        ((Active*)((Active*)single_instance_25_52_0))->set_angle(((Active*)get_instance(gimmickbowarrow_3002_instances))->get_angle(), 0);
        media.play_id(SOUND_ARROW_LAND_326, -1, 1);
    }
    event_25_52_end: ;
}
void Frames::event_func_12678()
{
    // event 27_52
    {
        if (!(group_main_engine_1)) goto event_27_52_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidleswitch_1273_instances));
            if (parent == NULL) goto pos_end_27_52_0;
            ((Active*)get_instance(gimmickhangingplswitch_3013_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_27_52_0: ;
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+(1-((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0))*64);
        }
    }
    event_27_52_end: ;
}
void Frames::event_func_12679()
{
    // event 28_52
    {
        if (!(group_main_engine_1)) goto event_28_52_end;
        ((Active*)get_instance(objectstonedoor1_3016_instances))->set_x_scale(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0));
        ((Active*)get_instance(objectstonedoor2_3019_instances))->set_x_scale(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0));
        ((Active*)get_instance(objectstonedoor3_3017_instances))->set_x_scale(1-((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0));
        ((Active*)get_instance(objectstonedoor4_3018_instances))->set_x_scale(1-((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_instance(objectstonedoor1_3016_instances));
            if (parent == NULL) goto pos_end_28_52_0;
            ((Active*)get_instance(objectstonedoor3_3017_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_28_52_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(objectstonedoor2_3019_instances));
            if (parent == NULL) goto pos_end_28_52_1;
            ((Active*)get_instance(objectstonedoor4_3018_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_28_52_1: ;
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->set_blend_color(make_color_int(127+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*128, 127+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*127, 191+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*64));
        ((Active*)get_instance(objectstonedoor2_3019_instances))->set_blend_color(make_color_int(127+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*128, 127+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*128, 191+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)*64));
    }
    event_28_52_end: ;
}
void Frames::event_func_12680()
{
    // event 29_52
    {
        if (!(group_main_engine_1)) goto event_29_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_off(1))) goto event_29_52_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_29_52_end;
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_DRAG2_62, 26-1, 0);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.disable(2);
    }
    event_29_52_end: ;
}
void Frames::event_func_12681()
{
    // event 30_52
    {
        if (!(group_main_engine_1)) goto event_30_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_on(1))) goto event_30_52_end;
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.set(0, get_max(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)-((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(1), 0));
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.add(1, 0.0005);
    }
    event_30_52_end: ;
}
void Frames::event_func_12682()
{
    // event 31_52
    {
        if (!(group_main_engine_1)) goto event_31_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_off(1))) goto event_31_52_end;
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.set(0, get_min(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)+((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(1), 1));
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.add(1, 0.0005);
    }
    event_31_52_end: ;
}
void Frames::event_func_12683()
{
    // event 32_52
    {
        if (!(group_main_engine_1)) goto event_32_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_on(1))) goto event_32_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)) <= (0))) goto event_32_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_off(2))) goto event_32_52_end;
        media.play_id(SOUND_COMMON_SLAM2_132, 26-1);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.enable(2);
    }
    event_32_52_end: ;
}
void Frames::event_func_12684()
{
    // event 33_52
    {
        if (!(group_main_engine_1)) goto event_33_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_off(1))) goto event_33_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)) >= (1))) goto event_33_52_end;
        if (!(((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.is_off(2))) goto event_33_52_end;
        media.play_id(SOUND_COMMON_SLAM2_132, 26-1);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.enable(2);
    }
    event_33_52_end: ;
}
void Frames::event_func_12685()
{
    // event 1577_52
    {
        if (!(group_main_engine_1)) goto event_1577_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1577_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1577_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1577_52_end;
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(0, get_max(get_min(get_floor(get_abs(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(gimmickbridge12logs_370_instances))->get_x())/MathHelper()/16), 192), 0));
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(6)*get_max(1-(get_abs(get_floor(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_instance(gimmickbridge12logs_370_instances))->get_x()-96)/MathHelper()/96)), 0));
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(4, 180);
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(3, 90/MathHelper()/((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.set(5, 90/MathHelper()/(12-((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(0)));
    }
    event_1577_52_end: ;
}
void Frames::event_func_12686()
{
    // event 1578_52
    {
        if (!(group_main_engine_1)) goto event_1578_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1578_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1578_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1578_52_end;
        {
            loop_gimmik_bridge12_rightside_running = true;
            int times = int(get_max(12-((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(0), 0));
            loop_gimmik_bridge12_rightside_index = 0;
            while (loop_gimmik_bridge12_rightside_index < times) {
                loop_gimmik_bridge12_rightside_52();
                if (!loop_gimmik_bridge12_rightside_running) break;
                loop_gimmik_bridge12_rightside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1578_52_end: ;
}
void Frames::event_func_12687()
{
    // event 1579_52
    {
        if (!(group_main_engine_1)) goto event_1579_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1579_52_end;
        player_406_instances.clear_selection();
        gimmickbridge12logs_370_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickbridge12logs_370_instances)) goto event_1579_52_end;
        if (!check_overlap(gimmickbridge12logs_370_instances, player_406_instances)) goto event_1579_52_end;
        {
            loop_gimmik_bridge12_leftside_running = true;
            int times = int(((Active*)get_instance(gimmickbridge12logs_370_instances))->alterables->values.get(0));
            loop_gimmik_bridge12_leftside_index = 0;
            while (loop_gimmik_bridge12_leftside_index < times) {
                loop_gimmik_bridge12_leftside_52();
                if (!loop_gimmik_bridge12_leftside_running) break;
                loop_gimmik_bridge12_leftside_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (370, 2): 'gimmickbridge12logs_370_instances'}
    }
    event_1579_52_end: ;
}
void Frames::event_func_12688()
{
    // event 1770_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1770_52_end;
        if (not_always_1770_52 > loop_count) {
            not_always_1770_52 = loop_count + 2;
            goto event_1770_52_end;
        }
        not_always_1770_52 = loop_count + 2;
        media.stop_channel(32-1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1770_52_end: ;
}
void Frames::event_func_12689()
{
    // event 1771_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1771_52_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1771_52_end;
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
    event_1771_52_end: ;
}
void Frames::event_func_12690()
{
    // event 1772_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1772_52_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1772_52_end: ;
}
void Frames::event_func_12691()
{
    // event 1773_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1773_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1773_52_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2, ((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48));
    }
    event_1773_52_end: ;
}
void Frames::event_func_12692()
{
    // event 1774_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1774_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1774_52_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2, ((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(25);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1774_52_end: ;
}
void Frames::event_func_12693()
{
    // event 1775_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1775_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) == (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()+48))) goto event_1775_52_end;
        if (not_always_1775_52 > loop_count) {
            not_always_1775_52 = loop_count + 2;
            goto event_1775_52_end;
        }
        not_always_1775_52 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(24);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor3_3017_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor4_3018_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
        ((Active*)get_instance(objectstonedoor2_3019_instances))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1+1-1);
    }
    event_1775_52_end: ;
}
void Frames::event_func_12694()
{
    // event 1776_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1776_52_end;
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.add(2, 1);
    }
    event_1776_52_end: ;
}
void Frames::event_func_12695()
{
    // event 1777_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1777_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) == (120))) goto event_1777_52_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.add(2, 1);
    }
    event_1777_52_end: ;
}
void Frames::event_func_12696()
{
    // event 1778_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1778_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) > (120))) goto event_1778_52_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1778_52_end: ;
}
void Frames::event_func_12697()
{
    // event 1779_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1779_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(2)) > (120))) goto event_1779_52_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1779_52_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1779_52_end: ;
}
void Frames::event_func_12698()
{
    // event 1787_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1787_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1787_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1787_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1787_52_end;
        if (not_always_1787_52 > loop_count) {
            not_always_1787_52 = loop_count + 2;
            goto event_1787_52_end;
        }
        not_always_1787_52 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_6000_125);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1787_52_end: ;
}
void Frames::event_func_12699()
{
    // event 1788_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1788_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+40))) goto event_1788_52_end;
        if (not_always_1788_52 > loop_count) {
            not_always_1788_52 = loop_count + 2;
            goto event_1788_52_end;
        }
        not_always_1788_52 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1788_52_end: ;
}
void Frames::event_func_12700()
{
    // event 1789_52
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1789_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()))) goto event_1789_52_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(objectstonedoor2_3019_instances))->get_x()))) goto event_1789_52_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)) < (0.4))) goto event_1789_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1789_52_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1789_52_end;
            group_main_engine_level_specific_methods_big_door_1 = false;
    
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_13();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.disable(1);
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1789_52_end: ;
}
void Frames::event_func_12701()
{
    // event 1996_52
    {
        if (!(group_pause_1)) goto event_1996_52_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1996_52_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1996_52_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1996_52_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1996_52_end;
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
        enemyterreondebris_2995_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3005_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3004_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_2912_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1996_52_end: ;
}
void Frames::handle_frame_53_events()
{
    test_collisions_52();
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
    event_func_12659();
    event_func_12660();
    event_func_12661();
    event_func_12662();
    event_func_12663();
    event_func_12664();
    event_func_12665();
    event_func_12666();
    event_func_12667();
    event_func_12668();
    event_func_12669();
    event_func_12670();
    event_func_12671();
    event_func_12672();
    event_func_12673();
    event_func_12674();
    event_func_12675();
    event_func_12676();
    event_func_12677();
    event_func_12678();
    event_func_12679();
    event_func_12680();
    event_func_12681();
    event_func_12682();
    event_func_12683();
    event_func_12684();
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
    event_func_3170();
    event_func_3171();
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
    event_func_12685();
    event_func_12686();
    event_func_12687();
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
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_12688();
    event_func_12689();
    event_func_12690();
    event_func_12691();
    event_func_12692();
    event_func_12693();
    event_func_12694();
    event_func_12695();
    event_func_12696();
    event_func_12697();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_big_door_1) goto group_main_engine_level_specific_methods_big_door_1_end;
    event_func_12698();
    event_func_12699();
    event_func_12700();
    group_main_engine_level_specific_methods_big_door_1_end: ;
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
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_9600();
    event_func_9601();
    event_func_9602();
    event_func_9603();
    event_func_9604();
    event_func_9605();
    event_func_9606();
    event_func_9607();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12701();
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
void Frames::handle_frame_53_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12702()
{
    // event 2_52
    {
        if (!(group_main_engine_1)) goto event_2_52_end;
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(4, ((Active*)get_instance(gimmickbowarrow_3002_instances))->get_x());
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(5, ((Active*)get_instance(gimmickbowarrow_3002_instances))->get_y());
        gimmickbowstring_2997_instances.clear_selection();
        spread_value(gimmickbowstring_2997_instances, 0, 0);
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%10);
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickbowarrow_3002_instances))->get_x());
        ((Active*)get_instance(gimmickbowarrow_3002_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickbowarrow_3002_instances))->get_y());
        spread_value(gimmickbowstring_2997_instances, 1, 0);
        for (ObjectIterator it(gimmickbowstring_2997_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_floor(((Active*)*it)->alterables->values.get(1)/MathHelper()/10));
        }
        gimmickbowarrow_3002_instances.clear_selection();
        spread_value(gimmickbowarrow_3002_instances, 12, 0);
    }
    event_2_52_end: ;
}
void Frames::event_func_12703()
{
    // event 26_52
    {
        if (!(group_main_engine_1)) goto event_26_52_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.enable(2);
    }
    event_26_52_end: ;
}
void Frames::event_func_12704()
{
    // event 35_52
    {
        if (!(group_main_engine_1)) goto event_35_52_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 86);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 34);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_35_52_end: ;
}
void Frames::event_func_12705()
{
    // event 1574_52
    {
        if (!(group_main_engine_1)) goto event_1574_52_end;
        gimmickbridgelog_429_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(gimmickbridge12logs_370_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 176, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 160, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 144, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 128, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 112, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 96, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 80, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 64, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 48, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 32, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 16, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2354(parent->x + 0, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
        }
    }
    event_1574_52_end: ;
}
void Frames::on_frame_53_start_events()
{
    event_func_12546();
    event_func_12702();
    event_func_12703();
    event_func_4522();
    event_func_12704();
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
    event_func_3612();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_12550();
    event_func_12705();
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
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_53_init()
{
    index = 52;
    width = 8000;
    height = 1864;
    virtual_width = 8000;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_53_images();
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
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingidleswitch_1273_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    add_background_object(create_plruins5_2920(3816, 536), 1);
    add_background_object(create_plruins5_2920(3816, 408), 1);
    add_background_object(create_plruins5_2920(3816, 280), 1);
    add_background_object(create_plruins5_2920(3632, 544), 1);
    add_background_object(create_plruins5_2920(3632, 416), 1);
    add_background_object(create_plruins5_2920(3632, 672), 1);
    add_background_object(create_plruins5_2920(3432, 632), 1);
    add_background_object(create_plruins5_2920(3432, 504), 1);
    add_background_object(create_plruins5_2920(3432, 760), 1);
    add_background_object(create_plruins5_2920(4032, 424), 1);
    add_background_object(create_plruins5_2920(4032, 296), 1);
    add_background_object(create_plruins5_2920(4032, 168), 1);
    add_background_object(create_plruins5_2920(4248, 384), 1);
    add_background_object(create_plruins5_2920(4248, 256), 1);
    add_background_object(create_plruins5_2920(4248, 128), 1);
    add_background_object(create_plruins6_2932(4032, 104), 1);
    add_background_object(create_plruins6_2932(3816, 216), 1);
    add_background_object(create_plruins6_2932(4248, 64), 1);
    add_background_object(create_plruins6_2932(3632, 352), 1);
    add_background_object(create_plruins6_2932(3432, 440), 1);
    add_background_object(create_quickbackdrop_3011(4344, 0), 1);
    add_background_object(create_plruins5_2920(6200, 88), 2);
    add_background_object(create_plbackwall6_2919(2016, 840), 2);
    add_background_object(create_plbackwall5_2918(2248, 640), 2);
    add_background_object(create_plbackwall5_2918(2376, 768), 2);
    add_background_object(create_plbackwall1_2917(2120, 768), 2);
    add_background_object(create_plbackwall1_2917(2120, 896), 2);
    add_background_object(create_plbackwall1_2917(2120, 1024), 2);
    add_background_object(create_plbackwall6_2919(1736, 1024), 2);
    add_background_object(create_plbackwall1_2917(1592, 1008), 2);
    add_background_object(create_plbackwall1_2917(2656, 744), 2);
    add_background_object(create_plbackwall1_2917(2656, 360), 2);
    add_background_object(create_plbackwall1_2917(2656, 616), 2);
    add_background_object(create_plbackwall1_2917(2656, 488), 2);
    add_background_object(create_plbackwall6_2919(2528, 360), 2);
    add_background_object(create_plbackwall6_2919(2528, 744), 2);
    add_background_object(create_plbackwall2_2925(2400, 360), 2);
    add_background_object(create_plbackwall2_2925(2528, 488), 2);
    add_background_object(create_plbackwall3_2927(2528, 616), 2);
    add_background_object(create_plbackwall3_2927(2400, 744), 2);
    add_background_object(create_plruins5_2920(1008, 920), 2);
    add_background_object(create_plstonewall6_2934(1640, 1032), 2);
    add_background_object(create_plstonewall6_2934(1720, 1000), 2);
    add_background_object(create_plstonewall6_2934(1744, 1040), 2);
    add_background_object(create_plruins5_2920(1008, 600), 2);
    add_background_object(create_plruins5_2920(296, 600), 2);
    add_background_object(create_plruins5_2920(296, 472), 2);
    add_background_object(create_plruins6_2932(296, 408), 2);
    add_background_object(create_plruins5_2920(2648, 744), 2);
    add_background_object(create_plruins5_2920(2472, 488), 2);
    add_background_object(create_plruins5_2920(2472, 616), 2);
    add_background_object(create_plruins5_2920(2472, 744), 2);
    add_background_object(create_plruins5_2920(2216, 488), 2);
    add_background_object(create_plruins5_2920(2216, 616), 2);
    add_background_object(create_plruins5_2920(2216, 744), 2);
    add_background_object(create_plruins5_2920(2216, 872), 2);
    add_background_object(create_plruins5_2920(2216, 1000), 2);
    add_background_object(create_plbackwall2_2925(1336, 880), 2);
    add_background_object(create_plbackwall2_2925(1464, 1008), 2);
    add_background_object(create_plbackwall5_2918(1592, 880), 2);
    add_background_object(create_plbackwall6_2919(1464, 880), 2);
    add_background_object(create_plbackwall1_2917(1864, 1024), 2);
    add_background_object(create_plbackwall3_2927(1736, 896), 2);
    add_background_object(create_plbackwall1_2917(1864, 896), 2);
    add_background_object(create_plgrass_2926(8, 672), 2);
    add_background_object(create_plgrass_2926(120, 688), 2);
    add_background_object(create_plgrass_2926(360, 704), 2);
    add_background_object(create_plgrass_2926(664, 848), 2);
    add_background_object(create_plgrass_2926(584, 824), 2);
    add_background_object(create_plgrass_2926(960, 1008), 2);
    add_background_object(create_plgrass_2926(848, 984), 2);
    add_background_object(create_plgrass_2926(1088, 1016), 2);
    add_background_object(create_plgrass_2926(1344, 1144), 2);
    add_background_object(create_plgrass_2926(1248, 1136), 2);
    add_background_object(create_plgrass_2926(1448, 1128), 2);
    add_background_object(create_plgrass_2926(1280, 784), 2);
    add_background_object(create_plgrass_2926(1400, 792), 2);
    add_background_object(create_plgrass_2926(1672, 936), 2);
    add_background_object(create_plgrass_2926(1904, 848), 2);
    add_background_object(create_plgrass_2926(2128, 704), 2);
    add_background_object(create_plgrass_2926(1888, 1088), 2);
    add_background_object(create_plgrass_2926(2040, 1088), 2);
    add_background_object(create_plgrass_2926(2184, 1096), 2);
    add_background_object(create_plgrass_2926(2424, 832), 2);
    add_background_object(create_plgrass_2926(2688, 840), 2);
    add_background_object(create_plgrass_2926(2568, 712), 2);
    add_background_object(create_plgrass_2926(2424, 432), 2);
    add_background_object(create_plgrass_2926(2312, 424), 2);
    add_background_object(create_plgrass_2926(2216, 432), 2);
    add_background_object(create_plruins5_2920(2024, 448), 2);
    add_background_object(create_plruins5_2920(2024, 576), 2);
    add_background_object(create_plruins5_2920(2024, 704), 2);
    add_background_object(create_plruins5_2920(2256, 112), 2);
    add_background_object(create_plruins5_2920(2256, -16), 2);
    add_background_object(create_plbackwall1_2917(2912, 616), 2);
    add_background_object(create_plbackwall1_2917(2912, 488), 2);
    add_background_object(create_plbackwall5_2918(3168, 616), 2);
    add_background_object(create_plbackwall4_2916(3168, 488), 2);
    add_background_object(create_plbackwall3_2927(3264, 592), 2);
    add_background_object(create_plbackwall6_2919(3264, 720), 2);
    add_background_object(create_plbackwall3_2927(3392, 464), 2);
    add_background_object(create_plbackwall5_2918(3520, 464), 2);
    add_background_object(create_plbackwall1_2917(3392, 592), 2);
    add_background_object(create_plbackwall5_2918(3648, 592), 2);
    add_background_object(create_plgrass_2926(2384, 184), 2);
    add_background_object(create_plgrass_2926(2488, 136), 2);
    add_background_object(create_plgrass_2926(2776, 192), 2);
    add_background_object(create_plgrass_2926(3000, 336), 2);
    add_background_object(create_plgrass_2926(3112, 352), 2);
    add_background_object(create_plgrass_2926(3392, 368), 2);
    add_background_object(create_plruins2_2929(2904, 200), 2);
    add_background_object(create_plruins3_2924(3264, 248), 2);
    add_background_object(create_plbackwall5_2918(3776, 720), 2);
    add_background_object(create_plbackwall1_2917(3520, 720), 2);
    add_background_object(create_plruins5_2920(3880, 504), 2);
    add_background_object(create_plruins5_2920(4040, 504), 2);
    add_background_object(create_plruins5_2920(3880, 632), 2);
    add_background_object(create_plruins5_2920(4040, 632), 2);
    add_background_object(create_plruins5_2920(4240, 632), 2);
    add_background_object(create_plruins5_2920(4240, 504), 2);
    add_background_object(create_plruins5_2920(4240, 344), 2);
    add_background_object(create_plruins5_2920(4984, 88), 2);
    add_background_object(create_plruins5_2920(5240, 56), 2);
    add_background_object(create_plruins5_2920(5496, 56), 2);
    add_background_object(create_plruins5_2920(5752, 88), 2);
    add_background_object(create_plmask_2996(5000, 120), 2);
    add_background_object(create_plmask_2996(5256, 88), 2);
    add_background_object(create_plmask_2996(5512, 88), 2);
    add_background_object(create_plmask_2996(5768, 120), 2);
    add_background_object(create_plruinsentrace_3012(5952, 88), 2);
    add_background_object(create_plsignup_2938(4344, 640), 2);
    add_background_object(create_plsignup3_2923(4352, 672), 2);
    add_background_object(create_plsignup3_2923(4352, 704), 2);
    add_background_object(create_plgrass_2926(4528, 600), 2);
    add_background_object(create_plgrass_2926(4696, 480), 2);
    add_background_object(create_plsignup_2938(4816, 440), 2);
    add_background_object(create_plsignup3_2923(4824, 472), 2);
    add_background_object(create_plruins5_2920(4664, 8), 2);
    add_background_object(create_plruins5_2920(4664, 136), 2);
    add_background_object(create_plruins5_2920(4664, 264), 2);
    add_background_object(create_plruins5_2920(4664, 392), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8000, -35), 2);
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
    add_object(create_gimmickbowstring_2997(326, 502), 2);
    add_object(create_gimmickbowstring_2997(326, 518), 2);
    add_object(create_gimmickbowstring_2997(326, 534), 2);
    add_object(create_gimmickbowstring_2997(326, 550), 2);
    add_object(create_gimmickbowstring_2997(326, 566), 2);
    add_object(create_gimmickbowstring_2997(326, 582), 2);
    add_object(create_gimmickbowstring_2997(326, 598), 2);
    add_object(create_gimmickbowstring_2997(326, 614), 2);
    add_object(create_gimmickbowstring_2997(326, 630), 2);
    add_object(create_gimmickbowstring_2997(326, 646), 2);
    add_object(create_gimmickhangingplswitch_3013(6024, 48), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plvine1_2961(4356, 0), 3);
    add_background_object(create_plbrickwall4_2976(5904, 8), 3);
    add_background_object(create_plbrickwall5_2944(5936, 8), 3);
    add_background_object(create_plbrickwall6_2977(5968, 8), 3);
    add_background_object(create_plstonewall21_2975(4424, 728), 3);
    add_background_object(create_plbrickwall5_2944(4088, 448), 3);
    add_background_object(create_plbrickwall5_2944(4088, 480), 3);
    add_background_object(create_plbrickwall6_2977(4120, 480), 3);
    add_background_object(create_plbrickwall6_2977(4120, 448), 3);
    add_background_object(create_plbrickwall4_2976(3864, 480), 3);
    add_background_object(create_plbrickwall5_2944(3896, 480), 3);
    add_background_object(create_plbrickwall5_2944(3960, 480), 3);
    add_background_object(create_plbrickwall5_2944(4024, 480), 3);
    add_background_object(create_plbrickwall5_2944(3656, 760), 3);
    add_background_object(create_plvine2_2964(3184, 552), 3);
    add_background_object(create_plvine1_2961(3184, 480), 3);
    add_background_object(create_plstonewall3_2949(3264, 728), 3);
    add_background_object(create_plstonewall16_2956(3208, 736), 3);
    add_background_object(create_plstonewall16_2956(3144, 736), 3);
    add_background_object(create_plbrickwall1_2941(2720, 192), 3);
    add_background_object(create_plbrickwall6_2977(2816, 192), 3);
    add_background_object(create_plbrickwall6_2977(2816, 224), 3);
    add_background_object(create_plbrickwall1_2941(2592, 192), 3);
    add_background_object(create_plbrickwall1_2941(2464, 160), 3);
    add_background_object(create_plbrickwall3_2946(2464, 160), 3);
    add_background_object(create_plstonewall1_2935(3144, 768), 3);
    add_background_object(create_plstonewall21_2975(2888, 392), 3);
    add_background_object(create_plbrickwall6_2977(2280, 64), 3);
    add_background_object(create_plbrickwall1_2941(2152, -32), 3);
    add_background_object(create_plbrickwall1_2941(2024, -32), 3);
    add_background_object(create_plplant3_2945(2224, 392), 3);
    add_background_object(create_plpinwheelstalk_2943(1448, 1136), 3);
    add_background_object(create_plpinwheelstalk_2943(1448, 1088), 3);
    add_background_object(create_plpinwheelstalk_2943(1392, 1136), 3);
    add_background_object(create_plpinwheelstalk_2943(552, 712), 3);
    add_background_object(create_plpinwheelstalk_2943(624, 768), 3);
    add_background_object(create_plpinwheelstalk_2943(760, 848), 3);
    add_background_object(create_plpinwheelstalk_2943(760, 800), 3);
    add_background_object(create_plpinwheelstalk_2943(832, 872), 3);
    add_background_object(create_plpinwheelstalk_2943(944, 976), 3);
    add_background_object(create_plstonewall1_2935(896, 1168), 3);
    add_background_object(create_plstonewall1_2935(1152, 1200), 3);
    add_background_object(create_plstonewall10_2963(1280, 1120), 3);
    add_background_object(create_plstonewall15_2965(1152, 1040), 3);
    add_background_object(create_plstonewall21_2975(1024, 1040), 3);
    add_background_object(create_plstonewall1_2935(768, 1056), 3);
    add_background_object(create_plstonewall1_2935(512, 904), 3);
    add_background_object(create_plstonewall10_2963(896, 976), 3);
    add_background_object(create_plstonewall15_2965(768, 896), 3);
    add_background_object(create_plstonewall10_2963(640, 824), 3);
    add_background_object(create_plstonewall15_2965(512, 744), 3);
    add_background_object(create_plstonewall1_2935(3016, 392), 3);
    add_background_object(create_plstonewall10_2963(2976, 312), 3);
    add_background_object(create_plstonewall15_2965(2856, 248), 3);
    add_background_object(create_plstonewall21_2975(2888, 360), 3);
    add_background_object(create_plstonewall11_2947(2760, 792), 3);
    add_background_object(create_plstonewall1_2935(1408, 1200), 3);
    add_background_object(create_plstonewall1_2935(1920, 1256), 3);
    add_background_object(create_plstonewall1_2935(1664, 1256), 3);
    add_background_object(create_plstonewall1_2935(2176, 1256), 3);
    add_background_object(create_plstonewall11_2947(2248, 1048), 3);
    add_background_object(create_plbow_2998(320, 480), 3);
    add_background_object(create_plplant3_2945(-632, 1472), 3);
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
    add_background_object(create_plbrickwall6_2977(-304, 1264), 3);
    add_background_object(create_plbrickwall5_2944(-368, 1264), 3);
    add_background_object(create_plbrickwall4_2976(-400, 1264), 3);
    add_background_object(create_plground10_2971(-488, 1592), 3);
    add_background_object(create_plground11_2973(-360, 1592), 3);
    add_background_object(create_plground9_2958(-360, 1696), 3);
    add_background_object(create_plground12_2972(-488, 1696), 3);
    add_background_object(create_plpinwheelstalk_2943(-208, 1440), 3);
    add_background_object(create_plstonewall1_2935(0, 728), 3);
    add_background_object(create_plground1_2966(128, 712), 3);
    add_background_object(create_plbrickwall1_2941(992, 760), 3);
    add_background_object(create_plbrickwall2_2942(1088, 760), 3);
    add_background_object(create_plbrickwall3_2946(992, 760), 3);
    add_background_object(create_plbrickwall5_2944(1040, 728), 3);
    add_background_object(create_plbrickwall4_2976(1008, 728), 3);
    add_background_object(create_plbrickwall6_2977(1072, 728), 3);
    add_background_object(create_plbrickwall5_2944(1040, 888), 3);
    add_background_object(create_plbrickwall4_2976(1008, 888), 3);
    add_background_object(create_plbrickwall6_2977(1072, 888), 3);
    add_background_object(create_plbrickwall4_2976(1256, 808), 3);
    add_background_object(create_plbrickwall5_2944(1288, 808), 3);
    add_background_object(create_plbrickwall6_2977(1352, 872), 3);
    add_background_object(create_plstonewall1_2935(1920, 1128), 3);
    add_background_object(create_plstonewall1_2935(1664, 1128), 3);
    add_background_object(create_plstonewall12_2936(1920, 880), 3);
    add_background_object(create_plstonewall12_2936(1352, 888), 3);
    add_background_object(create_plstonewall12_2936(2048, 872), 3);
    add_background_object(create_plstonewall11_2947(1920, 800), 3);
    add_background_object(create_plstonewall11_2947(1408, 1120), 3);
    add_background_object(create_plstonewall10_2963(1856, 1048), 3);
    add_background_object(create_plstonewall5_2955(1664, 1064), 3);
    add_background_object(create_plstonewall5_2955(1792, 1064), 3);
    add_background_object(create_plstonewall5_2955(1352, 824), 3);
    add_background_object(create_plstonewall16_2956(1728, 1064), 3);
    add_background_object(create_plstonewall16_2956(1416, 824), 3);
    add_background_object(create_plstonewall14_2957(1536, 1040), 3);
    add_background_object(create_plstonewall14_2957(2048, 744), 3);
    add_background_object(create_plground1_2966(1352, 808), 3);
    add_background_object(create_plground9_2958(1408, 1104), 3);
    add_background_object(create_plground9_2958(1920, 800), 3);
    add_background_object(create_plground12_2972(1864, 1040), 3);
    add_background_object(create_plstonewall6_2934(1512, 1128), 3);
    add_background_object(create_plstonewall6_2934(1616, 1120), 3);
    add_background_object(create_plstonewall6_2934(1776, 1072), 3);
    add_background_object(create_plground10_2971(1536, 1032), 3);
    add_background_object(create_plstonewall7_2970(1512, 1144), 3);
    add_background_object(create_plstonewall7_2970(1608, 1064), 3);
    add_background_object(create_plstonewall7_2970(1728, 1040), 3);
    add_background_object(create_plstonewall7_2970(1848, 1128), 3);
    add_background_object(create_plstonewall7_2970(2000, 1144), 3);
    add_background_object(create_plground2_2967(1992, 1112), 3);
    add_background_object(create_plbrickwall4_2976(1256, 840), 3);
    add_background_object(create_plbrickwall5_2944(1288, 840), 3);
    add_background_object(create_plbrickwall4_2976(1256, 872), 3);
    add_background_object(create_plbrickwall5_2944(1288, 872), 3);
    add_background_object(create_plbrickwall1_2941(992, 440), 3);
    add_background_object(create_plbrickwall2_2942(1088, 440), 3);
    add_background_object(create_plbrickwall3_2946(992, 440), 3);
    add_background_object(create_plbrickwall5_2944(1040, 408), 3);
    add_background_object(create_plbrickwall4_2976(1008, 408), 3);
    add_background_object(create_plbrickwall6_2977(1072, 408), 3);
    add_background_object(create_plbrickwall5_2944(1040, 568), 3);
    add_background_object(create_plbrickwall4_2976(1008, 568), 3);
    add_background_object(create_plbrickwall6_2977(1072, 568), 3);
    add_background_object(create_plground1_2966(0, 704), 3);
    add_background_object(create_plstonewall1_2935(256, 744), 3);
    add_background_object(create_plground1_2966(256, 720), 3);
    add_background_object(create_plstonewall1_2935(0, 856), 3);
    add_background_object(create_plstonewall1_2935(2176, 1128), 3);
    add_background_object(create_plground1_2966(2120, 1112), 3);
    add_background_object(create_plground8_2948(2248, 1000), 3);
    add_background_object(create_plstonewall1_2935(2376, 1000), 3);
    add_background_object(create_plstonewall1_2935(2432, 1128), 3);
    add_background_object(create_plstonewall1_2935(2376, 872), 3);
    add_background_object(create_plground1_2966(2376, 848), 3);
    add_background_object(create_plstonewall6_2934(2352, 1072), 3);
    add_background_object(create_plstonewall1_2935(2432, 1256), 3);
    add_background_object(create_plstonewall7_2970(2136, 1144), 3);
    add_background_object(create_plstonewall7_2970(2272, 1136), 3);
    add_background_object(create_plstonewall7_2970(2368, 1024), 3);
    add_background_object(create_plstonewall7_2970(2376, 896), 3);
    add_background_object(create_plstonewall9_2951(2176, 744), 3);
    add_background_object(create_plstonewall6_2934(2088, 744), 3);
    add_background_object(create_plground4_2954(2280, 728), 3);
    add_background_object(create_plground13_2959(2168, 728), 3);
    add_background_object(create_plground13_2959(2224, 728), 3);
    add_background_object(create_plground10_2971(2048, 728), 3);
    add_background_object(create_dvceilingoverlay_933(2168, 768), 3);
    add_background_object(create_dvceilingoverlay_933(2144, 800), 3);
    add_background_object(create_dvceilingoverlay_933(2112, 832), 3);
    add_background_object(create_plstonewall22_2999(2760, 360), 3);
    add_background_object(create_plstonewall23_3000(-544, 752), 3);
    add_background_object(create_plstonewall1_2935(2632, 872), 3);
    add_background_object(create_plground1_2966(2504, 856), 3);
    add_background_object(create_plground8_2948(2760, 752), 3);
    add_background_object(create_plground1_2966(2632, 864), 3);
    add_background_object(create_plstonewall1_2935(2632, 1000), 3);
    add_background_object(create_plstonewall1_2935(2888, 872), 3);
    add_background_object(create_plstonewall1_2935(2888, 1000), 3);
    add_background_object(create_plstonewall1_2935(2888, 744), 3);
    add_background_object(create_plstonewall1_2935(2632, 232), 3);
    add_background_object(create_plstonewall8_2950(2248, 232), 3);
    add_background_object(create_plstonewall1_2935(2376, 232), 3);
    add_background_object(create_plground3_2962(2248, 208), 3);
    add_background_object(create_plground1_2966(2272, 208), 3);
    add_background_object(create_plstonewall1_2935(2248, -64), 3);
    add_background_object(create_plstonewall8_2950(2120, -64), 3);
    add_background_object(create_plstonewall1_2935(2504, -64), 3);
    add_background_object(create_plstonewall12_2936(2248, 64), 3);
    add_background_object(create_plstonewall13_2937(2376, 64), 3);
    add_background_object(create_plstonewall12_2936(2504, 64), 3);
    add_background_object(create_plstonewall13_2937(2632, 64), 3);
    add_background_object(create_plground12_2972(2976, 296), 3);
    add_background_object(create_plstonewall6_2934(2840, 272), 3);
    add_background_object(create_plground11_2973(2848, 224), 3);
    add_background_object(create_plbrickwall5_2944(2488, 456), 3);
    add_background_object(create_plbrickwall5_2944(2424, 456), 3);
    add_background_object(create_plbrickwall6_2977(2552, 456), 3);
    add_background_object(create_plbrickwall5_2944(2360, 456), 3);
    add_background_object(create_plbrickwall5_2944(2296, 456), 3);
    add_background_object(create_plbrickwall4_2976(2200, 456), 3);
    add_background_object(create_plbrickwall5_2944(2232, 456), 3);
    add_background_object(create_plbrickwall5_2944(2632, 744), 3);
    add_background_object(create_plbrickwall4_2976(2536, 744), 3);
    add_background_object(create_plbrickwall5_2944(2664, 712), 3);
    add_background_object(create_plbrickwall6_2977(2696, 744), 3);
    add_background_object(create_plbrickwall4_2976(2664, 712), 3);
    add_background_object(create_plbrickwall6_2977(2728, 712), 3);
    add_background_object(create_plbrickwall5_2944(2664, 680), 3);
    add_background_object(create_plbrickwall4_2976(2664, 680), 3);
    add_background_object(create_plbrickwall6_2977(2728, 680), 3);
    add_background_object(create_plbrickwall5_2944(2568, 744), 3);
    add_background_object(create_plbrickwall5_2944(2456, 488), 3);
    add_background_object(create_plbrickwall5_2944(2392, 488), 3);
    add_background_object(create_plbrickwall5_2944(2328, 488), 3);
    add_background_object(create_plbrickwall5_2944(2264, 488), 3);
    add_background_object(create_plbrickwall6_2977(2520, 488), 3);
    add_background_object(create_plbrickwall4_2976(2232, 488), 3);
    add_background_object(create_plstonewall1_2935(256, 872), 3);
    add_background_object(create_plstonewall6_2934(448, 744), 3);
    add_background_object(create_plground1_2966(384, 728), 3);
    add_background_object(create_plstonewall6_2934(568, 840), 3);
    add_background_object(create_plground11_2973(512, 736), 3);
    add_background_object(create_plstonewall6_2934(488, 832), 3);
    add_background_object(create_plstonewall6_2934(688, 896), 3);
    add_background_object(create_plground12_2972(640, 808), 3);
    add_background_object(create_plstonewall1_2935(512, 1032), 3);
    add_background_object(create_plstonewall1_2935(256, 1000), 3);
    add_background_object(create_plstonewall1_2935(0, 984), 3);
    add_background_object(create_plstonewall6_2934(736, 992), 3);
    add_background_object(create_plstonewall6_2934(832, 1000), 3);
    add_background_object(create_plstonewall6_2934(960, 1040), 3);
    add_background_object(create_plground11_2973(768, 888), 3);
    add_background_object(create_plground12_2972(896, 960), 3);
    add_background_object(create_plstonewall6_2934(1208, 1144), 3);
    add_background_object(create_plstonewall6_2934(1096, 1048), 3);
    add_background_object(create_plstonewall6_2934(1120, 1128), 3);
    add_background_object(create_plground2_2967(1024, 1032), 3);
    add_background_object(create_plground12_2972(1280, 1104), 3);
    add_background_object(create_plground11_2973(1152, 1032), 3);
    add_background_object(create_plstonewall1_2935(640, 1160), 3);
    add_background_object(create_plstonewall6_2934(800, 1128), 3);
    add_background_object(create_plstonewall6_2934(696, 1104), 3);
    add_background_object(create_plstonewall1_2935(1152, 1328), 3);
    add_background_object(create_plstonewall1_2935(1408, 1328), 3);
    add_background_object(create_plstonewall1_2935(896, 1296), 3);
    add_background_object(create_plstonewall1_2935(640, 1288), 3);
    add_background_object(create_plstonewall7_2970(1392, 1208), 3);
    add_background_object(create_plstonewall7_2970(1256, 1192), 3);
    add_background_object(create_plstonewall7_2970(1152, 1112), 3);
    add_background_object(create_plstonewall7_2970(1040, 1056), 3);
    add_background_object(create_plstonewall7_2970(904, 1056), 3);
    add_background_object(create_plstonewall7_2970(768, 968), 3);
    add_background_object(create_plstonewall7_2970(632, 904), 3);
    add_background_object(create_plstonewall7_2970(512, 800), 3);
    add_background_object(create_plstonewall7_2970(376, 760), 3);
    add_background_object(create_plstonewall7_2970(224, 752), 3);
    add_background_object(create_plstonewall7_2970(48, 744), 3);
    add_background_object(create_plstonewall7_2970(2520, 896), 3);
    add_background_object(create_plstonewall7_2970(2664, 904), 3);
    add_background_object(create_plstonewall7_2970(2808, 896), 3);
    add_background_object(create_plstonewall7_2970(2880, 792), 3);
    add_background_object(create_plbrickwall1_2941(2008, 288), 3);
    add_background_object(create_plbrickwall2_2942(2104, 288), 3);
    add_background_object(create_plbrickwall3_2946(2008, 288), 3);
    add_background_object(create_plbrickwall5_2944(1992, 128), 3);
    add_background_object(create_plbrickwall4_2976(1992, 128), 3);
    add_background_object(create_plbrickwall6_2977(2056, 128), 3);
    add_background_object(create_plbrickwall5_2944(2056, 416), 3);
    add_background_object(create_plbrickwall4_2976(2024, 416), 3);
    add_background_object(create_plbrickwall6_2977(2088, 416), 3);
    add_background_object(create_plbrickwall1_2941(2008, 160), 3);
    add_background_object(create_plbrickwall2_2942(2104, 160), 3);
    add_background_object(create_plbrickwall3_2946(2008, 160), 3);
    add_background_object(create_dvceilingoverlay_933(2184, 32), 3);
    add_background_object(create_dvceilingoverlay_933(2144, 0), 3);
    add_background_object(create_plbrickwall5_2944(1992, 96), 3);
    add_background_object(create_plbrickwall4_2976(1992, 96), 3);
    add_background_object(create_plbrickwall6_2977(2056, 96), 3);
    add_background_object(create_plbrickwall3_2946(1992, -32), 3);
    add_background_object(create_plstonewall9_2951(2760, -64), 3);
    add_background_object(create_plstonewall7_2970(2264, -48), 3);
    add_background_object(create_plstonewall7_2970(2392, -56), 3);
    add_background_object(create_plstonewall7_2970(2528, -48), 3);
    add_background_object(create_plstonewall7_2970(2664, -64), 3);
    add_background_object(create_plstonewall12_2936(3016, 520), 3);
    add_background_object(create_plstonewall13_2937(3144, 520), 3);
    add_background_object(create_plstonewall13_2937(2888, 520), 3);
    add_background_object(create_plground2_2967(3016, 728), 3);
    add_background_object(create_plstonewall1_2935(3144, 896), 3);
    add_background_object(create_plstonewall1_2935(3272, 392), 3);
    add_background_object(create_plstonewall12_2936(3272, 520), 3);
    add_background_object(create_plstonewall13_2937(3400, 520), 3);
    add_background_object(create_plstonewall3_2949(3528, 392), 3);
    add_background_object(create_plstonewall1_2935(3400, 664), 3);
    add_background_object(create_plstonewall1_2935(3144, 1024), 3);
    add_background_object(create_plstonewall1_2935(3400, 792), 3);
    add_background_object(create_plstonewall1_2935(3400, 920), 3);
    add_background_object(create_plstonewall4_2960(3376, 792), 3);
    add_background_object(create_plground2_2967(3144, 720), 3);
    add_background_object(create_plground4_2954(3264, 720), 3);
    add_background_object(create_plground3_2962(3280, 768), 3);
    add_background_object(create_plground13_2959(3304, 768), 3);
    add_background_object(create_plground4_2954(3360, 768), 3);
    add_background_object(create_plstonewall4_2960(3376, 664), 3);
    add_background_object(create_plground3_2962(3376, 648), 3);
    add_background_object(create_plground13_2959(3400, 648), 3);
    add_background_object(create_plground13_2959(3464, 648), 3);
    add_background_object(create_plground13_2959(3528, 648), 3);
    add_background_object(create_plground13_2959(3592, 648), 3);
    add_background_object(create_plground13_2959(3224, 384), 3);
    add_background_object(create_plground13_2959(3400, 392), 3);
    add_background_object(create_plground13_2959(3464, 392), 3);
    add_background_object(create_plground1_2966(3104, 376), 3);
    add_background_object(create_plground1_2966(3280, 384), 3);
    add_background_object(create_plground4_2954(3528, 392), 3);
    add_background_object(create_plground13_2959(2400, 216), 3);
    add_background_object(create_plbrickwall6_2977(2592, 160), 3);
    add_background_object(create_plstonewall6_2934(2424, 216), 3);
    add_background_object(create_plstonewall6_2934(2744, 216), 3);
    add_background_object(create_plstonewall7_2970(3024, 776), 3);
    add_background_object(create_plstonewall7_2970(3152, 760), 3);
    add_background_object(create_plstonewall3_2949(3656, 664), 3);
    add_background_object(create_plground4_2954(3656, 648), 3);
    add_background_object(create_plstonewall1_2935(3656, 792), 3);
    add_background_object(create_plstonewall7_2970(3272, 800), 3);
    add_background_object(create_plstonewall7_2970(3392, 688), 3);
    add_background_object(create_plstonewall7_2970(3536, 680), 3);
    add_background_object(create_plstonewall7_2970(3400, 808), 3);
    add_background_object(create_plstonewall7_2970(3048, 400), 3);
    add_background_object(create_plstonewall7_2970(3200, 400), 3);
    add_background_object(create_plstonewall7_2970(3368, 408), 3);
    add_background_object(create_plstonewall1_2935(3656, 920), 3);
    add_background_object(create_plstonewall1_2935(3400, 1048), 3);
    add_background_object(create_plstonewall1_2935(3656, 1048), 3);
    add_background_object(create_plstonewall16_2956(4056, 416), 3);
    add_background_object(create_plstonewall16_2956(3928, 416), 3);
    add_background_object(create_plstonewall16_2956(3688, 32), 3);
    add_background_object(create_plstonewall16_2956(3688, 160), 3);
    add_background_object(create_plstonewall5_2955(3992, 416), 3);
    add_background_object(create_plstonewall5_2955(3864, 416), 3);
    add_background_object(create_plstonewall5_2955(3688, 96), 3);
    add_background_object(create_plstonewall5_2955(3688, 224), 3);
    add_background_object(create_plstonewall11_2947(3880, 336), 3);
    add_background_object(create_plground3_2962(3856, 416), 3);
    add_background_object(create_plground8_2948(3880, 296), 3);
    add_background_object(create_plstonewall21_2975(4008, 288), 3);
    add_background_object(create_plstonewall21_2975(4008, 160), 3);
    add_background_object(create_plstonewall21_2975(4008, 32), 3);
    add_background_object(create_plstonewall22_2999(3880, 160), 3);
    add_background_object(create_plstonewall23_3000(3752, 160), 3);
    add_background_object(create_plstonewall1_2935(3752, 32), 3);
    add_background_object(create_plstonewall4_2960(3664, 160), 3);
    add_background_object(create_plstonewall4_2960(3664, 32), 3);
    add_background_object(create_plstonewall6_2934(3968, 32), 3);
    add_background_object(create_plstonewall6_2934(3672, 32), 3);
    add_background_object(create_plstonewall6_2934(4032, 352), 3);
    add_background_object(create_plstonewall7_2970(3864, 32), 3);
    add_background_object(create_plstonewall7_2970(4008, 40), 3);
    add_background_object(create_plstonewall7_2970(4000, 160), 3);
    add_background_object(create_plstonewall7_2970(3704, 40), 3);
    add_background_object(create_plstonewall7_2970(4008, 288), 3);
    add_background_object(create_plstonewall24_3001(3688, 288), 3);
    add_background_object(create_plstonewall12_2936(3864, 480), 3);
    add_background_object(create_plstonewall12_2936(3992, 480), 3);
    add_background_object(create_plstonewall3_2949(4136, 32), 3);
    add_background_object(create_plstonewall3_2949(4136, 160), 3);
    add_background_object(create_plstonewall3_2949(4136, 288), 3);
    add_background_object(create_plstonewall21_2975(4008, -96), 3);
    add_background_object(create_plstonewall1_2935(3688, -96), 3);
    add_background_object(create_plstonewall4_2960(3664, -96), 3);
    add_background_object(create_plstonewall3_2949(4136, -96), 3);
    add_background_object(create_plstonewall6_2934(3912, -80), 3);
    add_background_object(create_plstonewall1_2935(3912, 792), 3);
    add_background_object(create_plstonewall1_2935(3912, 920), 3);
    add_background_object(create_plstonewall1_2935(3912, 1048), 3);
    add_background_object(create_plbrickwall5_2944(3720, 760), 3);
    add_background_object(create_plbrickwall5_2944(3784, 760), 3);
    add_background_object(create_plbrickwall5_2944(3848, 760), 3);
    add_background_object(create_plbrickwall5_2944(3912, 760), 3);
    add_background_object(create_plbrickwall5_2944(3976, 760), 3);
    add_background_object(create_plbrickwall5_2944(3976, 728), 3);
    add_background_object(create_plstonewall1_2935(4168, 792), 3);
    add_background_object(create_plstonewall1_2935(4168, 920), 3);
    add_background_object(create_plstonewall1_2935(4168, 1048), 3);
    add_background_object(create_plstonewall21_2975(4040, 664), 3);
    add_background_object(create_plbrickwall5_2944(3976, 696), 3);
    add_background_object(create_plbrickwall5_2944(3976, 664), 3);
    add_background_object(create_plbrickwall5_2944(4040, 664), 3);
    add_background_object(create_plbrickwall5_2944(4104, 664), 3);
    add_background_object(create_plbrickwall5_2944(4168, 760), 3);
    add_background_object(create_plbrickwall5_2944(4168, 728), 3);
    add_background_object(create_plbrickwall5_2944(4168, 696), 3);
    add_background_object(create_plbrickwall5_2944(4168, 664), 3);
    add_background_object(create_plbrickwall5_2944(4232, 760), 3);
    add_background_object(create_plbrickwall5_2944(4296, 760), 3);
    add_background_object(create_plbrickwall5_2944(4360, 760), 3);
    add_background_object(create_plbrickwall4_2976(3976, 664), 3);
    add_background_object(create_plbrickwall4_2976(3976, 696), 3);
    add_background_object(create_plbrickwall4_2976(3976, 728), 3);
    add_background_object(create_plbrickwall6_2977(4200, 664), 3);
    add_background_object(create_plbrickwall6_2977(4200, 696), 3);
    add_background_object(create_plstonewall1_2935(4424, 792), 3);
    add_background_object(create_plstonewall1_2935(4424, 920), 3);
    add_background_object(create_plstonewall1_2935(4424, 1048), 3);
    add_background_object(create_plstonewall21_2975(4552, 664), 3);
    add_background_object(create_plstonewall6_2934(4456, 728), 3);
    add_background_object(create_plbrickwall5_2944(4360, 728), 3);
    add_background_object(create_plbrickwall5_2944(4360, 696), 3);
    add_background_object(create_plbrickwall5_2944(4424, 696), 3);
    add_background_object(create_plbrickwall5_2944(4488, 696), 3);
    add_background_object(create_plbrickwall5_2944(4488, 664), 3);
    add_background_object(create_plbrickwall5_2944(4488, 632), 3);
    add_background_object(create_plbrickwall5_2944(4552, 632), 3);
    add_background_object(create_plbrickwall5_2944(4616, 632), 3);
    add_background_object(create_plbrickwall4_2976(4360, 696), 3);
    add_background_object(create_plbrickwall4_2976(4488, 632), 3);
    add_background_object(create_plbrickwall4_2976(4488, 664), 3);
    add_background_object(create_plstonewall1_2935(4680, 664), 3);
    add_background_object(create_plstonewall1_2935(4680, 792), 3);
    add_background_object(create_plstonewall1_2935(4680, 920), 3);
    add_background_object(create_plstonewall1_2935(4680, 536), 3);
    add_background_object(create_plbrickwall5_2944(4616, 536), 3);
    add_background_object(create_plbrickwall5_2944(4616, 504), 3);
    add_background_object(create_plbrickwall5_2944(4680, 504), 3);
    add_background_object(create_plbrickwall5_2944(4744, 504), 3);
    add_background_object(create_plbrickwall4_2976(4616, 504), 3);
    add_background_object(create_plbrickwall4_2976(4616, 536), 3);
    add_background_object(create_plbrickwall5_2944(4616, 600), 3);
    add_background_object(create_plbrickwall5_2944(4616, 568), 3);
    add_background_object(create_plbrickwall4_2976(4616, 568), 3);
    add_background_object(create_plbrickwall4_2976(4616, 600), 3);
    add_background_object(create_plbrickwall5_2944(4256, 472), 3);
    add_background_object(create_plbrickwall4_2976(4224, 472), 3);
    add_background_object(create_plbrickwall6_2977(4320, 472), 3);
    add_background_object(create_plbrickwall5_2944(4256, 312), 3);
    add_background_object(create_plbrickwall4_2976(4224, 312), 3);
    add_background_object(create_plbrickwall6_2977(4320, 312), 3);
    add_background_object(create_plbrickwall5_2944(4872, 408), 3);
    add_background_object(create_plbrickwall5_2944(4872, 376), 3);
    add_background_object(create_plbrickwall5_2944(4808, 504), 3);
    add_background_object(create_plbrickwall4_2976(4872, 376), 3);
    add_background_object(create_plbrickwall4_2976(4872, 408), 3);
    add_background_object(create_plbrickwall5_2944(4872, 472), 3);
    add_background_object(create_plbrickwall5_2944(4872, 440), 3);
    add_background_object(create_plbrickwall4_2976(4872, 440), 3);
    add_background_object(create_plbrickwall4_2976(4872, 472), 3);
    add_background_object(create_plbrickwall5_2944(4872, 504), 3);
    add_background_object(create_plstonewall1_2935(4936, 664), 3);
    add_background_object(create_plstonewall1_2935(4936, 792), 3);
    add_background_object(create_plstonewall1_2935(4936, 536), 3);
    add_background_object(create_plstonewall1_2935(4936, 408), 3);
    add_background_object(create_plbrickwall5_2944(4872, 280), 3);
    add_background_object(create_plbrickwall5_2944(4872, 248), 3);
    add_background_object(create_plbrickwall5_2944(4936, 376), 3);
    add_background_object(create_plbrickwall4_2976(4872, 248), 3);
    add_background_object(create_plbrickwall4_2976(4872, 280), 3);
    add_background_object(create_plbrickwall5_2944(4872, 344), 3);
    add_background_object(create_plbrickwall5_2944(4872, 312), 3);
    add_background_object(create_plbrickwall4_2976(4872, 312), 3);
    add_background_object(create_plbrickwall4_2976(4872, 344), 3);
    add_background_object(create_plbrickwall5_2944(5000, 376), 3);
    add_background_object(create_plbrickwall5_2944(5064, 376), 3);
    add_background_object(create_plbrickwall5_2944(5128, 376), 3);
    add_background_object(create_plbrickwall1_2941(4936, 248), 3);
    add_background_object(create_plbrickwall1_2941(5064, 248), 3);
    add_background_object(create_plbrickwall5_2944(5192, 376), 3);
    add_background_object(create_plbrickwall5_2944(5256, 376), 3);
    add_background_object(create_plbrickwall5_2944(5320, 376), 3);
    add_background_object(create_plbrickwall5_2944(5384, 376), 3);
    add_background_object(create_plbrickwall1_2941(5192, 248), 3);
    add_background_object(create_plbrickwall1_2941(5320, 248), 3);
    add_background_object(create_plstonewall1_2935(5192, 536), 3);
    add_background_object(create_plstonewall1_2935(5192, 408), 3);
    add_background_object(create_plstonewall7_2970(3576, 808), 3);
    add_background_object(create_plstonewall7_2970(3712, 792), 3);
    add_background_object(create_plstonewall7_2970(3848, 792), 3);
    add_background_object(create_plstonewall7_2970(4040, 696), 3);
    add_background_object(create_plstonewall7_2970(4000, 800), 3);
    add_background_object(create_plstonewall7_2970(4160, 792), 3);
    add_background_object(create_plstonewall7_2970(4296, 792), 3);
    add_background_object(create_plstonewall7_2970(4424, 728), 3);
    add_background_object(create_plstonewall7_2970(4552, 664), 3);
    add_background_object(create_plstonewall7_2970(4680, 536), 3);
    add_background_object(create_plstonewall7_2970(4944, 536), 3);
    add_background_object(create_plstonewall7_2970(4816, 536), 3);
    add_background_object(create_plstonewall7_2970(4688, 664), 3);
    add_background_object(create_plstonewall7_2970(4952, 408), 3);
    add_background_object(create_plstonewall7_2970(5088, 408), 3);
    add_background_object(create_plstonewall7_2970(5224, 408), 3);
    add_background_object(create_plruins5_2920(4240, 184), 3);
    add_background_object(create_plbrickwall5_2944(4256, 152), 3);
    add_background_object(create_plbrickwall4_2976(4224, 152), 3);
    add_background_object(create_plbrickwall6_2977(4320, 152), 3);
    add_background_object(create_plbrickwall5_2944(5448, 376), 3);
    add_background_object(create_plbrickwall5_2944(5512, 376), 3);
    add_background_object(create_plbrickwall5_2944(5576, 376), 3);
    add_background_object(create_plbrickwall5_2944(5640, 376), 3);
    add_background_object(create_plbrickwall1_2941(5448, 248), 3);
    add_background_object(create_plbrickwall1_2941(5576, 248), 3);
    add_background_object(create_plstonewall1_2935(5448, 536), 3);
    add_background_object(create_plstonewall1_2935(5448, 408), 3);
    add_background_object(create_plbrickwall4_2976(4968, 216), 3);
    add_background_object(create_plbrickwall5_2944(5000, 216), 3);
    add_background_object(create_plbrickwall6_2977(5064, 216), 3);
    add_background_object(create_plbrickwall4_2976(5224, 216), 3);
    add_background_object(create_plbrickwall5_2944(5256, 216), 3);
    add_background_object(create_plbrickwall6_2977(5320, 216), 3);
    add_background_object(create_plbrickwall4_2976(5480, 216), 3);
    add_background_object(create_plbrickwall5_2944(5512, 216), 3);
    add_background_object(create_plbrickwall6_2977(5576, 216), 3);
    add_background_object(create_plbrickwall4_2976(5736, 216), 3);
    add_background_object(create_plbrickwall5_2944(5768, 216), 3);
    add_background_object(create_plbrickwall6_2977(5832, 216), 3);
    add_background_object(create_plbrickwall5_2944(5704, 376), 3);
    add_background_object(create_plbrickwall5_2944(5768, 376), 3);
    add_background_object(create_plbrickwall5_2944(5832, 376), 3);
    add_background_object(create_plbrickwall5_2944(5896, 376), 3);
    add_background_object(create_plbrickwall1_2941(5704, 248), 3);
    add_background_object(create_plbrickwall1_2941(5832, 248), 3);
    add_background_object(create_plstonewall1_2935(5704, 536), 3);
    add_background_object(create_plstonewall1_2935(5704, 408), 3);
    add_background_object(create_plbrickwall4_2976(5224, 184), 3);
    add_background_object(create_plbrickwall5_2944(5256, 184), 3);
    add_background_object(create_plbrickwall6_2977(5320, 184), 3);
    add_background_object(create_plbrickwall4_2976(5480, 184), 3);
    add_background_object(create_plbrickwall5_2944(5512, 184), 3);
    add_background_object(create_plbrickwall6_2977(5576, 184), 3);
    add_background_object(create_plbrickwall4_2976(5480, 24), 3);
    add_background_object(create_plbrickwall5_2944(5512, 24), 3);
    add_background_object(create_plbrickwall6_2977(5576, 24), 3);
    add_background_object(create_plbrickwall4_2976(4968, 56), 3);
    add_background_object(create_plbrickwall5_2944(5000, 56), 3);
    add_background_object(create_plbrickwall6_2977(5064, 56), 3);
    add_background_object(create_plbrickwall4_2976(4968, 24), 3);
    add_background_object(create_plbrickwall5_2944(5000, 24), 3);
    add_background_object(create_plbrickwall6_2977(5064, 24), 3);
    add_background_object(create_plbrickwall4_2976(4648, -8), 3);
    add_background_object(create_plbrickwall5_2944(5000, -8), 3);
    add_background_object(create_plbrickwall5_2944(5064, -8), 3);
    add_background_object(create_plbrickwall5_2944(5128, -8), 3);
    add_background_object(create_plbrickwall5_2944(5192, -8), 3);
    add_background_object(create_plbrickwall5_2944(5256, -8), 3);
    add_background_object(create_plbrickwall5_2944(5320, -8), 3);
    add_background_object(create_plbrickwall5_2944(5384, -8), 3);
    add_background_object(create_plbrickwall5_2944(5448, -8), 3);
    add_background_object(create_plbrickwall5_2944(5512, -8), 3);
    add_background_object(create_plbrickwall5_2944(5576, -8), 3);
    add_background_object(create_plbrickwall5_2944(5640, -8), 3);
    add_background_object(create_plbrickwall5_2944(5704, -8), 3);
    add_background_object(create_plbrickwall4_2976(5224, 24), 3);
    add_background_object(create_plbrickwall5_2944(5256, 24), 3);
    add_background_object(create_plbrickwall6_2977(5320, 24), 3);
    add_background_object(create_plbrickwall4_2976(5736, 56), 3);
    add_background_object(create_plbrickwall5_2944(5768, 56), 3);
    add_background_object(create_plbrickwall6_2977(5832, 56), 3);
    add_background_object(create_plbrickwall4_2976(5736, 24), 3);
    add_background_object(create_plbrickwall5_2944(5768, 24), 3);
    add_background_object(create_plbrickwall6_2977(5832, 24), 3);
    add_background_object(create_plbrickwall5_2944(5768, -8), 3);
    add_background_object(create_plbrickwall5_2944(5832, -8), 3);
    add_background_object(create_plbrickwall5_2944(5896, -8), 3);
    add_background_object(create_plbrickwall5_2944(5960, -8), 3);
    add_background_object(create_plbrickwall5_2944(5960, 376), 3);
    add_background_object(create_plbrickwall5_2944(6024, 376), 3);
    add_background_object(create_plbrickwall5_2944(6088, 376), 3);
    add_background_object(create_plbrickwall5_2944(6152, 376), 3);
    add_background_object(create_plbrickwall1_2941(5960, 248), 3);
    add_background_object(create_plbrickwall1_2941(6088, 248), 3);
    add_background_object(create_plstonewall1_2935(5960, 536), 3);
    add_background_object(create_plstonewall1_2935(5960, 408), 3);
    add_background_object(create_plbrickwall4_2976(6184, 216), 3);
    add_background_object(create_plbrickwall4_2976(6184, 56), 3);
    add_background_object(create_plbrickwall4_2976(6184, 24), 3);
    add_background_object(create_plbrickwall5_2944(6024, -8), 3);
    add_background_object(create_plbrickwall5_2944(6152, -8), 3);
    add_background_object(create_plbrickwall5_2944(6088, -8), 3);
    add_background_object(create_plbrickwall5_2944(6216, 376), 3);
    add_background_object(create_plbrickwall5_2944(6280, 376), 3);
    add_background_object(create_plbrickwall1_2941(6216, 248), 3);
    add_background_object(create_pldoorback_3014(5976, 152), 3);
    add_background_object(create_plrunestone_3015(5200, 168), 3);
    add_background_object(create_plrunestone_3015(5352, 168), 3);
    add_background_object(create_plrunestone_3015(5456, 168), 3);
    add_background_object(create_plrunestone_3015(5608, 168), 3);
    add_background_object(create_plrunestone_3015(5096, 168), 3);
    add_background_object(create_plrunestone_3015(4944, 168), 3);
    add_background_object(create_plrunestone_3015(5712, 168), 3);
    add_background_object(create_plrunestone_3015(5864, 168), 3);
    add_background_object(create_plrunestone_3015(6160, 168), 3);
    add_background_object(create_plbrickwall1_2941(6216, 120), 3);
    add_background_object(create_plbrickwall1_2941(6216, -8), 3);
    add_background_object(create_plbrickwall5_2944(6344, 376), 3);
    add_background_object(create_plbrickwall5_2944(6408, 376), 3);
    add_background_object(create_plbrickwall1_2941(6344, 248), 3);
    add_background_object(create_plbrickwall1_2941(6344, 120), 3);
    add_background_object(create_plbrickwall1_2941(6344, -8), 3);
    add_background_object(create_plbrickwall4_2976(6216, 120), 3);
    add_background_object(create_plbrickwall4_2976(6216, 88), 3);
    add_background_object(create_plbrickwall4_2976(6216, 184), 3);
    add_background_object(create_plbrickwall4_2976(6216, 152), 3);
    add_background_object(create_plstonewall1_2935(6216, 536), 3);
    add_background_object(create_plstonewall1_2935(6216, 408), 3);
    add_background_object(create_plbrickwall5_2944(4232, 728), 3);
    add_background_object(create_plbrickwall5_2944(4296, 728), 3);
    add_background_object(create_plstonewall12_2936(4136, 0), 3);
    add_background_object(create_plstonewall13_2937(4256, 0), 3);
    add_background_object(create_plstonewall12_2936(4384, 0), 3);
    add_background_object(create_plvine1_2961(4356, 72), 3);
    add_background_object(create_plvine1_2961(4356, 144), 3);
    add_background_object(create_plvine1_2961(4356, 216), 3);
    add_background_object(create_plvine1_2961(4356, 288), 3);
    add_background_object(create_plvine1_2961(4356, 360), 3);
    add_background_object(create_plvine1_2961(4356, 432), 3);
    add_background_object(create_plvine1_2961(4356, 504), 3);
    add_background_object(create_plvine2_2964(4356, 576), 3);
    add_background_object(create_plvine1_2961(4824, 0), 3);
    add_background_object(create_plvine1_2961(4824, 72), 3);
    add_background_object(create_plvine1_2961(4824, 144), 3);
    add_background_object(create_plvine2_2964(4824, 360), 3);
    add_background_object(create_plvine1_2961(4824, 216), 3);
    add_background_object(create_plvine1_2961(4824, 288), 3);
    add_background_object(create_plbrickwall5_2944(4872, -8), 3);
    add_background_object(create_plbrickwall5_2944(4936, -8), 3);
    add_background_object(create_plbrickwall5_2944(4744, -8), 3);
    add_background_object(create_plbrickwall5_2944(4808, -8), 3);
    add_background_object(create_plbrickwall5_2944(4680, -8), 3);
    add_object(create_playerstartingpoint_375(77, 685), 3);
    add_object(create_enemysleepgas_2911(-200, 888), 3);
    add_object(create_enemycacteon_1008(-200, 1505), 3);
    add_object(create_gimmickbridgelog_2354(-440, 904), 3);
    add_object(create_enemystinger_2913(-585, 1296), 3);
    add_object(create_objectcyclonetop_2986(-600, 1752), 3);
    add_object(create_gimmickbridge12logs_370(-592, 1768), 3);
    add_object(create_enemysunflora_2983(-600, 1496), 3);
    add_object(create_pllayer01_2981(-360, 1984), 3);
    add_object(create_pllayer02_2982(-488, 2064), 3);
    add_object(create_pllayer11_2980(-488, 1792), 3);
    add_object(create_pllayer12_2987(-360, 1872), 3);
    add_object(create_objectpinwheel_2979(-192, 1440), 3);
    add_object(create_levellagoonplatform1_2990(128, 576), 3);
    add_object(create_gimmickbowarrow_3002(368, 576), 3);
    add_object(create_levellagoonplatform2_3003(-216, 1872), 3);
    add_object(create_objecttimegate_2988(1057, 984), 3);
    add_object(create_objecttimegatepiece_2989(1081, 985), 3);
    add_object(create_objecttimegatepiece_2989(1089, 985), 3);
    add_object(create_objecttimegatepiece_2989(1097, 985), 3);
    add_object(create_objecttimegatepiece_2989(1105, 985), 3);
    add_object(create_objecttimegatepiece_2989(1113, 985), 3);
    add_object(create_objecttimegatepiece_2989(1121, 985), 3);
    add_object(create_objecttimegatepiece_2989(1129, 985), 3);
    add_object(create_objecttimegatepiece_2989(1137, 985), 3);
    add_object(create_objecttimegatepiece_2989(1145, 985), 3);
    add_object(create_objecttimegatepiece_2989(1153, 985), 3);
    add_object(create_enemyterreonleftshoulder_3004(-508, 1428), 3);
    add_object(create_enemyterreonrightshoulder_3005(-460, 1428), 3);
    add_object(create_enemyterreonleftleg_3006(-525, 1422), 3);
    add_object(create_enemyterreonrightleg_3007(-444, 1422), 3);
    add_object(create_enemyterreon_3008(-485, 1422), 3);
    add_object(create_effectterreonwarning_3009(-484, 1368), 3);
    add_object(create_layerchangeswitch_421(7592, -88), 3);
    add_object(create_layerchangeswitch2_1255(7392, -72), 3);
    add_object(create_breakableplrock_3010(1008, 600), 3);
    add_object(create_enemystingernest_2984(-576, 1628), 3);
    add_object(create_pllayer01_2981(1664, 952), 3);
    add_object(create_pllayer02_2982(1792, 880), 3);
    add_object(create_pllayer11_2980(1608, 888), 3);
    add_object(create_pllayer12_2987(1480, 816), 3);
    add_object(create_pllayer12_2987(1736, 968), 3);
    add_object(create_layerchangeto0_422(1384, 1128), 3);
    add_object(create_layerchangeto0_422(1384, 1064), 3);
    add_object(create_layerchangeto0_422(1384, 1000), 3);
    add_object(create_layerchangeto0_422(1384, 936), 3);
    add_object(create_layerchangeswitch_421(1408, 752), 3);
    add_object(create_layerchangeswitch_421(1408, 688), 3);
    add_object(create_layerchangeswitch_421(1928, 816), 3);
    add_object(create_layerchangeswitch_421(1928, 752), 3);
    add_object(create_layerchangeswitch_421(1928, 688), 3);
    add_object(create_objectcrystal_296(1477, 794), 3);
    add_object(create_objectcrystal_296(1525, 802), 3);
    add_object(create_objectcrystal_296(1565, 818), 3);
    add_object(create_objectcrystal_296(1597, 850), 3);
    add_object(create_objectcrystal_296(1629, 882), 3);
    add_object(create_objectcrystal_296(1957, 842), 3);
    add_object(create_objectcrystal_296(1989, 818), 3);
    add_object(create_objectcrystal_296(2021, 794), 3);
    add_object(create_objectcrystal_296(2053, 762), 3);
    add_object(create_objectcrystal_296(2085, 730), 3);
    add_object(create_layerchangeswitch2_1255(1728, 640), 3);
    add_object(create_layerchangeswitch2_1255(1728, 712), 3);
    add_object(create_layerchangeswitch2_1255(1728, 776), 3);
    add_object(create_layerchangeswitch2_1255(1728, 840), 3);
    add_object(create_breakableplrock_3010(1056, 600), 3);
    add_object(create_objecttimegate_2988(2465, 416), 3);
    add_object(create_objecttimegatepiece_2989(2489, 417), 3);
    add_object(create_objecttimegatepiece_2989(2497, 417), 3);
    add_object(create_objecttimegatepiece_2989(2505, 417), 3);
    add_object(create_objecttimegatepiece_2989(2513, 417), 3);
    add_object(create_objecttimegatepiece_2989(2521, 417), 3);
    add_object(create_objecttimegatepiece_2989(2529, 417), 3);
    add_object(create_objecttimegatepiece_2989(2537, 417), 3);
    add_object(create_objecttimegatepiece_2989(2545, 417), 3);
    add_object(create_objecttimegatepiece_2989(2553, 417), 3);
    add_object(create_objecttimegatepiece_2989(2561, 417), 3);
    add_object(create_redspringup_457(2632, 728), 3);
    add_object(create_redspringup_457(2600, 728), 3);
    add_object(create_objectpinwheel_2979(568, 712), 3);
    add_object(create_objectpinwheel_2979(640, 768), 3);
    add_object(create_objectpinwheel_2979(776, 800), 3);
    add_object(create_objectpinwheel_2979(848, 872), 3);
    add_object(create_objectpinwheel_2979(960, 976), 3);
    add_object(create_objectpinwheel_2979(1408, 1136), 3);
    add_object(create_objectpinwheel_2979(1464, 1088), 3);
    add_object(create_enemysunflora_2983(2256, 416), 3);
    add_object(create_yellowspringright_452(2088, 128), 3);
    add_object(create_objectstonedoor1_3016(5976, 200), 3);
    add_object(create_objectstonedoor3_3017(5272, -72), 3);
    add_object(create_objectstonedoor4_3018(5303, -72), 3);
    add_object(create_objectstonedoor2_3019(6071, 200), 3);
    add_object(create_breakableplrock_3010(2888, 616), 3);
    add_object(create_breakableplrock_3010(2888, 488), 3);
    add_object(create_breakableplrock_3010(3504, 520), 3);
    add_object(create_enemycacteon_1008(2552, 145), 3);
    add_object(create_enemycacteon_1008(2728, 177), 3);
    add_object(create_yellowspringupright_450(2624, 160), 3);
    add_object(create_breakableplrock_3010(3376, 520), 3);
    add_object(create_objectcrystal_296(3429, 562), 3);
    add_object(create_objectcrystal_296(3493, 562), 3);
    add_object(create_objectcrystal_296(3493, 626), 3);
    add_object(create_objectcrystal_296(3429, 594), 3);
    add_object(create_objectcrystal_296(3429, 626), 3);
    add_object(create_objectcrystal_296(3493, 594), 3);
    add_object(create_objectcrystal_296(3461, 562), 3);
    add_object(create_objectcrystal_296(3461, 626), 3);
    add_object(create_objectcrystal_296(3461, 594), 3);
    add_object(create_objectcrystal_296(3445, 578), 3);
    add_object(create_objectcrystal_296(3477, 578), 3);
    add_object(create_objectcrystal_296(3477, 610), 3);
    add_object(create_objectcrystal_296(3445, 610), 3);
    add_object(create_objectcrystal_296(3445, 546), 3);
    add_object(create_objectcrystal_296(3477, 546), 3);
    add_object(create_objectcrystal_296(3477, 642), 3);
    add_object(create_objectcrystal_296(3445, 642), 3);
    add_object(create_objectcyclonetop_2986(3336, 736), 3);
    add_object(create_enemystingernest_2984(3200, 628), 3);
    add_object(create_enemystinger_2913(3143, 600), 3);
    add_object(create_enemystinger_2913(3255, 624), 3);
    add_object(create_objectcrystal_296(3773, 306), 3);
    add_object(create_objectcrystal_296(3773, 346), 3);
    add_object(create_objectcrystal_296(3773, 386), 3);
    add_object(create_objectcrystal_296(3773, 426), 3);
    add_object(create_objectcrystal_296(3773, 466), 3);
    add_object(create_objectcrystal_296(3773, 506), 3);
    add_object(create_objectcrystal_296(3773, 546), 3);
    add_object(create_yellowspringupright_450(4232, 696), 3);
    add_object(create_enemycacteon_1008(4320, 713), 3);
    add_object(create_enemycacteon_1008(4408, 681), 3);
    add_object(create_enemycacteon_1008(4024, 649), 3);
    add_object(create_enemycacteon_1008(3712, 745), 3);
    add_object(create_enemycacteon_1008(4200, 649), 3);
    add_object(create_objectcrystal_296(4269, 202), 3);
    add_object(create_objectcrystal_296(4309, 202), 3);
    add_object(create_objectcrystal_296(4269, 234), 3);
    add_object(create_objectcrystal_296(4309, 234), 3);
    add_object(create_objectcrystal_296(4269, 266), 3);
    add_object(create_objectcrystal_296(4309, 266), 3);
    add_object(create_objectcrystal_296(4269, 298), 3);
    add_object(create_objectcrystal_296(4309, 298), 3);
    add_object(create_objectcrystal_296(4269, 362), 3);
    add_object(create_objectcrystal_296(4309, 362), 3);
    add_object(create_objectcrystal_296(4269, 394), 3);
    add_object(create_objectcrystal_296(4309, 394), 3);
    add_object(create_objectcrystal_296(4269, 426), 3);
    add_object(create_objectcrystal_296(4309, 426), 3);
    add_object(create_objectcrystal_296(4269, 458), 3);
    add_object(create_objectcrystal_296(4309, 458), 3);
    add_object(create_monitorkeystone_581(4272, 120), 3);
    add_object(create_monitorwoodshield_342(5144, 216), 3);
    add_object(create_monitorearthshield_343(5272, 152), 3);
    add_object(create_monitorwatershield_344(5400, 216), 3);
    add_object(create_monitorfireshield_345(5528, 152), 3);
    add_object(create_monitormetalshield_346(5656, 216), 3);
    add_object(create_gimmickhangingidleswitch_1273(6025, 48), 3);
    add_object(create_yellowspringupleft_449(6184, 184), 3);
    add_object(create_laddertop_374(3200, 511), 3);
    add_object(create_laddertop_374(4372, -25), 3);
    add_object(create_laddertop_374(4840, -9), 3);
    add_object(create_objecttaostone_551(4291, 74), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plstonewall21_2975(2888, 616), 4);
    add_background_object(create_plstonewall21_2975(2888, 488), 4);
    add_background_object(create_plstonewall5_2955(1480, 832), 4);
    add_background_object(create_plstonewall12_2936(1480, 896), 4);
    add_background_object(create_plstonewall18_2991(1608, 912), 4);
    add_background_object(create_plstonewall17_2992(1480, 832), 4);
    add_background_object(create_plstonewall17_2992(1736, 984), 4);
    add_background_object(create_plground11_2973(1480, 816), 4);
    add_background_object(create_plground11_2973(1736, 968), 4);
    add_background_object(create_plground12_2972(1608, 888), 4);
    add_background_object(create_plstonewall4_2960(2352, 872), 4);
    add_background_object(create_plstonewall4_2960(2352, 1000), 4);
    add_background_object(create_plground3_2962(2352, 848), 4);
    add_background_object(create_plstonewall4_2960(2864, 744), 4);
    add_background_object(create_plstonewall4_2960(2864, 616), 4);
    add_background_object(create_plstonewall4_2960(2864, 488), 4);
    add_background_object(create_plstonewall4_2960(2864, 360), 4);
    add_background_object(create_plstonewall12_2936(2376, 360), 4);
    add_background_object(create_plstonewall13_2937(2504, 360), 4);
    add_background_object(create_plstonewall12_2936(2632, 360), 4);
    add_background_object(create_plstonewall13_2937(2760, 360), 4);
    add_background_object(create_plstonewall2_3020(2376, 296), 4);
    add_background_object(create_plstonewall2_3020(2632, 296), 4);
    add_background_object(create_plstonewall7_2970(2656, 240), 4);
    add_background_object(create_plstonewall7_2970(2800, 256), 4);
    add_background_object(create_plstonewall6_2934(2888, 432), 4);
    add_background_object(create_plstonewall7_2970(2904, 672), 4);
    add_background_object(create_plstonewall7_2970(2888, 552), 4);
    add_background_object(create_plstonewall7_2970(2904, 392), 4);
    add_background_object(create_plstonewall3_2949(3016, 616), 4);
    add_background_object(create_plstonewall3_2949(3016, 488), 4);
    add_background_object(create_plstonewall7_2970(2344, 232), 4);
    add_background_object(create_plstonewall7_2970(2496, 240), 4);
    add_background_object(create_plstonewall3_2949(3752, 160), 4);
    add_background_object(create_plstonewall12_2936(3752, 160), 4);
    add_background_object(create_plstonewall13_2937(3880, 160), 4);
    add_background_object(create_plstonewall4_2960(3984, 160), 4);
    add_background_object(create_plstonewall4_2960(3984, 288), 4);
    add_background_object(create_plbrickwall5_2944(5832, 248), 4);
    add_background_object(create_plbrickwall5_2944(5896, 248), 4);
    add_background_object(create_plbrickwall5_2944(5960, 248), 4);
    add_background_object(create_plbrickwall5_2944(6024, 248), 4);
    add_background_object(create_plbrickwall5_2944(6088, 248), 4);
    add_background_object(create_plbrickwall5_2944(6152, 248), 4);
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
    add_object(create_cameralimitbossbottom_437(6024, 279), 5);
    add_object(create_cameralimitbossleft_438(4976, 128), 5);
    add_object(create_cameralimitbossright_439(6247, 136), 5);
    add_object(create_cameralimitbosstop_440(6024, 8), 5);
    add_object(create_cameratriggerboss_441(5024, 48), 5);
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_52, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_52, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_52, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_52, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_52, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_52, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_52, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_52, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_52, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_52, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_52, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_52, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_52, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_52, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_52, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_52, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_52, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_52, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_52, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_52, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_52, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_52, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_52, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_52, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_52, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_52, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_52, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_52, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_52, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_52, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_52, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_52, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_52, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_52, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_52, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_52, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_52, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_52, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_52, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_52, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_52, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_52, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_52, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_52, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_52, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_52, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_52, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_52, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_52, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_52, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_52, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_52, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_52, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_52, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1939_16 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1788_52 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1559_13 = loop_count;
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
    not_always_1775_52 = loop_count;
    not_always_96_0 = loop_count;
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
    not_always_1787_52 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1770_52 = loop_count;
    not_always_841_13 = loop_count;
    not_always_2235_36 = loop_count;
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
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    group_main_engine_level_specific_methods_big_door_1 = true;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_548_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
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
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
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
void Frames::event_func_12706()
{
    // event 1984_53
    {
        if (!(group_main_engine_1)) goto event_1984_53_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage8b_ogg_211, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1984_53_end: ;
}
void Frames::loop_play_music_5_53()
{
    event_func_12706();
}
void Frames::loop_wrapper_sound_hurt1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_53(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_53(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_53(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_53(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_53(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_53(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_53(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_53(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_53(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_53(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_play_music_6_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_go0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_53(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_53(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_explode3_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_53(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_53(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
