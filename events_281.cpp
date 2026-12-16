#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22862()
{
    // event 269_90
    {
        if (!(group_main_engine_1)) goto event_269_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_269_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+3, 180));
        }
    }
    event_269_90_end: ;
}
void Frames::event_func_22863()
{
    // event 270_90
    {
        if (!(group_main_engine_1)) goto event_270_90_end;
        enemydaggervesselthruster_4355_instances.clear_selection();
        for (ObjectIterator it(enemydaggervesselthruster_4355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydaggervesselthruster_4355_instances.has_selection()) goto event_270_90_end;
        for (ObjectIterator it(enemydaggervesselthruster_4355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_270_90_end: ;
}
void Frames::event_func_22864()
{
    // event 271_90
    {
        if (!(group_main_engine_1)) goto event_271_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (180))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_271_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_ENEMY_DIVE_10, -1, 1);
    }
    event_271_90_end: ;
}
void Frames::event_func_22865()
{
    // event 272_90
    {
        if (!(group_main_engine_1)) goto event_272_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_272_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 9);
        }
    }
    event_272_90_end: ;
}
void Frames::event_func_22866()
{
    // event 273_90
    {
        if (!(group_main_engine_1)) goto event_273_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-80))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_273_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_273_90_end: ;
}
void Frames::event_func_22867()
{
    // event 274_90
    {
        if (!(group_main_engine_1)) goto event_274_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        enemyasteroid_4332_instances.clear_selection();
        if (!check_overlap(enemydaggervessel_4361_instances, enemyasteroid_4332_instances)) goto event_274_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_274_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_274_90_end;
        FrameObject * single_instance_274_90_0; single_instance_274_90_0 = pick_random(enemyasteroid_4332_instances);
        if (single_instance_274_90_0 == NULL) goto event_274_90_end;
        ((Active*)((Active*)single_instance_274_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_274_90_0))->alterables->values.sub(0, 3);
    }
    event_274_90_end: ;
}
void Frames::event_func_22868()
{
    // event 275_90
    {
        if (!(group_main_engine_1)) goto event_275_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        enemybigasteroid_4350_instances.clear_selection();
        if (!check_overlap(enemydaggervessel_4361_instances, enemybigasteroid_4350_instances)) goto event_275_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_275_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_275_90_end;
        FrameObject * single_instance_275_90_0; single_instance_275_90_0 = pick_random(enemybigasteroid_4350_instances);
        if (single_instance_275_90_0 == NULL) goto event_275_90_end;
        ((Active*)((Active*)single_instance_275_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_275_90_0))->alterables->values.sub(0, 3);
    }
    event_275_90_end: ;
}
void Frames::event_func_22869()
{
    // event 276_90
    {
        if (!(group_main_engine_1)) goto event_276_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_276_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(enemydaggervessel_4361_instances, playerhitbox_4348_instances)) goto event_276_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_276_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_276_90_end: ;
}
void Frames::event_func_22870()
{
    // event 277_90
    {
        if (!(group_main_engine_1)) goto event_277_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_277_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4361, 2): 'enemydaggervessel_4361_instances'}
    }
    event_277_90_end: ;
}
void Frames::event_func_22871()
{
    // event 279_90
    {
        if (!(group_main_engine_1)) goto event_279_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_279_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_279_90_0; single_instance_279_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydaggervessel_4361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 24;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + x_off, parent->get_action_y() - parent->layer->off_y + y_off), parent->layer);
                if (single_instance_279_90_0 == NULL)
                    single_instance_279_90_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_279_90_0 == NULL) {
            single_instance_279_90_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_279_90_0->destroy();
        }
    }
    event_279_90_end: ;
}
void Frames::event_func_22872()
{
    // event 280_90
    {
        if (!(group_main_engine_1)) goto event_280_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_280_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_280_90_end: ;
}
void Frames::event_func_22873()
{
    // event 282_90
    {
        if (!(group_main_engine_1)) goto event_282_90_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (0))) goto event_282_90_end;
        if (!(((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.is_off(6))) goto event_282_90_end;
        bossbwmasterintro_4345_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterintro_4345_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!bossbwmasterintro_4345_instances.has_selection()) goto event_282_90_end;
        if (!((global_values->get(4)) < (2))) goto event_282_90_end;
        for (ObjectIterator it(bossbwmasterintro_4345_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        if (!group_main_engine_bosses_boss_bwmaster_intro_1) {
            group_main_engine_bosses_boss_bwmaster_intro_1 = true;
        }
        ((Counter*)get_instance(guidistance_4289_instances))->set_visible(false);
        ((Active*)get_instance(guimeters_4290_instances))->set_direction(8);
        ((Active*)get_instance(guimeters_4290_instances))->set_y(frame_top()+60);
        ((Active*)get_instance(guimeters_4290_instances))->set_x(frame_left()+global_values->get(16)*0.5);
    }
    event_282_90_end: ;
}
void Frames::event_func_22874()
{
    // event 283_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_283_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_283_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_283_90_end: ;
}
void Frames::event_func_22875()
{
    // event 284_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_284_90_end;
        bossbwmasterintro_4345_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterintro_4345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.add(25, 1);
    }
    event_284_90_end: ;
}
void Frames::event_func_22876()
{
    // event 285_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_285_90_end;
        if (!((((Active*)get_instance(guimeters_4290_instances))->alterables->values.get(25)) > (10))) goto event_285_90_end;
        ((Active*)get_instance(guimeters_4290_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(guimeters_4290_instances))->alterables->flags.toggle(1);
    }
    event_285_90_end: ;
}
void Frames::event_func_22877()
{
    // event 286_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_286_90_end;
        if (!(((Active*)get_instance(guimeters_4290_instances))->alterables->flags.is_off(1))) goto event_286_90_end;
        if (not_always_286_90 > loop_count) {
            not_always_286_90 = loop_count + 2;
            goto event_286_90_end;
        }
        not_always_286_90 = loop_count + 2;
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(true);
    }
    event_286_90_end: ;
}
void Frames::event_func_22878()
{
    // event 287_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_287_90_end;
        if (!(((Active*)get_instance(guimeters_4290_instances))->alterables->flags.is_on(1))) goto event_287_90_end;
        if (not_always_287_90 > loop_count) {
            not_always_287_90 = loop_count + 2;
            goto event_287_90_end;
        }
        not_always_287_90 = loop_count + 2;
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(false);
    }
    event_287_90_end: ;
}
void Frames::event_func_22879()
{
    // event 288_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_intro_1)) goto event_288_90_end;
        bossbwmasterintro_4345_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterintro_4345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+100))) { it.deselect(); continue; }
        }
        if (!bossbwmasterintro_4345_instances.has_selection()) goto event_288_90_end;
        for (ObjectIterator it(bossbwmasterintro_4345_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_main_engine_bosses_boss_bwmaster_intro_1 = false;
    
        if (!group_main_engine_bosses_boss_bwmaster_1) {
            group_main_engine_bosses_boss_bwmaster_1 = true;
        }
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_right()+100);
        }
        ((Active*)get_instance(guimeters_4290_instances))->set_visible(false);
    }
    event_288_90_end: ;
}
void Frames::event_func_22880()
{
    // event 289_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_289_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2)%MathHelper()%720);
        }
    }
    event_289_90_end: ;
}
void Frames::event_func_22881()
{
    // event 290_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_290_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)*it)->alterables->values.get(5))*30)*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)*it)->alterables->values.get(5)*0.5)*40*((Active*)*it)->alterables->values.get(8));
        }
    }
    event_290_90_end: ;
}
void Frames::event_func_22882()
{
    // event 291_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_291_90_end;
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_x()-32+cos_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-((Active*)*it)->alterables->values.get(5)*10)*60)*((Active*)*it)->alterables->values.get(5)*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_y()-40+sin_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-((Active*)*it)->alterables->values.get(5)*10)*60)*((Active*)*it)->alterables->values.get(5)*16);
        }
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_x()-32+cos_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-((Active*)*it)->alterables->values.get(5)*10)*60)*((Active*)*it)->alterables->values.get(5)*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_y()+40+sin_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-((Active*)*it)->alterables->values.get(5)*10)*60)*((Active*)*it)->alterables->values.get(5)*-16);
        }
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_x()-32+cos_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-bossbwmastertoparm_4358_instances.size()*10)*60)*bossbwmastertoparm_4358_instances.size()*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_y()-40+sin_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-bossbwmastertoparm_4358_instances.size()*10)*60)*bossbwmastertoparm_4358_instances.size()*16);
        }
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_x()-32+cos_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-bossbwmasterbottomarm_4359_instances.size()*10)*60)*bossbwmasterbottomarm_4359_instances.size()*-16);
            ((Active*)*it)->set_y(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->get_y()+40+sin_deg(sin_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-bossbwmasterbottomarm_4359_instances.size()*10)*60)*bossbwmasterbottomarm_4359_instances.size()*-16);
        }
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-45)*-60+90, 0);
        }
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(bossbwmaster_4360_instances, it.current_index, default_active_instance))->alterables->values.get(5)-45)*60+90, 0);
        }
        bossbwmasterthruster_4354_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterthruster_4354_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossbwmaster_4360_instances, it.current_index));
            if (parent == NULL) goto pos_end_291_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 0);
            pos_end_291_90_0: ;
        }
    }
    event_291_90_end: ;
}
void Frames::event_func_22883()
{
    // event 292_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_292_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_292_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)*39+frame_right()-60)*0.025);
        }
    }
    event_292_90_end: ;
}
void Frames::event_func_22884()
{
    // event 293_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_293_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_293_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) == (90))) goto event_293_90_end;
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmastertopclaw_4356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        // select single: false true true
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmasterbottomclaw_4357_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        media.play_id(SOUND_TORQUE_METALFLYER_481, -1, 1);
    }
    event_293_90_end: ;
}
void Frames::event_func_22885()
{
    // event 294_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_294_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_294_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) == (236))) goto event_294_90_end;
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmastertopclaw_4356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        // select single: false true true
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmasterbottomclaw_4357_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        media.play_id(SOUND_TORQUE_METALFLYER_481, -1, 1);
    }
    event_294_90_end: ;
}
void Frames::event_func_22886()
{
    // event 295_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_295_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_295_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) > (90))) goto event_295_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) < (114))) goto event_295_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%6) == (4))) goto event_295_90_end;
        FrameObject * single_instance_295_90_0; single_instance_295_90_0 = NULL;
        // select single: true false false
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmastertopclaw_4356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball2_4334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_295_90_0 == NULL)
                    single_instance_295_90_0 = new_obj;
            }
        }
        if (single_instance_295_90_0 == NULL) {
            single_instance_295_90_0 = add_object(create_bossbwmastercannonball2_4334(0, 0), 0);
            single_instance_295_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_295_90_0))->alterables->values.set(3, ((Active*)single_instance_295_90_0)->get_x());
        ((Active*)((Active*)single_instance_295_90_0))->alterables->values.set(4, ((Active*)single_instance_295_90_0)->get_y());
        ((Active*)((Active*)single_instance_295_90_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bossbwmastertopclaw_4356_instances, default_active_instance))->get_angle()+90)*2);
        ((Active*)((Active*)single_instance_295_90_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bossbwmastertopclaw_4356_instances, default_active_instance))->get_angle()+90)*-2);
    }
    event_295_90_end: ;
}
void Frames::event_func_22887()
{
    // event 296_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_296_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_296_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) > (90))) goto event_296_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) < (114))) goto event_296_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%6) == (4))) goto event_296_90_end;
        FrameObject * single_instance_296_90_0; single_instance_296_90_0 = NULL;
        // select single: true false false
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmasterbottomclaw_4357_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball2_4334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_296_90_0 == NULL)
                    single_instance_296_90_0 = new_obj;
            }
        }
        if (single_instance_296_90_0 == NULL) {
            single_instance_296_90_0 = add_object(create_bossbwmastercannonball2_4334(0, 0), 0);
            single_instance_296_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_296_90_0))->alterables->values.set(3, ((Active*)single_instance_296_90_0)->get_x());
        ((Active*)((Active*)single_instance_296_90_0))->alterables->values.set(4, ((Active*)single_instance_296_90_0)->get_y());
        ((Active*)((Active*)single_instance_296_90_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bossbwmasterbottomclaw_4357_instances, default_active_instance))->get_angle()+90)*2);
        ((Active*)((Active*)single_instance_296_90_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bossbwmasterbottomclaw_4357_instances, default_active_instance))->get_angle()+90)*-2);
    }
    event_296_90_end: ;
}
void Frames::event_func_22888()
{
    // event 297_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_297_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_297_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) > (236))) goto event_297_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) < (260))) goto event_297_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%6) == (4))) goto event_297_90_end;
        FrameObject * single_instance_297_90_0; single_instance_297_90_0 = NULL;
        // select single: true false false
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmastertopclaw_4356_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball2_4334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_297_90_0 == NULL)
                    single_instance_297_90_0 = new_obj;
            }
        }
        if (single_instance_297_90_0 == NULL) {
            single_instance_297_90_0 = add_object(create_bossbwmastercannonball2_4334(0, 0), 0);
            single_instance_297_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_297_90_0))->alterables->values.set(3, ((Active*)single_instance_297_90_0)->get_x());
        ((Active*)((Active*)single_instance_297_90_0))->alterables->values.set(4, ((Active*)single_instance_297_90_0)->get_y());
        ((Active*)((Active*)single_instance_297_90_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bossbwmastertopclaw_4356_instances, default_active_instance))->get_angle()+90)*2);
        ((Active*)((Active*)single_instance_297_90_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bossbwmastertopclaw_4356_instances, default_active_instance))->get_angle()+90)*-2);
    }
    event_297_90_end: ;
}
void Frames::event_func_22889()
{
    // event 298_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_298_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_298_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) > (236))) goto event_298_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%360) < (260))) goto event_298_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(5)%MathHelper()%6) == (4))) goto event_298_90_end;
        FrameObject * single_instance_298_90_0; single_instance_298_90_0 = NULL;
        // select single: true false false
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator p_it(bossbwmasterbottomclaw_4357_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball2_4334(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_298_90_0 == NULL)
                    single_instance_298_90_0 = new_obj;
            }
        }
        if (single_instance_298_90_0 == NULL) {
            single_instance_298_90_0 = add_object(create_bossbwmastercannonball2_4334(0, 0), 0);
            single_instance_298_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_298_90_0))->alterables->values.set(3, ((Active*)single_instance_298_90_0)->get_x());
        ((Active*)((Active*)single_instance_298_90_0))->alterables->values.set(4, ((Active*)single_instance_298_90_0)->get_y());
        ((Active*)((Active*)single_instance_298_90_0))->alterables->values.set(5, cos_deg(((Active*)get_single(bossbwmasterbottomclaw_4357_instances, default_active_instance))->get_angle()+90)*2);
        ((Active*)((Active*)single_instance_298_90_0))->alterables->values.set(6, sin_deg(((Active*)get_single(bossbwmasterbottomclaw_4357_instances, default_active_instance))->get_angle()+90)*-2);
    }
    event_298_90_end: ;
}
void Frames::event_func_22890()
{
    // event 299_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_299_90_end;
        bossbwmastercannonball2_4334_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball2_4334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-22.5, 0);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_299_90_end: ;
}
void Frames::event_func_22891()
{
    // event 300_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_300_90_end;
        playerprojectile_337_instances.clear_selection();
        bossbwmastercannonball2_4334_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, bossbwmastercannonball2_4334_instances)) goto event_300_90_end;
        for (ObjectIterator it(bossbwmastercannonball2_4334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (3))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball2_4334_instances.has_selection()) goto event_300_90_end;
        FrameObject * single_instance_300_90_0; single_instance_300_90_0 = pick_random(bossbwmastercannonball2_4334_instances);
        if (single_instance_300_90_0 == NULL) goto event_300_90_end;
        FrameObject * single_instance_300_90_1; single_instance_300_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_300_90_0)->x + 0, ((Active*)single_instance_300_90_0)->y + 0), ((Active*)single_instance_300_90_0)->layer);
            if (single_instance_300_90_1 == NULL)
                single_instance_300_90_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_300_90_1))->set_scale(0.3);
        ((Active*)((Active*)single_instance_300_90_0))->destroy();
    }
    event_300_90_end: ;
}
void Frames::event_func_22892()
{
    // event 301_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_301_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_301_90_end;
        bossbwmastercannonball2_4334_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(bossbwmastercannonball2_4334_instances, playerhitbox_4348_instances)) goto event_301_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_301_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_301_90_end: ;
}
void Frames::event_func_22893()
{
    // event 302_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_302_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_302_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(bossbwmastercannonball_4335_instances, playerhitbox_4348_instances)) goto event_302_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_302_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_302_90_end: ;
}
void Frames::event_func_22894()
{
    // event 303_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_303_90_end;
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossbwmastertoparm_4358_instances.has_selection()) goto event_303_90_end;
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
        FrameObject * single_instance_303_90_0; single_instance_303_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmastertoparm_4358_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_303_90_0 == NULL)
                    single_instance_303_90_0 = new_obj;
            }
        }
        if (single_instance_303_90_0 == NULL) {
            single_instance_303_90_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_303_90_0->destroy();
        }
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1-1-1);
        }
    }
    event_303_90_end: ;
}
void Frames::event_func_22895()
{
    // event 304_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_304_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_304_90_end: ;
}
void Frames::event_func_22896()
{
    // event 305_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_305_90_end;
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossbwmastertoparm_4358_instances.has_selection()) goto event_305_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_305_90_end: ;
}
void Frames::event_func_22897()
{
    // event 306_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_306_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (3))) { it.deselect(); continue; }
        }
        if (!bossbwmastertopclaw_4356_instances.has_selection()) goto event_306_90_end;
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_306_90_end: ;
}
void Frames::event_func_22898()
{
    // event 307_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_307_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (3))) { it.deselect(); continue; }
        }
        if (!bossbwmastertopclaw_4356_instances.has_selection()) goto event_307_90_end;
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bossbwmastertopclaw_4356_instances, it.current_index, default_active_instance))->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_307_90_end: ;
}
void Frames::event_func_22899()
{
    // event 308_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_308_90_end;
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (((Active*)get_instance(bossbwmastertopclaw_4356_instances, default_active_instance))->alterables->values.get(11)/MathHelper()/6-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossbwmastertoparm_4358_instances.has_selection()) goto event_308_90_end;
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_308_90_0; single_instance_308_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmastertoparm_4358_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_308_90_0 == NULL)
                    single_instance_308_90_0 = new_obj;
            }
        }
        if (single_instance_308_90_0 == NULL) {
            single_instance_308_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_308_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_308_90_0))->get_movement()->set_speed(0);
        {
            if (loops == NULL) goto dynamic_308_90_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_308_90_1_end;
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
        dynamic_308_90_1_end: ;
        // {}
        // {(4358, 2): 'bossbwmastertoparm_4358_instances'}
    }
    event_308_90_end: ;
}
void Frames::event_func_22900()
{
    // event 309_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_309_90_end;
        bossbwmastertopclaw_4356_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!bossbwmastertopclaw_4356_instances.has_selection()) goto event_309_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_bossbwmastertopclaw_4356_instances(bossbwmastertopclaw_4356_instances);
        // Problem objs: set([(4356, 2)])
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {(4356, 2): 'extra_bossbwmastertopclaw_4356_instances'}
        // {(4356, 2): 'extra_bossbwmastertopclaw_4356_instances'}
        for (SavedIterator it(extra_bossbwmastertopclaw_4356_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossbwmastertoparm_4358_instances.clear_selection();
        for (ObjectIterator it(bossbwmastertoparm_4358_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_309_90_end: ;
}
void Frames::event_func_22901()
{
    // event 311_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_311_90_end;
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomarm_4359_instances.has_selection()) goto event_311_90_end;
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
        FrameObject * single_instance_311_90_0; single_instance_311_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmasterbottomarm_4359_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_311_90_0 == NULL)
                    single_instance_311_90_0 = new_obj;
            }
        }
        if (single_instance_311_90_0 == NULL) {
            single_instance_311_90_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_311_90_0->destroy();
        }
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1-1-1);
        }
    }
    event_311_90_end: ;
}
void Frames::event_func_22902()
{
    // event 312_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_312_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_312_90_end: ;
}
void Frames::event_func_22903()
{
    // event 313_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_313_90_end;
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomarm_4359_instances.has_selection()) goto event_313_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_313_90_end: ;
}
void Frames::event_func_22904()
{
    // event 314_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_314_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (3))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomclaw_4357_instances.has_selection()) goto event_314_90_end;
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_314_90_end: ;
}
void Frames::event_func_22905()
{
    // event 315_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_315_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (3))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomclaw_4357_instances.has_selection()) goto event_315_90_end;
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(bossbwmasterbottomclaw_4357_instances, it.current_index, default_active_instance))->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_315_90_end: ;
}
void Frames::event_func_22906()
{
    // event 316_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_316_90_end;
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (((Active*)get_instance(bossbwmasterbottomclaw_4357_instances, default_active_instance))->alterables->values.get(11)/MathHelper()/6-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomarm_4359_instances.has_selection()) goto event_316_90_end;
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_316_90_0; single_instance_316_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmasterbottomarm_4359_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_316_90_0 == NULL)
                    single_instance_316_90_0 = new_obj;
            }
        }
        if (single_instance_316_90_0 == NULL) {
            single_instance_316_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_316_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_316_90_0))->get_movement()->set_speed(0);
        {
            if (loops == NULL) goto dynamic_316_90_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_316_90_1_end;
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
        dynamic_316_90_1_end: ;
        // {}
        // {(4359, 2): 'bossbwmasterbottomarm_4359_instances'}
    }
    event_316_90_end: ;
}
void Frames::event_func_22907()
{
    // event 317_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_317_90_end;
        bossbwmasterbottomclaw_4357_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!bossbwmasterbottomclaw_4357_instances.has_selection()) goto event_317_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_bossbwmasterbottomclaw_4357_instances(bossbwmasterbottomclaw_4357_instances);
        // Problem objs: set([(4357, 2)])
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {(4357, 2): 'extra_bossbwmasterbottomclaw_4357_instances'}
        // {(4357, 2): 'extra_bossbwmasterbottomclaw_4357_instances'}
        for (SavedIterator it(extra_bossbwmasterbottomclaw_4357_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossbwmasterbottomarm_4359_instances.clear_selection();
        for (ObjectIterator it(bossbwmasterbottomarm_4359_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_317_90_end: ;
}
void Frames::event_func_22908()
{
    // event 319_90
    bool or_result_319_90 = false;
    bool or_temp_result_319_90_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto or_event_319_90_0_end;
        if (!((bossbwmastertopclaw_4356_instances.size()) == (0))) goto or_event_319_90_0_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto or_event_319_90_0_end;
        or_result_319_90 = true;
        or_temp_result_319_90_0 = true;
    }
    or_event_319_90_0_end: ;
    bossbwmaster_4360_instances.clear_saved_selection();
    if (or_temp_result_319_90_0) {
        bossbwmaster_4360_instances.save_selection();
    }
    // event 319_90
    bool or_temp_result_319_90_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto or_event_319_90_1_end;
        if (!((bossbwmasterbottomclaw_4357_instances.size()) == (0))) goto or_event_319_90_1_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto or_event_319_90_1_end;
        or_result_319_90 = true;
        or_temp_result_319_90_1 = true;
        or_event_319_90_1_end: ;
        if (or_temp_result_319_90_1) {
            bossbwmaster_4360_instances.save_selection();
        }
        if (!or_result_319_90) goto or_final_or_event_319_90_1_end;
        bossbwmaster_4360_instances.empty_selection();
        if (or_temp_result_319_90_0 || or_temp_result_319_90_1) {
            bossbwmaster_4360_instances.restore_selection();
        }
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    or_final_or_event_319_90_1_end: ;
}
void Frames::event_func_22909()
{
    // event 320_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_320_90_end;
        if (!((bossbwmastertopclaw_4356_instances.size()) == (0))) goto event_320_90_end;
        if (!((bossbwmasterbottomclaw_4357_instances.size()) == (0))) goto event_320_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_320_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        FrameObject * single_instance_320_90_0; single_instance_320_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + -34, parent->y + 0), parent->layer);
                if (single_instance_320_90_0 == NULL)
                    single_instance_320_90_0 = new_obj;
            }
        }
        if (single_instance_320_90_0 == NULL) {
            single_instance_320_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_320_90_0->destroy();
        }
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_320_90_end: ;
}
void Frames::event_func_22910()
{
    // event 321_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_321_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_321_90_end;
        if (!((bossbwmastertopclaw_4356_instances.size()) == (0))) goto event_321_90_end;
        FrameObject * single_instance_321_90_0; single_instance_321_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball_4335(parent->x + -32, parent->y + -32), parent->layer);
                if (single_instance_321_90_0 == NULL)
                    single_instance_321_90_0 = new_obj;
            }
        }
        if (single_instance_321_90_0 == NULL) {
            single_instance_321_90_0 = add_object(create_bossbwmastercannonball_4335(0, 0), 0);
            single_instance_321_90_0->destroy();
        }
        ((Active*)single_instance_321_90_0)->move_back(((Active*)get_single(bossbwmaster_4360_instances)));
        ((Active*)((Active*)single_instance_321_90_0))->alterables->values.set(3, 1);
    }
    event_321_90_end: ;
}
void Frames::event_func_22911()
{
    // event 322_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_322_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_322_90_end;
        if (!((bossbwmasterbottomclaw_4357_instances.size()) == (0))) goto event_322_90_end;
        FrameObject * single_instance_322_90_0; single_instance_322_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball_4335(parent->x + -32, parent->y + 32), parent->layer);
                if (single_instance_322_90_0 == NULL)
                    single_instance_322_90_0 = new_obj;
            }
        }
        if (single_instance_322_90_0 == NULL) {
            single_instance_322_90_0 = add_object(create_bossbwmastercannonball_4335(0, 0), 0);
            single_instance_322_90_0->destroy();
        }
        ((Active*)single_instance_322_90_0)->move_back(((Active*)get_single(bossbwmaster_4360_instances)));
        ((Active*)((Active*)single_instance_322_90_0))->alterables->values.set(3, 2);
    }
    event_322_90_end: ;
}
void Frames::event_func_22912()
{
    // event 323_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_323_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_323_90_end;
        if (!((bossbwmastertopclaw_4356_instances.size()) == (0))) goto event_323_90_end;
        if (!((bossbwmasterbottomclaw_4357_instances.size()) == (0))) goto event_323_90_end;
        FrameObject * single_instance_323_90_0; single_instance_323_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbwmastercannonball_4335(parent->x + -34, parent->y + 0), parent->layer);
                if (single_instance_323_90_0 == NULL)
                    single_instance_323_90_0 = new_obj;
            }
        }
        if (single_instance_323_90_0 == NULL) {
            single_instance_323_90_0 = add_object(create_bossbwmastercannonball_4335(0, 0), 0);
            single_instance_323_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_323_90_0))->alterables->values.set(3, 3);
    }
    event_323_90_end: ;
}
void Frames::event_func_22913()
{
    // event 324_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_324_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (120))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_324_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_324_90_end: ;
}
void Frames::event_func_22914()
{
    // event 325_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_325_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_325_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossbwmaster_4360_instances, it.current_index));
            if (parent == NULL) goto pos_end_325_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -30, parent->get_y() + -36);
            pos_end_325_90_0: ;
        }
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_325_90_end: ;
}
void Frames::event_func_22915()
{
    // event 326_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_326_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_326_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossbwmaster_4360_instances, it.current_index));
            if (parent == NULL) goto pos_end_326_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -30, parent->get_y() + 36);
            pos_end_326_90_0: ;
        }
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_326_90_end: ;
}
void Frames::event_func_22916()
{
    // event 327_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_327_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_327_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossbwmaster_4360_instances, it.current_index));
            if (parent == NULL) goto pos_end_327_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -34, parent->get_y() + 0);
            pos_end_327_90_0: ;
        }
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_327_90_end: ;
}
void Frames::event_func_22917()
{
    // event 328_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_328_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_328_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -3);
            ((Active*)*it)->alterables->values.set(6, -3);
        }
        media.stop_sample(SOUND_TORQUE_METALBUSTER_2_470);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
    }
    event_328_90_end: ;
}
void Frames::event_func_22918()
{
    // event 329_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_329_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_329_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -3);
            ((Active*)*it)->alterables->values.set(6, 3);
        }
        media.stop_sample(SOUND_TORQUE_METALBUSTER_2_470);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
    }
    event_329_90_end: ;
}
void Frames::event_func_22919()
{
    // event 330_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_330_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_330_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, -6);
        }
        media.stop_sample(SOUND_TORQUE_METALBUSTER_2_470);
        media.play_id(SOUND_TORQUE_METALBUSTER_2_470, -1, 1);
    }
    event_330_90_end: ;
}
void Frames::event_func_22920()
{
    // event 331_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_331_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_331_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(6));
        }
    }
    event_331_90_end: ;
}
void Frames::event_func_22921()
{
    // event 332_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_332_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (12))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_332_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(6));
        }
    }
    event_332_90_end: ;
}
void Frames::event_func_22922()
{
    // event 333_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_333_90_end;
        bossbwmastercannonball_4335_instances.clear_selection();
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (228))) { it.deselect(); continue; }
        }
        if (!bossbwmastercannonball_4335_instances.has_selection()) goto event_333_90_end;
        for (ObjectIterator it(bossbwmastercannonball_4335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(6));
        }
    }
    event_333_90_end: ;
}
void Frames::event_func_22923()
{
    // event 334_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_334_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_334_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_334_90_end: ;
}
void Frames::event_func_22924()
{
    // event 335_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_335_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_335_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    event_335_90_end: ;
}
void Frames::event_func_22925()
{
    // event 336_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_336_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_336_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->force_frame(1+(((Active*)*it)->alterables->values.get(10)/MathHelper()/2)%MathHelper()%2);
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.05, 0));
        }
    }
    event_336_90_end: ;
}
void Frames::event_func_22926()
{
    // event 337_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_337_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_337_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, get_min(((Active*)*it)->alterables->values.get(10)*0.02, 4));
            ((Active*)*it)->alterables->values.sub(3, 0.3);
        }
    }
    event_337_90_end: ;
}
void Frames::event_func_22927()
{
    // event 338_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_338_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_338_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%6) == (2))) goto event_338_90_end;
        FrameObject * single_instance_338_90_0; single_instance_338_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_338_90_0 == NULL)
                    single_instance_338_90_0 = new_obj;
            }
        }
        if (single_instance_338_90_0 == NULL) {
            single_instance_338_90_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_338_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_338_90_0))->set_x(((Active*)single_instance_338_90_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_338_90_0))->set_y(((Active*)single_instance_338_90_0)->get_y()-30+randrange_event(61));
        {
            if (loops == NULL) goto dynamic_338_90_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_338_90_1_end;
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
        dynamic_338_90_1_end: ;
        // {}
        // {(4360, 2): 'bossbwmaster_4360_instances'}
    }
    event_338_90_end: ;
}
void Frames::event_func_22928()
{
    // event 339_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_339_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_339_90_end;
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
    }
    event_339_90_end: ;
}
void Frames::event_func_22929()
{
    // event 340_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_340_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_340_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_340_90_end;
        FrameObject * single_instance_340_90_0; single_instance_340_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_340_90_0 == NULL)
                    single_instance_340_90_0 = new_obj;
            }
        }
        if (single_instance_340_90_0 == NULL) {
            single_instance_340_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_340_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_340_90_0))->set_y(((Active*)single_instance_340_90_0)->get_y()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*6);
    }
    event_340_90_end: ;
}
void Frames::event_func_22930()
{
    // event 341_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_341_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_341_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_341_90_end;
        FrameObject * single_instance_341_90_0; single_instance_341_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_341_90_0 == NULL)
                    single_instance_341_90_0 = new_obj;
            }
        }
        if (single_instance_341_90_0 == NULL) {
            single_instance_341_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_341_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_341_90_0))->set_y(((Active*)single_instance_341_90_0)->get_y()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*5.4);
        ((Active*)((Active*)single_instance_341_90_0))->set_x(((Active*)single_instance_341_90_0)->get_x()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*2.4);
    }
    event_341_90_end: ;
}
void Frames::event_func_22931()
{
    // event 342_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_342_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_342_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_342_90_end;
        FrameObject * single_instance_342_90_0; single_instance_342_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_342_90_0 == NULL)
                    single_instance_342_90_0 = new_obj;
            }
        }
        if (single_instance_342_90_0 == NULL) {
            single_instance_342_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_342_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_342_90_0))->set_y(((Active*)single_instance_342_90_0)->get_y()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*5.4);
        ((Active*)((Active*)single_instance_342_90_0))->set_x(((Active*)single_instance_342_90_0)->get_x()+(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*2.4);
    }
    event_342_90_end: ;
}
void Frames::event_func_22932()
{
    // event 343_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_343_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_343_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_343_90_end;
        FrameObject * single_instance_343_90_0; single_instance_343_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_343_90_0 == NULL)
                    single_instance_343_90_0 = new_obj;
            }
        }
        if (single_instance_343_90_0 == NULL) {
            single_instance_343_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_343_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_343_90_0))->set_y(((Active*)single_instance_343_90_0)->get_y()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*3);
        ((Active*)((Active*)single_instance_343_90_0))->set_x(((Active*)single_instance_343_90_0)->get_x()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*4.6);
    }
    event_343_90_end: ;
}
void Frames::event_func_22933()
{
    // event 344_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_344_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (140))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_344_90_end;
        if (!((((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_344_90_end;
        FrameObject * single_instance_344_90_0; single_instance_344_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbwmaster_4360_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_344_90_0 == NULL)
                    single_instance_344_90_0 = new_obj;
            }
        }
        if (single_instance_344_90_0 == NULL) {
            single_instance_344_90_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_344_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_344_90_0))->set_y(((Active*)single_instance_344_90_0)->get_y()-(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*3);
        ((Active*)((Active*)single_instance_344_90_0))->set_x(((Active*)single_instance_344_90_0)->get_x()+(((Active*)get_single(bossbwmaster_4360_instances, default_active_instance))->alterables->values.get(10)-130)*4.6);
    }
    event_344_90_end: ;
}
void Frames::event_func_22934()
{
    // event 345_90
    {
        if (!(group_main_engine_1 && group_main_engine_bosses_boss_bwmaster_1)) goto event_345_90_end;
        bossbwmaster_4360_instances.clear_selection();
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (240))) { it.deselect(); continue; }
        }
        if (!bossbwmaster_4360_instances.has_selection()) goto event_345_90_end;
        for (ObjectIterator it(bossbwmaster_4360_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_bosses_boss_bwmaster_1 = false;
    
        if (!group_main_engine_warp_to_next_wave_1) {
            group_main_engine_warp_to_next_wave_1 = true;
        }
    }
    event_345_90_end: ;
}
void Frames::event_func_22935()
{
    // event 350_90
    {
        if (!(group_main_engine_1)) goto event_350_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_350_90_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_350_90_end: ;
}
void Frames::event_func_22936()
{
    // event 351_90
    {
        if (!(group_main_engine_1)) goto event_351_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_351_90_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_351_90_end: ;
}
void Frames::event_func_22937()
{
    // event 352_90
    {
        if (!(group_main_engine_1)) goto event_352_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_352_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_352_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_352_90_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_90();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_352_90_end: ;
}
void Frames::event_func_22938()
{
    // event 355_90
    {
        if (!(group_main_engine_1)) goto event_355_90_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_355_90_end;
        guirings_127_instances.clear_selection();
        if (!check_overlap(objectpetal_319_instances, guirings_127_instances)) goto event_355_90_end;
        FrameObject * single_instance_355_90_0; single_instance_355_90_0 = pick_random(objectpetal_319_instances);
        if (single_instance_355_90_0 == NULL) goto event_355_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) >= (8))) goto event_355_90_end;
        FrameObject * single_instance_355_90_1; single_instance_355_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Counter*)get_instance(guirings_127_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -4, parent->y + 34), parent->layer);
                if (single_instance_355_90_1 == NULL)
                    single_instance_355_90_1 = new_obj;
            }
        }
        if (single_instance_355_90_1 == NULL) {
            single_instance_355_90_1 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_355_90_1->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        ((Active*)((Active*)single_instance_355_90_1))->force_animation(7);
        ((Active*)((Active*)single_instance_355_90_1))->set_y(((Active*)single_instance_355_90_1)->get_y()+(((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.get(7)%MathHelper()%14)*12);
        ((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.add(7, 1);
        ((Counter*)get_instance(guicrystal_126_instances))->subtract(1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((Counter*)get_instance(guirings_127_instances))->set(8);
    }
    event_355_90_end: ;
}
void Frames::event_func_22939()
{
    // event 368_90
    {
        if (!(group_main_engine_1)) goto event_368_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_368_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_368_90_end: ;
}
void Frames::event_func_22940()
{
    // event 369_90
    {
        if (!(group_main_engine_1)) goto event_369_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_369_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_369_90_end: ;
}
void Frames::event_func_22941()
{
    // event 370_90
    {
        if (!(group_main_engine_1)) goto event_370_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_370_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_370_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_370_90_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_90();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_370_90_end: ;
}
void Frames::event_func_22942()
{
    // event 378_90
    {
        if (!(group_main_engine_1)) goto event_378_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_378_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_378_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_378_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_378_90_end: ;
}
void Frames::event_func_22943()
{
    // event 379_90
    {
        if (!(group_main_engine_1)) goto event_379_90_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_379_90_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*(100-((Active*)*it)->alterables->values.get(3))+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*((Active*)*it)->alterables->values.get(3))*0.01);
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 100));
        }
    }
    event_379_90_end: ;
}
void Frames::event_func_22944()
{
    // event 386_90
    {
        if (!(group_main_engine_1)) goto event_386_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_386_90_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_386_90_end: ;
}
void Frames::event_func_22945()
{
    // event 388_90
    {
        if (!(group_main_engine_1)) goto event_388_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_388_90_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_388_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_388_90_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_90();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_388_90_end: ;
}
void Frames::event_func_22946()
{
    // event 390_90
    {
        if (!(group_main_engine_1)) goto event_390_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(32))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_390_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(6, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(7, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(8, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)));
    }
    event_390_90_end: ;
}
void Frames::event_func_22947()
{
    // event 391_90
    {
        if (!(group_main_engine_1)) goto event_391_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(32)) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_391_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(6, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)*2));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(7, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)*2));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(8, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)*2));
    }
    event_391_90_end: ;
}
void Frames::event_func_22948()
{
    // event 392_90
    {
        if (!(group_main_engine_1)) goto event_392_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_392_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(6, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(9)));
    }
    event_392_90_end: ;
}
void Frames::event_func_22949()
{
    // event 393_90
    {
        if (!(group_main_engine_1)) goto event_393_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_393_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(7, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(10)));
    }
    event_393_90_end: ;
}
void Frames::event_func_22950()
{
    // event 394_90
    {
        if (!(group_main_engine_1)) goto event_394_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_direction(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_394_90_end;
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.add(8, int(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(11)));
    }
    event_394_90_end: ;
}
void Frames::event_func_22951()
{
    // event 395_90
    {
        if (!(group_main_engine_1)) goto event_395_90_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_395_90_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(14, 1);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->force_animation(7);
        }
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction())+1, 1, 15+((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction());
        ((Active*)get_instance(guiscoretimerings_470_instances))->alterables->values.set(10, ((Active*)get_single(objectkeystone_328_instances))->get_fixed());
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_single(objectkeystone_328_instances, default_active_instance))->get_direction()+1, 1, 11);
        ((Active*)get_instance(playerskintorque_467_instances))->alterables->values.set(9, 1);
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Counter*)get_instance(guicrystal_126_instances))->subtract(1);
        media.stop_sample(SOUND_ITEM_KEYSTONE1_39);
        media.play_id(SOUND_ITEM_KEYSTONE1_39, -1, 1);
    }
    event_395_90_end: ;
}
void Frames::event_func_22952()
{
    // event 400_90
    {
        if (!(group_main_engine_1)) goto event_400_90_end;
        if (!((((Counter*)get_instance(guicrystal_126_instances))->value) <= (0))) goto event_400_90_end;
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(18));
        FrameObject * single_instance_400_90_0; single_instance_400_90_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerhitbox_4348_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_400_90_0 == NULL)
                    single_instance_400_90_0 = new_obj;
            }
        }
        if (single_instance_400_90_0 == NULL) {
            single_instance_400_90_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_400_90_0->destroy();
        }
    }
    event_400_90_end: ;
}
void Frames::event_func_22953()
{
    // event 418_90
    {
        if (!(group_main_engine_1)) goto event_418_90_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playerhitbox_4348_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playerhitbox_4348_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_418_90_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_EXTRALIFE_36, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_418_90_end: ;
}
void Frames::event_func_22954()
{
    // event 420_90
    {
        if (!(group_main_engine_1)) goto event_420_90_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_420_90_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playerhitbox_4348_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4)*(((Active*)*it)->alterables->values.get(4)*0.1))*25);
            ((Active*)*it)->set_y(((Active*)get_instance(playerhitbox_4348_instances))->get_y()-((Active*)*it)->alterables->values.get(4)*0.5);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_420_90_0; single_instance_420_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_420_90_0 == NULL)
                    single_instance_420_90_0 = new_obj;
            }
        }
        if (single_instance_420_90_0 == NULL) {
            single_instance_420_90_0 = add_object(create_ringsparkle_193(0, 0), 0);
            single_instance_420_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_420_90_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_420_90_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        ((Active*)single_instance_420_90_0)->move_back(((Active*)get_single(objectextralife_321_instances)));
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_420_90_end: ;
}
void Frames::event_func_22955()
{
    // event 421_90
    {
        if (!(group_main_engine_1)) goto event_421_90_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_421_90_end;
        if (!((sin_deg(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*0.1))) > (0))) goto event_421_90_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0));
        }
    }
    event_421_90_end: ;
}
void Frames::event_func_22956()
{
    // event 428_90
    {
        if (!(group_main_engine_1)) goto event_428_90_end;
        ((Active*)get_instance(playertorqueship_4315_instances))->set_direction((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)/MathHelper()/2)%MathHelper()%2);
    }
    event_428_90_end: ;
}
void Frames::event_func_22957()
{
    // event 429_90
    {
        if (!(group_main_engine_1)) goto event_429_90_end;
        if (!(((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.is_off(6))) goto event_429_90_end;
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.set(0, get_max(((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)-1, 0));
    }
    event_429_90_end: ;
}
void Frames::event_func_22958()
{
    // event 430_90
    {
        if (!(group_main_engine_1)) goto event_430_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (8))) goto event_430_90_end;
        ((Counter*)get_instance(guirings_127_instances))->set(8);
    }
    event_430_90_end: ;
}
void Frames::event_func_22959()
{
    // event 431_90
    {
        if (!(group_main_engine_1)) goto event_431_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_431_90_end;
        qualifier_20.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerhitbox_4348_instances)) goto event_431_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_431_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_431_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_431_90_end: ;
}
void Frames::event_func_22960()
{
    // event 432_90
    {
        if (!(group_main_engine_1)) goto event_432_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_432_90_end;
        qualifier_17.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(qualifier_17, playerhitbox_4348_instances)) goto event_432_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_432_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_432_90_end: ;
}
void Frames::event_func_22961()
{
    // event 433_90
    {
        if (!(group_main_engine_1)) goto event_433_90_end;
        if (!(((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.is_on(5))) goto event_433_90_end;
        if (!((global_values->get(12)) > (1))) goto event_433_90_end;
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.set(0, 90);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.disable(5);
        ((Counter*)get_instance(guirings_127_instances))->subtract(1);
    }
    event_433_90_end: ;
}
