#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6252()
{
    // event 1907_26
    {
        if (!(group_main_engine_1)) goto event_1907_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7400))) goto event_1907_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8360))) goto event_1907_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (2000))) goto event_1907_26_end;
        if (!((global_values->get(4)) < (10))) goto event_1907_26_end;
        if (once_condition_1907_26) goto event_1907_26_end;
        once_condition_1907_26 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        media.stop_channel(32-1);
        {
            loop_next_act_running = true;
            int times = int(1);
            loop_next_act_index = 0;
            while (loop_next_act_index < times) {
                loop_next_act_26();
                if (!loop_next_act_running) break;
                loop_next_act_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances'}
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
        // {(231, 32): 'functionmusic_231_instances'}
    }
    event_1907_26_end: ;
}
void Frames::event_func_6253()
{
    // event 1909_26
    {
        if (!(group_main_engine_1)) goto event_1909_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_1909_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 7312);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 1888);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1909_26_end: ;
}
void Frames::event_func_6254()
{
    // event 1910_26
    {
        if (!(group_main_engine_1)) goto event_1910_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (2400))) goto event_1910_26_end;
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece5_529_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_529_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_1910_26_end: ;
}
void Frames::event_func_6255()
{
    // event 1913_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1913_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1913_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+2)%MathHelper()%360);
        }
    }
    event_1913_26_end: ;
}
void Frames::event_func_6256()
{
    // event 1914_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1914_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_instance(bossclaw_1405_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->get_x())-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*bossclawpiece1_1297_instances.size()))/MathHelper()/(bossclawpiece1_1297_instances.size()+1));
            ((Active*)*it)->set_x((((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->get_x()+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+((((Active*)*it)->alterables->values.get(8)-1)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_instance(bossclaw_1405_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->get_y())-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*bossclawpiece1_1297_instances.size()))/MathHelper()/(bossclawpiece1_1297_instances.size()+1));
            ((Active*)*it)->set_y((((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->get_y()+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+((((Active*)*it)->alterables->values.get(8)-1)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1914_26_end: ;
}
void Frames::event_func_6257()
{
    // event 1915_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1915_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(4)*2)*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bossclaw_1405_instances, it.current_index));
            if (parent == NULL) goto pos_end_1915_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1915_26_0: ;
        }
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_direction());
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(4)+30)*((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(8)*0.5);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg((((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(4)+30)*2)*((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(9)*0.5);
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1915_26_end: ;
}
void Frames::event_func_6258()
{
    // event 1916_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1916_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1916_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossclaw_1405_instances, it.current_index));
            if (parent == NULL) goto pos_end_1916_26_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1916_26_0: ;
        }
    }
    event_1916_26_end: ;
}
void Frames::event_func_6259()
{
    // event 1917_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1917_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1404_instances.has_selection()) goto event_1917_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1917_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 50);
        }
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1917_26_end: ;
}
void Frames::event_func_6260()
{
    // event 1918_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1918_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1404_instances.has_selection()) goto event_1918_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1918_26_end: ;
}
void Frames::event_func_6261()
{
    // event 1919_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1919_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-3, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0)+sin_deg(((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-((Active*)*it)->alterables->values.get(1))*-32);
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.4, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.4, 16));
        }
    }
    event_1919_26_end: ;
}
void Frames::event_func_6262()
{
    // event 1920_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1920_26_end;
        if (!((((Active*)get_instance(bossclaw_1405_instances, default_active_instance))->get_angle()) > (0))) goto event_1920_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-2, 0), 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1920_26_end: ;
}
void Frames::event_func_6263()
{
    // event 1921_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1)) goto event_1921_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (((Active*)get_instance(bossclawpiece4_1294_instances, default_active_instance))->alterables->values.get(1)-120))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1921_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
    }
    event_1921_26_end: ;
}
void Frames::event_func_6264()
{
    // event 1922_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1922_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1922_26_end: ;
}
void Frames::event_func_6265()
{
    // event 1923_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1923_26_end;
        if (!((((Active*)get_instance(bossclaw_1405_instances, default_active_instance))->get_angle()) > (0))) goto event_1923_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->get_angle()-2, 0), 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1923_26_end: ;
}
void Frames::event_func_6266()
{
    // event 1924_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1924_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1924_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1924_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1924_26_end: ;
}
void Frames::event_func_6267()
{
    // event 1925_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1925_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1925_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1925_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1925_26_end: ;
}
void Frames::event_func_6268()
{
    // event 1926_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1926_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1926_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1926_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1926_26_end: ;
}
void Frames::event_func_6269()
{
    // event 1927_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1927_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (50))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1927_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1927_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -13);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1927_26_end: ;
}
void Frames::event_func_6270()
{
    // event 1928_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1928_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (90))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1928_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1928_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
    }
    event_1928_26_end: ;
}
void Frames::event_func_6271()
{
    // event 1929_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1929_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (110))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1929_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1929_26_end: ;
}
void Frames::event_func_6272()
{
    // event 1930_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1930_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1930_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1930_26_end: ;
}
void Frames::event_func_6273()
{
    // event 1931_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_standby_1)) goto event_1931_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (10))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1931_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = true;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1931_26_end: ;
}
void Frames::event_func_6274()
{
    // event 1932_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1932_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1932_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0)+32));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1932_26_end: ;
}
void Frames::event_func_6275()
{
    // event 1933_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1933_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (35))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1933_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(get_min(((Active*)get_instance(player_406_instances))->get_x()+10, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0)-32), ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0)-400));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(player_406_instances))->get_y()-10);
        }
    }
    event_1933_26_end: ;
}
void Frames::event_func_6276()
{
    // event 1934_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1934_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (40))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1934_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.07);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.07);
        }
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    event_1934_26_end: ;
}
void Frames::event_func_6277()
{
    // event 1935_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1935_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1935_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-2, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+2, 0));
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1935_26_end: ;
}
void Frames::event_func_6278()
{
    // event 1936_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1936_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_single(bossclaw_1405_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1936_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1936_26_end: ;
}
void Frames::event_func_6279()
{
    // event 1937_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1937_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (65))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1937_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1937_26_end: ;
}
void Frames::event_func_6280()
{
    // event 1938_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1938_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (65))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1938_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1938_26_end: ;
}
void Frames::event_func_6281()
{
    // event 1939_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1939_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1939_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.05);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.05);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1939_26_end: ;
}
void Frames::event_func_6282()
{
    // event 1940_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1940_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1940_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+1, 16));
        }
    }
    event_1940_26_end: ;
}
void Frames::event_func_6283()
{
    // event 1941_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1)) goto event_1941_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(bossclaw_1405_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1941_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1941_26_end: ;
}
void Frames::event_func_6284()
{
    // event 1942_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1942_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1942_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(10)-((Active*)*it)->alterables->values.get(8)), 3));
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(17);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1942_26_end: ;
}
void Frames::event_func_6285()
{
    // event 1943_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1943_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1943_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, 4);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_BLASTER7_73, -1, 1);
    }
    event_1943_26_end: ;
}
void Frames::event_func_6286()
{
    // event 1944_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1944_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (8))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1944_26_end;
        FrameObject * single_instance_1944_26_0; single_instance_1944_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclaw_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossreflectobeam_1298(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1944_26_0 == NULL)
                    single_instance_1944_26_0 = new_obj;
            }
        }
        if (single_instance_1944_26_0 == NULL) {
            single_instance_1944_26_0 = add_object(create_bossreflectobeam_1298(0, 0), 0);
            single_instance_1944_26_0->destroy();
        }
    }
    event_1944_26_end: ;
}
void Frames::event_func_6287()
{
    // event 1945_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1945_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1945_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(get_max(0, ((Active*)*it)->alterables->values.get(8))*2-get_min(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(10), 16), 3));
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1945_26_end: ;
}
void Frames::event_func_6288()
{
    // event 1946_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1946_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (14))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1946_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(2, -2);
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1946_26_end: ;
}
void Frames::event_func_6289()
{
    // event 1947_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1947_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1947_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 16));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+1, 16));
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1947_26_end: ;
}
void Frames::event_func_6290()
{
    // event 1948_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1948_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (12))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1948_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0))*0.1);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(7)-((Active*)*it)->alterables->values.get(1))*0.1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1948_26_end: ;
}
void Frames::event_func_6291()
{
    // event 1949_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1)) goto event_1949_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(bossclaw_1405_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1949_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = true;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1949_26_end: ;
}
void Frames::event_func_6292()
{
    // event 1950_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1950_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1404_instances.has_selection()) goto event_1950_26_end;
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = true;
        }
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -1);
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1950_26_end: ;
}
void Frames::event_func_6293()
{
    // event 1951_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1951_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1951_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+3, 20));
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+3, 20));
            ((Active*)*it)->alterables->values.add(4, 12);
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4))*50-45, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->alterables->values.get(4))*50, 0);
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(4)-40)*((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(4))*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+10, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-10, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)-120));
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*32));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, sin_deg(((Active*)*it)->alterables->values.get(8)*MathHelper()*2*3)*-32));
        }
    }
    event_1951_26_end: ;
}
void Frames::event_func_6294()
{
    // event 1952_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1952_26_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1952_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1952_26_end;
        {
            if (loops == NULL) goto dynamic_1952_26_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1952_26_0_end;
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
        dynamic_1952_26_0_end: ;
        // {}
        // {(1405, 2): 'bossclaw_1405_instances'}
    }
    event_1952_26_end: ;
}
void Frames::event_func_6295()
{
    // event 1953_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1953_26_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1953_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1953_26_end;
        FrameObject * single_instance_1953_26_0; single_instance_1953_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclaw_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1953_26_0 == NULL)
                    single_instance_1953_26_0 = new_obj;
            }
        }
        if (single_instance_1953_26_0 == NULL) {
            single_instance_1953_26_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1953_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1953_26_0))->set_x(((Active*)single_instance_1953_26_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1953_26_0))->set_y(((Active*)single_instance_1953_26_0)->get_y()-20+randrange_event(41));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
    }
    event_1953_26_end: ;
}
void Frames::event_func_6296()
{
    // event 1954_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1954_26_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1954_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        FrameObject * single_instance_1954_26_0; single_instance_1954_26_0 = pick_random(bossclawpiece1_1297_instances);
        if (single_instance_1954_26_0 == NULL) goto event_1954_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) < (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1954_26_end;
        FrameObject * single_instance_1954_26_1; single_instance_1954_26_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)single_instance_1954_26_0)->x + 0, ((Active*)single_instance_1954_26_0)->y + 0), ((Active*)single_instance_1954_26_0)->layer);
            if (single_instance_1954_26_1 == NULL)
                single_instance_1954_26_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1954_26_1))->set_x(((Active*)single_instance_1954_26_1)->get_x()-15+randrange_event(31));
        ((Active*)((Active*)single_instance_1954_26_1))->set_y(((Active*)single_instance_1954_26_1)->get_y()-15+randrange_event(31));
    }
    event_1954_26_end: ;
}
void Frames::event_func_6297()
{
    // event 1955_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1955_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1955_26_end;
        yellowspringupleft_449_instances.clear_selection();
        pick_objects_in_zone(yellowspringupleft_449_instances, 0, 0, 7483, 1200);
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1955_26_end: ;
}
void Frames::event_func_6298()
{
    // event 1956_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1956_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1956_26_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossclaw_1405_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        // select single: false true true
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator p_it(bossclawpiece1_1297_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        // select single: false true true
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator p_it(bossclawpiece4_1294_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(25, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_claw_basics_1 = false;
    
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -16);
        }
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(8)*-2+4);
        }
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1956_26_1; single_instance_1956_26_1 = NULL;
        // select single: true false false
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1956_26_1 == NULL)
                    single_instance_1956_26_1 = new_obj;
            }
        }
        if (single_instance_1956_26_1 == NULL) {
            single_instance_1956_26_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1956_26_1->destroy();
        }
        bossclawbase_1409_instances.clear_selection();
        for (ObjectIterator it(bossclawbase_1409_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1956_26_end: ;
}
void Frames::event_func_6299()
{
    // event 1957_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1957_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1957_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.5);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.5);
        }
    }
    event_1957_26_end: ;
}
void Frames::event_func_6300()
{
    // event 1958_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1958_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1958_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!bossclawpiece1_1297_instances.has_selection()) goto event_1958_26_end;
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1958_26_0; single_instance_1958_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclawpiece1_1297_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1958_26_0 == NULL)
                    single_instance_1958_26_0 = new_obj;
            }
        }
        if (single_instance_1958_26_0 == NULL) {
            single_instance_1958_26_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1958_26_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5_312, -1, 1);
    }
    event_1958_26_end: ;
}
void Frames::event_func_6301()
{
    // event 1959_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1959_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1959_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(bossclawpiece1_1297_instances, qualifier_8)) goto event_1959_26_end;
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1959_26_0; single_instance_1959_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossclawpiece1_1297_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1959_26_0 == NULL)
                    single_instance_1959_26_0 = new_obj;
            }
        }
        if (single_instance_1959_26_0 == NULL) {
            single_instance_1959_26_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1959_26_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE5_312, -1, 1);
    }
    event_1959_26_end: ;
}
void Frames::event_func_6302()
{
    // event 1960_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1960_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) > (20))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1960_26_end;
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossclawpiece1_1297_instances.has_selection()) goto event_1960_26_end;
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1960_26_end: ;
}
void Frames::event_func_6303()
{
    // event 1961_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1)) goto event_1961_26_end;
        if (!((bossclawpiece1_1297_instances.size()) == (0))) goto event_1961_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
            group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(6538, 525);
            pos_end_1961_26_0: ;
        }
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(1-1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1961_26_end: ;
}
void Frames::event_func_6304()
{
    // event 1962_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1962_26_end;
        bossreflectobeam_1298_instances.clear_selection();
        for (ObjectIterator it(bossreflectobeam_1298_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1962_26_end: ;
}
void Frames::event_func_6305()
{
    // event 1963_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1963_26_end;
        bossreflectobeam_1298_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(bossreflectobeam_1298_instances, qualifier_8)) goto event_1963_26_end;
        for (ObjectIterator it(bossreflectobeam_1298_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(4096)) { it.deselect(); continue; }
        }
        if (!bossreflectobeam_1298_instances.has_selection()) goto event_1963_26_end;
        for (ObjectIterator it(bossreflectobeam_1298_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        FrameObject * single_instance_1963_26_0; single_instance_1963_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossreflectobeam_1298_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1963_26_0 == NULL)
                    single_instance_1963_26_0 = new_obj;
            }
        }
        if (single_instance_1963_26_0 == NULL) {
            single_instance_1963_26_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1963_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1963_26_0))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1963_26_0))->set_x(((Active*)single_instance_1963_26_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1963_26_0))->set_y(((Active*)single_instance_1963_26_0)->get_y()-10+randrange_event(21));
    }
    event_1963_26_end: ;
}
void Frames::event_func_6306()
{
    // event 1965_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1965_26_end;
        bossreflectobeam_1298_instances.clear_selection();
        for (ObjectIterator it(bossreflectobeam_1298_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossreflectobeam_1298_instances.has_selection()) goto event_1965_26_end;
        for (ObjectIterator it(bossreflectobeam_1298_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1965_26_end: ;
}
void Frames::event_func_6307()
{
    // event 1966_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1966_26_end;
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1966_26_end: ;
}
void Frames::event_func_6308()
{
    // event 1967_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1967_26_end;
        minibossflame_1215_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1215_instances, playercharactersensor_400_instances)) goto event_1967_26_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1967_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1967_26_end;
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1215_instances.has_selection()) goto event_1967_26_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1967_26_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1967_26_end;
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
    }
    event_1967_26_end: ;
}
void Frames::event_func_6309()
{
    // event 1978_26
    {
        if (!(group_main_engine_1)) goto event_1978_26_end;
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1423_instances.has_selection()) goto event_1978_26_end;
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1978_26_end: ;
}
void Frames::event_func_6310()
{
    // event 1979_26
    {
        if (!(group_main_engine_1)) goto event_1979_26_end;
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1423_instances.has_selection()) goto event_1979_26_end;
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1979_26_end: ;
}
void Frames::event_func_6311()
{
    // event 1980_26
    {
        if (!(group_main_engine_1)) goto event_1980_26_end;
        gimmickmovingpillar2_1424_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar2_1424_instances.has_selection()) goto event_1980_26_end;
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1980_26_end: ;
}
void Frames::event_func_6312()
{
    // event 1981_26
    {
        if (!(group_main_engine_1)) goto event_1981_26_end;
        gimmickmovingpillar2_1424_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar2_1424_instances.has_selection()) goto event_1981_26_end;
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1981_26_end: ;
}
void Frames::event_func_6313()
{
    // event 1982_26
    {
        if (!(group_main_engine_1)) goto event_1982_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar3_1425_instances.has_selection()) goto event_1982_26_end;
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1982_26_end: ;
}
void Frames::event_func_6314()
{
    // event 1983_26
    {
        if (!(group_main_engine_1)) goto event_1983_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar3_1425_instances.has_selection()) goto event_1983_26_end;
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+4);
        }
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1983_26_end: ;
}
void Frames::event_func_6315()
{
    // event 1984_26
    {
        if (!(group_main_engine_1)) goto event_1984_26_end;
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (-2))) { it.deselect(); continue; }
        }
        if (!gimmickmovingpillar1_1423_instances.has_selection()) goto event_1984_26_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1984_26_end: ;
}
void Frames::event_func_6316()
{
    // event 1985_26
    {
        if (!(group_main_engine_1)) goto event_1985_26_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+3);
    }
    event_1985_26_end: ;
}
void Frames::event_func_6317()
{
    // event 1986_26
    bool or_result_1986_26 = false;
    bool or_temp_result_1986_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1986_26_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickmovingpillar1_1423_instances)) goto or_event_1986_26_0_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_1986_26_0_end;
        or_result_1986_26 = true;
        or_temp_result_1986_26_0 = true;
    }
    or_event_1986_26_0_end: ;
    playersensortopbig_412_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    gimmickmovingpillar1_1423_instances.clear_saved_selection();
    if (or_temp_result_1986_26_0) {
        playersensortopbig_412_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickmovingpillar1_1423_instances.save_selection();
    }
    // event 1986_26
    bool or_temp_result_1986_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1986_26_1_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickmovingpillar3_1425_instances)) goto or_event_1986_26_1_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1986_26_1_end;
        or_result_1986_26 = true;
        or_temp_result_1986_26_1 = true;
        or_event_1986_26_1_end: ;
        gimmickmovingpillar3_1425_instances.clear_saved_selection();
        if (or_temp_result_1986_26_1) {
            gimmickmovingpillar3_1425_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1986_26) goto or_final_or_event_1986_26_1_end;
        playersensortopbig_412_instances.empty_selection();
        gimmickmovingpillar3_1425_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickmovingpillar1_1423_instances.empty_selection();
        if (or_temp_result_1986_26_1) {
            gimmickmovingpillar3_1425_instances.restore_selection();
        }
        if (or_temp_result_1986_26_0 || or_temp_result_1986_26_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1986_26_0 || or_temp_result_1986_26_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1986_26_0) {
            gimmickmovingpillar1_1423_instances.restore_selection();
        }
        guirings_127_instances.clear_selection();
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(0);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_130_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_130_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 9);
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    or_final_or_event_1986_26_1_end: ;
}
void Frames::event_func_6318()
{
    // event 1987_26
    {
        if (!(group_main_engine_1)) goto event_1987_26_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()-3);
    }
    event_1987_26_end: ;
}
void Frames::event_func_6319()
{
    // event 1988_26
    {
        if (!(group_main_engine_1)) goto event_1988_26_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1273_instances.has_selection()) goto event_1988_26_end;
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingpillar2_1424_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        gimmickmovingpillar3_1425_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(2));
        }
        media.play_id(SOUND_DRAG2_62, -1, 0);
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1988_26_end: ;
}
void Frames::event_func_6320()
{
    // event 2195_26
    {
        if (!(group_main_engine_1)) goto event_2195_26_end;
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_fill(Color(make_color_int(78-30*cos_deg((frame_time * 1000.0)/MathHelper()/10), 0, 0)));
        }
    }
    event_2195_26_end: ;
}
void Frames::event_func_6321()
{
    // event 2196_26
    {
        if (!(group_pause_1)) goto event_2196_26_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2196_26_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2196_26_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2196_26_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2196_26_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
            group_main_engine_1 = false;
    
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1417_instances))->stop_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1419_instances))->stop_animation();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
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
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        ((Active*)get_instance(gimmickelevator_1413_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2196_26_end: ;
}
void Frames::event_func_6322()
{
    // event 2197_26
    bool or_result_2197_26 = false;
    bool or_temp_result_2197_26_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2197_26_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2197_26_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2197_26_0_end;
        or_result_2197_26 = true;
        or_temp_result_2197_26_0 = true;
    }
    or_event_2197_26_0_end: ;
    // event 2197_26
    bool or_temp_result_2197_26_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2197_26_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2197_26_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2197_26_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2197_26_1_end;
        or_result_2197_26 = true;
        or_temp_result_2197_26_1 = true;
        or_event_2197_26_1_end: ;
        if (!or_result_2197_26) goto or_final_or_event_2197_26_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickpickaxe_1418_instances.clear_selection();
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickpickaxebase_1417_instances))->start_animation();
        ((Active*)get_instance(gimmickpickaxebase2_1419_instances))->start_animation();
        for (ObjectIterator it(enemyiris_1199_instances); !it.end(); ++it) {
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
        enemyfiresprite_1111_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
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
        ((Active*)get_instance(gimmickelevator_1413_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2197_26_1_end: ;
}
void Frames::handle_frame_27_events()
{
    test_collisions_26();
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
    event_func_5746();
    event_func_5006();
    event_func_4293();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_6042();
    event_func_5839();
    event_func_5840();
    event_func_5841();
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
    event_func_1594();
    event_func_1595();
    event_func_1596();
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
    event_func_6043();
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
    event_func_3109();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_6044();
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
    event_func_3115();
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
    event_func_6045();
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
    event_func_6046();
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
    event_func_6047();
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
    event_func_2236();
    event_func_2237();
    event_func_2238();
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
    event_func_2263();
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
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2632();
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
    event_func_4947();
    event_func_6048();
    event_func_3300();
    event_func_4949();
    event_func_6049();
    event_func_6050();
    event_func_6051();
    event_func_4953();
    event_func_4954();
    event_func_6052();
    event_func_6053();
    event_func_6054();
    event_func_5350();
    event_func_6055();
    event_func_6056();
    event_func_6057();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_6058();
    event_func_6059();
    event_func_6060();
    event_func_6061();
    event_func_6062();
    event_func_6063();
    event_func_6064();
    event_func_6065();
    event_func_6066();
    event_func_6067();
    event_func_6068();
    event_func_6069();
    event_func_6070();
    event_func_6071();
    event_func_6072();
    event_func_6073();
    event_func_6074();
    event_func_6075();
    event_func_6076();
    event_func_6077();
    event_func_6078();
    event_func_6079();
    event_func_6080();
    event_func_6081();
    event_func_6082();
    event_func_6083();
    event_func_6084();
    event_func_6085();
    event_func_6086();
    event_func_5651();
    event_func_5652();
    event_func_6087();
    event_func_6088();
    event_func_6089();
    event_func_6090();
    event_func_6091();
    event_func_6092();
    event_func_6093();
    event_func_6094();
    event_func_6095();
    event_func_6096();
    event_func_6097();
    event_func_6098();
    event_func_6099();
    event_func_6100();
    event_func_6101();
    event_func_6102();
    event_func_6103();
    event_func_6104();
    event_func_6105();
    event_func_4410();
    event_func_6106();
    event_func_6107();
    event_func_6108();
    event_func_6109();
    event_func_6110();
    event_func_6111();
    event_func_6112();
    event_func_6113();
    event_func_6114();
    event_func_6115();
    event_func_6116();
    event_func_6117();
    event_func_6118();
    event_func_6119();
    event_func_6120();
    event_func_6121();
    event_func_6122();
    event_func_6123();
    event_func_6124();
    event_func_6125();
    event_func_6126();
    event_func_6127();
    event_func_6128();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_5747();
    event_func_5748();
    event_func_5749();
    event_func_5750();
    event_func_5751();
    event_func_5752();
    event_func_5753();
    event_func_5754();
    event_func_5755();
    event_func_5756();
    event_func_5757();
    event_func_5758();
    event_func_5759();
    event_func_5760();
    event_func_5761();
    event_func_5710();
    event_func_5711();
    event_func_5712();
    event_func_5713();
    event_func_5714();
    event_func_5715();
    event_func_5716();
    event_func_5717();
    event_func_5718();
    event_func_5719();
    event_func_5720();
    event_func_5721();
    event_func_5722();
    event_func_5723();
    event_func_5724();
    event_func_5725();
    event_func_5726();
    event_func_5727();
    event_func_5728();
    event_func_5729();
    event_func_5730();
    event_func_5731();
    event_func_5732();
    event_func_5733();
    event_func_5734();
    event_func_5735();
    event_func_5736();
    event_func_5737();
    event_func_5738();
    event_func_5739();
    event_func_5740();
    event_func_5741();
    event_func_5742();
    event_func_5743();
    event_func_5744();
    event_func_5745();
    event_func_5690();
    event_func_5691();
    event_func_5692();
    event_func_5693();
    event_func_5694();
    event_func_5695();
    event_func_5696();
    event_func_5697();
    event_func_5698();
    event_func_5699();
    event_func_5700();
    event_func_5701();
    event_func_5702();
    event_func_5703();
    event_func_5704();
    event_func_5705();
    event_func_5706();
    event_func_5707();
    event_func_6129();
    event_func_5709();
    event_func_5003();
    event_func_5004();
    event_func_5005();
    event_func_6130();
    event_func_5763();
    event_func_5764();
    event_func_5765();
    event_func_5766();
    event_func_5767();
    event_func_5768();
    event_func_6131();
    event_func_5770();
    event_func_5771();
    event_func_5772();
    event_func_5773();
    event_func_5774();
    event_func_5775();
    event_func_5776();
    event_func_5777();
    event_func_5778();
    event_func_5779();
    event_func_4291();
    event_func_4292();
    event_func_5780();
    event_func_5781();
    event_func_5782();
    event_func_5783();
    event_func_5784();
    event_func_5785();
    event_func_5786();
    event_func_5787();
    event_func_5788();
    event_func_6132();
    event_func_6133();
    event_func_6134();
    event_func_6135();
    event_func_6136();
    event_func_6137();
    event_func_6138();
    event_func_6139();
    event_func_6140();
    event_func_6141();
    event_func_6142();
    event_func_6143();
    event_func_6144();
    event_func_6145();
    event_func_6146();
    event_func_6147();
    event_func_6148();
    event_func_6149();
    event_func_6150();
    event_func_3335();
    event_func_6151();
    event_func_3627();
    event_func_6152();
    event_func_6153();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_5884();
    event_func_6154();
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_6155();
    event_func_6156();
    event_func_6157();
    event_func_6158();
    event_func_6159();
    event_func_6160();
    if (!group_main_engine_level_specific_methods_cutscenes_claw_appears_1) goto group_main_engine_level_specific_methods_cutscenes_claw_appears_1_end;
    event_func_6161();
    event_func_6162();
    event_func_6163();
    event_func_6164();
    event_func_6165();
    event_func_6166();
    event_func_6167();
    event_func_6168();
    event_func_6169();
    event_func_6170();
    event_func_6171();
    event_func_6172();
    event_func_6173();
    event_func_6174();
    event_func_6175();
    event_func_6176();
    event_func_6177();
    event_func_6178();
    event_func_6179();
    event_func_6180();
    event_func_6181();
    event_func_6182();
    event_func_6183();
    event_func_6184();
    event_func_6185();
    event_func_6186();
    event_func_6187();
    event_func_6188();
    event_func_6189();
    event_func_6190();
    event_func_6191();
    event_func_6192();
    event_func_6193();
    event_func_6194();
    event_func_6195();
    event_func_6196();
    event_func_6197();
    event_func_6198();
    event_func_6199();
    event_func_6200();
    event_func_6201();
    event_func_6202();
    event_func_6203();
    event_func_6204();
    event_func_6205();
    event_func_6206();
    event_func_6207();
    event_func_6208();
    event_func_6209();
    event_func_6210();
    event_func_6211();
    event_func_6212();
    event_func_6213();
    group_main_engine_level_specific_methods_cutscenes_claw_appears_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_1_end;
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1_end;
    event_func_6214();
    event_func_6215();
    event_func_6216();
    event_func_6217();
    event_func_6218();
    event_func_6219();
    event_func_6220();
    event_func_6221();
    event_func_6222();
    event_func_6223();
    event_func_6224();
    event_func_6225();
    event_func_6226();
    event_func_6227();
    event_func_6228();
    event_func_6229();
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1_end: ;
    event_func_6230();
    event_func_6231();
    event_func_6232();
    event_func_6233();
    if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1) goto group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1_end;
    event_func_6234();
    event_func_6235();
    event_func_6236();
    event_func_6237();
    event_func_6238();
    event_func_6239();
    event_func_6240();
    event_func_6241();
    event_func_6242();
    event_func_6243();
    event_func_6244();
    event_func_6245();
    event_func_6246();
    event_func_6247();
    event_func_6248();
    event_func_6249();
    event_func_6250();
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_1_end: ;
    event_func_6251();
    event_func_6252();
    event_func_6253();
    event_func_6254();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_basics_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_basics_1_end;
    event_func_6255();
    event_func_6256();
    event_func_6257();
    event_func_6258();
    event_func_6259();
    event_func_6260();
    group_main_engine_level_specific_methods_bosses_boss_claw_basics_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1_end;
    event_func_6261();
    event_func_6262();
    event_func_6263();
    group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_standby_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_standby_1_end;
    event_func_6264();
    event_func_6265();
    event_func_6266();
    event_func_6267();
    event_func_6268();
    event_func_6269();
    event_func_6270();
    event_func_6271();
    event_func_6272();
    event_func_6273();
    group_main_engine_level_specific_methods_bosses_boss_claw_standby_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1_end;
    event_func_6274();
    event_func_6275();
    event_func_6276();
    event_func_6277();
    event_func_6278();
    event_func_6279();
    event_func_6280();
    event_func_6281();
    event_func_6282();
    event_func_6283();
    group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1_end;
    event_func_6284();
    event_func_6285();
    event_func_6286();
    event_func_6287();
    event_func_6288();
    event_func_6289();
    event_func_6290();
    event_func_6291();
    group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1_end: ;
    event_func_6292();
    if (!group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1_end;
    event_func_6293();
    event_func_6294();
    event_func_6295();
    event_func_6296();
    event_func_6297();
    event_func_6298();
    event_func_6299();
    event_func_6300();
    event_func_6301();
    event_func_6302();
    event_func_6303();
    group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1_end: ;
    event_func_6304();
    event_func_6305();
    event_func_6306();
    event_func_6307();
    event_func_6308();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_5961();
    event_func_6309();
    event_func_6310();
    event_func_6311();
    event_func_6312();
    event_func_6313();
    event_func_6314();
    event_func_6315();
    event_func_6316();
    event_func_6317();
    event_func_6318();
    event_func_6319();
    event_func_5970();
    event_func_5971();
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
    event_func_3581();
    event_func_2890();
    event_func_2891();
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
    event_func_2915();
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
    event_func_6320();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_6321();
    event_func_6322();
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
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_27_pre_events()
{
    event_func_2962();
}
void Frames::event_func_6323()
{
    // event 1_26
    {
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1_26_end: ;
}
void Frames::event_func_6324()
{
    // event 2_26
    {
        if (!(group_main_engine_1)) goto event_2_26_end;
        gimmickhangingidleswitch_1273_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1273_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_2_26_end: ;
}
void Frames::event_func_6325()
{
    // event 8_26
    {
        if (!(group_main_engine_1)) goto event_8_26_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 17);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 5);
        ((Active*)get_instance(sign_368_instances))->set_visible(false);
    }
    event_8_26_end: ;
}
void Frames::event_func_6326()
{
    // event 25_26
    {
        if (!(group_main_engine_1)) goto event_25_26_end;
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 1);
            ((SystemBox*)*it)->alterables->values.set(4, 0.94);
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.95);
            ((SystemBox*)*it)->alterables->values.set(4, 0.92);
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.85);
            ((SystemBox*)*it)->alterables->values.set(4, 0.85);
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.4);
            ((SystemBox*)*it)->alterables->values.set(4, 0.4);
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.37);
            ((SystemBox*)*it)->alterables->values.set(4, 0.36);
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.85);
    }
    event_25_26_end: ;
}
void Frames::event_func_6327()
{
    // event 1527_26
    {
        if (!(group_main_engine_1)) goto event_1527_26_end;
        gimmickpickaxe_1418_instances.clear_selection();
        spread_value(gimmickpickaxe_1418_instances, 0, 0);
        spread_value(gimmickpickaxe_1418_instances, 3, 0);
        for (ObjectIterator it(gimmickpickaxe_1418_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (sin_deg(((Active*)*it)->alterables->values.get(3)*45)*15)+15);
        }
    }
    event_1527_26_end: ;
}
void Frames::event_func_6328()
{
    // event 1549_26
    {
        if (!(group_main_engine_1)) goto event_1549_26_end;
        gimmickrisingswing_1421_instances.clear_selection();
        spread_value(gimmickrisingswing_1421_instances, 17, 0);
        gimmickrisingswingpiece_1422_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0));
        }
        spread_value(gimmickrisingswingpiece_1422_instances, 0, 0);
        for (ObjectIterator it(gimmickrisingswingpiece_1422_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get_int(0)%MathHelper()%4);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get_int(0)/MathHelper()/4);
        }
    }
    event_1549_26_end: ;
}
void Frames::event_func_6329()
{
    // event 1561_26
    {
        if (!(group_main_engine_1)) goto event_1561_26_end;
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_1561_26_end: ;
}
void Frames::event_func_6330()
{
    // event 1562_26
    {
        if (!(group_main_engine_1)) goto event_1562_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1562_26_end;
        levelminetrackswitch_1429_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1429_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarhandle_1430_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1430_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcar_1431_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1431_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcartop_1432_instances.clear_selection();
        for (ObjectIterator it(levelhandcartop_1432_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor1_1433_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1433_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor2_1434_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor3_1435_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1562_26_end: ;
}
void Frames::event_func_6331()
{
    // event 1803_26
    {
        if (!(group_main_engine_1)) goto event_1803_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1803_26_end: ;
}
void Frames::event_func_6332()
{
    // event 1911_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1911_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        levelparallaxpiece5_529_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_529_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
    }
    event_1911_26_end: ;
}
void Frames::event_func_6333()
{
    // event 1912_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1912_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y()+80);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        bossclawpiece1_1297_instances.clear_selection();
        spread_value(bossclawpiece1_1297_instances, 8, 0);
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, bossclawpiece1_1297_instances.size()-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1912_26_end: ;
}
void Frames::event_func_6334()
{
    // event 1969_26
    {
        if (!(group_main_engine_1)) goto event_1969_26_end;
        gimmickmovingpillar1_1423_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingpillar2_1424_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingpillar3_1425_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        spread_value(gimmickmovingpillar1_1423_instances, 0, 0);
        spread_value(gimmickmovingpillar2_1424_instances, 0, 0);
        spread_value(gimmickmovingpillar3_1425_instances, 0, 0);
    }
    event_1969_26_end: ;
}
void Frames::event_func_6335()
{
    // event 1970_26
    {
        if (!(group_main_engine_1)) goto event_1970_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 10811, 2245, 10905, 2736);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 10811, 2245, 10905, 2736);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 10811, 2245, 10905, 2736);
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
    }
    event_1970_26_end: ;
}
void Frames::event_func_6336()
{
    // event 1971_26
    {
        if (!(group_main_engine_1)) goto event_1971_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 10905, 2248, 10955, 2739);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 10905, 2248, 10955, 2739);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 10905, 2248, 10955, 2739);
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
    }
    event_1971_26_end: ;
}
void Frames::event_func_6337()
{
    // event 1972_26
    {
        if (!(group_main_engine_1)) goto event_1972_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 10953, 2246, 11003, 2737);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 10953, 2246, 11003, 2737);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 10953, 2246, 11003, 2737);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
    }
    event_1972_26_end: ;
}
void Frames::event_func_6338()
{
    // event 1973_26
    {
        if (!(group_main_engine_1)) goto event_1973_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 11000, 2246, 11050, 2737);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 11000, 2246, 11050, 2737);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 11000, 2246, 11050, 2737);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
    }
    event_1973_26_end: ;
}
void Frames::event_func_6339()
{
    // event 1974_26
    {
        if (!(group_main_engine_1)) goto event_1974_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 11354, 2230, 11404, 2721);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 11354, 2230, 11404, 2721);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 11354, 2230, 11404, 2721);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
    }
    event_1974_26_end: ;
}
void Frames::event_func_6340()
{
    // event 1975_26
    {
        if (!(group_main_engine_1)) goto event_1975_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 11403, 2230, 11453, 2721);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 11403, 2230, 11453, 2721);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 11403, 2230, 11453, 2721);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
    }
    event_1975_26_end: ;
}
void Frames::event_func_6341()
{
    // event 1976_26
    {
        if (!(group_main_engine_1)) goto event_1976_26_end;
        gimmickmovingpillar3_1425_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1425_instances, 11452, 2228, 11502, 2719);
        gimmickmovingpillar2_1424_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1424_instances, 11452, 2228, 11502, 2719);
        gimmickmovingpillar1_1423_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1423_instances, 11452, 2228, 11502, 2719);
        for (ObjectIterator it(gimmickmovingpillar1_1423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
    }
    event_1976_26_end: ;
}
void Frames::event_func_6342()
{
    // event 2141_26
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2141_26_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2141_26_end: ;
}
void Frames::on_frame_27_start_events()
{
    event_func_6323();
    event_func_6324();
    event_func_4522();
    event_func_6325();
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
    event_func_6326();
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
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_6327();
    event_func_6328();
    event_func_6329();
    event_func_6330();
    event_func_5822();
    event_func_2998();
    event_func_2999();
    event_func_6331();
    event_func_6332();
    event_func_6333();
    event_func_6334();
    event_func_6335();
    event_func_6336();
    event_func_6337();
    event_func_6338();
    event_func_6339();
    event_func_6340();
    event_func_6341();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_6342();
    event_func_4534();
    event_func_6014();
    event_func_4536();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_27_init()
{
    index = 26;
    width = 12288;
    height = 3744;
    virtual_width = 12288;
    virtual_height = 3744;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_27_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfloatingplatform2_1403_instances, &levelmovingplatform01_1420_instances, &gimmickrisingswing_1421_instances, &levelfloatingplatform3_1428_instances, &levelhandcar_1431_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelfloatingplatform2_1403_instances, &pushableblock3_1410_instances, &levelmovingplatform01_1420_instances, &gimmickrisingswing_1421_instances, &levelfloatingplatform3_1428_instances, &levelhandcar_1431_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1184_instances, &enemyextractorhead_1193_instances, &enemyslug_1198_instances, &enemyiris_1199_instances, &enemyfirespitter_1401_instances, &bossclawhitbox_1404_instances, &shrine3_1406_instances, &caravanengine_1411_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1106_instances, &levelparallaxpiece1r_1107_instances, &levelparallaxpiece2r_1108_instances, &levelparallaxpiece3r_1109_instances, &levelparallaxpiece4r_1110_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &breakablerock_969_instances, &breakablerock2_1025_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &rmalternatepath2_1395_instances, &bossclawbase_1409_instances, &pushableblock3_1410_instances, &active_1412_instances, &gimmickelevator2_1414_instances, &gimmickmovingpillar1_1423_instances, &gimmickmovingpillar2_1424_instances, &gimmickmovingpillar3_1425_instances, &levelminetrackswitch_1429_instances, &rmalternatepath_1436_instances, NULL};
    qualifier_7.set(37, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(32, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, &gimmickhangingidleswitch_1273_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock3_1410_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickelevator2_1414_instances, &levelmovingplatform01_1420_instances, &gimmickrisingswing_1421_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_1287(320, 240), 0);
    add_background_object(create_levelparallaxpiece7_1288(0, 800), 0);
    add_background_object(create_levelparallaxpiece0r_1106(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1107(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1108(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1109(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1110(0, 384), 0);
    add_background_object(create_caravanplatform8_1289(6040, 552), 0);
    add_background_object(create_caravanplatform8_1289(6328, 552), 0);
    add_background_object(create_caravanplatform8_1289(6136, 552), 0);
    add_background_object(create_caravanplatform8_1289(6232, 552), 0);
    add_background_object(create_caravanplatform8_1289(6536, 536), 0);
    add_background_object(create_levelparallaxpiece9_1290(0, 1224), 0);
    add_background_object(create_backdrop_1291(6536, 520), 0);
    add_object(create_bossclawpiece4_1294(928, 392), 0);
    add_object(create_bossclawpiece1_1297(976, -120), 0);
    add_object(create_bossclawpiece1_1297(1008, -120), 0);
    add_object(create_bossclawpiece1_1297(1040, -120), 0);
    add_object(create_npcmerc_1299(6608, 567), 0);
    add_object(create_npcmerc_1299(6576, 567), 0);
    add_background_object(create_cavecolumn1_1301(9544, 1672), 1);
    add_background_object(create_cavecolumn1_1301(9488, 1896), 1);
    add_background_object(create_cavecolumn1_1301(9608, 2072), 1);
    add_background_object(create_cavecolumn1_1301(9760, 2456), 1);
    add_background_object(create_cavecolumn1_1301(9440, 2168), 1);
    add_background_object(create_shaft3_1302(8976, 2792), 1);
    add_background_object(create_shaft3_1302(8880, 2720), 1);
    add_background_object(create_cavecolumn1_1301(7912, 2328), 1);
    add_background_object(create_cavecolumn1_1301(8096, 2560), 1);
    add_background_object(create_cavecolumn1_1301(6816, 1896), 1);
    add_background_object(create_quickbackdrop_1303(0, 928), 1);
    add_background_object(create_quickbackdrop2_1304(0, 1216), 1);
    add_background_object(create_quickbackdrop3_1305(0, 1504), 1);
    add_background_object(create_rmbrick21_1120(6112, 600), 1);
    add_background_object(create_rmbrick24_1119(6344, 640), 1);
    add_background_object(create_rmbrick20_1121(912, 208), 1);
    add_background_object(create_brick28_1306(816, 208), 1);
    add_background_object(create_cavecolumn2_1307(4752, 1640), 1);
    add_background_object(create_rmbrick24_1119(512, -144), 1);
    add_background_object(create_rmbrick21_1120(336, 400), 1);
    add_background_object(create_rmbrick21_1120(240, 400), 1);
    add_background_object(create_rmbrick21_1120(144, 400), 1);
    add_background_object(create_rmbrick20_1121(-48, 256), 1);
    add_background_object(create_rmbrick26_1122(336, 352), 1);
    add_background_object(create_rmbrick25_1123(144, 352), 1);
    add_background_object(create_rmbrick20_1121(-48, 160), 1);
    add_background_object(create_rmbrick20_1121(48, 160), 1);
    add_background_object(create_rmbrick20_1121(48, 256), 1);
    add_background_object(create_rmbrick20_1121(-48, 352), 1);
    add_background_object(create_rmbrick20_1121(48, 352), 1);
    add_background_object(create_rmbrick20_1121(-48, 448), 1);
    add_background_object(create_rmbrick20_1121(48, 448), 1);
    add_background_object(create_rmbrick20_1121(816, 160), 1);
    add_background_object(create_rmbrick20_1121(144, 160), 1);
    add_background_object(create_rmbrick20_1121(816, 352), 1);
    add_background_object(create_rmbrick20_1121(816, 448), 1);
    add_background_object(create_rmbrick20_1121(144, 448), 1);
    add_background_object(create_rmbrick20_1121(240, 160), 1);
    add_background_object(create_rmbrick20_1121(240, 448), 1);
    add_background_object(create_rmbrick20_1121(336, 160), 1);
    add_background_object(create_rmbrick20_1121(336, 448), 1);
    add_background_object(create_rmbrick20_1121(432, 256), 1);
    add_background_object(create_rmbrick20_1121(432, 160), 1);
    add_background_object(create_rmbrick20_1121(432, 352), 1);
    add_background_object(create_rmbrick20_1121(432, 448), 1);
    add_background_object(create_rmbrick20_1121(528, 256), 1);
    add_background_object(create_rmbrick20_1121(528, 160), 1);
    add_background_object(create_rmbrick20_1121(528, 352), 1);
    add_background_object(create_rmbrick20_1121(528, 448), 1);
    add_background_object(create_rmbrick20_1121(624, 160), 1);
    add_background_object(create_rmbrick20_1121(624, 352), 1);
    add_background_object(create_rmbrick20_1121(624, 448), 1);
    add_background_object(create_rmbrick20_1121(720, 352), 1);
    add_background_object(create_rmbrick20_1121(720, 160), 1);
    add_background_object(create_brick22_1308(720, 256), 1);
    add_background_object(create_rmbrick20_1121(720, 448), 1);
    add_background_object(create_rmbrick20_1121(1104, 208), 1);
    add_background_object(create_rmbrick20_1121(1104, 160), 1);
    add_background_object(create_rmbrick20_1121(1104, 448), 1);
    add_background_object(create_rmbrick20_1121(912, 160), 1);
    add_background_object(create_rmbrick20_1121(912, 352), 1);
    add_background_object(create_rmbrick20_1121(912, 448), 1);
    add_background_object(create_rmbrick20_1121(1008, 208), 1);
    add_background_object(create_rmbrick20_1121(1008, 160), 1);
    add_background_object(create_rmbrick20_1121(1008, 448), 1);
    add_background_object(create_rmbrick26_1122(336, 256), 1);
    add_background_object(create_rmbrick25_1123(144, 256), 1);
    add_background_object(create_brick27_1309(624, 256), 1);
    add_background_object(create_brick27_1309(1008, 352), 1);
    add_background_object(create_rmbrick20_1121(1104, 352), 1);
    add_background_object(create_rmbrick20_1121(1008, 352), 1);
    add_background_object(create_rmbrick20_1121(1200, 208), 1);
    add_background_object(create_rmbrick20_1121(1200, 160), 1);
    add_background_object(create_rmbrick20_1121(1200, 448), 1);
    add_background_object(create_rmbrick20_1121(1200, 352), 1);
    add_background_object(create_rmbrick20_1121(1296, 208), 1);
    add_background_object(create_rmbrick20_1121(1296, 160), 1);
    add_background_object(create_rmbrick20_1121(1296, 448), 1);
    add_background_object(create_rmbrick20_1121(1296, 352), 1);
    add_background_object(create_rmbrick20_1121(1392, 208), 1);
    add_background_object(create_rmbrick20_1121(1392, 160), 1);
    add_background_object(create_rmbrick20_1121(1392, 448), 1);
    add_background_object(create_rmbrick20_1121(1392, 352), 1);
    add_background_object(create_rmbrick20_1121(1488, 208), 1);
    add_background_object(create_rmbrick20_1121(1488, 160), 1);
    add_background_object(create_rmbrick20_1121(1488, 448), 1);
    add_background_object(create_rmbrick20_1121(1488, 352), 1);
    add_background_object(create_rmbrick20_1121(1584, 208), 1);
    add_background_object(create_rmbrick20_1121(1584, 160), 1);
    add_background_object(create_rmbrick20_1121(1584, 448), 1);
    add_background_object(create_rmbrick20_1121(1584, 352), 1);
    add_background_object(create_rmbrick20_1121(1680, 208), 1);
    add_background_object(create_rmbrick20_1121(1680, 160), 1);
    add_background_object(create_rmbrick20_1121(1680, 448), 1);
    add_background_object(create_rmbrick20_1121(1680, 352), 1);
    add_background_object(create_rmbrick20_1121(1776, 208), 1);
    add_background_object(create_rmbrick20_1121(1776, 160), 1);
    add_background_object(create_rmbrick20_1121(1776, 448), 1);
    add_background_object(create_rmbrick20_1121(1776, 352), 1);
    add_background_object(create_brick23_1310(816, 304), 1);
    add_background_object(create_brick23_1310(912, 304), 1);
    add_background_object(create_brick23_1310(1008, 304), 1);
    add_background_object(create_brick23_1310(1104, 304), 1);
    add_background_object(create_brick23_1310(1200, 304), 1);
    add_background_object(create_brick23_1310(1296, 304), 1);
    add_background_object(create_brick23_1310(1392, 304), 1);
    add_background_object(create_brick23_1310(1488, 304), 1);
    add_background_object(create_brick23_1310(1584, 304), 1);
    add_background_object(create_brick23_1310(1680, 304), 1);
    add_background_object(create_brick23_1310(1776, 304), 1);
    add_background_object(create_rmbrick20_1121(1872, 208), 1);
    add_background_object(create_rmbrick20_1121(1872, 160), 1);
    add_background_object(create_rmbrick20_1121(1872, 448), 1);
    add_background_object(create_rmbrick20_1121(1872, 352), 1);
    add_background_object(create_rmbrick20_1121(1968, 208), 1);
    add_background_object(create_rmbrick20_1121(1968, 160), 1);
    add_background_object(create_rmbrick20_1121(1968, 448), 1);
    add_background_object(create_rmbrick20_1121(1968, 352), 1);
    add_background_object(create_rmbrick20_1121(2064, 208), 1);
    add_background_object(create_rmbrick20_1121(2064, 160), 1);
    add_background_object(create_rmbrick20_1121(2064, 448), 1);
    add_background_object(create_rmbrick20_1121(2064, 352), 1);
    add_background_object(create_rmbrick20_1121(2160, 208), 1);
    add_background_object(create_rmbrick20_1121(2160, 160), 1);
    add_background_object(create_rmbrick20_1121(2160, 448), 1);
    add_background_object(create_rmbrick20_1121(2160, 352), 1);
    add_background_object(create_brick23_1310(1872, 304), 1);
    add_background_object(create_brick23_1310(1968, 304), 1);
    add_background_object(create_brick23_1310(2064, 304), 1);
    add_background_object(create_brick23_1310(2160, 304), 1);
    add_background_object(create_rmbrick20_1121(2256, 208), 1);
    add_background_object(create_rmbrick20_1121(2256, 160), 1);
    add_background_object(create_rmbrick20_1121(2256, 448), 1);
    add_background_object(create_rmbrick20_1121(2256, 352), 1);
    add_background_object(create_rmbrick20_1121(2352, 208), 1);
    add_background_object(create_rmbrick20_1121(2352, 160), 1);
    add_background_object(create_rmbrick20_1121(2352, 448), 1);
    add_background_object(create_rmbrick20_1121(2352, 352), 1);
    add_background_object(create_rmbrick20_1121(2448, 208), 1);
    add_background_object(create_rmbrick20_1121(2448, 160), 1);
    add_background_object(create_rmbrick20_1121(2448, 448), 1);
    add_background_object(create_rmbrick20_1121(2448, 352), 1);
    add_background_object(create_brick23_1310(2256, 304), 1);
    add_background_object(create_brick23_1310(2352, 304), 1);
    add_background_object(create_brick23_1310(2448, 304), 1);
    add_background_object(create_rmbrick20_1121(2544, 208), 1);
    add_background_object(create_rmbrick20_1121(2544, 160), 1);
    add_background_object(create_rmbrick20_1121(2544, 448), 1);
    add_background_object(create_rmbrick20_1121(2544, 352), 1);
    add_background_object(create_rmbrick20_1121(2640, 208), 1);
    add_background_object(create_rmbrick20_1121(2640, 160), 1);
    add_background_object(create_rmbrick20_1121(2640, 448), 1);
    add_background_object(create_rmbrick20_1121(2640, 352), 1);
    add_background_object(create_brick23_1310(2544, 304), 1);
    add_background_object(create_brick23_1310(2640, 304), 1);
    add_background_object(create_rmbrick20_1121(2736, 208), 1);
    add_background_object(create_rmbrick20_1121(2736, 160), 1);
    add_background_object(create_rmbrick20_1121(2736, 448), 1);
    add_background_object(create_rmbrick20_1121(2736, 352), 1);
    add_background_object(create_rmbrick20_1121(2832, 208), 1);
    add_background_object(create_rmbrick20_1121(2832, 160), 1);
    add_background_object(create_rmbrick20_1121(2832, 448), 1);
    add_background_object(create_rmbrick20_1121(2832, 352), 1);
    add_background_object(create_brick23_1310(2736, 304), 1);
    add_background_object(create_brick23_1310(2832, 304), 1);
    add_background_object(create_rmbrick20_1121(6304, 456), 1);
    add_background_object(create_rmbrick20_1121(6208, 456), 1);
    add_background_object(create_rmbrick20_1121(6304, 552), 1);
    add_background_object(create_rmbrick20_1121(6208, 552), 1);
    add_background_object(create_rmbrick20_1121(6592, 648), 1);
    add_background_object(create_rmbrick26_1122(6112, 456), 1);
    add_background_object(create_rmbrick26_1122(6112, 552), 1);
    add_background_object(create_rmbrick20_1121(6400, 456), 1);
    add_background_object(create_rmbrick20_1121(6400, 552), 1);
    add_background_object(create_rmbrick20_1121(6496, 456), 1);
    add_background_object(create_rmbrick20_1121(6496, 552), 1);
    add_background_object(create_rmbrick20_1121(6304, 744), 1);
    add_background_object(create_rmbrick20_1121(6208, 744), 1);
    add_background_object(create_rmbrick20_1121(6400, 744), 1);
    add_background_object(create_rmbrick20_1121(6496, 744), 1);
    add_background_object(create_rmbrick20_1121(6592, 456), 1);
    add_background_object(create_rmbrick20_1121(6592, 552), 1);
    add_background_object(create_rmbrick20_1121(6592, 744), 1);
    add_background_object(create_rmbrick25_1123(6208, 648), 1);
    add_background_object(create_rmbrick26_1122(6496, 648), 1);
    add_background_object(create_rmbrick21_1120(6256, 696), 1);
    add_background_object(create_rmbrick21_1120(6352, 696), 1);
    add_background_object(create_rmbrick21_1120(6448, 696), 1);
    add_background_object(create_rmbrick24_1119(5968, 456), 1);
    add_background_object(create_rmbrick24_1119(5968, 552), 1);
    add_background_object(create_rmbrick24_1119(5968, 648), 1);
    add_background_object(create_rmbrick24_1119(5968, 744), 1);
    add_background_object(create_rmbrick26_1122(6016, 648), 1);
    add_background_object(create_rmbrick26_1122(6016, 744), 1);
    add_background_object(create_rmbrick20_1121(6112, 744), 1);
    add_background_object(create_rmbrick20_1121(6112, 648), 1);
    add_background_object(create_rmbrick21_1120(6016, 600), 1);
    add_background_object(create_brick29_1311(6304, 936), 1);
    add_background_object(create_rmbrick20_1121(6304, 840), 1);
    add_background_object(create_rmbrick20_1121(6400, 840), 1);
    add_background_object(create_rmbrick20_1121(6496, 840), 1);
    add_background_object(create_rmbrick20_1121(6592, 840), 1);
    add_background_object(create_brick29_1311(6400, 936), 1);
    add_background_object(create_brick29_1311(6496, 936), 1);
    add_background_object(create_brick29_1311(6592, 936), 1);
    add_background_object(create_brick29_1311(6208, 936), 1);
    add_background_object(create_rmbrick20_1121(6208, 840), 1);
    add_background_object(create_cavecolumn2_1307(6416, 1760), 1);
    add_background_object(create_cavecolumn1_1301(6208, 1856), 1);
    add_background_object(create_cavecolumn1_1301(6616, 1856), 1);
    add_background_object(create_cavecolumn2_1307(6008, 1800), 1);
    add_background_object(create_cavecolumn2_1307(7056, 1912), 1);
    add_background_object(create_cavecolumn1_1301(7256, 1952), 1);
    add_background_object(create_cavecolumn2_1307(7496, 2088), 1);
    add_background_object(create_cavecolumn1_1301(7696, 2256), 1);
    add_background_object(create_cavecolumn1_1301(7536, 2496), 1);
    add_background_object(create_cavecolumn2_1307(7744, 2584), 1);
    add_background_object(create_cavecolumn1_1301(7936, 2640), 1);
    add_background_object(create_cavecolumn2_1307(8688, 2744), 1);
    add_background_object(create_shaft3_1302(8464, 2856), 1);
    add_background_object(create_shaft3_1302(8464, 2784), 1);
    add_background_object(create_shaft3_1302(8464, 2712), 1);
    add_background_object(create_shaft3_1302(8464, 2640), 1);
    add_background_object(create_shaft3_1302(8560, 2856), 1);
    add_background_object(create_shaft3_1302(8560, 2784), 1);
    add_background_object(create_shaft3_1302(8560, 2712), 1);
    add_background_object(create_shaft3_1302(8560, 2640), 1);
    add_background_object(create_shaft3_1302(8464, 3144), 1);
    add_background_object(create_shaft3_1302(8464, 3072), 1);
    add_background_object(create_shaft3_1302(8464, 3000), 1);
    add_background_object(create_shaft3_1302(8464, 2928), 1);
    add_background_object(create_shaft3_1302(8560, 3144), 1);
    add_background_object(create_shaft3_1302(8560, 3072), 1);
    add_background_object(create_shaft3_1302(8560, 3000), 1);
    add_background_object(create_shaft3_1302(8560, 2928), 1);
    add_background_object(create_shaft3_1302(8464, 2568), 1);
    add_background_object(create_shaft3_1302(8560, 2568), 1);
    add_background_object(create_shaft3_1302(8464, 2496), 1);
    add_background_object(create_shaft3_1302(8464, 2424), 1);
    add_background_object(create_shaft3_1302(8560, 2496), 1);
    add_background_object(create_shaft3_1302(8560, 2424), 1);
    add_background_object(create_shaft3_1302(8464, 2352), 1);
    add_background_object(create_shaft3_1302(8560, 2352), 1);
    add_background_object(create_cavecolumn2_1307(8872, 2800), 1);
    add_background_object(create_shaft3_1302(8464, 2280), 1);
    add_background_object(create_shaft3_1302(8560, 2280), 1);
    add_background_object(create_shaft3_1302(8464, 2208), 1);
    add_background_object(create_shaft3_1302(8560, 2208), 1);
    add_background_object(create_shaft3_1302(8880, 2648), 1);
    add_background_object(create_shaft3_1302(8976, 2720), 1);
    add_background_object(create_shaft3_1302(8976, 2648), 1);
    add_background_object(create_shaft3_1302(8880, 2576), 1);
    add_background_object(create_shaft3_1302(8976, 2576), 1);
    add_background_object(create_shaft3_1302(8880, 2504), 1);
    add_background_object(create_shaft3_1302(8880, 2432), 1);
    add_background_object(create_shaft3_1302(8976, 2504), 1);
    add_background_object(create_shaft3_1302(8976, 2432), 1);
    add_background_object(create_shaft3_1302(8880, 2360), 1);
    add_background_object(create_shaft3_1302(8976, 2360), 1);
    add_background_object(create_shaft3_1302(8880, 2288), 1);
    add_background_object(create_shaft3_1302(8976, 2288), 1);
    add_background_object(create_shaft3_1302(8880, 2216), 1);
    add_background_object(create_shaft3_1302(8976, 2216), 1);
    add_background_object(create_shaft3_1302(8464, 3216), 1);
    add_background_object(create_shaft3_1302(8560, 3216), 1);
    add_background_object(create_shaft3_1302(8464, 2136), 1);
    add_background_object(create_shaft3_1302(8560, 2136), 1);
    add_background_object(create_shaft3_1302(8880, 2144), 1);
    add_background_object(create_shaft3_1302(8976, 2144), 1);
    add_background_object(create_cavecolumn2_1307(9376, 2528), 1);
    add_background_object(create_cavecolumn1_1301(9568, 2464), 1);
    add_background_object(create_shaft3_1302(8464, 2064), 1);
    add_background_object(create_shaft3_1302(8560, 2064), 1);
    add_background_object(create_shaft3_1302(8880, 2072), 1);
    add_background_object(create_shaft3_1302(8976, 2072), 1);
    add_background_object(create_shaft3_1302(8464, 1992), 1);
    add_background_object(create_shaft3_1302(8560, 1992), 1);
    add_background_object(create_shaft3_1302(8880, 2000), 1);
    add_background_object(create_shaft3_1302(8976, 2000), 1);
    add_background_object(create_shaft3_1302(8880, 1928), 1);
    add_background_object(create_shaft3_1302(8976, 1928), 1);
    add_background_object(create_shaft3_1302(8880, 1856), 1);
    add_background_object(create_shaft3_1302(8976, 1856), 1);
    add_background_object(create_shaft3_1302(8880, 1784), 1);
    add_background_object(create_shaft3_1302(8976, 1784), 1);
    add_background_object(create_shaft3_1302(8464, 1920), 1);
    add_background_object(create_shaft3_1302(8560, 1920), 1);
    add_background_object(create_shaft3_1302(8880, 1712), 1);
    add_background_object(create_shaft3_1302(8976, 1712), 1);
    add_background_object(create_shaft3_1302(8464, 1848), 1);
    add_background_object(create_shaft3_1302(8560, 1848), 1);
    add_background_object(create_rmbrick20_1121(816, 544), 1);
    add_background_object(create_rmbrick20_1121(624, 544), 1);
    add_background_object(create_rmbrick20_1121(720, 544), 1);
    add_background_object(create_rmbrick20_1121(912, 544), 1);
    add_background_object(create_rmbrick20_1121(816, 640), 1);
    add_background_object(create_rmbrick20_1121(624, 640), 1);
    add_background_object(create_rmbrick20_1121(720, 640), 1);
    add_background_object(create_rmbrick20_1121(912, 640), 1);
    add_background_object(create_rmbrick20_1121(816, 736), 1);
    add_background_object(create_rmbrick20_1121(624, 736), 1);
    add_background_object(create_rmbrick20_1121(720, 736), 1);
    add_background_object(create_rmbrick20_1121(912, 736), 1);
    add_background_object(create_rmbrick20_1121(816, 832), 1);
    add_background_object(create_rmbrick20_1121(624, 832), 1);
    add_background_object(create_rmbrick20_1121(720, 832), 1);
    add_background_object(create_rmbrick20_1121(912, 832), 1);
    add_background_object(create_cavecolumn1_1301(4952, 1720), 1);
    add_background_object(create_cavecolumn1_1301(4600, 1712), 1);
    add_background_object(create_cavecolumn2_1307(4784, 1864), 1);
    add_background_object(create_cavecolumn1_1301(5112, 1888), 1);
    add_background_object(create_cavecolumn2_1307(4928, 2008), 1);
    add_background_object(create_cavecolumn2_1307(4264, 1784), 1);
    add_background_object(create_cavecolumn1_1301(4424, 1864), 1);
    add_background_object(create_cavecolumn2_1307(4584, 2008), 1);
    add_background_object(create_cavecolumn2_1307(4136, 2032), 1);
    add_background_object(create_cavecolumn1_1301(4336, 2136), 1);
    add_background_object(create_cavecolumn1_1301(4760, 2144), 1);
    add_background_object(create_cavecolumn1_1301(5168, 2144), 1);
    add_background_object(create_cavecolumn1_1301(5040, 2272), 1);
    add_background_object(create_cavecolumn1_1301(3088, 1672), 1);
    add_background_object(create_cavecolumn2_1307(2888, 1600), 1);
    add_background_object(create_cavecolumn1_1301(2720, 1648), 1);
    add_background_object(create_cavecolumn2_1307(2512, 1600), 1);
    add_background_object(create_cavecolumn2_1307(2928, 1856), 1);
    add_background_object(create_cavecolumn1_1301(3256, 1880), 1);
    add_background_object(create_cavecolumn2_1307(3072, 2000), 1);
    add_background_object(create_cavecolumn2_1307(2408, 1776), 1);
    add_background_object(create_cavecolumn1_1301(2568, 1856), 1);
    add_background_object(create_cavecolumn2_1307(2728, 2000), 1);
    add_background_object(create_cavecolumn2_1307(2280, 2024), 1);
    add_background_object(create_cavecolumn1_1301(2480, 2128), 1);
    add_background_object(create_cavecolumn1_1301(2904, 2136), 1);
    add_background_object(create_cavecolumn1_1301(3312, 2136), 1);
    add_background_object(create_cavecolumn1_1301(3184, 2264), 1);
    add_background_object(create_cavecolumn1_1301(1784, 1880), 1);
    add_background_object(create_cavecolumn2_1307(1584, 1816), 1);
    add_background_object(create_cavecolumn2_1307(1600, 2096), 1);
    add_background_object(create_cavecolumn1_1301(1928, 2120), 1);
    add_background_object(create_cavecolumn2_1307(1744, 2240), 1);
    add_background_object(create_cavecolumn2_1307(1400, 2240), 1);
    add_background_object(create_cavecolumn1_1301(1576, 2376), 1);
    add_background_object(create_cavecolumn1_1301(1984, 2376), 1);
    add_background_object(create_cavecolumn1_1301(1856, 2504), 1);
    add_object(create_backgroundwall_1312(624, 256), 1);
    add_object(create_backgroundwall2_1313(832, 304), 1);
    add_object(create_backgroundwall2_1313(928, 304), 1);
    add_object(create_backgroundwall2_1313(1024, 304), 1);
    add_object(create_backgroundwall2_1313(1120, 304), 1);
    add_object(create_backgroundwall_1312(816, 256), 1);
    add_object(create_backgroundwall_1312(720, 256), 1);
    add_object(create_backgroundwall2_1313(1216, 304), 1);
    add_object(create_backgroundwall2_1313(1312, 304), 1);
    add_object(create_backgroundwall2_1313(1408, 304), 1);
    add_object(create_backgroundwall2_1313(1504, 304), 1);
    add_object(create_backgroundwall2_1313(1600, 304), 1);
    add_object(create_backgroundwall2_1313(1696, 304), 1);
    add_object(create_backgroundwall2_1313(1792, 304), 1);
    add_object(create_backgroundwall2_1313(1888, 304), 1);
    add_object(create_backgroundwall2_1313(1984, 304), 1);
    add_object(create_backgroundwall2_1313(2080, 304), 1);
    add_object(create_backgroundwall2_1313(2176, 304), 1);
    add_object(create_backgroundwall2_1313(2272, 304), 1);
    add_object(create_backgroundwall2_1313(2368, 304), 1);
    add_object(create_backgroundwall2_1313(2464, 304), 1);
    add_object(create_backgroundwall2_1313(2560, 304), 1);
    add_object(create_backgroundwall2_1313(2656, 304), 1);
    add_object(create_backgroundwall2_1313(2752, 304), 1);
    add_object(create_backgroundwall2_1313(2848, 304), 1);
    add_background_object(create_rmsoilceiling_1207(5824, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5568, 1568), 2);
    add_background_object(create_quickbackdrop4_1314(3512, 1904), 2);
    add_background_object(create_quickbackdrop4_1314(3576, 1840), 2);
    add_background_object(create_quickbackdrop4_1314(3640, 1784), 2);
    add_background_object(create_quickbackdrop4_1314(3704, 1768), 2);
    add_background_object(create_quickbackdrop4_1314(3768, 1768), 2);
    add_background_object(create_quickbackdrop4_1314(3832, 1776), 2);
    add_background_object(create_quickbackdrop4_1314(3896, 1768), 2);
    add_background_object(create_quickbackdrop4_1314(3960, 1768), 2);
    add_background_object(create_quickbackdrop4_1314(2808, 1960), 2);
    add_background_object(create_quickbackdrop4_1314(2872, 1904), 2);
    add_background_object(create_quickbackdrop4_1314(2936, 1848), 2);
    add_background_object(create_quickbackdrop4_1314(3000, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(3064, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(3128, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(3192, 1848), 2);
    add_background_object(create_quickbackdrop4_1314(3256, 1904), 2);
    add_background_object(create_quickbackdrop4_1314(3320, 1960), 2);
    add_background_object(create_quickbackdrop4_1314(3384, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(3448, 1960), 2);
    add_background_object(create_quickbackdrop4_1314(1784, 1960), 2);
    add_background_object(create_quickbackdrop4_1314(1720, 1904), 2);
    add_background_object(create_quickbackdrop4_1314(1656, 1840), 2);
    add_background_object(create_quickbackdrop4_1314(1592, 1776), 2);
    add_background_object(create_quickbackdrop4_1314(1528, 1720), 2);
    add_background_object(create_quickbackdrop4_1314(1336, 1704), 2);
    add_background_object(create_quickbackdrop4_1314(1400, 1704), 2);
    add_background_object(create_quickbackdrop4_1314(1464, 1704), 2);
    add_background_object(create_quickbackdrop4_1314(1272, 1704), 2);
    add_background_object(create_quickbackdrop4_1314(4024, 1792), 2);
    add_background_object(create_quickbackdrop4_1314(4088, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4152, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(4216, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4280, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4344, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4408, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4472, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4536, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4600, 1824), 2);
    add_background_object(create_quickbackdrop4_1314(4664, 1800), 2);
    add_background_object(create_quickbackdrop4_1314(4728, 1744), 2);
    add_background_object(create_quickbackdrop4_1314(4792, 1688), 2);
    add_background_object(create_quickbackdrop4_1314(4856, 1672), 2);
    add_background_object(create_quickbackdrop4_1314(4920, 1672), 2);
    add_background_object(create_quickbackdrop4_1314(4984, 1672), 2);
    add_background_object(create_quickbackdrop4_1314(5048, 1680), 2);
    add_background_object(create_quickbackdrop4_1314(5112, 1792), 2);
    add_background_object(create_quickbackdrop4_1314(5176, 1944), 2);
    add_background_object(create_quickbackdrop4_1314(5240, 1912), 2);
    add_background_object(create_quickbackdrop4_1314(5304, 1896), 2);
    add_background_object(create_quickbackdrop4_1314(5368, 1896), 2);
    add_background_object(create_quickbackdrop4_1314(5432, 1680), 2);
    add_background_object(create_quickbackdrop4_1314(5496, 1680), 2);
    add_background_object(create_quickbackdrop4_1314(5560, 1680), 2);
    add_background_object(create_quickbackdrop4_1314(5624, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(5688, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(5752, 1872), 2);
    add_background_object(create_quickbackdrop4_1314(5816, 1936), 2);
    add_background_object(create_quickbackdrop4_1314(5880, 1976), 2);
    add_background_object(create_quickbackdrop4_1314(5944, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6008, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6072, 1976), 2);
    add_background_object(create_quickbackdrop4_1314(6136, 1936), 2);
    add_background_object(create_quickbackdrop4_1314(6200, 1872), 2);
    add_background_object(create_quickbackdrop4_1314(6264, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(6328, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(6392, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(6456, 1832), 2);
    add_background_object(create_quickbackdrop4_1314(6520, 1872), 2);
    add_background_object(create_quickbackdrop4_1314(6584, 1936), 2);
    add_background_object(create_quickbackdrop4_1314(6648, 1976), 2);
    add_background_object(create_quickbackdrop4_1314(6712, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6776, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6840, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6904, 1984), 2);
    add_background_object(create_quickbackdrop4_1314(6968, 1984), 2);
    add_background_object(create_rmminetrack3_1315(6944, 1976), 2);
    add_background_object(create_rmminetrack3_1315(2656, 2304), 2);
    add_background_object(create_rmhugedirtpattern_1316(960, 800), 2);
    add_background_object(create_rmbush3_1131(7416, 712), 2);
    add_background_object(create_rmcolumn2_1125(7464, 720), 2);
    add_background_object(create_rmcolumn2_1125(744, 400), 2);
    add_background_object(create_rmcolumn2_1125(616, 432), 2);
    add_background_object(create_rmcolumn2_1125(680, 432), 2);
    add_background_object(create_rmcolumn2_1125(232, 408), 2);
    add_background_object(create_rmcolumn2_1125(168, 432), 2);
    add_background_object(create_rmcolumn2_1125(552, 408), 2);
    add_background_object(create_rmbluecrystal2_1317(11336, 2208), 2);
    add_background_object(create_shaft4_1318(8128, 2560), 2);
    add_background_object(create_shaft4_1318(8128, 2656), 2);
    add_background_object(create_shaft4_1318(7984, 2560), 2);
    add_background_object(create_shaft4_1318(7984, 2656), 2);
    add_background_object(create_shaft2_1319(11232, 2192), 2);
    add_background_object(create_shaft2_1319(11232, 2096), 2);
    add_background_object(create_cavesoil27_1320(11280, 2272), 2);
    add_background_object(create_cavesoil18_1321(11280, 2264), 2);
    add_background_object(create_rmbluecrystal2_1317(11560, 2688), 2);
    add_background_object(create_rmbluecrystal2_1317(12000, 2400), 2);
    add_background_object(create_rmbluecrystal1_1322(11808, 2256), 2);
    add_background_object(create_rmbluecrystal2_1317(11696, 2208), 2);
    add_background_object(create_rmbluecrystal1_1322(11184, 2632), 2);
    add_background_object(create_rmbluecrystal2_1317(11096, 2496), 2);
    add_background_object(create_rmbluecrystal1_1322(11136, 2632), 2);
    add_background_object(create_shaft2_1319(10656, 2416), 2);
    add_background_object(create_shaft2_1319(11632, 2552), 2);
    add_background_object(create_cavesoil9_1323(11904, 2368), 2);
    add_background_object(create_cavesoil9_1323(11808, 2272), 2);
    add_background_object(create_cavesoil19_1324(11056, 2688), 2);
    add_background_object(create_cavesoil17_1325(11072, 2568), 2);
    add_background_object(create_cavesoil17_1325(11072, 2632), 2);
    add_background_object(create_cavesoil1_1326(11776, 2400), 2);
    add_background_object(create_cavesoil1_1326(11216, 2272), 2);
    add_background_object(create_cavesoil17_1325(10992, 2696), 2);
    add_background_object(create_cavesoil17_1325(10928, 2696), 2);
    add_background_object(create_cavesoil17_1325(11040, 2760), 2);
    add_background_object(create_cavesoil1_1326(11648, 2464), 2);
    add_background_object(create_cavesoil1_1326(11520, 2464), 2);
    add_background_object(create_gimmickrisingswingbase_1327(11984, 2936), 2);
    add_background_object(create_cavesoil28_1328(11792, 2824), 2);
    add_background_object(create_cavesoil28_1328(11792, 2856), 2);
    add_background_object(create_cavesoil28_1328(11792, 2888), 2);
    add_background_object(create_cavesoil28_1328(11792, 2920), 2);
    add_background_object(create_cavesoil17_1325(11552, 2760), 2);
    add_background_object(create_cavesoil17_1325(11616, 2760), 2);
    add_background_object(create_cavesoil1_1326(12032, 2848), 2);
    add_background_object(create_cavesoil27_1320(10560, 2464), 2);
    add_background_object(create_rmbluecrystal1_1322(11320, 2928), 2);
    add_background_object(create_cavesoil11_1329(9384, 2568), 2);
    add_background_object(create_cavesoil14_1330(9408, 2672), 2);
    add_background_object(create_cavesoil1_1326(9448, 2720), 2);
    add_background_object(create_cavesoil17_1325(9568, 2848), 2);
    add_background_object(create_cavesoil17_1325(9632, 2848), 2);
    add_background_object(create_rmbluecrystal1_1322(10336, 3160), 2);
    add_background_object(create_shaft2_1319(10776, 3336), 2);
    add_background_object(create_rmbluecrystal2_1317(10800, 3368), 2);
    add_background_object(create_rmbluecrystal1_1322(10848, 3384), 2);
    add_background_object(create_rmbluecrystal2_1317(10280, 2784), 2);
    add_background_object(create_rmbluecrystal1_1322(10640, 2936), 2);
    add_background_object(create_shaft2_1319(10680, 3456), 2);
    add_background_object(create_shaft2_1319(10680, 3552), 2);
    add_background_object(create_cavesoil17_1325(11200, 3616), 2);
    add_background_object(create_cavesoil17_1325(10632, 2624), 2);
    add_background_object(create_shaft2_1319(10512, 2768), 2);
    add_background_object(create_shaft2_1319(11232, 3296), 2);
    add_background_object(create_shaft2_1319(11496, 3264), 2);
    add_background_object(create_shaft2_1319(11496, 3360), 2);
    add_background_object(create_shaft2_1319(11232, 3008), 2);
    add_background_object(create_shaft2_1319(11232, 3104), 2);
    add_background_object(create_shaft2_1319(11232, 3200), 2);
    add_background_object(create_shaft2_1319(11656, 3008), 2);
    add_background_object(create_shaft2_1319(11656, 3104), 2);
    add_background_object(create_shaft2_1319(10128, 3008), 2);
    add_background_object(create_shaft2_1319(10128, 2912), 2);
    add_background_object(create_cavesoil8_1331(10184, 2840), 2);
    add_background_object(create_cavesoil27_1320(10304, 2656), 2);
    add_background_object(create_cavesoil17_1325(10760, 2952), 2);
    add_background_object(create_cavesoil17_1325(10760, 2984), 2);
    add_background_object(create_cavesoil28_1328(10808, 2952), 2);
    add_background_object(create_cavesoil28_1328(10808, 3008), 2);
    add_background_object(create_cavesoil27_1320(10560, 3072), 2);
    add_background_object(create_cavesoil17_1325(10560, 3008), 2);
    add_background_object(create_cavesoil17_1325(10624, 3008), 2);
    add_background_object(create_cavesoil27_1320(10688, 3008), 2);
    add_background_object(create_cavesoil1_1326(11264, 3448), 2);
    add_background_object(create_cavesoil9_1323(11352, 3328), 2);
    add_background_object(create_cavesoil17_1325(11344, 3064), 2);
    add_background_object(create_cavesoil17_1325(11344, 3128), 2);
    add_background_object(create_cavesoil17_1325(11472, 3192), 2);
    add_background_object(create_cavesoil15_1332(11344, 3192), 2);
    add_background_object(create_cavesoil25_1333(10752, 3392), 2);
    add_background_object(create_shaft2_1319(9248, 2616), 2);
    add_background_object(create_shaft2_1319(9248, 2712), 2);
    add_background_object(create_cavesoil1_1326(8984, 2808), 2);
    add_background_object(create_column5_1334(7584, 2552), 2);
    add_background_object(create_column5_1334(7904, 2680), 2);
    add_background_object(create_column5_1334(7832, 2680), 2);
    add_background_object(create_cavesoil15_1332(10432, 3104), 2);
    add_background_object(create_cavesoil28_1328(10544, 3136), 2);
    add_background_object(create_cavesoil1_1326(10176, 3168), 2);
    add_background_object(create_shaft2_1319(8976, 2616), 2);
    add_background_object(create_shaft2_1319(8976, 2712), 2);
    add_background_object(create_shaft2_1319(8840, 2696), 2);
    add_background_object(create_shaft2_1319(8840, 2792), 2);
    add_background_object(create_shaft2_1319(8840, 2888), 2);
    add_background_object(create_shaft2_1319(8536, 2640), 2);
    add_background_object(create_shaft2_1319(8536, 2544), 2);
    add_background_object(create_cavesoil1_1326(9536, 2976), 2);
    add_background_object(create_cavesoil9_1323(9256, 2856), 2);
    add_background_object(create_cavesoil1_1326(9360, 2976), 2);
    add_background_object(create_cavesoil1_1326(9232, 2952), 2);
    add_background_object(create_cavesoil1_1326(9112, 2808), 2);
    add_background_object(create_cavesoil1_1326(9104, 2920), 2);
    add_background_object(create_cavesoil1_1326(8848, 2928), 2);
    add_background_object(create_cavesoil9_1323(8728, 2840), 2);
    add_background_object(create_cavesoil9_1323(8632, 2744), 2);
    add_background_object(create_cavesoil1_1326(7568, 2744), 2);
    add_background_object(create_cavesoil1_1326(7536, 2616), 2);
    add_background_object(create_cavesoil9_1323(7696, 2632), 2);
    add_background_object(create_cavesoil1_1326(8128, 2336), 2);
    add_background_object(create_cavesoil1_1326(8256, 2336), 2);
    add_background_object(create_rmbush2_1134(7184, 608), 2);
    add_background_object(create_rmcolumn2_1125(7336, 656), 2);
    add_background_object(create_rmcolumn1_1129(7336, 704), 2);
    add_background_object(create_rmbush1_1135(7360, 712), 2);
    add_background_object(create_rmbush3_1131(6888, 584), 2);
    add_background_object(create_soil1_1136(7872, 640), 2);
    add_background_object(create_soil1_1136(7872, 512), 2);
    add_background_object(create_rmbrick13_1132(7616, 672), 2);
    add_background_object(create_rmbrick13_1132(7680, 672), 2);
    add_background_object(create_rmcolumn1_1129(7464, 752), 2);
    add_background_object(create_rmcolumn4_1133(7464, 680), 2);
    add_background_object(create_rmcolumn1_1129(7016, 624), 2);
    add_background_object(create_rmcolumn1_1129(7080, 624), 2);
    add_background_object(create_caravanplatform12_1335(6512, 480), 2);
    add_background_object(create_caravanplatform3_1336(4832, 600), 2);
    add_background_object(create_caravanplatform3_1336(4960, 600), 2);
    add_background_object(create_caravanplatform5_1337(5024, 600), 2);
    add_background_object(create_caravanplatform4_1338(4896, 600), 2);
    add_background_object(create_rmbush3_1131(496, 488), 2);
    add_background_object(create_rmbush3_1131(3784, 584), 2);
    add_background_object(create_rmbrick3_1147(3776, 640), 2);
    add_background_object(create_rmcolumn1_1129(2344, 464), 2);
    add_background_object(create_rmcolumn1_1129(2600, 464), 2);
    add_background_object(create_rmcolumn1_1129(2856, 464), 2);
    add_background_object(create_rmcolumn1_1129(1576, 464), 2);
    add_background_object(create_rmcolumn1_1129(1832, 464), 2);
    add_background_object(create_rmcolumn1_1129(2088, 464), 2);
    add_background_object(create_rmcolumn1_1129(1320, 464), 2);
    add_background_object(create_rmcolumn1_1129(1064, 464), 2);
    add_background_object(create_shrine1_1339(840, 432), 2);
    add_background_object(create_rmcolumn1_1129(328, 528), 2);
    add_background_object(create_rmcolumn1_1129(456, 528), 2);
    add_background_object(create_rmcolumn4_1133(744, 360), 2);
    add_background_object(create_rmcolumn1_1129(744, 464), 2);
    add_background_object(create_rmcolumn1_1129(680, 464), 2);
    add_background_object(create_rmcolumn4_1133(680, 392), 2);
    add_background_object(create_rmcolumn1_1129(616, 464), 2);
    add_background_object(create_rmcolumn4_1133(616, 392), 2);
    add_background_object(create_rmcolumn4_1133(552, 360), 2);
    add_background_object(create_rmcolumn1_1129(552, 496), 2);
    add_background_object(create_rmcolumn4_1133(232, 360), 2);
    add_background_object(create_rmcolumn1_1129(232, 496), 2);
    add_background_object(create_rmcolumn1_1129(168, 464), 2);
    add_background_object(create_rmcolumn4_1133(168, 392), 2);
    add_background_object(create_rmentrywayleft_1224(64, 384), 2);
    add_background_object(create_rmentrywayleft2_1226(64, 384), 2);
    add_background_object(create_rmbrick5_1152(64, 512), 2);
    add_background_object(create_rmbrick9_1154(128, 512), 2);
    add_background_object(create_rmbrick13_1132(64, 384), 2);
    add_background_object(create_rmbrick13_1132(128, 384), 2);
    add_background_object(create_rmbrick15_1170(192, 384), 2);
    add_background_object(create_rmbrick1_1137(64, 256), 2);
    add_background_object(create_rmbrick1_1137(576, 224), 2);
    add_background_object(create_rmbrick1_1137(-64, 256), 2);
    add_background_object(create_rmbrick1_1137(-64, 128), 2);
    add_background_object(create_rmbrick1_1137(-64, 544), 2);
    add_background_object(create_rmbrick1_1137(64, 544), 2);
    add_background_object(create_rmbrick2_1124(0, 512), 2);
    add_background_object(create_rmbrick2_1124(-64, 512), 2);
    add_background_object(create_rmbrick1_1137(576, 96), 2);
    add_background_object(create_rmbrick1_1137(-64, 0), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_rmbrick1_1137(192, 128), 2);
    add_background_object(create_rmbrick1_1137(192, 0), 2);
    add_background_object(create_rmbrick1_1137(64, 128), 2);
    add_background_object(create_rmbrick1_1137(64, 0), 2);
    add_background_object(create_rmbrick1_1137(448, 192), 2);
    add_background_object(create_rmbrick1_1137(448, 64), 2);
    add_background_object(create_rmbrick1_1137(320, 192), 2);
    add_background_object(create_rmbrick1_1137(320, 64), 2);
    add_background_object(create_rmbrick7_1146(192, 512), 2);
    add_background_object(create_rmbrick3_1147(192, 544), 2);
    add_background_object(create_rmbrick5_1152(192, 544), 2);
    add_background_object(create_rmbrick7_1146(256, 544), 2);
    add_background_object(create_rmbrick1_1137(192, 608), 2);
    add_background_object(create_rmbrick2_1124(192, 576), 2);
    add_background_object(create_rmbrick3_1147(256, 576), 2);
    add_background_object(create_rmbrick9_1154(256, 576), 2);
    add_background_object(create_rmbrick2_1124(192, 320), 2);
    add_background_object(create_rmbrick15_1170(256, 352), 2);
    add_background_object(create_rmbrick13_1132(192, 352), 2);
    add_background_object(create_rmbrick3_1147(192, 352), 2);
    add_background_object(create_rmbrick2_1124(256, 288), 2);
    add_background_object(create_rmbrick13_1132(256, 320), 2);
    add_background_object(create_rmbrick3_1147(256, 320), 2);
    add_background_object(create_rmbrick2_1124(192, 256), 2);
    add_background_object(create_rmbrick2_1124(256, 256), 2);
    add_background_object(create_rmbrick2_1124(192, 288), 2);
    add_background_object(create_rmbrick1_1137(-64, 672), 2);
    add_background_object(create_rmbrick1_1137(64, 672), 2);
    add_background_object(create_rmbrick1_1137(320, 608), 2);
    add_background_object(create_rmbrick1_1137(192, 736), 2);
    add_background_object(create_rmbrick1_1137(320, 736), 2);
    add_background_object(create_rmbrick1_1137(576, -32), 2);
    add_background_object(create_rmbrick1_1137(448, -64), 2);
    add_background_object(create_rmbrick1_1137(320, -64), 2);
    add_background_object(create_rmbrick5_1152(320, 576), 2);
    add_background_object(create_rmbrick9_1154(384, 576), 2);
    add_background_object(create_rmbrick13_1132(320, 320), 2);
    add_background_object(create_rmbrick13_1132(384, 320), 2);
    add_background_object(create_rmbrick13_1132(448, 320), 2);
    add_background_object(create_rmbrick1_1137(448, 608), 2);
    add_background_object(create_rmbrick1_1137(448, 736), 2);
    add_background_object(create_rmbrick5_1152(448, 576), 2);
    add_background_object(create_rmbrick1_1137(576, 576), 2);
    add_background_object(create_rmbrick1_1137(576, 704), 2);
    add_background_object(create_rmbrick6_1145(552, 544), 2);
    add_background_object(create_rmbrick4_1141(552, 576), 2);
    add_background_object(create_rmbrick9_1154(512, 576), 2);
    add_background_object(create_rmbrick13_1132(512, 320), 2);
    add_background_object(create_rmbrick4_1141(552, 320), 2);
    add_background_object(create_rmbrick14_1144(552, 352), 2);
    add_background_object(create_rmbrick13_1132(576, 352), 2);
    add_background_object(create_rmbrick4_1141(616, 352), 2);
    add_background_object(create_rmbrick14_1144(616, 384), 2);
    add_background_object(create_rmbrick4_1141(616, 544), 2);
    add_background_object(create_rmbrick5_1152(576, 544), 2);
    add_background_object(create_rmbrick6_1145(616, 512), 2);
    add_background_object(create_rmbrick9_1154(640, 512), 2);
    add_background_object(create_rmbrick8_1151(640, 544), 2);
    add_background_object(create_rmbrick8_1151(640, 352), 2);
    add_background_object(create_rmbrick13_1132(640, 384), 2);
    add_background_object(create_rmbrick15_1170(704, 384), 2);
    add_background_object(create_rmcolumn2_1125(232, 448), 2);
    add_background_object(create_rmcolumn2_1125(552, 448), 2);
    add_background_object(create_rmbrick2_1124(704, 320), 2);
    add_background_object(create_rmbrick13_1132(704, 352), 2);
    add_background_object(create_rmbrick3_1147(704, 352), 2);
    add_background_object(create_rmbrick15_1170(768, 352), 2);
    add_background_object(create_rmbrick13_1132(768, 320), 2);
    add_background_object(create_rmbrick3_1147(768, 320), 2);
    add_background_object(create_rmbrick1_1137(704, 192), 2);
    add_background_object(create_rmbrick1_1137(704, 64), 2);
    add_background_object(create_rmbrick1_1137(704, -64), 2);
    add_background_object(create_rmbrick1_1137(832, 192), 2);
    add_background_object(create_rmbrick1_1137(832, 64), 2);
    add_background_object(create_rmbrick1_1137(832, -64), 2);
    add_background_object(create_rmbrick13_1132(832, 320), 2);
    add_background_object(create_rmbrick13_1132(896, 320), 2);
    add_background_object(create_rmbrick5_1152(704, 512), 2);
    add_background_object(create_rmbrick9_1154(768, 512), 2);
    add_background_object(create_rmbrick1_1137(704, 544), 2);
    add_background_object(create_rmbrick1_1137(704, 672), 2);
    add_background_object(create_rmbrick10_1340(832, 544), 2);
    add_background_object(create_rmcolumn2_1125(744, 416), 2);
    add_background_object(create_rmbrick1_1137(960, 544), 2);
    add_background_object(create_rmbrick1_1137(960, 672), 2);
    add_background_object(create_rmbrick5_1152(960, 512), 2);
    add_background_object(create_rmcolumn2_1125(456, 480), 2);
    add_background_object(create_rmcolumn3_1130(328, 480), 2);
    add_background_object(create_rmcolumn3_1130(456, 432), 2);
    add_background_object(create_rmbrick1_1137(960, 192), 2);
    add_background_object(create_rmbrick1_1137(960, 64), 2);
    add_background_object(create_rmbrick1_1137(960, -64), 2);
    add_background_object(create_rmbrick13_1132(960, 320), 2);
    add_background_object(create_rmbrick13_1132(1024, 320), 2);
    add_background_object(create_rmbrick4_1141(1064, 320), 2);
    add_background_object(create_rmbrick14_1144(1064, 352), 2);
    add_background_object(create_rmbrick1_1137(1088, 544), 2);
    add_background_object(create_rmbrick1_1137(1088, 672), 2);
    add_background_object(create_rmbrick3_1147(1088, 0), 2);
    add_background_object(create_rmbrick3_1147(1088, 32), 2);
    add_background_object(create_rmbrick3_1147(1088, 64), 2);
    add_background_object(create_rmbrick3_1147(1088, 96), 2);
    add_background_object(create_rmbrick3_1147(1088, 128), 2);
    add_background_object(create_rmbrick3_1147(1088, 160), 2);
    add_background_object(create_rmbrick3_1147(1088, 192), 2);
    add_background_object(create_rmbrick3_1147(1088, 224), 2);
    add_background_object(create_rmbrick3_1147(1088, 256), 2);
    add_background_object(create_rmbrick3_1147(1088, 288), 2);
    add_background_object(create_rmbrick3_1147(1088, 320), 2);
    add_background_object(create_rmbrick15_1170(1088, 352), 2);
    add_background_object(create_rmbrick1_1137(1216, 544), 2);
    add_background_object(create_rmbrick1_1137(1216, 672), 2);
    add_background_object(create_rmbrick1_1137(1344, 544), 2);
    add_background_object(create_rmbrick1_1137(1344, 672), 2);
    add_background_object(create_rmbrick5_1152(1344, 512), 2);
    add_background_object(create_rmbrick9_1154(1408, 512), 2);
    add_background_object(create_rmbrick1_1137(1472, 544), 2);
    add_background_object(create_rmbrick1_1137(1472, 672), 2);
    add_background_object(create_rmbrick5_1152(1472, 512), 2);
    add_background_object(create_rmbrick9_1154(1536, 512), 2);
    add_background_object(create_rmbrick1_1137(1600, 544), 2);
    add_background_object(create_rmbrick1_1137(1600, 672), 2);
    add_background_object(create_rmbrick5_1152(1600, 512), 2);
    add_background_object(create_rmbrick9_1154(1664, 512), 2);
    add_background_object(create_rmbrick1_1137(1728, 544), 2);
    add_background_object(create_rmbrick1_1137(1728, 672), 2);
    add_background_object(create_rmbrick5_1152(1728, 512), 2);
    add_background_object(create_rmbrick9_1154(1792, 512), 2);
    add_background_object(create_rmbrick1_1137(1856, 544), 2);
    add_background_object(create_rmbrick1_1137(1856, 672), 2);
    add_background_object(create_rmbrick5_1152(1856, 512), 2);
    add_background_object(create_rmbrick9_1154(1920, 512), 2);
    add_background_object(create_rmbrick1_1137(1984, 544), 2);
    add_background_object(create_rmbrick1_1137(1984, 672), 2);
    add_background_object(create_rmbrick5_1152(1984, 512), 2);
    add_background_object(create_rmbrick9_1154(2048, 512), 2);
    add_background_object(create_rmbrick1_1137(2112, 544), 2);
    add_background_object(create_rmbrick1_1137(2112, 672), 2);
    add_background_object(create_rmbrick5_1152(2112, 512), 2);
    add_background_object(create_rmbrick9_1154(2176, 512), 2);
    add_background_object(create_rmbrick1_1137(2240, 544), 2);
    add_background_object(create_rmbrick1_1137(2240, 672), 2);
    add_background_object(create_rmbrick5_1152(2240, 512), 2);
    add_background_object(create_rmbrick9_1154(2304, 512), 2);
    add_background_object(create_rmbrick1_1137(2368, 544), 2);
    add_background_object(create_rmbrick1_1137(2368, 672), 2);
    add_background_object(create_rmbrick5_1152(2368, 512), 2);
    add_background_object(create_rmbrick9_1154(2432, 512), 2);
    add_background_object(create_rmbrick1_1137(2496, 544), 2);
    add_background_object(create_rmbrick1_1137(2496, 672), 2);
    add_background_object(create_rmbrick5_1152(2496, 512), 2);
    add_background_object(create_rmbrick9_1154(2560, 512), 2);
    add_background_object(create_rmbrick1_1137(2624, 544), 2);
    add_background_object(create_rmbrick1_1137(2624, 672), 2);
    add_background_object(create_rmbrick5_1152(2624, 512), 2);
    add_background_object(create_rmbrick9_1154(2688, 512), 2);
    add_background_object(create_rmbrick1_1137(2752, 544), 2);
    add_background_object(create_rmbrick1_1137(2752, 672), 2);
    add_background_object(create_rmbrick5_1152(2752, 512), 2);
    add_background_object(create_rmbrick9_1154(2816, 512), 2);
    add_background_object(create_rmbrick1_1137(2880, 544), 2);
    add_background_object(create_rmbrick1_1137(2880, 672), 2);
    add_background_object(create_rmbrick5_1152(2880, 512), 2);
    add_background_object(create_rmbrick9_1154(2944, 512), 2);
    add_background_object(create_rmcolumn3_1130(1064, 440), 2);
    add_background_object(create_rmcolumn3_1130(1320, 440), 2);
    add_background_object(create_rmcolumn3_1130(1576, 440), 2);
    add_background_object(create_rmcolumn3_1130(1832, 440), 2);
    add_background_object(create_rmcolumn3_1130(2088, 440), 2);
    add_background_object(create_rmcolumn3_1130(2344, 440), 2);
    add_background_object(create_rmcolumn3_1130(2600, 440), 2);
    add_background_object(create_rmcolumn1_1129(3112, 464), 2);
    add_background_object(create_rmcolumn3_1130(2856, 440), 2);
    add_background_object(create_rmcolumn3_1130(3112, 440), 2);
    add_background_object(create_rmbrick1_1137(3008, 544), 2);
    add_background_object(create_rmbrick1_1137(3008, 672), 2);
    add_background_object(create_rmbrick5_1152(3008, 512), 2);
    add_background_object(create_rmbrick9_1154(3072, 512), 2);
    add_background_object(create_rmbrick1_1137(3136, 544), 2);
    add_background_object(create_rmbrick1_1137(3136, 672), 2);
    add_background_object(create_rmbrick5_1152(3136, 512), 2);
    add_background_object(create_rmbrick9_1154(3200, 512), 2);
    add_background_object(create_rmcolumn1_1129(3368, 464), 2);
    add_background_object(create_rmbrick1_1137(3264, 544), 2);
    add_background_object(create_rmbrick1_1137(3264, 672), 2);
    add_background_object(create_rmbrick5_1152(3264, 512), 2);
    add_background_object(create_rmbrick9_1154(3328, 512), 2);
    add_background_object(create_rmbrick1_1137(3392, 544), 2);
    add_background_object(create_rmbrick1_1137(3392, 672), 2);
    add_background_object(create_rmbrick5_1152(3392, 512), 2);
    add_background_object(create_rmbrick9_1154(3456, 512), 2);
    add_background_object(create_rmcolumn1_1129(3624, 464), 2);
    add_background_object(create_rmcolumn3_1130(3368, 440), 2);
    add_background_object(create_rmcolumn3_1130(3624, 440), 2);
    add_background_object(create_rmbrick1_1137(3520, 544), 2);
    add_background_object(create_rmbrick1_1137(3520, 672), 2);
    add_background_object(create_rmbrick5_1152(3520, 512), 2);
    add_background_object(create_rmbrick9_1154(3584, 512), 2);
    add_background_object(create_rmbrick1_1137(3648, 544), 2);
    add_background_object(create_rmbrick1_1137(3648, 672), 2);
    add_background_object(create_rmbrick5_1152(3648, 512), 2);
    add_background_object(create_rmbrick9_1154(3712, 512), 2);
    add_background_object(create_rmbrick4_1141(3752, 224), 2);
    add_background_object(create_rmbrick3_1147(3776, 320), 2);
    add_background_object(create_rmbrick3_1147(3776, 288), 2);
    add_background_object(create_rmbrick3_1147(3776, 256), 2);
    add_background_object(create_rmbrick3_1147(3776, 224), 2);
    add_background_object(create_rmbrick14_1144(3752, 352), 2);
    add_background_object(create_rmbrick4_1141(3752, 256), 2);
    add_background_object(create_rmbrick4_1141(3752, 288), 2);
    add_background_object(create_rmbrick4_1141(3752, 320), 2);
    add_background_object(create_rmbrick4_1141(3752, 192), 2);
    add_background_object(create_rmbrick3_1147(3776, 192), 2);
    add_background_object(create_rmbrick4_1141(3752, 96), 2);
    add_background_object(create_rmbrick3_1147(3776, 160), 2);
    add_background_object(create_rmbrick3_1147(3776, 128), 2);
    add_background_object(create_rmbrick3_1147(3776, 96), 2);
    add_background_object(create_rmbrick4_1141(3752, 128), 2);
    add_background_object(create_rmbrick4_1141(3752, 160), 2);
    add_background_object(create_rmbrick4_1141(3752, 64), 2);
    add_background_object(create_rmbrick3_1147(3776, 64), 2);
    add_background_object(create_rmbrick4_1141(3752, 32), 2);
    add_background_object(create_rmbrick3_1147(3776, 32), 2);
    add_background_object(create_rmbrick4_1141(3752, 0), 2);
    add_background_object(create_rmbrick3_1147(3776, 0), 2);
    add_background_object(create_rmbrick7_1146(3776, 512), 2);
    add_background_object(create_soil1_1136(3648, 704), 2);
    add_background_object(create_soil2_1156(3648, 672), 2);
    add_background_object(create_soil1_1136(3776, 672), 2);
    add_background_object(create_rmgrass4_1158(3776, 664), 2);
    add_background_object(create_rmgrass6_1163(3760, 672), 2);
    add_background_object(create_soil3_1157(3608, 696), 2);
    add_background_object(create_soil3_1157(3536, 776), 2);
    add_background_object(create_soil1_1136(3904, 672), 2);
    add_background_object(create_rmgrass4_1158(3904, 664), 2);
    add_background_object(create_rmbrick3_1147(3776, 608), 2);
    add_background_object(create_rmbrick3_1147(3776, 576), 2);
    add_background_object(create_rmbrick3_1147(3776, 544), 2);
    add_background_object(create_soil1_1136(4032, 672), 2);
    add_background_object(create_soil1_1136(4160, 672), 2);
    add_background_object(create_soil1_1136(4288, 672), 2);
    add_background_object(create_soil1_1136(4416, 672), 2);
    add_background_object(create_soil1_1136(4544, 672), 2);
    add_background_object(create_soil1_1136(4672, 672), 2);
    add_background_object(create_soil1_1136(4800, 672), 2);
    add_background_object(create_caravanplatform_1341(4296, 600), 2);
    add_background_object(create_caravanplatform2_1342(4568, 560), 2);
    add_background_object(create_caravanplatform_1341(4808, 600), 2);
    add_background_object(create_soil1_1136(4928, 672), 2);
    add_background_object(create_soil1_1136(5056, 672), 2);
    add_background_object(create_soil1_1136(5184, 672), 2);
    add_background_object(create_caravanplatform_1341(5064, 600), 2);
    add_background_object(create_caravanplatform2_1342(5080, 560), 2);
    add_background_object(create_caravanplatform2_1342(5208, 560), 2);
    add_background_object(create_soil1_1136(5312, 672), 2);
    add_background_object(create_soil1_1136(5440, 672), 2);
    add_background_object(create_caravanplatform2_1342(5272, 560), 2);
    add_background_object(create_caravanplatform2_1342(5400, 560), 2);
    add_background_object(create_caravanplatform2_1342(5336, 560), 2);
    add_background_object(create_caravanplatform2_1342(5528, 560), 2);
    add_background_object(create_soil1_1136(5568, 672), 2);
    add_background_object(create_soil1_1136(5696, 672), 2);
    add_background_object(create_soil1_1136(5824, 672), 2);
    add_background_object(create_soil1_1136(5952, 672), 2);
    add_background_object(create_caravanplatform3_1336(6048, 600), 2);
    add_background_object(create_caravanplatform4_1338(5856, 600), 2);
    add_background_object(create_soil1_1136(6080, 672), 2);
    add_background_object(create_soil1_1136(6208, 672), 2);
    add_background_object(create_caravanplatform3_1336(6304, 600), 2);
    add_background_object(create_caravanplatform3_1336(5920, 600), 2);
    add_background_object(create_caravanplatform3_1336(5792, 600), 2);
    add_background_object(create_caravanplatform9_1343(6368, 600), 2);
    add_background_object(create_caravanplatform5_1337(5984, 600), 2);
    add_background_object(create_caravanplatform_1341(6024, 600), 2);
    add_background_object(create_caravanplatform3_1336(4320, 600), 2);
    add_background_object(create_caravanplatform3_1336(4448, 600), 2);
    add_background_object(create_caravanplatform5_1337(4512, 600), 2);
    add_background_object(create_caravanplatform4_1338(4384, 600), 2);
    add_background_object(create_caravanplatform_1341(4552, 600), 2);
    add_background_object(create_caravanplatform3_1336(4576, 600), 2);
    add_background_object(create_caravanplatform3_1336(4704, 600), 2);
    add_background_object(create_caravanplatform5_1337(4768, 600), 2);
    add_background_object(create_caravanplatform4_1338(4640, 600), 2);
    add_background_object(create_caravanplatform7_1344(4464, 552), 2);
    add_background_object(create_caravanplatform3_1336(5088, 600), 2);
    add_background_object(create_caravanplatform3_1336(5248, 600), 2);
    add_background_object(create_caravanplatform4_1338(5152, 600), 2);
    add_background_object(create_caravanplatform3_1336(5408, 600), 2);
    add_background_object(create_caravanplatform5_1337(5472, 600), 2);
    add_background_object(create_caravanplatform4_1338(5344, 600), 2);
    add_background_object(create_caravanplatform_1341(5512, 600), 2);
    add_background_object(create_caravanplatform3_1336(5536, 600), 2);
    add_background_object(create_caravanplatform3_1336(5664, 600), 2);
    add_background_object(create_caravanplatform5_1337(5728, 600), 2);
    add_background_object(create_caravanplatform4_1338(5600, 600), 2);
    add_background_object(create_caravanplatform_1341(5768, 600), 2);
    add_background_object(create_caravanplatform4_1338(5184, 600), 2);
    add_background_object(create_caravanplatform4_1338(5312, 600), 2);
    add_background_object(create_caravanplatform4_1338(6512, 600), 2);
    add_background_object(create_caravanplatform3_1336(6240, 600), 2);
    add_background_object(create_caravanplatform4_1338(6112, 600), 2);
    add_background_object(create_caravanplatform4_1338(6176, 600), 2);
    add_background_object(create_caravanplatform2_1342(6448, 560), 2);
    add_background_object(create_soil1_1136(6336, 672), 2);
    add_background_object(create_soil1_1136(6464, 672), 2);
    add_background_object(create_soil1_1136(6592, 672), 2);
    add_background_object(create_caravanplatform2_1342(6448, 520), 2);
    add_background_object(create_caravanplatform2_1342(6448, 480), 2);
    add_background_object(create_caravanplatform4_1338(6448, 600), 2);
    add_background_object(create_caravanplatform3_1336(6640, 600), 2);
    add_background_object(create_soil1_1136(6976, 672), 2);
    add_background_object(create_caravanplatform10_1345(6448, 608), 2);
    add_background_object(create_caravanplatform4_1338(6576, 600), 2);
    add_background_object(create_caravantruck_1346(6528, 480), 2);
    add_background_object(create_caravantruck3_1347(6576, 480), 2);
    add_background_object(create_caravanplatform10_1345(6528, 608), 2);
    add_background_object(create_soil1_1136(6720, 672), 2);
    add_background_object(create_soil1_1136(6848, 672), 2);
    add_background_object(create_caravanplatform12_1335(6704, 552), 2);
    add_background_object(create_caravanplatform11_1348(6504, 520), 2);
    add_background_object(create_bossclawbaseback_1349(6384, 536), 2);
    add_background_object(create_soil8_1159(7616, 800), 2);
    add_background_object(create_soil1_1136(7616, 928), 2);
    add_background_object(create_soil1_1136(7744, 928), 2);
    add_background_object(create_soil1_1136(7872, 928), 2);
    add_background_object(create_rmgrass3_1160(7616, 800), 2);
    add_background_object(create_soil1_1136(7488, 928), 2);
    add_background_object(create_soil1_1136(7488, 800), 2);
    add_background_object(create_rmgrass4_1158(7488, 792), 2);
    add_background_object(create_rmgrass1_1148(7872, 928), 2);
    add_background_object(create_rmgrass1_1148(7936, 928), 2);
    add_background_object(create_soil1_1136(7616, 1568), 2);
    add_background_object(create_soil1_1136(7744, 1568), 2);
    add_background_object(create_soil1_1136(7872, 1568), 2);
    add_background_object(create_soil1_1136(7872, 1056), 2);
    add_background_object(create_soil1_1136(7488, 1568), 2);
    add_background_object(create_rmbrick1_1137(7040, 288), 2);
    add_background_object(create_rmbrick4_1141(7016, 384), 2);
    add_background_object(create_rmbrick4_1141(7016, 352), 2);
    add_background_object(create_rmbrick4_1141(7016, 320), 2);
    add_background_object(create_rmbrick4_1141(7016, 288), 2);
    add_background_object(create_soil1_1136(8128, 928), 2);
    add_background_object(create_soil1_1136(8128, 1568), 2);
    add_background_object(create_cavesoil1_1326(8128, 2464), 2);
    add_background_object(create_soiltocave_1350(8128, 1696), 2);
    add_background_object(create_rmbrick1_1137(7168, 288), 2);
    add_background_object(create_rmbrick1_1137(7232, 416), 2);
    add_background_object(create_rmbrick13_1132(7232, 544), 2);
    add_background_object(create_rmbrick13_1132(7296, 544), 2);
    add_background_object(create_rmbrick1_1137(7360, 352), 2);
    add_background_object(create_rmbrick1_1137(7360, 480), 2);
    add_background_object(create_rmbrick4_1141(7336, 576), 2);
    add_background_object(create_rmbrick4_1141(7336, 544), 2);
    add_background_object(create_rmcolumn4_1133(7336, 616), 2);
    add_background_object(create_rmbrick13_1132(7360, 608), 2);
    add_background_object(create_rmbrick14_1144(7336, 608), 2);
    add_background_object(create_soil8_1159(7232, 672), 2);
    add_background_object(create_soil1_1136(7104, 672), 2);
    add_background_object(create_rmgrass4_1158(7104, 664), 2);
    add_background_object(create_rmgrass3_1160(7232, 672), 2);
    add_background_object(create_rmcolumn2_1125(7080, 576), 2);
    add_background_object(create_rmbrick1_1137(7104, 416), 2);
    add_background_object(create_rmcolumn4_1133(7080, 552), 2);
    add_background_object(create_rmbrick13_1132(7104, 544), 2);
    add_background_object(create_rmbrick13_1132(7168, 544), 2);
    add_background_object(create_rmbrick14_1144(7080, 544), 2);
    add_background_object(create_rmbrick4_1141(7080, 512), 2);
    add_background_object(create_rmbrick4_1141(7016, 448), 2);
    add_background_object(create_rmbrick2_1124(7040, 448), 2);
    add_background_object(create_rmbrick2_1124(7040, 416), 2);
    add_background_object(create_rmbrick4_1141(7080, 480), 2);
    add_background_object(create_rmbrick4_1141(7016, 416), 2);
    add_background_object(create_rmcolumn2_1125(7016, 576), 2);
    add_background_object(create_rmcolumn2_1125(7016, 528), 2);
    add_background_object(create_rmcolumn4_1133(7016, 488), 2);
    add_background_object(create_rmbrick13_1132(7040, 480), 2);
    add_background_object(create_rmbrick14_1144(7016, 480), 2);
    add_background_object(create_rmbrick1_1137(7296, 224), 2);
    add_background_object(create_rmbrick2_1124(7296, 352), 2);
    add_background_object(create_rmbrick2_1124(7296, 384), 2);
    add_background_object(create_rmbrick13_1132(7424, 608), 2);
    add_background_object(create_rmbrick1_1137(7488, 512), 2);
    add_background_object(create_rmbrick13_1132(7488, 672), 2);
    add_background_object(create_rmbrick13_1132(7552, 672), 2);
    add_background_object(create_rmbrick4_1141(7464, 608), 2);
    add_background_object(create_rmbrick14_1144(7464, 672), 2);
    add_background_object(create_soil1_1136(7616, 512), 2);
    add_background_object(create_soil3_1157(7568, 512), 2);
    add_background_object(create_rmbrick1_1137(7488, 384), 2);
    add_background_object(create_rmbrick1_1137(7488, 256), 2);
    add_background_object(create_rmbrick2_1124(7424, 320), 2);
    add_background_object(create_rmbrick2_1124(7424, 288), 2);
    add_background_object(create_rmbrick2_1124(7424, 256), 2);
    add_background_object(create_rmbrick2_1124(7424, 224), 2);
    add_background_object(create_rmbrick2_1124(7488, 224), 2);
    add_background_object(create_rmbrick2_1124(7552, 224), 2);
    add_background_object(create_rmbrick1_1137(7040, 160), 2);
    add_background_object(create_rmbrick4_1141(7016, 256), 2);
    add_background_object(create_rmbrick4_1141(7016, 224), 2);
    add_background_object(create_rmbrick4_1141(7016, 192), 2);
    add_background_object(create_rmbrick4_1141(7016, 160), 2);
    add_background_object(create_rmbrick1_1137(7168, 160), 2);
    add_background_object(create_rmbrick1_1137(7040, 32), 2);
    add_background_object(create_rmbrick4_1141(7016, 128), 2);
    add_background_object(create_rmbrick4_1141(7016, 96), 2);
    add_background_object(create_rmbrick4_1141(7016, 64), 2);
    add_background_object(create_rmbrick4_1141(7016, 32), 2);
    add_background_object(create_rmbrick1_1137(7168, 32), 2);
    add_background_object(create_rmbrick1_1137(7040, -96), 2);
    add_background_object(create_rmbrick4_1141(7016, 0), 2);
    add_background_object(create_rmbrick4_1141(7016, -32), 2);
    add_background_object(create_rmbrick4_1141(7016, -64), 2);
    add_background_object(create_rmbrick4_1141(7016, -96), 2);
    add_background_object(create_rmbrick1_1137(7168, -96), 2);
    add_background_object(create_rmbrick1_1137(7616, 384), 2);
    add_background_object(create_soil1_1136(7744, 512), 2);
    add_background_object(create_soil1_1136(7744, 384), 2);
    add_background_object(create_rmbrick1_1137(7616, 256), 2);
    add_background_object(create_soil2_1156(7616, 480), 2);
    add_background_object(create_soil3_1157(7696, 384), 2);
    add_background_object(create_rmbrick1_1137(7744, 256), 2);
    add_background_object(create_rmbrick2_1124(7616, 224), 2);
    add_background_object(create_rmbrick2_1124(7680, 224), 2);
    add_background_object(create_rmbrick2_1124(7744, 224), 2);
    add_background_object(create_rmbrick2_1124(7808, 224), 2);
    add_background_object(create_soil11_1351(7616, 640), 2);
    add_background_object(create_rmbrick2_1124(7488, 640), 2);
    add_background_object(create_rmbrick4_1141(7464, 640), 2);
    add_background_object(create_rmbrick2_1124(7552, 640), 2);
    add_background_object(create_rmbrick2_1124(7616, 640), 2);
    add_background_object(create_rmbrick2_1124(7680, 640), 2);
    add_background_object(create_soil3_1157(7624, 536), 2);
    add_background_object(create_soil3_1157(7680, 552), 2);
    add_background_object(create_soil3_1157(7792, 600), 2);
    add_background_object(create_soil1_1136(8000, 640), 2);
    add_background_object(create_soil1_1136(8000, 512), 2);
    add_background_object(create_soil1_1136(7872, 384), 2);
    add_background_object(create_soil1_1136(8000, 384), 2);
    add_background_object(create_soil1_1136(8128, 640), 2);
    add_background_object(create_soil1_1136(8128, 512), 2);
    add_background_object(create_soil1_1136(8128, 384), 2);
    add_background_object(create_cavesoil1_1326(7872, 2336), 2);
    add_background_object(create_soiltocave_1350(7872, 1696), 2);
    add_background_object(create_cavesoil1_1326(7752, 2336), 2);
    add_background_object(create_soiltocave_1350(7744, 1696), 2);
    add_background_object(create_cavesoil1_1326(7560, 2336), 2);
    add_background_object(create_soiltocave_1350(7616, 1696), 2);
    add_background_object(create_cavesoil1_1326(7440, 2336), 2);
    add_background_object(create_soiltocave_1350(7488, 1696), 2);
    add_background_object(create_soil2_1156(7744, 352), 2);
    add_background_object(create_caravanplatform6_1352(4416, 552), 2);
    add_background_object(create_caravanplatform6_1352(5112, 512), 2);
    add_background_object(create_caravanplatform6_1352(5272, 512), 2);
    add_background_object(create_caravanplatform6_1352(5608, 552), 2);
    add_background_object(create_caravanplatform6_1352(5792, 552), 2);
    add_background_object(create_caravanplatform6_1352(5936, 552), 2);
    add_background_object(create_caravanplatform7_1344(5296, 464), 2);
    add_background_object(create_caravanplatform6_1352(5320, 512), 2);
    add_background_object(create_caravanplatform7_1344(5344, 464), 2);
    add_background_object(create_caravanplatform7_1344(5840, 552), 2);
    add_background_object(create_caravanplatform7_1344(5888, 552), 2);
    add_background_object(create_caravanplatform7_1344(5368, 512), 2);
    add_background_object(create_caravanplatform7_1344(4648, 552), 2);
    add_background_object(create_caravanplatform7_1344(4368, 552), 2);
    add_background_object(create_caravanplatform6_1352(5560, 512), 2);
    add_background_object(create_caravanplatform6_1352(5656, 552), 2);
    add_background_object(create_caravanplatform7_1344(5608, 504), 2);
    add_background_object(create_rmgrass4_1158(6976, 664), 2);
    add_background_object(create_soil1_1136(8256, 384), 2);
    add_background_object(create_soil1_1136(8256, 512), 2);
    add_background_object(create_soil1_1136(8256, 640), 2);
    add_background_object(create_soil1_1136(8144, 768), 2);
    add_background_object(create_soil1_1136(8256, 928), 2);
    add_background_object(create_shaft1_1353(7984, 928), 2);
    add_background_object(create_shaft1_1353(7984, 1024), 2);
    add_background_object(create_shaft1_1353(7984, 1600), 2);
    add_background_object(create_shaft1_1353(7984, 1696), 2);
    add_background_object(create_shaft1_1353(8128, 1600), 2);
    add_background_object(create_shaft1_1353(8128, 1696), 2);
    add_background_object(create_shaft1_1353(7984, 1792), 2);
    add_background_object(create_shaft1_1353(8128, 1792), 2);
    add_background_object(create_soil1_1136(8256, 1568), 2);
    add_background_object(create_soiltocave_1350(8256, 1696), 2);
    add_background_object(create_cavesoil1_1326(8256, 2464), 2);
    add_background_object(create_soil1_1136(8256, 768), 2);
    add_background_object(create_soil3_1157(8264, 848), 2);
    add_background_object(create_soil3_1157(8152, 848), 2);
    add_background_object(create_shaft1_1353(8128, 928), 2);
    add_background_object(create_soil3_1157(8184, 736), 2);
    add_background_object(create_cavesoil1_1326(7952, 2744), 2);
    add_background_object(create_cavesoil2_1354(7952, 2728), 2);
    add_background_object(create_cavesoil1_1326(8080, 2744), 2);
    add_background_object(create_cavesoil2_1354(8080, 2728), 2);
    add_background_object(create_cavesoil3_1355(8256, 2568), 2);
    add_background_object(create_cavesoil1_1326(8208, 2744), 2);
    add_background_object(create_cavesoil2_1354(8208, 2728), 2);
    add_background_object(create_cavesoil1_1326(8336, 2744), 2);
    add_background_object(create_cavesoil2_1354(8336, 2728), 2);
    add_background_object(create_cavesoil1_1326(7824, 2744), 2);
    add_background_object(create_cavesoil1_1326(7696, 2744), 2);
    add_background_object(create_cavesoil2_1354(7824, 2728), 2);
    add_background_object(create_cavesoil6_1356(8744, 3232), 2);
    add_background_object(create_column6_1357(7832, 2632), 2);
    add_background_object(create_column7_1358(7904, 2632), 2);
    add_background_object(create_column8_1359(7584, 2464), 2);
    add_background_object(create_shaft1_1353(8128, 2368), 2);
    add_background_object(create_shaft1_1353(8128, 2464), 2);
    add_background_object(create_cavesoil3_1355(8128, 2568), 2);
    add_background_object(create_column7_1358(7832, 2584), 2);
    add_background_object(create_cavesoil1_1326(8384, 2336), 2);
    add_background_object(create_cavesoil1_1326(8384, 2464), 2);
    add_background_object(create_cavesoil3_1355(8384, 2568), 2);
    add_background_object(create_cavesoil1_1326(8464, 2744), 2);
    add_background_object(create_cavesoil1_1326(8512, 2336), 2);
    add_background_object(create_cavesoil1_1326(8512, 2464), 2);
    add_background_object(create_cavesoil1_1326(8640, 2464), 2);
    add_background_object(create_cavesoil15_1332(8640, 2592), 2);
    add_background_object(create_cavesoil3_1355(8512, 2568), 2);
    add_background_object(create_cavesoil16_1360(8560, 3208), 2);
    add_background_object(create_shaft1_1353(7984, 2368), 2);
    add_background_object(create_shaft4_1318(7984, 2464), 2);
    add_background_object(create_cavesoil3_1355(7872, 2440), 2);
    add_background_object(create_soil1_1136(7616, 1056), 2);
    add_background_object(create_soil1_1136(7744, 1056), 2);
    add_background_object(create_soil1_1136(7488, 1056), 2);
    add_background_object(create_soil1_1136(8128, 1056), 2);
    add_background_object(create_soil1_1136(8256, 1056), 2);
    add_background_object(create_shaft1_1353(8128, 1024), 2);
    add_background_object(create_soil1_1136(7872, 1184), 2);
    add_background_object(create_soil1_1136(7616, 1184), 2);
    add_background_object(create_soil1_1136(7744, 1184), 2);
    add_background_object(create_soil1_1136(7488, 1184), 2);
    add_background_object(create_soil1_1136(7872, 1312), 2);
    add_background_object(create_soil1_1136(7616, 1312), 2);
    add_background_object(create_soil1_1136(7744, 1312), 2);
    add_background_object(create_soil1_1136(7488, 1312), 2);
    add_background_object(create_soil1_1136(7872, 1440), 2);
    add_background_object(create_soil1_1136(7616, 1440), 2);
    add_background_object(create_soil1_1136(7744, 1440), 2);
    add_background_object(create_soil1_1136(7488, 1440), 2);
    add_background_object(create_shaft1_1353(7984, 1120), 2);
    add_background_object(create_shaft1_1353(7984, 1216), 2);
    add_background_object(create_shaft1_1353(7984, 1312), 2);
    add_background_object(create_shaft1_1353(7984, 1408), 2);
    add_background_object(create_shaft1_1353(7984, 1504), 2);
    add_background_object(create_soil1_1136(8128, 1184), 2);
    add_background_object(create_soil1_1136(8256, 1184), 2);
    add_background_object(create_soil1_1136(8128, 1312), 2);
    add_background_object(create_soil1_1136(8256, 1312), 2);
    add_background_object(create_soil1_1136(8128, 1440), 2);
    add_background_object(create_soil1_1136(8256, 1440), 2);
    add_background_object(create_shaft1_1353(8128, 1120), 2);
    add_background_object(create_shaft1_1353(8128, 1216), 2);
    add_background_object(create_shaft1_1353(8128, 1312), 2);
    add_background_object(create_shaft1_1353(8128, 1408), 2);
    add_background_object(create_shaft1_1353(8128, 1504), 2);
    add_background_object(create_cavesoil1_1326(7872, 2208), 2);
    add_background_object(create_cavesoil1_1326(7752, 2208), 2);
    add_background_object(create_cavesoil1_1326(7872, 2080), 2);
    add_background_object(create_cavesoil1_1326(7744, 2080), 2);
    add_background_object(create_cavesoil1_1326(7616, 2080), 2);
    add_background_object(create_cavesoil1_1326(7488, 2080), 2);
    add_background_object(create_cavesoil1_1326(7872, 1952), 2);
    add_background_object(create_cavesoil1_1326(7744, 1952), 2);
    add_background_object(create_cavesoil1_1326(7616, 1952), 2);
    add_background_object(create_cavesoil1_1326(7488, 1952), 2);
    add_background_object(create_shaft1_1353(7984, 1888), 2);
    add_background_object(create_shaft1_1353(7984, 1984), 2);
    add_background_object(create_shaft1_1353(7984, 2080), 2);
    add_background_object(create_shaft1_1353(7984, 2176), 2);
    add_background_object(create_shaft1_1353(7984, 2272), 2);
    add_background_object(create_cavesoil1_1326(8128, 2080), 2);
    add_background_object(create_cavesoil1_1326(8256, 2080), 2);
    add_background_object(create_cavesoil1_1326(8128, 2208), 2);
    add_background_object(create_cavesoil1_1326(8256, 2208), 2);
    add_background_object(create_cavesoil1_1326(8128, 1952), 2);
    add_background_object(create_cavesoil1_1326(8256, 1952), 2);
    add_background_object(create_shaft1_1353(8128, 1888), 2);
    add_background_object(create_shaft1_1353(8128, 1984), 2);
    add_background_object(create_shaft1_1353(8128, 2080), 2);
    add_background_object(create_shaft1_1353(8128, 2176), 2);
    add_background_object(create_shaft1_1353(8128, 2272), 2);
    add_background_object(create_cavesoil11_1329(7584, 2624), 2);
    add_background_object(create_cavesoil11_1329(7656, 2712), 2);
    add_background_object(create_cavesoil4_1361(7696, 2632), 2);
    add_background_object(create_cavesoil7_1362(7632, 2600), 2);
    add_background_object(create_cavesoil1_1326(7312, 2336), 2);
    add_background_object(create_cavesoil1_1326(7440, 2464), 2);
    add_background_object(create_cavesoil1_1326(7440, 2592), 2);
    add_background_object(create_cavesoil1_1326(7312, 2464), 2);
    add_background_object(create_cavesoil1_1326(7312, 2592), 2);
    add_background_object(create_cavesoil1_1326(7440, 2744), 2);
    add_background_object(create_cavesoil1_1326(7312, 2720), 2);
    add_background_object(create_cavesoil11_1329(7424, 2656), 2);
    add_background_object(create_cavesoil11_1329(7440, 2408), 2);
    add_background_object(create_cavesoil11_1329(7328, 2400), 2);
    add_background_object(create_cavesoil28_1328(7552, 2456), 2);
    add_background_object(create_cavesoil28_1328(7552, 2488), 2);
    add_background_object(create_cavesoil28_1328(7552, 2520), 2);
    add_background_object(create_cavesoil28_1328(7552, 2552), 2);
    add_background_object(create_cavesoil28_1328(7552, 2584), 2);
    add_background_object(create_cavesoil8_1331(7568, 2600), 2);
    add_background_object(create_cavesoil1_1326(8464, 2872), 2);
    add_background_object(create_cavesoil1_1326(8592, 2872), 2);
    add_background_object(create_cavesoil1_1326(8336, 2872), 2);
    add_background_object(create_cavesoil1_1326(8592, 3000), 2);
    add_background_object(create_cavesoil1_1326(8720, 3048), 2);
    add_background_object(create_cavesoil1_1326(8720, 2920), 2);
    add_background_object(create_cavesoil1_1326(8848, 3048), 2);
    add_background_object(create_cavesoil11_1329(8640, 2856), 2);
    add_background_object(create_cavesoil11_1329(8664, 2872), 2);
    add_background_object(create_cavesoil5_1363(8752, 3304), 2);
    add_background_object(create_cavesoil11_1329(8520, 2736), 2);
    add_background_object(create_cavesoil11_1329(8544, 2808), 2);
    add_background_object(create_cavesoil7_1362(8592, 2728), 2);
    add_background_object(create_cavesoil4_1361(8720, 2824), 2);
    add_background_object(create_cavesoil2_1354(8464, 2728), 2);
    add_background_object(create_cavesoil1_1326(8464, 3000), 2);
    add_background_object(create_cavesoil1_1326(8640, 2336), 2);
    add_background_object(create_cavesoil1_1326(8768, 2592), 2);
    add_background_object(create_cavesoil1_1326(8896, 2496), 2);
    add_background_object(create_cavesoil1_1326(9024, 2496), 2);
    add_background_object(create_cavesoil1_1326(8768, 2464), 2);
    add_background_object(create_cavesoil1_1326(8896, 2368), 2);
    add_background_object(create_cavesoil1_1326(8768, 2336), 2);
    add_background_object(create_cavesoil1_1326(9152, 2368), 2);
    add_background_object(create_cavesoil3_1355(9024, 2600), 2);
    add_background_object(create_cavesoil1_1326(9024, 2368), 2);
    add_background_object(create_cavesoil11_1329(8824, 2384), 2);
    add_background_object(create_cavesoil11_1329(8768, 2488), 2);
    add_background_object(create_cavesoil1_1326(9152, 2496), 2);
    add_background_object(create_cavesoil1_1326(9280, 2496), 2);
    add_background_object(create_cavesoil3_1355(9152, 2600), 2);
    add_background_object(create_cavesoil15_1332(9280, 2624), 2);
    add_background_object(create_cavesoil14_1330(9280, 2608), 2);
    add_background_object(create_cavesoil1_1326(9280, 2368), 2);
    add_background_object(create_cavesoil15_1332(9440, 2848), 2);
    add_background_object(create_cavesoil1_1326(9448, 2624), 2);
    add_background_object(create_cavesoil1_1326(9568, 2720), 2);
    add_background_object(create_cavesoil1_1326(8976, 3048), 2);
    add_background_object(create_cavesoil1_1326(8976, 2920), 2);
    add_background_object(create_cavesoil11_1329(9008, 2888), 2);
    add_background_object(create_cavesoil1_1326(9104, 3048), 2);
    add_background_object(create_cavesoil11_1329(9136, 2888), 2);
    add_background_object(create_cavesoil1_1326(9232, 3048), 2);
    add_background_object(create_cavesoil11_1329(9216, 2920), 2);
    add_background_object(create_cavesoil4_1361(9280, 2872), 2);
    add_background_object(create_cavesoil11_1329(9448, 2976), 2);
    add_background_object(create_cavesoil2_1354(9408, 2968), 2);
    add_background_object(create_cavesoil1_1326(9408, 3104), 2);
    add_background_object(create_cavesoil11_1329(9432, 3064), 2);
    add_background_object(create_cavesoil11_1329(9336, 3080), 2);
    add_background_object(create_cavesoil1_1326(8208, 2872), 2);
    add_background_object(create_cavesoil1_1326(8080, 2872), 2);
    add_background_object(create_cavesoil1_1326(7952, 2872), 2);
    add_background_object(create_cavesoil1_1326(7824, 2872), 2);
    add_background_object(create_cavesoil1_1326(7696, 2872), 2);
    add_background_object(create_cavesoil1_1326(7568, 2872), 2);
    add_background_object(create_cavesoil1_1326(7440, 2872), 2);
    add_background_object(create_cavesoil28_1328(9680, 2880), 2);
    add_background_object(create_cavesoil3_1355(9568, 2888), 2);
    add_background_object(create_cavesoil1_1326(9664, 2528), 2);
    add_background_object(create_cavesoil1_1326(9664, 2656), 2);
    add_background_object(create_cavesoil28_1328(9680, 2848), 2);
    add_background_object(create_cavesoil20_1364(9696, 2896), 2);
    add_background_object(create_cavesoil28_1328(9648, 2976), 2);
    add_background_object(create_cavesoil28_1328(9648, 3008), 2);
    add_background_object(create_cavesoil19_1324(9664, 2968), 2);
    add_background_object(create_cavesoil2_1354(9536, 2968), 2);
    add_background_object(create_cavesoil28_1328(9648, 3040), 2);
    add_background_object(create_cavesoil28_1328(9648, 3072), 2);
    add_background_object(create_cavesoil1_1326(9536, 3104), 2);
    add_background_object(create_cavesoil28_1328(9648, 3104), 2);
    add_background_object(create_cavesoil28_1328(9648, 3136), 2);
    add_background_object(create_cavesoil28_1328(9648, 3168), 2);
    add_background_object(create_cavesoil28_1328(9648, 3200), 2);
    add_background_object(create_cavesoil1_1326(9408, 3232), 2);
    add_background_object(create_cavesoil1_1326(9536, 3232), 2);
    add_background_object(create_cavesoil1_1326(9408, 3360), 2);
    add_background_object(create_cavesoil1_1326(9536, 3360), 2);
    add_background_object(create_cavesoil1_1326(9408, 3488), 2);
    add_background_object(create_cavesoil1_1326(9792, 3232), 2);
    add_background_object(create_cavesoil1_1326(9664, 3232), 2);
    add_background_object(create_cavesoil1_1326(9792, 3360), 2);
    add_background_object(create_cavesoil1_1326(9664, 3360), 2);
    add_background_object(create_cavesoil2_1354(9792, 3224), 2);
    add_background_object(create_cavesoil2_1354(9664, 3224), 2);
    add_background_object(create_cavesoil1_1326(9920, 3232), 2);
    add_background_object(create_cavesoil1_1326(9920, 3360), 2);
    add_background_object(create_cavesoil1_1326(10048, 3104), 2);
    add_background_object(create_cavesoil1_1326(10048, 3232), 2);
    add_background_object(create_cavesoil1_1326(10048, 3360), 2);
    add_background_object(create_cavesoil21_1365(9920, 3616), 2);
    add_background_object(create_cavesoil1_1326(9792, 2656), 2);
    add_background_object(create_cavesoil15_1332(9792, 2784), 2);
    add_background_object(create_cavesoil14_1330(9792, 2768), 2);
    add_background_object(create_cavesoil1_1326(9792, 2528), 2);
    add_background_object(create_cavesoil1_1326(9920, 2784), 2);
    add_background_object(create_cavesoil15_1332(9920, 2912), 2);
    add_background_object(create_cavesoil1_1326(9920, 2656), 2);
    add_background_object(create_cavesoil12_1366(9920, 2880), 2);
    add_background_object(create_cavesoil14_1330(9920, 2896), 2);
    add_background_object(create_cavesoil12_1366(9920, 2848), 2);
    add_background_object(create_cavesoil1_1326(10048, 2848), 2);
    add_background_object(create_cavesoil1_1326(10048, 2656), 2);
    add_background_object(create_cavesoil1_1326(10048, 2784), 2);
    add_background_object(create_cavesoil11_1329(10048, 2848), 2);
    add_background_object(create_cavesoil3_1355(10048, 2952), 2);
    add_background_object(create_cavesoil1_1326(10176, 2848), 2);
    add_background_object(create_cavesoil3_1355(10176, 2952), 2);
    add_background_object(create_cavesoil1_1326(10176, 3232), 2);
    add_background_object(create_cavesoil1_1326(10176, 3360), 2);
    add_background_object(create_cavesoil1_1326(10304, 3232), 2);
    add_background_object(create_cavesoil1_1326(10304, 3360), 2);
    add_background_object(create_cavesoil11_1329(10176, 3152), 2);
    add_background_object(create_cavesoil28_1328(10288, 3168), 2);
    add_background_object(create_cavesoil28_1328(10288, 3200), 2);
    add_background_object(create_cavesoil19_1324(10304, 3152), 2);
    add_background_object(create_cavesoil2_1354(10304, 3216), 2);
    add_background_object(create_cavesoil25_1333(10432, 3232), 2);
    add_background_object(create_cavesoil1_1326(10432, 3296), 2);
    add_background_object(create_cavesoil1_1326(10432, 3360), 2);
    add_background_object(create_cavesoil11_1329(10408, 3280), 2);
    add_background_object(create_cavesoil1_1326(10304, 2848), 2);
    add_background_object(create_cavesoil1_1326(10176, 2528), 2);
    add_background_object(create_cavesoil1_1326(10432, 2976), 2);
    add_background_object(create_cavesoil17_1325(10688, 3392), 2);
    add_background_object(create_cavesoil1_1326(10432, 2848), 2);
    add_background_object(create_cavesoil15_1332(10304, 2976), 2);
    add_background_object(create_cavesoil14_1330(10304, 2960), 2);
    add_background_object(create_cavesoil12_1366(10432, 3072), 2);
    add_background_object(create_cavesoil12_1366(10432, 3040), 2);
    add_background_object(create_cavesoil14_1330(10432, 3088), 2);
    add_background_object(create_edgeoverlay_515(9376, 2664), 2);
    add_background_object(create_edgeoverlay_515(9344, 2648), 2);
    add_background_object(create_edgeoverlay_515(9312, 2632), 2);
    add_background_object(create_edgeoverlay_515(9280, 2616), 2);
    add_background_object(create_edgeoverlay_515(9536, 2888), 2);
    add_background_object(create_edgeoverlay_515(9504, 2872), 2);
    add_background_object(create_edgeoverlay_515(9472, 2856), 2);
    add_background_object(create_edgeoverlay_515(9440, 2840), 2);
    add_background_object(create_edgeoverlay_515(9888, 2824), 2);
    add_background_object(create_edgeoverlay_515(9856, 2808), 2);
    add_background_object(create_edgeoverlay_515(9824, 2792), 2);
    add_background_object(create_edgeoverlay_515(9792, 2776), 2);
    add_background_object(create_edgeoverlay_515(10016, 2952), 2);
    add_background_object(create_edgeoverlay_515(9984, 2936), 2);
    add_background_object(create_edgeoverlay_515(9952, 2920), 2);
    add_background_object(create_edgeoverlay_515(9920, 2904), 2);
    add_background_object(create_edgeoverlay_515(10400, 3016), 2);
    add_background_object(create_edgeoverlay_515(10368, 3000), 2);
    add_background_object(create_edgeoverlay_515(10336, 2984), 2);
    add_background_object(create_edgeoverlay_515(10304, 2968), 2);
    add_background_object(create_edgeoverlay_515(10528, 3144), 2);
    add_background_object(create_edgeoverlay_515(10496, 3128), 2);
    add_background_object(create_edgeoverlay_515(10464, 3112), 2);
    add_background_object(create_edgeoverlay_515(10432, 3096), 2);
    add_background_object(create_cavesoil28_1328(10544, 3456), 2);
    add_background_object(create_cavesoil28_1328(10544, 3360), 2);
    add_background_object(create_cavesoil28_1328(10544, 3328), 2);
    add_background_object(create_cavesoil28_1328(10544, 3296), 2);
    add_background_object(create_cavesoil19_1324(10560, 3280), 2);
    add_background_object(create_cavesoil23_1367(10432, 3216), 2);
    add_background_object(create_cavesoil1_1326(10304, 3488), 2);
    add_background_object(create_cavesoil1_1326(10448, 3488), 2);
    add_background_object(create_cavesoil26_1368(11008, 3392), 2);
    add_background_object(create_cavesoil24_1369(11008, 3376), 2);
    add_background_object(create_cavesoil3_1355(11008, 3440), 2);
    add_background_object(create_cavesoil20_1364(10560, 3152), 2);
    add_background_object(create_cavesoil28_1328(10544, 2912), 2);
    add_background_object(create_cavesoil28_1328(10544, 2880), 2);
    add_background_object(create_cavesoil28_1328(10544, 2848), 2);
    add_background_object(create_cavesoil1_1326(10176, 3488), 2);
    add_background_object(create_column6_1357(7584, 2504), 2);
    add_background_object(create_edgeoverlay_515(9680, 2968), 2);
    add_background_object(create_cavesoil11_1329(8976, 2912), 2);
    add_background_object(create_cavesoil12_1366(8752, 2680), 2);
    add_background_object(create_cavesoil20_1364(8752, 2704), 2);
    add_background_object(create_cavesoil14_1330(8640, 2576), 2);
    add_background_object(create_cavesoil12_1366(8752, 2648), 2);
    add_background_object(create_cavesoil12_1366(8752, 2616), 2);
    add_background_object(create_cavesoil11_1329(8744, 2536), 2);
    add_background_object(create_cavesoil3_1355(8896, 2600), 2);
    add_background_object(create_cavesoil28_1328(8880, 2688), 2);
    add_background_object(create_cavesoil28_1328(8880, 2656), 2);
    add_background_object(create_cavesoil28_1328(8880, 2624), 2);
    add_background_object(create_cavesoil20_1364(8896, 2704), 2);
    add_background_object(create_cavesoil3_1355(8768, 2696), 2);
    add_background_object(create_cavesoil11_1329(8800, 2512), 2);
    add_background_object(create_cavesoil25_1333(10176, 3104), 2);
    add_background_object(create_cavesoil23_1367(10176, 3088), 2);
    add_background_object(create_cavesoil11_1329(9160, 2800), 2);
    add_background_object(create_cavesoil28_1328(9264, 2840), 2);
    add_background_object(create_cavesoil28_1328(9264, 2808), 2);
    add_background_object(create_cavesoil28_1328(9264, 2872), 2);
    add_background_object(create_cavesoil2_1354(9104, 2792), 2);
    add_background_object(create_cavesoil8_1331(9232, 2792), 2);
    add_background_object(create_cavesoilcrater_1370(9232, 2784), 2);
    add_background_object(create_cavesoil1_1326(9408, 2496), 2);
    add_background_object(create_cavesoil1_1326(9536, 2592), 2);
    add_background_object(create_cavesoil1_1326(9408, 2368), 2);
    add_background_object(create_cavesoil2_1354(8848, 2920), 2);
    add_background_object(create_rmladder_1168(8936, 2792), 2);
    add_background_object(create_rmladder_1168(8936, 2824), 2);
    add_background_object(create_rmladder_1168(8936, 2856), 2);
    add_background_object(create_cavesoil12_1366(8976, 2896), 2);
    add_background_object(create_cavesoil12_1366(8976, 2864), 2);
    add_background_object(create_cavesoil12_1366(8976, 2832), 2);
    add_background_object(create_cavesoil12_1366(8976, 2800), 2);
    add_background_object(create_cavesoil2_1354(8976, 2792), 2);
    add_background_object(create_cavesoilcrater_1370(9008, 2784), 2);
    add_background_object(create_cavesoil19_1324(9280, 2792), 2);
    add_background_object(create_cavesoil19_1324(8976, 2792), 2);
    add_background_object(create_edgeoverlay_515(8720, 2624), 2);
    add_background_object(create_edgeoverlay_515(8688, 2608), 2);
    add_background_object(create_edgeoverlay_515(8656, 2592), 2);
    add_background_object(create_cavesoil3_1355(10880, 3440), 2);
    add_background_object(create_cavesoil2_1354(10880, 3440), 2);
    add_background_object(create_cavesoil3_1355(10752, 3440), 2);
    add_background_object(create_cavesoil23_1367(10752, 3376), 2);
    add_background_object(create_cavesoil28_1328(10544, 3424), 2);
    add_background_object(create_cavesoil28_1328(10544, 3392), 2);
    add_background_object(create_cavesoil12_1366(10672, 3392), 2);
    add_background_object(create_cavesoil12_1366(10672, 3424), 2);
    add_background_object(create_cavesoil20_1364(10672, 3448), 2);
    add_background_object(create_cavesoil19_1324(10672, 3376), 2);
    add_background_object(create_cavesoil16_1360(10688, 3440), 2);
    add_background_object(create_cavesoil8_1331(10688, 3376), 2);
    add_background_object(create_cavesoil1_1326(11200, 3328), 2);
    add_background_object(create_cavesoil17_1325(11136, 3392), 2);
    add_background_object(create_cavesoil8_1331(11136, 3376), 2);
    add_background_object(create_cavesoil12_1366(11184, 3368), 2);
    add_background_object(create_cavesoil12_1366(11184, 3336), 2);
    add_background_object(create_cavesoil19_1324(11184, 3320), 2);
    add_background_object(create_cavesoil22_1371(11520, 3320), 2);
    add_background_object(create_cavesoil1_1326(11520, 3448), 2);
    add_background_object(create_cavesoil1_1326(11392, 3448), 2);
    add_background_object(create_cavesoil1_1326(11648, 3448), 2);
    add_background_object(create_cavesoil1_1326(11648, 3320), 2);
    add_background_object(create_cavesoil1_1326(11656, 3192), 2);
    add_background_object(create_cavesoil28_1328(11520, 3192), 2);
    add_background_object(create_cavesoil28_1328(11520, 3224), 2);
    add_background_object(create_cavesoil20_1364(11536, 3248), 2);
    add_background_object(create_cavesoil16_1360(11472, 3240), 2);
    add_background_object(create_cavesoil12_1366(11328, 3072), 2);
    add_background_object(create_cavesoil12_1366(11328, 3104), 2);
    add_background_object(create_cavesoil12_1366(11328, 3136), 2);
    add_background_object(create_cavesoil12_1366(11328, 3168), 2);
    add_background_object(create_cavesoil20_1364(11328, 3184), 2);
    add_background_object(create_cavesoil14_1330(11344, 3184), 2);
    add_background_object(create_cavesoil28_1328(11392, 3064), 2);
    add_background_object(create_cavesoil28_1328(11392, 3096), 2);
    add_background_object(create_cavesoil28_1328(11392, 3128), 2);
    add_background_object(create_cavesoil28_1328(11392, 3160), 2);
    add_background_object(create_cavesoil19_1324(11408, 3176), 2);
    add_background_object(create_cavesoilcrater2_1372(11320, 3064), 2);
    add_background_object(create_cavesoil8_1331(11424, 3176), 2);
    add_background_object(create_cavesoil8_1331(11488, 3176), 2);
    add_background_object(create_cavesoil19_1324(11536, 3176), 2);
    add_background_object(create_cavesoil12_1366(11648, 3192), 2);
    add_background_object(create_cavesoil12_1366(11648, 3224), 2);
    add_background_object(create_cavesoil12_1366(11648, 3256), 2);
    add_background_object(create_cavesoil12_1366(11648, 3288), 2);
    add_background_object(create_cavesoil12_1366(11648, 3320), 2);
    add_background_object(create_cavesoil11_1329(11648, 3296), 2);
    add_background_object(create_cavesoil19_1324(11520, 3448), 2);
    add_background_object(create_cavesoil11_1329(11240, 3328), 2);
    add_background_object(create_cavesoil7_1362(11328, 3320), 2);
    add_background_object(create_cavesoil2_1354(11200, 3320), 2);
    add_background_object(create_cavesoil3_1355(11136, 3440), 2);
    add_background_object(create_cavesoil11_1329(11264, 3400), 2);
    add_background_object(create_cavesoil4_1361(11392, 3352), 2);
    add_background_object(create_cavesoil17_1325(11344, 3000), 2);
    add_background_object(create_cavesoil28_1328(11392, 3032), 2);
    add_background_object(create_cavesoil28_1328(11392, 3000), 2);
    add_background_object(create_cavesoil19_1324(11408, 2984), 2);
    add_background_object(create_cavesoil15_1332(11216, 3000), 2);
    add_background_object(create_cavesoil14_1330(11216, 2984), 2);
    add_background_object(create_cavesoil2_1354(11216, 2984), 2);
    add_background_object(create_edgeoverlay_515(11440, 3240), 2);
    add_background_object(create_edgeoverlay_515(11408, 3224), 2);
    add_background_object(create_edgeoverlay_515(11376, 3208), 2);
    add_background_object(create_edgeoverlay_515(11344, 3192), 2);
    add_background_object(create_cavesoil2_1354(10632, 2992), 2);
    add_background_object(create_cavesoil28_1328(10544, 2976), 2);
    add_background_object(create_cavesoil28_1328(10544, 2944), 2);
    add_background_object(create_cavesoil12_1366(10744, 2960), 2);
    add_background_object(create_cavesoil19_1324(10744, 2944), 2);
    add_background_object(create_cavesoil8_1331(10760, 2944), 2);
    add_background_object(create_cavesoil8_1331(10568, 2992), 2);
    add_background_object(create_cavesoil18_1321(10568, 3056), 2);
    add_background_object(create_cavesoil20_1364(10824, 3024), 2);
    add_background_object(create_cavesoil19_1324(10824, 2944), 2);
    add_background_object(create_cavesoil16_1360(10760, 3016), 2);
    add_background_object(create_cavesoil18_1321(10632, 3024), 2);
    add_background_object(create_cavesoil28_1328(10808, 2976), 2);
    add_background_object(create_cavesoil1_1326(11232, 2696), 2);
    add_background_object(create_cavesoil3_1355(11296, 2808), 2);
    add_background_object(create_cavesoil1_1326(11104, 2696), 2);
    add_background_object(create_cavesoil3_1355(11168, 2808), 2);
    add_background_object(create_cavesoil1_1326(11072, 2696), 2);
    add_background_object(create_cavesoil15_1332(10912, 2760), 2);
    add_background_object(create_cavesoil28_1328(11760, 3192), 2);
    add_background_object(create_cavesoil19_1324(11776, 3176), 2);
    add_background_object(create_cavesoil2_1354(11648, 3176), 2);
    add_background_object(create_cavesoil1_1326(11776, 3232), 2);
    add_background_object(create_cavesoil1_1326(11776, 3360), 2);
    add_background_object(create_cavesoil1_1326(11904, 3232), 2);
    add_background_object(create_cavesoil1_1326(11904, 3360), 2);
    add_background_object(create_cavesoil1_1326(12032, 3232), 2);
    add_background_object(create_cavesoil1_1326(12032, 3360), 2);
    add_background_object(create_cavesoil1_1326(12032, 3104), 2);
    add_background_object(create_cavesoil1_1326(12032, 2976), 2);
    add_background_object(create_cavesoil12_1366(12016, 3056), 2);
    add_background_object(create_cavesoil12_1366(12016, 3024), 2);
    add_background_object(create_cavesoil12_1366(12016, 2992), 2);
    add_background_object(create_cavesoil19_1324(10560, 2840), 2);
    add_background_object(create_cavesoil2_1354(10432, 2840), 2);
    add_background_object(create_cavesoil2_1354(10304, 2840), 2);
    add_background_object(create_cavesoil1_1326(10048, 2528), 2);
    add_background_object(create_cavesoil1_1326(9920, 2528), 2);
    add_background_object(create_cavesoilcrater_1370(10400, 2832), 2);
    add_background_object(create_cavesoil1_1326(12032, 2720), 2);
    add_background_object(create_cavesoil1_1326(12160, 3232), 2);
    add_background_object(create_cavesoil1_1326(12160, 3360), 2);
    add_background_object(create_cavesoil1_1326(12160, 3104), 2);
    add_background_object(create_cavesoil1_1326(12160, 2976), 2);
    add_background_object(create_cavesoil1_1326(12160, 2720), 2);
    add_background_object(create_cavesoil12_1366(12016, 2960), 2);
    add_background_object(create_cavesoil12_1366(12016, 2800), 2);
    add_background_object(create_cavesoil12_1366(12016, 2768), 2);
    add_background_object(create_cavesoil12_1366(12016, 2736), 2);
    add_background_object(create_cavesoil15_1332(11552, 2952), 2);
    add_background_object(create_cavesoil15_1332(11424, 2824), 2);
    add_background_object(create_cavesoil1_1326(11360, 2696), 2);
    add_background_object(create_cavesoil1_1326(11552, 2824), 2);
    add_background_object(create_cavesoil12_1366(11552, 2928), 2);
    add_background_object(create_cavesoil12_1366(11552, 2896), 2);
    add_background_object(create_edgeoverlay_515(11520, 2872), 2);
    add_background_object(create_edgeoverlay_515(11488, 2856), 2);
    add_background_object(create_edgeoverlay_515(11456, 2840), 2);
    add_background_object(create_edgeoverlay_515(11424, 2824), 2);
    add_background_object(create_edgeoverlay_515(11552, 2952), 2);
    add_background_object(create_edgeoverlay_515(11584, 2968), 2);
    add_background_object(create_edgeoverlay_515(11616, 2984), 2);
    add_background_object(create_edgeoverlay_515(11648, 3000), 2);
    add_background_object(create_cavesoil11_1329(11552, 2800), 2);
    add_background_object(create_cavesoil27_1320(11680, 2952), 2);
    add_background_object(create_cavesoil18_1321(11680, 2944), 2);
    add_background_object(create_cavesoil14_1330(11552, 2944), 2);
    add_background_object(create_cavesoil28_1328(11656, 2760), 2);
    add_background_object(create_cavesoil28_1328(11656, 2792), 2);
    add_background_object(create_cavesoil17_1325(10176, 2656), 2);
    add_background_object(create_cavesoil17_1325(10240, 2656), 2);
    add_background_object(create_cavesoil11_1329(10176, 2576), 2);
    add_background_object(create_cavesoil28_1328(10160, 2752), 2);
    add_background_object(create_cavesoil28_1328(10160, 2784), 2);
    add_background_object(create_cavesoil28_1328(10160, 2816), 2);
    add_background_object(create_cavesoil2_1354(10176, 2840), 2);
    add_background_object(create_cavesoil3_1355(10176, 2704), 2);
    add_background_object(create_cavesoil28_1328(10160, 2720), 2);
    add_background_object(create_cavesoil28_1328(10160, 2688), 2);
    add_background_object(create_cavesoil18_1321(10304, 2648), 2);
    add_background_object(create_cavesoil1_1326(10304, 2528), 2);
    add_background_object(create_cavesoil1_1326(10432, 2528), 2);
    add_background_object(create_shaft2_1319(10776, 3048), 2);
    add_background_object(create_shaft2_1319(10776, 3144), 2);
    add_background_object(create_shaft2_1319(10776, 3240), 2);
    add_background_object(create_shaft2_1319(10512, 2672), 2);
    add_background_object(create_rmladder_1168(10576, 2640), 2);
    add_background_object(create_cavesoil28_1328(10544, 2624), 2);
    add_background_object(create_cavesoil3_1355(10432, 2640), 2);
    add_background_object(create_cavesoil20_1364(10560, 2648), 2);
    add_background_object(create_cavesoil28_1328(10544, 2592), 2);
    add_background_object(create_cavesoil28_1328(10544, 2560), 2);
    add_background_object(create_cavesoil28_1328(10544, 2528), 2);
    add_background_object(create_rmladder_1168(10576, 2672), 2);
    add_background_object(create_rmladder_1168(10576, 2704), 2);
    add_background_object(create_rmladder_1168(10576, 2736), 2);
    add_background_object(create_rmladder_1168(10576, 2608), 2);
    add_background_object(create_cavesoil12_1366(10616, 2624), 2);
    add_background_object(create_cavesoil19_1324(10616, 2608), 2);
    add_background_object(create_cavesoil12_1366(10616, 2656), 2);
    add_background_object(create_cavesoil20_1364(10616, 2672), 2);
    add_background_object(create_cavesoil1_1326(10304, 3616), 2);
    add_background_object(create_cavesoil1_1326(10432, 3616), 2);
    add_background_object(create_cavesoil1_1326(10560, 3600), 2);
    add_background_object(create_cavesoil1_1326(10688, 3616), 2);
    add_background_object(create_cavesoil21_1365(10576, 3472), 2);
    add_background_object(create_cavesoil8_1331(10688, 3600), 2);
    add_background_object(create_cavesoil8_1331(10752, 3600), 2);
    add_background_object(create_cavesoil11_1329(10448, 3456), 2);
    add_background_object(create_cavesoil11_1329(10392, 3480), 2);
    add_background_object(create_cavesoil11_1329(10392, 3568), 2);
    add_background_object(create_cavesoil11_1329(10504, 3632), 2);
    add_background_object(create_cavesoil11_1329(10584, 3672), 2);
    add_background_object(create_cavesoil1_1326(10816, 3616), 2);
    add_background_object(create_cavesoil2_1354(10816, 3600), 2);
    add_background_object(create_cavesoil12_1366(11248, 3544), 2);
    add_background_object(create_cavesoil12_1366(11248, 3512), 2);
    add_background_object(create_cavesoil12_1366(11248, 3480), 2);
    add_background_object(create_cavesoil12_1366(11248, 3448), 2);
    add_background_object(create_cavesoil1_1326(10944, 3616), 2);
    add_background_object(create_cavesoil1_1326(11072, 3616), 2);
    add_background_object(create_cavesoil2_1354(11136, 3600), 2);
    add_background_object(create_cavesoil1_1326(11264, 3576), 2);
    add_background_object(create_cavesoil1_1326(11264, 3704), 2);
    add_background_object(create_cavesoil12_1366(11248, 3576), 2);
    add_background_object(create_cavesoil8_1331(10944, 3600), 2);
    add_background_object(create_cavesoil17_1325(11200, 3680), 2);
    add_background_object(create_cavesoil11_1329(11200, 3616), 2);
    add_background_object(create_cavesoil1_1326(11520, 3576), 2);
    add_background_object(create_cavesoil1_1326(11392, 3576), 2);
    add_background_object(create_cavesoil1_1326(11648, 3576), 2);
    add_background_object(create_cavesoil1_1326(11776, 3488), 2);
    add_background_object(create_cavesoil1_1326(11520, 3704), 2);
    add_background_object(create_cavesoil1_1326(11392, 3704), 2);
    add_background_object(create_cavesoil1_1326(11648, 3704), 2);
    add_background_object(create_cavesoil1_1326(11776, 3616), 2);
    add_background_object(create_cavesoil8_1331(11008, 3600), 2);
    add_background_object(create_cavesoil8_1331(11072, 3600), 2);
    add_background_object(create_cavesoil8_1331(11776, 3216), 2);
    add_background_object(create_cavesoil8_1331(11840, 3216), 2);
    add_background_object(create_cavesoil12_1366(12016, 3120), 2);
    add_background_object(create_cavesoil12_1366(12016, 3088), 2);
    add_background_object(create_cavesoil8_1331(11904, 3216), 2);
    add_background_object(create_cavesoil8_1331(11968, 3216), 2);
    add_background_object(create_cavesoil12_1366(12016, 3152), 2);
    add_background_object(create_cavesoil12_1366(12016, 3184), 2);
    add_background_object(create_cavesoil28_1328(10680, 2616), 2);
    add_background_object(create_cavesoil28_1328(10680, 2648), 2);
    add_background_object(create_cavesoil8_1331(10632, 2608), 2);
    add_background_object(create_cavesoil16_1360(10632, 2664), 2);
    add_background_object(create_cavesoil20_1364(10696, 2672), 2);
    add_background_object(create_cavesoil19_1324(10696, 2608), 2);
    add_background_object(create_cavesoil28_1328(9680, 2816), 2);
    add_background_object(create_cavesoil28_1328(9680, 2784), 2);
    add_background_object(create_cavesoil1_1326(9536, 2464), 2);
    add_background_object(create_cavesoil12_1366(9440, 2816), 2);
    add_background_object(create_cavesoil12_1366(9440, 2784), 2);
    add_background_object(create_cavesoil12_1366(9440, 2752), 2);
    add_background_object(create_cavesoil12_1366(9440, 2720), 2);
    add_background_object(create_cavesoil12_1366(9440, 2688), 2);
    add_background_object(create_cavesoil11_1329(9416, 2584), 2);
    add_background_object(create_cavesoil14_1330(9440, 2832), 2);
    add_background_object(create_cavesoil11_1329(9568, 2736), 2);
    add_background_object(create_cavesoil11_1329(9488, 2616), 2);
    add_background_object(create_cavesoil3_1355(9664, 2760), 2);
    add_background_object(create_cavesoil11_1329(9584, 2688), 2);
    add_background_object(create_cavesoil12_1366(12016, 2672), 2);
    add_background_object(create_cavesoil1_1326(10432, 2400), 2);
    add_background_object(create_cavesoil18_1321(10560, 2456), 2);
    add_background_object(create_cavesoil1_1326(10304, 2400), 2);
    add_background_object(create_cavesoil1_1326(10176, 2400), 2);
    add_background_object(create_cavesoil1_1326(10048, 2400), 2);
    add_background_object(create_cavesoil1_1326(10304, 2272), 2);
    add_background_object(create_cavesoil1_1326(10432, 2272), 2);
    add_background_object(create_cavesoil1_1326(10560, 2336), 2);
    add_background_object(create_cavesoil1_1326(10432, 2144), 2);
    add_background_object(create_cavesoil1_1326(10304, 2144), 2);
    add_background_object(create_cavesoil1_1326(10560, 2208), 2);
    add_background_object(create_cavesoil1_1326(10688, 2336), 2);
    add_background_object(create_cavesoil1_1326(10688, 2208), 2);
    add_background_object(create_cavesoil3_1355(10688, 2448), 2);
    add_background_object(create_edgeoverlay_515(10560, 2512), 2);
    add_background_object(create_edgeoverlay_515(10592, 2496), 2);
    add_background_object(create_edgeoverlay_515(10624, 2480), 2);
    add_background_object(create_edgeoverlay_515(10656, 2464), 2);
    add_background_object(create_cavesoil1_1326(10816, 2272), 2);
    add_background_object(create_cavesoil1_1326(10816, 2144), 2);
    add_background_object(create_cavesoil3_1355(10816, 2384), 2);
    add_background_object(create_cavesoil1_1326(10944, 2272), 2);
    add_background_object(create_cavesoil1_1326(10944, 2144), 2);
    add_background_object(create_cavesoil3_1355(10944, 2384), 2);
    add_background_object(create_cavesoil1_1326(11072, 2272), 2);
    add_background_object(create_cavesoil1_1326(11072, 2144), 2);
    add_background_object(create_cavesoil1_1326(12032, 2592), 2);
    add_background_object(create_cavesoil1_1326(11904, 2528), 2);
    add_background_object(create_cavesoil12_1366(12016, 2928), 2);
    add_background_object(create_cavesoil12_1366(12016, 2896), 2);
    add_background_object(create_cavesoil12_1366(12016, 2864), 2);
    add_background_object(create_cavesoil12_1366(12016, 2832), 2);
    add_background_object(create_cavesoil1_1326(12160, 2592), 2);
    add_background_object(create_cavesoil1_1326(12160, 2848), 2);
    add_background_object(create_cavesoil1_1326(11904, 3488), 2);
    add_background_object(create_cavesoil1_1326(12032, 3488), 2);
    add_background_object(create_cavesoil1_1326(12160, 3488), 2);
    add_background_object(create_cavesoil1_1326(11904, 3616), 2);
    add_background_object(create_cavesoil1_1326(12032, 3616), 2);
    add_background_object(create_cavesoil1_1326(12160, 3616), 2);
    add_background_object(create_cavesoil15_1332(11648, 2592), 2);
    add_background_object(create_cavesoil14_1330(11648, 2584), 2);
    add_background_object(create_cavesoil1_1326(11680, 2824), 2);
    add_background_object(create_cavesoil2_1354(11680, 2816), 2);
    add_background_object(create_cavesoil19_1324(11808, 2816), 2);
    add_background_object(create_edgeoverlay_515(11680, 3000), 2);
    add_background_object(create_edgeoverlay_515(11712, 2984), 2);
    add_background_object(create_edgeoverlay_515(11744, 2968), 2);
    add_background_object(create_edgeoverlay_515(11776, 2952), 2);
    add_background_object(create_cavesoil20_1364(11808, 2944), 2);
    add_background_object(create_cavesoil1_1326(11776, 2528), 2);
    add_background_object(create_cavesoil12_1366(12016, 2704), 2);
    add_background_object(create_cavesoil3_1355(11776, 2640), 2);
    add_background_object(create_cavesoil1_1326(12032, 2464), 2);
    add_background_object(create_cavesoil1_1326(12160, 2464), 2);
    add_background_object(create_cavesoil11_1329(11976, 2528), 2);
    add_background_object(create_cavesoil3_1355(11904, 2640), 2);
    add_background_object(create_cavesoil12_1366(11056, 2616), 2);
    add_background_object(create_cavesoil12_1366(11056, 2552), 2);
    add_background_object(create_cavesoil12_1366(11056, 2584), 2);
    add_background_object(create_cavesoil19_1324(11056, 2552), 2);
    add_background_object(create_cavesoil28_1328(11120, 2552), 2);
    add_background_object(create_cavesoil28_1328(11120, 2584), 2);
    add_background_object(create_cavesoil28_1328(11120, 2616), 2);
    add_background_object(create_cavesoil19_1324(11136, 2552), 2);
    add_background_object(create_cavesoil11_1329(11104, 2688), 2);
    add_background_object(create_cavesoil12_1366(11504, 2464), 2);
    add_background_object(create_cavesoil12_1366(11504, 2496), 2);
    add_background_object(create_cavesoil12_1366(11504, 2528), 2);
    add_background_object(create_cavesoil12_1366(11504, 2560), 2);
    add_background_object(create_cavesoil3_1355(11520, 2576), 2);
    add_background_object(create_cavesoil20_1364(11504, 2584), 2);
    add_background_object(create_cavesoil12_1366(10912, 2696), 2);
    add_background_object(create_cavesoil12_1366(10912, 2728), 2);
    add_background_object(create_cavesoil11_1329(11000, 2696), 2);
    add_background_object(create_cavesoil14_1330(10912, 2752), 2);
    add_background_object(create_cavesoil8_1331(10992, 2688), 2);
    add_background_object(create_cavesoil3_1355(11040, 2808), 2);
    add_background_object(create_cavesoil17_1325(11488, 2760), 2);
    add_background_object(create_cavesoil28_1328(11472, 2704), 2);
    add_background_object(create_cavesoil11_1329(11456, 2744), 2);
    add_background_object(create_cavesoil2_1354(11544, 2744), 2);
    add_background_object(create_cavesoil19_1324(11488, 2688), 2);
    add_background_object(create_cavesoil19_1324(11672, 2744), 2);
    add_background_object(create_cavesoil8_1331(11480, 2744), 2);
    add_background_object(create_cavesoil28_1328(11472, 2736), 2);
    add_background_object(create_cavesoil14_1330(11424, 2816), 2);
    add_background_object(create_cavesoil28_1328(11328, 2336), 2);
    add_background_object(create_cavesoil28_1328(11328, 2368), 2);
    add_background_object(create_cavesoil11_1329(11144, 2280), 2);
    add_background_object(create_cavesoil3_1355(11200, 2384), 2);
    add_background_object(create_cavesoil3_1355(11072, 2384), 2);
    add_background_object(create_cavesoil20_1364(11344, 2392), 2);
    add_background_object(create_cavesoil20_1364(11328, 2392), 2);
    add_background_object(create_cavesoil28_1328(11184, 2256), 2);
    add_background_object(create_cavesoil28_1328(11184, 2224), 2);
    add_background_object(create_cavesoil28_1328(11184, 2192), 2);
    add_background_object(create_cavesoil28_1328(11184, 2160), 2);
    add_background_object(create_cavesoil28_1328(11328, 2304), 2);
    add_background_object(create_cavesoil1_1326(11072, 2016), 2);
    add_background_object(create_cavesoil1_1326(10944, 2016), 2);
    add_background_object(create_cavesoil1_1326(11200, 2016), 2);
    add_background_object(create_cavesoil1_1326(11328, 2016), 2);
    add_background_object(create_cavesoil3_1355(11264, 2128), 2);
    add_background_object(create_cavesoil16_1360(11200, 2128), 2);
    add_background_object(create_cavesoil16_1360(11392, 2128), 2);
    add_background_object(create_cavesoil19_1324(11504, 2456), 2);
    add_background_object(create_cavesoil2_1354(11520, 2456), 2);
    add_background_object(create_gimmickrisingswingbase_1327(11608, 2352), 2);
    add_background_object(create_cavesoil1_1326(11648, 2272), 2);
    add_background_object(create_cavesoil12_1366(11640, 2336), 2);
    add_background_object(create_cavesoil12_1366(11640, 2368), 2);
    add_background_object(create_cavesoil12_1366(11640, 2400), 2);
    add_background_object(create_cavesoil12_1366(11640, 2432), 2);
    add_background_object(create_cavesoil11_1329(11728, 2424), 2);
    add_background_object(create_cavesoil11_1329(11824, 2440), 2);
    add_background_object(create_cavesoil11_1329(11744, 2520), 2);
    add_background_object(create_cavesoil17_1325(11648, 2400), 2);
    add_background_object(create_cavesoil17_1325(11712, 2400), 2);
    add_background_object(create_cavesoil11_1329(11696, 2352), 2);
    add_background_object(create_cavesoil12_1366(11640, 2304), 2);
    add_background_object(create_cavesoil12_1366(11640, 2272), 2);
    add_background_object(create_cavesoil19_1324(11640, 2264), 2);
    add_background_object(create_cavesoil1_1326(11072, 1888), 2);
    add_background_object(create_cavesoil1_1326(10944, 1888), 2);
    add_background_object(create_cavesoil1_1326(11200, 1888), 2);
    add_background_object(create_cavesoil1_1326(11328, 1888), 2);
    add_background_object(create_cavesoil1_1326(10816, 2016), 2);
    add_background_object(create_cavesoil1_1326(11456, 2016), 2);
    add_background_object(create_cavesoil1_1326(11456, 1888), 2);
    add_background_object(create_cavesoil3_1355(11456, 2128), 2);
    add_background_object(create_cavesoil1_1326(11584, 2016), 2);
    add_background_object(create_cavesoil1_1326(11584, 1888), 2);
    add_background_object(create_cavesoil3_1355(11584, 2128), 2);
    add_background_object(create_cavesoil1_1326(11712, 2016), 2);
    add_background_object(create_cavesoil1_1326(11712, 1888), 2);
    add_background_object(create_cavesoil3_1355(11712, 2128), 2);
    add_background_object(create_cavesoil8_1331(11072, 2552), 2);
    add_background_object(create_cavesoil2_1354(11128, 2688), 2);
    add_background_object(create_cavesoil28_1328(11120, 2648), 2);
    add_background_object(create_cavesoil28_1328(11120, 2680), 2);
    add_background_object(create_cavesoil12_1366(11056, 2680), 2);
    add_background_object(create_cavesoil12_1366(11056, 2648), 2);
    add_background_object(create_cavesoil8_1331(11320, 2688), 2);
    add_background_object(create_cavesoil8_1331(11256, 2688), 2);
    add_background_object(create_cavesoil8_1331(11424, 2688), 2);
    add_background_object(create_cavesoil8_1331(11384, 2688), 2);
    add_background_object(create_cavesoil8_1331(10928, 2688), 2);
    add_background_object(create_cavesoil19_1324(10912, 2688), 2);
    add_background_object(create_cavesoil11_1329(11704, 2272), 2);
    add_background_object(create_cavesoil7_1362(11784, 2264), 2);
    add_background_object(create_cavesoil2_1354(11656, 2264), 2);
    add_background_object(create_cavesoil11_1329(11920, 2448), 2);
    add_background_object(create_cavesoil4_1361(11912, 2360), 2);
    add_background_object(create_cavesoil2_1354(12040, 2456), 2);
    add_background_object(create_cavesoil2_1354(12168, 2456), 2);
    add_background_object(create_cavesoil15_1332(11840, 2144), 2);
    add_background_object(create_cavesoil1_1326(11840, 2016), 2);
    add_background_object(create_cavesoil1_1326(11840, 1888), 2);
    add_background_object(create_cavesoil1_1326(11968, 1888), 2);
    add_background_object(create_cavesoil1_1326(11968, 2016), 2);
    add_background_object(create_cavesoil1_1326(11976, 2144), 2);
    add_background_object(create_cavesoil15_1332(11968, 2272), 2);
    add_background_object(create_cavesoil14_1330(11840, 2136), 2);
    add_background_object(create_cavesoil12_1366(11968, 2216), 2);
    add_background_object(create_cavesoil12_1366(11968, 2248), 2);
    add_background_object(create_cavesoil14_1330(11968, 2264), 2);
    add_background_object(create_cavesoil11_1329(11960, 2112), 2);
    add_background_object(create_cavesoil1_1326(12096, 1888), 2);
    add_background_object(create_cavesoil1_1326(12096, 2016), 2);
    add_background_object(create_cavesoil1_1326(12096, 2208), 2);
    add_background_object(create_cavesoil1_1326(12224, 1888), 2);
    add_background_object(create_cavesoil1_1326(12224, 2016), 2);
    add_background_object(create_cavesoil1_1326(12224, 2208), 2);
    add_background_object(create_cavesoil11_1329(12080, 2112), 2);
    add_background_object(create_cavesoil11_1329(12184, 2112), 2);
    add_background_object(create_cavesoil3_1355(12096, 2320), 2);
    add_background_object(create_cavesoil3_1355(12224, 2320), 2);
    add_background_object(create_shaft2_1319(11632, 2648), 2);
    add_background_object(create_shaft2_1319(10656, 2512), 2);
    add_background_object(create_cavesoil28_1328(11328, 2272), 2);
    add_background_object(create_cavesoil8_1331(11344, 2264), 2);
    add_background_object(create_cavesoil2_1354(11216, 2264), 2);
    add_background_object(create_cavesoil2_1354(12296, 2456), 2);
    add_background_object(create_caravanplatform13_1373(6464, 520), 2);
    add_background_object(create_caravanplatform13_1373(5376, 560), 2);
    add_background_object(create_caravanplatform13_1373(5312, 560), 2);
    add_background_object(create_cavesoil1_1326(10688, 2080), 2);
    add_background_object(create_cavesoil1_1326(10560, 2080), 2);
    add_background_object(create_rmbrick1_1137(3648, 96), 2);
    add_background_object(create_rmbrick1_1137(3648, -32), 2);
    add_background_object(create_rmbrick1_1137(3520, -32), 2);
    add_background_object(create_rmbrick1_1137(3520, 96), 2);
    add_background_object(create_rmbrick1_1137(3392, -32), 2);
    add_background_object(create_rmbrick1_1137(3392, 96), 2);
    add_background_object(create_cavesoil8_1331(11344, 2984), 2);
    add_background_object(create_rmbrick15_1170(3776, 352), 2);
    add_background_object(create_cavesoil28_1328(7664, 2336), 2);
    add_background_object(create_cavesoil28_1328(7664, 2368), 2);
    add_background_object(create_cavesoil28_1328(7664, 2400), 2);
    add_background_object(create_cavesoil28_1328(7664, 2432), 2);
    add_background_object(create_cavesoil3_1355(7568, 2440), 2);
    add_background_object(create_cavesoil12_1366(7744, 2336), 2);
    add_background_object(create_cavesoil12_1366(7744, 2368), 2);
    add_background_object(create_cavesoil12_1366(7744, 2400), 2);
    add_background_object(create_cavesoil12_1366(7744, 2432), 2);
    add_background_object(create_cavesoil3_1355(7744, 2440), 2);
    add_background_object(create_cavesoil12_1366(7744, 2208), 2);
    add_background_object(create_cavesoil12_1366(7744, 2240), 2);
    add_background_object(create_cavesoil12_1366(7744, 2272), 2);
    add_background_object(create_cavesoil12_1366(7744, 2304), 2);
    add_background_object(create_cavesoil3_1355(7488, 2184), 2);
    add_background_object(create_cavesoil3_1355(7616, 2184), 2);
    add_background_object(create_cavesoil2_1354(7568, 2328), 2);
    add_background_object(create_cavesoil2_1354(7440, 2328), 2);
    add_background_object(create_cavesoil2_1354(7312, 2328), 2);
    add_background_object(create_cavesoil1_1326(7360, 2080), 2);
    add_background_object(create_cavesoil1_1326(7184, 2080), 2);
    add_background_object(create_cavesoil1_1326(7184, 1952), 2);
    add_background_object(create_cavesoil1_1326(7360, 1952), 2);
    add_background_object(create_cavesoil1_1326(7184, 2336), 2);
    add_background_object(create_cavesoil1_1326(7184, 2464), 2);
    add_background_object(create_cavesoil1_1326(7184, 2208), 2);
    add_background_object(create_cavesoil1_1326(7056, 2080), 2);
    add_background_object(create_cavesoil1_1326(7056, 1952), 2);
    add_background_object(create_cavesoil1_1326(7056, 2336), 2);
    add_background_object(create_cavesoil1_1326(7056, 2208), 2);
    add_background_object(create_cavesoil1_1326(7056, 2464), 2);
    add_background_object(create_soil1_1136(704, 800), 2);
    add_background_object(create_soil1_1136(576, 800), 2);
    add_background_object(create_soil3_1157(704, 736), 2);
    add_background_object(create_soil3_1157(592, 760), 2);
    add_background_object(create_soil3_1157(504, 784), 2);
    add_background_object(create_soil1_1136(704, 1824), 2);
    add_background_object(create_soil1_1136(704, 1056), 2);
    add_background_object(create_soil1_1136(960, 1824), 2);
    add_background_object(create_soil1_1136(704, 1440), 2);
    add_background_object(create_soil1_1136(704, 1696), 2);
    add_background_object(create_soil1_1136(960, 1696), 2);
    add_background_object(create_soil1_1136(704, 928), 2);
    add_background_object(create_soil3_1157(960, 736), 2);
    add_background_object(create_soil3_1157(1064, 760), 2);
    add_background_object(create_soil3_1157(1176, 736), 2);
    add_background_object(create_soil1_1136(832, 1824), 2);
    add_background_object(create_soil1_1136(1088, 1824), 2);
    add_background_object(create_soil1_1136(1088, 1696), 2);
    add_background_object(create_soil1_1136(576, 1824), 2);
    add_background_object(create_soil1_1136(576, 1056), 2);
    add_background_object(create_soil1_1136(576, 1440), 2);
    add_background_object(create_soil1_1136(576, 1696), 2);
    add_background_object(create_soil1_1136(576, 928), 2);
    add_background_object(create_rmcolumn9_1179(168, 440), 2);
    add_background_object(create_rmcolumn9_1179(232, 408), 2);
    add_background_object(create_rmcolumn9_1179(552, 408), 2);
    add_background_object(create_rmcolumn9_1179(616, 440), 2);
    add_background_object(create_rmcolumn9_1179(680, 440), 2);
    add_background_object(create_rmcolumn9_1179(744, 408), 2);
    add_background_object(create_rmcolumn9_1179(7016, 536), 2);
    add_background_object(create_rmcolumn9_1179(7080, 600), 2);
    add_background_object(create_rmcolumn9_1179(7336, 664), 2);
    add_background_object(create_rmcolumn9_1179(7464, 728), 2);
    add_background_object(create_caravantruck2_1374(6648, 552), 2);
    add_background_object(create_caravanplatform14_1375(6448, 480), 2);
    add_background_object(create_caravanplatform14_1375(6448, 520), 2);
    add_background_object(create_cavesoil2_1354(9920, 3224), 2);
    add_background_object(create_cavesoil12_1366(10032, 3192), 2);
    add_background_object(create_cavesoil12_1366(10032, 3160), 2);
    add_background_object(create_cavesoil12_1366(10032, 3128), 2);
    add_background_object(create_cavesoil12_1366(10032, 3096), 2);
    add_background_object(create_cavesoil2_1354(10048, 3088), 2);
    add_background_object(create_cavesoil19_1324(10032, 3088), 2);
    add_background_object(create_rmbrick2_1124(0, 384), 2);
    add_background_object(create_rmbrick2_1124(-64, 384), 2);
    add_background_object(create_soil1_1136(832, 1696), 2);
    add_background_object(create_soil1_1136(320, 1824), 2);
    add_background_object(create_soil1_1136(320, 1696), 2);
    add_background_object(create_soil1_1136(448, 1824), 2);
    add_background_object(create_soil1_1136(192, 1824), 2);
    add_background_object(create_soil1_1136(192, 1696), 2);
    add_background_object(create_soil1_1136(448, 1696), 2);
    add_background_object(create_soil1_1136(64, 1824), 2);
    add_background_object(create_soil1_1136(64, 1696), 2);
    add_background_object(create_soil1_1136(-64, 1824), 2);
    add_background_object(create_soil1_1136(-64, 1696), 2);
    add_background_object(create_soil1_1136(448, 1056), 2);
    add_background_object(create_soil1_1136(448, 1440), 2);
    add_background_object(create_soil1_1136(448, 928), 2);
    add_background_object(create_soil1_1136(320, 1056), 2);
    add_background_object(create_soil1_1136(320, 1440), 2);
    add_background_object(create_soil1_1136(320, 928), 2);
    add_background_object(create_soil1_1136(192, 1056), 2);
    add_background_object(create_soil1_1136(192, 1440), 2);
    add_background_object(create_soil1_1136(192, 928), 2);
    add_background_object(create_soil1_1136(64, 1056), 2);
    add_background_object(create_soil1_1136(64, 1440), 2);
    add_background_object(create_soil1_1136(64, 928), 2);
    add_background_object(create_soil1_1136(-64, 1056), 2);
    add_background_object(create_soil1_1136(-64, 1440), 2);
    add_background_object(create_soil1_1136(-64, 928), 2);
    add_background_object(create_soil1_1136(-64, 800), 2);
    add_background_object(create_soil1_1136(64, 800), 2);
    add_background_object(create_soil3_1157(480, 824), 2);
    add_background_object(create_soil3_1157(376, 832), 2);
    add_background_object(create_soil3_1157(272, 824), 2);
    add_background_object(create_soil3_1157(168, 824), 2);
    add_background_object(create_soil3_1157(88, 752), 2);
    add_background_object(create_soil3_1157(-16, 768), 2);
    add_background_object(create_soil3_1157(-128, 752), 2);
    add_background_object(create_soil1_1136(-64, 1568), 2);
    add_background_object(create_rmsoiledgeright_1376(48, 1568), 2);
    add_background_object(create_rmsoiledgeright_1376(48, 1600), 2);
    add_background_object(create_rmsoiledgeright_1376(48, 1632), 2);
    add_background_object(create_rmsoiledgeright_1376(48, 1664), 2);
    add_background_object(create_rmminetrack1_1377(192, 1688), 2);
    add_background_object(create_rmminetrack2_1378(320, 1688), 2);
    add_background_object(create_rmminetrack3_1315(704, 1696), 2);
    add_background_object(create_rmminetrack3_1315(960, 1688), 2);
    add_background_object(create_rmminetrack3_1315(64, 1696), 2);
    add_background_object(create_rmminetrack1_1377(448, 1688), 2);
    add_background_object(create_rmminetrack2_1378(576, 1688), 2);
    add_background_object(create_rmminetrack1_1377(832, 1688), 2);
    add_background_object(create_soil1_1136(2368, 1976), 2);
    add_background_object(create_soil1_1136(2496, 1976), 2);
    add_background_object(create_soil1_1136(2624, 1976), 2);
    add_background_object(create_soil1_1136(2240, 1976), 2);
    add_background_object(create_soil1_1136(1856, 1976), 2);
    add_background_object(create_soil1_1136(1984, 1976), 2);
    add_background_object(create_soil1_1136(2112, 1976), 2);
    add_background_object(create_soil1_1136(5640, 1568), 2);
    add_background_object(create_rmminetrack3_1315(2368, 1976), 2);
    add_background_object(create_rmminetrack3_1315(3008, 1824), 2);
    add_background_object(create_rmminetrack3_1315(1344, 1696), 2);
    add_background_object(create_rmminetrack3_1315(5504, 1672), 2);
    add_background_object(create_rmminetrack3_1315(5376, 1672), 2);
    add_background_object(create_rmminetrack3_1315(4992, 1672), 2);
    add_background_object(create_rmminetrack3_1315(4640, 1960), 2);
    add_background_object(create_rmminetrack3_1315(4768, 1960), 2);
    add_background_object(create_rmminetrack3_1315(4896, 1960), 2);
    add_background_object(create_rmminetrack3_1315(5024, 1960), 2);
    add_background_object(create_rmminetrack3_1315(4512, 1960), 2);
    add_background_object(create_rmminetrack3_1315(5536, 1824), 2);
    add_background_object(create_rmminetrack3_1315(5920, 1976), 2);
    add_background_object(create_rmminetrack3_1315(6304, 1824), 2);
    add_background_object(create_rmminetrack4_1379(1472, 1696), 2);
    add_background_object(create_rmminetrack4_1379(3136, 1824), 2);
    add_background_object(create_rmminetrack4_1379(5664, 1824), 2);
    add_background_object(create_rmminetrack7_1380(2880, 1824), 2);
    add_background_object(create_rmminetrack7_1380(3584, 1760), 2);
    add_background_object(create_rmminetrack7_1380(4736, 1664), 2);
    add_background_object(create_rmminetrack7_1380(6176, 1824), 2);
    add_background_object(create_rmminetrack5_1381(3264, 1896), 2);
    add_background_object(create_rmminetrack5_1381(5792, 1896), 2);
    add_background_object(create_rmminetrack9_1382(3520, 1832), 2);
    add_background_object(create_rmminetrack12_1383(1664, 1832), 2);
    add_background_object(create_rmminetrack6_1384(3392, 1896), 2);
    add_background_object(create_rmminetrack6_1384(4608, 1736), 2);
    add_background_object(create_rmminetrack6_1384(6048, 1896), 2);
    add_background_object(create_rmminetrack1_1377(3840, 1760), 2);
    add_background_object(create_rmminetrack1_1377(4224, 1816), 2);
    add_background_object(create_rmminetrack1_1377(5280, 1888), 2);
    add_background_object(create_rmminetrack2_1378(3712, 1760), 2);
    add_background_object(create_rmminetrack2_1378(4864, 1664), 2);
    add_background_object(create_rmminetrack10_1385(3968, 1760), 2);
    add_background_object(create_rmminetrack11_1386(5016, 1776), 2);
    add_background_object(create_rmminetrack11_1386(5152, 1896), 2);
    add_background_object(create_rmminetrack11_1386(5408, 1824), 2);
    add_background_object(create_switchwallbase_1387(5600, 1624), 2);
    add_background_object(create_switchwallbase2_1388(2760, 2256), 2);
    add_background_object(create_rmsoiledgeleft_1389(5616, 1568), 2);
    add_background_object(create_rmsoiledgeleft_1389(5616, 1600), 2);
    add_background_object(create_rmsoiledgeleft_1389(5616, 1632), 2);
    add_background_object(create_rmsoiledgeleft_1389(5616, 1664), 2);
    add_background_object(create_soil1_1136(704, 1184), 2);
    add_background_object(create_soil1_1136(576, 1184), 2);
    add_background_object(create_soil1_1136(448, 1184), 2);
    add_background_object(create_soil1_1136(320, 1184), 2);
    add_background_object(create_soil1_1136(192, 1184), 2);
    add_background_object(create_soil1_1136(64, 1184), 2);
    add_background_object(create_soil1_1136(-64, 1184), 2);
    add_background_object(create_soil1_1136(704, 1312), 2);
    add_background_object(create_soil1_1136(576, 1312), 2);
    add_background_object(create_soil1_1136(448, 1312), 2);
    add_background_object(create_soil1_1136(320, 1312), 2);
    add_background_object(create_soil1_1136(192, 1312), 2);
    add_background_object(create_soil1_1136(64, 1312), 2);
    add_background_object(create_soil1_1136(-64, 1312), 2);
    add_background_object(create_rmminetrack12_1383(1600, 1768), 2);
    add_background_object(create_rmsoiledgeleft_1389(8136, 768), 2);
    add_background_object(create_rmsoiledgeleft_1389(8136, 800), 2);
    add_background_object(create_rmsoiledgeleft_1389(8136, 832), 2);
    add_background_object(create_rmsoiledgeleft_1389(8136, 864), 2);
    add_background_object(create_rmsoiledgeleft_1389(8136, 896), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2072), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2040), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2008), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1976), 2);
    add_background_object(create_rmminetrack5_1381(1728, 1896), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2072), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2040), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2008), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1976), 2);
    add_background_object(create_rmminetrack6_1384(2752, 1896), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1696), 2);
    add_background_object(create_rmminetrack3_1315(1216, 1696), 2);
    add_background_object(create_rmminetrack2_1378(1088, 1688), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1728), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1760), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1792), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1824), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1856), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1888), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1920), 2);
    add_background_object(create_soil1_1136(704, 1952), 2);
    add_background_object(create_soil1_1136(960, 1952), 2);
    add_background_object(create_soil1_1136(832, 1952), 2);
    add_background_object(create_soil1_1136(1088, 1952), 2);
    add_background_object(create_soil1_1136(576, 1952), 2);
    add_background_object(create_soil1_1136(320, 1952), 2);
    add_background_object(create_soil1_1136(448, 1952), 2);
    add_background_object(create_soil1_1136(192, 1952), 2);
    add_background_object(create_soil1_1136(64, 1952), 2);
    add_background_object(create_soil1_1136(-64, 1952), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1952), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 1984), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2016), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2048), 2);
    add_background_object(create_soil1_1136(704, 2080), 2);
    add_background_object(create_soil1_1136(960, 2080), 2);
    add_background_object(create_soil1_1136(832, 2080), 2);
    add_background_object(create_soil1_1136(1088, 2080), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2080), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2112), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2144), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2176), 2);
    add_background_object(create_soil1_1136(704, 2208), 2);
    add_background_object(create_soil1_1136(960, 2208), 2);
    add_background_object(create_soil1_1136(832, 2208), 2);
    add_background_object(create_soil1_1136(1088, 2208), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2208), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2240), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2272), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2304), 2);
    add_background_object(create_soil1_1136(704, 2336), 2);
    add_background_object(create_soil1_1136(960, 2336), 2);
    add_background_object(create_soil1_1136(832, 2336), 2);
    add_background_object(create_soil1_1136(1088, 2336), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2336), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2368), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2400), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2432), 2);
    add_background_object(create_soil1_1136(704, 2464), 2);
    add_background_object(create_soil1_1136(960, 2464), 2);
    add_background_object(create_soil1_1136(832, 2464), 2);
    add_background_object(create_soil1_1136(1088, 2464), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2464), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2496), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2528), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2560), 2);
    add_background_object(create_soil1_1136(704, 2592), 2);
    add_background_object(create_soil1_1136(960, 2592), 2);
    add_background_object(create_soil1_1136(832, 2592), 2);
    add_background_object(create_soil1_1136(1088, 2592), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2592), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2624), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2656), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2688), 2);
    add_background_object(create_soil1_1136(704, 2720), 2);
    add_background_object(create_soil1_1136(960, 2720), 2);
    add_background_object(create_soil1_1136(832, 2720), 2);
    add_background_object(create_soil1_1136(1088, 2720), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2720), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2752), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2784), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2816), 2);
    add_background_object(create_soil1_1136(704, 2848), 2);
    add_background_object(create_soil1_1136(960, 2848), 2);
    add_background_object(create_soil1_1136(832, 2848), 2);
    add_background_object(create_soil1_1136(1088, 2848), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2848), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2880), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2912), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2944), 2);
    add_background_object(create_soil1_1136(704, 2976), 2);
    add_background_object(create_soil1_1136(960, 2976), 2);
    add_background_object(create_soil1_1136(832, 2976), 2);
    add_background_object(create_soil1_1136(1088, 2976), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 2976), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3008), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3040), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3072), 2);
    add_background_object(create_soil1_1136(704, 3104), 2);
    add_background_object(create_soil1_1136(960, 3104), 2);
    add_background_object(create_soil1_1136(832, 3104), 2);
    add_background_object(create_soil1_1136(1088, 3104), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3104), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3136), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3168), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3200), 2);
    add_background_object(create_soil1_1136(704, 3232), 2);
    add_background_object(create_soil1_1136(960, 3232), 2);
    add_background_object(create_soil1_1136(832, 3232), 2);
    add_background_object(create_soil1_1136(1088, 3232), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3232), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3264), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3296), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3328), 2);
    add_background_object(create_soil1_1136(704, 3360), 2);
    add_background_object(create_soil1_1136(960, 3360), 2);
    add_background_object(create_soil1_1136(832, 3360), 2);
    add_background_object(create_soil1_1136(1088, 3360), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3360), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3392), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3424), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3456), 2);
    add_background_object(create_soil1_1136(704, 3488), 2);
    add_background_object(create_soil1_1136(960, 3488), 2);
    add_background_object(create_soil1_1136(832, 3488), 2);
    add_background_object(create_soil1_1136(1088, 3488), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3488), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3520), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3552), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3584), 2);
    add_background_object(create_soil1_1136(704, 3616), 2);
    add_background_object(create_soil1_1136(960, 3616), 2);
    add_background_object(create_soil1_1136(832, 3616), 2);
    add_background_object(create_soil1_1136(1088, 3616), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3616), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3648), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3680), 2);
    add_background_object(create_rmsoiledgeright_1376(1200, 3712), 2);
    add_background_object(create_soil1_1136(2368, 2104), 2);
    add_background_object(create_soil1_1136(2496, 2104), 2);
    add_background_object(create_soil1_1136(2624, 2104), 2);
    add_background_object(create_soil1_1136(2240, 2104), 2);
    add_background_object(create_soil1_1136(1856, 2104), 2);
    add_background_object(create_soil1_1136(1984, 2104), 2);
    add_background_object(create_soil1_1136(2112, 2104), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2200), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2168), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2136), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2104), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2200), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2168), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2136), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2104), 2);
    add_background_object(create_soil1_1136(2368, 2232), 2);
    add_background_object(create_soil1_1136(2496, 2232), 2);
    add_background_object(create_soil1_1136(2624, 2232), 2);
    add_background_object(create_soil1_1136(2240, 2232), 2);
    add_background_object(create_soil1_1136(1856, 2232), 2);
    add_background_object(create_soil1_1136(1984, 2232), 2);
    add_background_object(create_soil1_1136(2112, 2232), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2328), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2296), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2264), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2232), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2328), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2296), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2264), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2232), 2);
    add_background_object(create_soil1_1136(2368, 2360), 2);
    add_background_object(create_soil1_1136(2496, 2360), 2);
    add_background_object(create_soil1_1136(2624, 2360), 2);
    add_background_object(create_soil1_1136(2240, 2360), 2);
    add_background_object(create_soil1_1136(1856, 2360), 2);
    add_background_object(create_soil1_1136(1984, 2360), 2);
    add_background_object(create_soil1_1136(2112, 2360), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2456), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2424), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2392), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2360), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2456), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2424), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2392), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2360), 2);
    add_background_object(create_soil1_1136(2368, 2488), 2);
    add_background_object(create_soil1_1136(2496, 2488), 2);
    add_background_object(create_soil1_1136(2624, 2488), 2);
    add_background_object(create_soil1_1136(2240, 2488), 2);
    add_background_object(create_soil1_1136(1856, 2488), 2);
    add_background_object(create_soil1_1136(1984, 2488), 2);
    add_background_object(create_soil1_1136(2112, 2488), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2584), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2552), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2520), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2488), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2584), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2552), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2520), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2488), 2);
    add_background_object(create_soil1_1136(2368, 2616), 2);
    add_background_object(create_soil1_1136(2496, 2616), 2);
    add_background_object(create_soil1_1136(2624, 2616), 2);
    add_background_object(create_soil1_1136(2240, 2616), 2);
    add_background_object(create_soil1_1136(1856, 2616), 2);
    add_background_object(create_soil1_1136(1984, 2616), 2);
    add_background_object(create_soil1_1136(2112, 2616), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2712), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2680), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2648), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2616), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2712), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2680), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2648), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2616), 2);
    add_background_object(create_soil1_1136(2368, 2744), 2);
    add_background_object(create_soil1_1136(2496, 2744), 2);
    add_background_object(create_soil1_1136(2624, 2744), 2);
    add_background_object(create_soil1_1136(2240, 2744), 2);
    add_background_object(create_soil1_1136(1856, 2744), 2);
    add_background_object(create_soil1_1136(1984, 2744), 2);
    add_background_object(create_soil1_1136(2112, 2744), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2840), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2808), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2776), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2744), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2840), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2808), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2776), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2744), 2);
    add_background_object(create_soil1_1136(2368, 2872), 2);
    add_background_object(create_soil1_1136(2496, 2872), 2);
    add_background_object(create_soil1_1136(2624, 2872), 2);
    add_background_object(create_soil1_1136(2240, 2872), 2);
    add_background_object(create_soil1_1136(1856, 2872), 2);
    add_background_object(create_soil1_1136(1984, 2872), 2);
    add_background_object(create_soil1_1136(2112, 2872), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2968), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2936), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2904), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 2872), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2968), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2936), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2904), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 2872), 2);
    add_background_object(create_soil1_1136(2368, 3000), 2);
    add_background_object(create_soil1_1136(2496, 3000), 2);
    add_background_object(create_soil1_1136(2624, 3000), 2);
    add_background_object(create_soil1_1136(2240, 3000), 2);
    add_background_object(create_soil1_1136(1856, 3000), 2);
    add_background_object(create_soil1_1136(1984, 3000), 2);
    add_background_object(create_soil1_1136(2112, 3000), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3096), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3064), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3032), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3000), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3096), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3064), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3032), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3000), 2);
    add_background_object(create_soil1_1136(2368, 3128), 2);
    add_background_object(create_soil1_1136(2496, 3128), 2);
    add_background_object(create_soil1_1136(2624, 3128), 2);
    add_background_object(create_soil1_1136(2240, 3128), 2);
    add_background_object(create_soil1_1136(1856, 3128), 2);
    add_background_object(create_soil1_1136(1984, 3128), 2);
    add_background_object(create_soil1_1136(2112, 3128), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3224), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3192), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3160), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3128), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3224), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3192), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3160), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3128), 2);
    add_background_object(create_soil1_1136(2368, 3256), 2);
    add_background_object(create_soil1_1136(2496, 3256), 2);
    add_background_object(create_soil1_1136(2624, 3256), 2);
    add_background_object(create_soil1_1136(2240, 3256), 2);
    add_background_object(create_soil1_1136(1856, 3256), 2);
    add_background_object(create_soil1_1136(1984, 3256), 2);
    add_background_object(create_soil1_1136(2112, 3256), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3352), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3320), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3288), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3256), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3352), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3320), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3288), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3256), 2);
    add_background_object(create_soil1_1136(2368, 3384), 2);
    add_background_object(create_soil1_1136(2496, 3384), 2);
    add_background_object(create_soil1_1136(2624, 3384), 2);
    add_background_object(create_soil1_1136(2240, 3384), 2);
    add_background_object(create_soil1_1136(1856, 3384), 2);
    add_background_object(create_soil1_1136(1984, 3384), 2);
    add_background_object(create_soil1_1136(2112, 3384), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3480), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3448), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3416), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3384), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3480), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3448), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3416), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3384), 2);
    add_background_object(create_soil1_1136(2368, 3512), 2);
    add_background_object(create_soil1_1136(2496, 3512), 2);
    add_background_object(create_soil1_1136(2624, 3512), 2);
    add_background_object(create_soil1_1136(2240, 3512), 2);
    add_background_object(create_soil1_1136(1856, 3512), 2);
    add_background_object(create_soil1_1136(1984, 3512), 2);
    add_background_object(create_soil1_1136(2112, 3512), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3608), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3576), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3544), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3512), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3608), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3576), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3544), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3512), 2);
    add_background_object(create_soil1_1136(2368, 3640), 2);
    add_background_object(create_soil1_1136(2496, 3640), 2);
    add_background_object(create_soil1_1136(2624, 3640), 2);
    add_background_object(create_soil1_1136(2240, 3640), 2);
    add_background_object(create_soil1_1136(1856, 3640), 2);
    add_background_object(create_soil1_1136(1984, 3640), 2);
    add_background_object(create_soil1_1136(2112, 3640), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3736), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3704), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3672), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 3640), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3736), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3704), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3672), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 3640), 2);
    add_background_object(create_rmbrick10_1340(832, 672), 2);
    add_background_object(create_rmbrickarch_1390(944, 672), 2);
    add_background_object(create_rmbrickarch_1390(944, 544), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 792), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 792), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 832), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 832), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 808), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 808), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 864), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 864), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 896), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 896), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 928), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 928), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 960), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 960), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 992), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 992), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1024), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1024), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1056), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1056), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1088), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1088), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1120), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1120), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1152), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1152), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1184), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1184), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1216), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1216), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1248), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1248), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1280), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1280), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1312), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1312), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1344), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1344), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1376), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1376), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1408), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1408), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1440), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1440), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1472), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1472), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1504), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1504), 2);
    add_background_object(create_rmsoiledgeleft_1389(944, 1536), 2);
    add_background_object(create_rmsoiledgeright_1376(816, 1536), 2);
    add_background_object(create_rmminetrack3_1315(4480, 1816), 2);
    add_background_object(create_rmminetrack3_1315(4352, 1816), 2);
    add_background_object(create_rmminetrack3_1315(4096, 1824), 2);
    add_background_object(create_rmminetrack3_1315(6688, 1976), 2);
    add_background_object(create_rmminetrack4_1379(6432, 1824), 2);
    add_background_object(create_rmminetrack5_1381(6560, 1896), 2);
    add_background_object(create_rmminetrack3_1315(6816, 1976), 2);
    add_background_object(create_cavesoil12_1366(7040, 1952), 2);
    add_background_object(create_cavesoil12_1366(7040, 1984), 2);
    add_background_object(create_cavesoil12_1366(7040, 2016), 2);
    add_background_object(create_cavesoil12_1366(7040, 2048), 2);
    add_background_object(create_cavesoil12_1366(7040, 2080), 2);
    add_background_object(create_cavesoil12_1366(7040, 2112), 2);
    add_background_object(create_cavesoil19_1324(7040, 1944), 2);
    add_background_object(create_cavesoil2_1354(7056, 1944), 2);
    add_background_object(create_cavesoil2_1354(7184, 1944), 2);
    add_background_object(create_cavesoil12_1366(7040, 2144), 2);
    add_background_object(create_cavesoil12_1366(7040, 2176), 2);
    add_background_object(create_cavesoil12_1366(7040, 2208), 2);
    add_background_object(create_cavesoil12_1366(7040, 2240), 2);
    add_background_object(create_cavesoil12_1366(7040, 2272), 2);
    add_background_object(create_cavesoil12_1366(7040, 2304), 2);
    add_background_object(create_cavesoil12_1366(7040, 2336), 2);
    add_background_object(create_cavesoil12_1366(7040, 2368), 2);
    add_background_object(create_cavesoil12_1366(7040, 2400), 2);
    add_background_object(create_cavesoil12_1366(7040, 2432), 2);
    add_background_object(create_cavesoil12_1366(7040, 2464), 2);
    add_background_object(create_cavesoil12_1366(7040, 2496), 2);
    add_background_object(create_cavesoil12_1366(7040, 2528), 2);
    add_background_object(create_cavesoil12_1366(7040, 2560), 2);
    add_background_object(create_cavesoil20_1364(7040, 2584), 2);
    add_background_object(create_cavesoil3_1355(7056, 2576), 2);
    add_background_object(create_cavesoil12_1366(7296, 2592), 2);
    add_background_object(create_cavesoil12_1366(7296, 2624), 2);
    add_background_object(create_cavesoil12_1366(7296, 2656), 2);
    add_background_object(create_cavesoil12_1366(7296, 2688), 2);
    add_background_object(create_cavesoil12_1366(7296, 2720), 2);
    add_background_object(create_cavesoil12_1366(7296, 2752), 2);
    add_background_object(create_cavesoil12_1366(7296, 2784), 2);
    add_background_object(create_cavesoil12_1366(7296, 2816), 2);
    add_background_object(create_cavesoil3_1355(7184, 2576), 2);
    add_background_object(create_cavesoil20_1364(7296, 2840), 2);
    add_background_object(create_cavesoil12_1366(7424, 2840), 2);
    add_background_object(create_cavesoil12_1366(7424, 2872), 2);
    add_background_object(create_cavesoil12_1366(7424, 2904), 2);
    add_background_object(create_cavesoil12_1366(7424, 2936), 2);
    add_background_object(create_cavesoil12_1366(7424, 2968), 2);
    add_background_object(create_cavesoil3_1355(7312, 2832), 2);
    add_background_object(create_cavesoil20_1364(7424, 2992), 2);
    add_background_object(create_cavesoil3_1355(7440, 2984), 2);
    add_background_object(create_cavesoil3_1355(7568, 2984), 2);
    add_background_object(create_cavesoil3_1355(7696, 2984), 2);
    add_background_object(create_cavesoil3_1355(7824, 2984), 2);
    add_background_object(create_cavesoil3_1355(7952, 2984), 2);
    add_background_object(create_cavesoil3_1355(8080, 2984), 2);
    add_background_object(create_cavesoil3_1355(8208, 2984), 2);
    add_background_object(create_cavesoil3_1355(8336, 2984), 2);
    add_background_object(create_rmminetrack7_1380(4384, 1960), 2);
    add_background_object(create_rmminetrack9_1382(4320, 2032), 2);
    add_background_object(create_rmminetrack9_1382(4256, 2096), 2);
    add_background_object(create_rmminetrack9_1382(4192, 2160), 2);
    add_background_object(create_rmminetrack9_1382(4128, 2224), 2);
    add_background_object(create_rmminetrack6_1384(4000, 2288), 2);
    add_background_object(create_rmminetrack4_1379(3680, 2152), 2);
    add_background_object(create_rmminetrack5_1381(3872, 2288), 2);
    add_background_object(create_rmminetrack13_1391(3808, 2224), 2);
    add_background_object(create_rmminetrack1_1377(3552, 2152), 2);
    add_background_object(create_rmminetrack2_1378(3424, 2152), 2);
    add_background_object(create_rmminetrack7_1380(3296, 2152), 2);
    add_background_object(create_rmminetrack6_1384(3168, 2224), 2);
    add_background_object(create_rmminetrack3_1315(2784, 2304), 2);
    add_background_object(create_soil1_1136(5768, 1568), 2);
    add_background_object(create_soil3_1157(5640, 1480), 2);
    add_background_object(create_soil3_1157(5768, 1496), 2);
    add_background_object(create_rmsoiledgeright_1376(5880, 1568), 2);
    add_background_object(create_rmsoiledgeright_1376(5880, 1600), 2);
    add_background_object(create_rmsoiledgeright_1376(5880, 1632), 2);
    add_background_object(create_rmsoiledgeright_1376(5880, 1664), 2);
    add_background_object(create_soil1_1136(2368, 1568), 2);
    add_background_object(create_soil1_1136(2496, 1568), 2);
    add_background_object(create_soil1_1136(2624, 1568), 2);
    add_background_object(create_soil1_1136(2240, 1568), 2);
    add_background_object(create_soil1_1136(1856, 1568), 2);
    add_background_object(create_soil1_1136(1984, 1568), 2);
    add_background_object(create_soil1_1136(2112, 1568), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1664), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1632), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1600), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1568), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1664), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1632), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1600), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1568), 2);
    add_background_object(create_soil1_1136(2368, 1696), 2);
    add_background_object(create_soil1_1136(2496, 1696), 2);
    add_background_object(create_soil1_1136(2624, 1696), 2);
    add_background_object(create_soil1_1136(2240, 1696), 2);
    add_background_object(create_soil1_1136(1856, 1696), 2);
    add_background_object(create_soil1_1136(1984, 1696), 2);
    add_background_object(create_soil1_1136(2112, 1696), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1792), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1760), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1728), 2);
    add_background_object(create_rmsoiledgeleft_1389(1840, 1696), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1792), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1760), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1728), 2);
    add_background_object(create_rmsoiledgeright_1376(2736, 1696), 2);
    add_background_object(create_rmsoilceiling_1207(576, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(448, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(320, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(192, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(64, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1088, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(944, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(720, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(960, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(704, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1344, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1216, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1600, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1472, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1728, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(1840, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(1984, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(1856, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2112, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2240, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2368, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2496, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2640, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2624, 1824), 2);
    add_background_object(create_rmsoilceiling_1207(2752, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(2880, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3008, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3136, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3264, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3392, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3520, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3648, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3776, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(3904, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4032, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4160, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4288, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4416, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4544, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4672, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4800, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(4928, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5056, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5184, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5312, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5440, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(5616, 1696), 2);
    add_background_object(create_rmsoilceiling_1207(5784, 1696), 2);
    add_background_object(create_rmsoilceiling_1207(5640, 1696), 2);
    add_background_object(create_rmsoilceiling_1207(5768, 1696), 2);
    add_background_object(create_rmsoilceiling_1207(5952, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6080, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6208, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6336, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6464, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6592, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6720, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6848, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(6976, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(7104, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(7232, 1568), 2);
    add_background_object(create_rmsoilceiling_1207(7360, 1568), 2);
    add_background_object(create_shaft1_1353(7472, 1568), 2);
    add_background_object(create_shaft1_1353(7472, 1664), 2);
    add_background_object(create_shaft1_1353(7472, 1760), 2);
    add_background_object(create_shaft1_1353(7472, 1856), 2);
    add_background_object(create_cavesoil2_1354(7360, 1944), 2);
    add_background_object(create_shaft1_1353(7360, 1944), 2);
    add_background_object(create_shaft1_1353(7360, 2032), 2);
    add_background_object(create_shaft1_1353(7296, 1944), 2);
    add_background_object(create_shaft1_1353(7296, 2040), 2);
    add_background_object(create_shaft1_1353(7296, 2136), 2);
    add_background_object(create_shaft1_1353(7296, 2232), 2);
    add_background_object(create_cavesoil3_1355(7360, 2184), 2);
    add_background_object(create_shaft1_1353(7360, 2120), 2);
    add_background_object(create_rmminetrack3_1315(2240, 1976), 2);
    add_background_object(create_rmminetrack3_1315(2112, 1976), 2);
    add_background_object(create_rmminetrack3_1315(1984, 1976), 2);
    add_background_object(create_rmminetrack3_1315(1856, 1976), 2);
    add_background_object(create_rmminetrack3_1315(2624, 1976), 2);
    add_background_object(create_rmminetrack3_1315(2496, 1976), 2);
    add_background_object(create_rmminetrack3_1315(2912, 2304), 2);
    add_background_object(create_rmminetrack3_1315(3040, 2304), 2);
    add_background_object(create_rmalternatepathback_1392(832, 512), 2);
    add_background_object(create_edgeoverlay_515(816, 512), 2);
    add_background_object(create_edgeoverlay_515(944, 512), 2);
    add_background_object(create_brick30_1393(1024, 512), 2);
    add_background_object(create_brick30_1393(1088, 512), 2);
    add_background_object(create_brick30_1393(1152, 512), 2);
    add_background_object(create_brick30_1393(1216, 512), 2);
    add_background_object(create_brick30_1393(1280, 512), 2);
    add_background_object(create_caravanplatform12_1335(6512, 440), 2);
    add_background_object(create_caravanplatform11_1348(6504, 520), 2);
    add_background_object(create_caravandoor_1394(6528, 480), 2);
    add_object(create_rmalternatepath2_1395(1112, 312), 2);
    add_object(create_rmalternatepath2_1395(1176, 360), 2);
    add_object(create_objectjumppad_1396(10576, 2872), 2);
    add_object(create_objectjumppad_1396(10944, 2792), 2);
    add_object(create_objectjumppad_1396(10840, 3000), 2);
    add_object(create_objectjumppad_1396(11080, 2840), 2);
    add_object(create_objectjumppad_1396(11256, 2984), 2);
    add_object(create_gimmickhangingswitch_1397(10792, 2520), 2);
    add_object(create_enemyextractorbase_1192(10420, 2796), 2);
    add_object(create_yellowspringup_451(6416, 552), 2);
    add_object(create_yellowspringupleft_449(6416, 512), 2);
    add_object(create_yellowspringupleft_449(6392, 536), 2);
    add_object(create_bossclawpiece1_1297(848, -96), 2);
    add_object(create_bossclawpiece1_1297(880, -96), 2);
    add_object(create_bossclawpiece1_1297(912, -96), 2);
    add_object(create_bossclawpiece1_1297(944, -96), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_playerstartingpoint_375(125, 493), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_breakablecolumn2_1398(1088, 448), 2);
    add_object(create_breakablecolumn2_1398(1088, 416), 2);
    add_object(create_breakablecolumn1_1399(1088, 384), 2);
    add_object(create_breakablerelicwall_1400(1088, 224), 2);
    add_object(create_cameratriggerboss_441(664, 376), 2);
    add_object(create_breakablerelicwall_1400(1216, 224), 2);
    add_object(create_breakablecolumn2_1398(1344, 448), 2);
    add_object(create_breakablecolumn2_1398(1344, 416), 2);
    add_object(create_breakablecolumn1_1399(1344, 384), 2);
    add_object(create_breakablerelicwall_1400(1344, 224), 2);
    add_object(create_breakablerelicwall_1400(1472, 224), 2);
    add_object(create_breakablecolumn2_1398(1600, 448), 2);
    add_object(create_breakablecolumn2_1398(1600, 416), 2);
    add_object(create_breakablecolumn1_1399(1600, 384), 2);
    add_object(create_breakablerelicwall_1400(1600, 224), 2);
    add_object(create_breakablerelicwall_1400(1728, 224), 2);
    add_object(create_breakablecolumn2_1398(1856, 448), 2);
    add_object(create_breakablecolumn2_1398(1856, 416), 2);
    add_object(create_breakablecolumn1_1399(1856, 384), 2);
    add_object(create_breakablerelicwall_1400(1856, 224), 2);
    add_object(create_breakablerelicwall_1400(1984, 224), 2);
    add_object(create_breakablecolumn2_1398(2112, 448), 2);
    add_object(create_breakablecolumn2_1398(2112, 416), 2);
    add_object(create_breakablecolumn1_1399(2112, 384), 2);
    add_object(create_breakablerelicwall_1400(2112, 224), 2);
    add_object(create_breakablerelicwall_1400(2240, 224), 2);
    add_object(create_breakablecolumn2_1398(2368, 448), 2);
    add_object(create_breakablecolumn2_1398(2368, 416), 2);
    add_object(create_breakablecolumn1_1399(2368, 384), 2);
    add_object(create_breakablerelicwall_1400(2368, 224), 2);
    add_object(create_breakablerelicwall_1400(2496, 224), 2);
    add_object(create_breakablecolumn2_1398(2624, 448), 2);
    add_object(create_breakablecolumn2_1398(2624, 416), 2);
    add_object(create_breakablecolumn1_1399(2624, 384), 2);
    add_object(create_breakablerelicwall_1400(2624, 224), 2);
    add_object(create_breakablerelicwall_1400(2752, 224), 2);
    add_object(create_breakablecolumn2_1398(2880, 448), 2);
    add_object(create_breakablecolumn2_1398(2880, 416), 2);
    add_object(create_breakablecolumn1_1399(2880, 384), 2);
    add_object(create_breakablerelicwall_1400(2880, 224), 2);
    add_object(create_breakablerelicwall_1400(3008, 224), 2);
    add_object(create_breakablecolumn2_1398(3136, 448), 2);
    add_object(create_breakablecolumn2_1398(3136, 416), 2);
    add_object(create_breakablecolumn1_1399(3136, 384), 2);
    add_object(create_breakablerelicwall_1400(3136, 224), 2);
    add_object(create_breakablerelicwall_1400(3264, 224), 2);
    add_object(create_breakablecolumn2_1398(3392, 448), 2);
    add_object(create_breakablecolumn2_1398(3392, 416), 2);
    add_object(create_breakablecolumn1_1399(3392, 384), 2);
    add_object(create_breakablerelicwall_1400(3392, 224), 2);
    add_object(create_breakablerelicwall_1400(3520, 224), 2);
    add_object(create_breakablecolumn2_1398(3648, 448), 2);
    add_object(create_breakablecolumn2_1398(3648, 416), 2);
    add_object(create_breakablecolumn1_1399(3648, 384), 2);
    add_object(create_breakablerelicwall_1400(3648, 224), 2);
    add_object(create_enemyfirespitter_1401(4860, 584), 2);
    add_object(create_caravanwheel_1402(4352, 648), 2);
    add_object(create_caravanwheel_1402(4608, 648), 2);
    add_object(create_levelfloatingplatform2_1403(4312, 600), 2);
    add_object(create_levelfloatingplatform2_1403(4568, 600), 2);
    add_object(create_caravanwheel_1402(4480, 648), 2);
    add_object(create_caravanwheel_1402(4736, 648), 2);
    add_object(create_caravanwheel_1402(4864, 648), 2);
    add_object(create_levelfloatingplatform2_1403(4824, 600), 2);
    add_object(create_caravanwheel_1402(4992, 648), 2);
    add_object(create_caravanwheel_1402(5120, 648), 2);
    add_object(create_levelfloatingplatform2_1403(5080, 600), 2);
    add_object(create_caravanwheel_1402(5280, 648), 2);
    add_object(create_monitorrings_424(4704, 568), 2);
    add_object(create_monitorbomb_582(5208, 528), 2);
    add_object(create_levelfloatingplatform2_1403(5272, 600), 2);
    add_object(create_caravanwheel_1402(5440, 648), 2);
    add_object(create_monitorbomb_582(5448, 528), 2);
    add_object(create_monitorbomb_582(5416, 528), 2);
    add_object(create_monitorbomb_582(5384, 528), 2);
    add_object(create_caravanwheel_1402(5568, 648), 2);
    add_object(create_levelfloatingplatform2_1403(5528, 600), 2);
    add_object(create_caravanwheel_1402(5696, 648), 2);
    add_object(create_monitorbomb_582(5608, 568), 2);
    add_object(create_monitorbomb_582(5704, 568), 2);
    add_object(create_monitorbomb_582(5672, 568), 2);
    add_object(create_enemyhopper_1184(5887, 568), 2);
    add_object(create_bossclawhitbox_1404(6044, 948), 2);
    add_object(create_caravanwheel_1402(5824, 648), 2);
    add_object(create_levelfloatingplatform2_1403(5784, 600), 2);
    add_object(create_caravanwheel_1402(5952, 648), 2);
    add_object(create_caravanwheel_1402(6080, 648), 2);
    add_object(create_levelfloatingplatform2_1403(6040, 600), 2);
    add_object(create_caravanwheel_1402(6336, 648), 2);
    add_object(create_enemylimiter_367(4829, 586), 2);
    add_object(create_enemylimiter_367(5053, 586), 2);
    add_object(create_enemyfirespitter_1401(5564, 544), 2);
    add_object(create_enemylimiter_367(5533, 546), 2);
    add_object(create_enemylimiter_367(5629, 546), 2);
    add_object(create_enemyhopper_1184(5183, 568), 2);
    add_object(create_caravanwheel_1402(6272, 648), 2);
    add_object(create_levelfloatingplatform2_1403(6248, 600), 2);
    add_object(create_objectcrystal_296(4909, 586), 2);
    add_object(create_objectcrystal_296(4941, 586), 2);
    add_object(create_objectcrystal_296(4973, 586), 2);
    add_object(create_objectcrystal_296(4877, 586), 2);
    add_object(create_objectcrystal_296(5861, 570), 2);
    add_object(create_objectcrystal_296(5917, 570), 2);
    add_object(create_hazardspikesup_1188(6352, 568), 2);
    add_object(create_hazardspikesup_1188(6040, 568), 2);
    add_object(create_caravanwheel_1402(6672, 648), 2);
    add_object(create_monitorbomb_582(5640, 568), 2);
    add_object(create_objectpetal_319(5865, 497), 2);
    add_object(create_objectpetal_319(5889, 489), 2);
    add_object(create_objectpetal_319(5913, 497), 2);
    add_object(create_bossclaw_1405(928, 344), 2);
    add_object(create_shrine3_1406(928, 440), 2);
    add_object(create_shrine2_1407(904, 448), 2);
    add_object(create_bossclawtalons_1408(1168, 80), 2);
    add_object(create_bossclawbase_1409(6408, 560), 2);
    add_object(create_hazardspikesup_1188(6072, 568), 2);
    add_object(create_sign_368(8352, 2685), 2);
    add_object(create_pushableblock3_1410(6613, 462), 2);
    add_object(create_caravanengine_1411(6676, 548), 2);
    add_object(create_active_1412(6720, 664), 2);
    add_object(create_active_1412(6848, 664), 2);
    add_object(create_active_1412(6592, 664), 2);
    add_object(create_active_1412(6464, 664), 2);
    add_object(create_active_1412(6336, 664), 2);
    add_object(create_active_1412(6208, 664), 2);
    add_object(create_active_1412(6080, 664), 2);
    add_object(create_active_1412(5952, 664), 2);
    add_object(create_gimmickelevator_1413(8064, 966), 2);
    add_object(create_gimmickelevator2_1414(8064, 968), 2);
    add_object(create_gimmickspinnycup_1415(9697, 3072), 2);
    add_object(create_monitorrings_424(9752, 3192), 2);
    add_object(create_gimmickpickaxehandle_1416(9136, 2780), 2);
    add_object(create_gimmickpickaxebase_1417(9136, 2780), 2);
    add_object(create_gimmickpickaxe_1418(9136, 2784), 2);
    add_object(create_laddertop_374(8956, 2815), 2);
    add_object(create_objectcrystal_296(9117, 2698), 2);
    add_object(create_objectcrystal_296(9157, 2698), 2);
    add_object(create_objectcrystal_296(9085, 2706), 2);
    add_object(create_objectcrystal_296(9189, 2706), 2);
    add_object(create_objectcrystal_296(10013, 3170), 2);
    add_object(create_objectcrystal_296(10013, 3138), 2);
    add_object(create_objectcrystal_296(10013, 3106), 2);
    add_object(create_gimmickpickaxehandle_1416(11312, 3188), 2);
    add_object(create_gimmickpickaxebase2_1419(11317, 3191), 2);
    add_object(create_gimmickpickaxe_1418(11312, 3192), 2);
    add_object(create_gimmickrelicflippanel2_1258(11304, 3080), 2);
    add_object(create_yellowspringup_451(11424, 3160), 2);
    add_object(create_objectcrystal_296(10893, 3418), 2);
    add_object(create_objectcrystal_296(10989, 3418), 2);
    add_object(create_objectcrystal_296(10941, 3418), 2);
    add_object(create_objectcrystal_296(11293, 3194), 2);
    add_object(create_objectcrystal_296(11261, 3194), 2);
    add_object(create_objectcrystal_296(11277, 3218), 2);
    add_object(create_objectcrystal_296(11261, 3242), 2);
    add_object(create_objectcrystal_296(11293, 3242), 2);
    add_object(create_objectcrystal_296(11181, 2866), 2);
    add_object(create_objectcrystal_296(11133, 2866), 2);
    add_object(create_objectcrystal_296(11085, 2866), 2);
    add_object(create_objectcrystal_296(11037, 2866), 2);
    add_object(create_objectcrystal_296(10909, 2866), 2);
    add_object(create_objectcrystal_296(10861, 2866), 2);
    add_object(create_objectcrystal_296(10813, 2866), 2);
    add_object(create_objectcrystal_296(10765, 2866), 2);
    add_object(create_yellowspringupleft_449(10808, 2912), 2);
    add_object(create_objectcrystal_296(11677, 3130), 2);
    add_object(create_objectcrystal_296(11677, 3082), 2);
    add_object(create_objectcrystal_296(11661, 3106), 2);
    add_object(create_objectcrystal_296(11693, 3106), 2);
    add_object(create_enemyextractorhead_1193(10420, 2796), 2);
    add_object(create_monitorrings_424(10192, 2808), 2);
    add_object(create_yellowspringup_451(10576, 2976), 2);
    add_object(create_laddertop_374(10596, 2631), 2);
    add_object(create_objectcrystal_296(10861, 3530), 2);
    add_object(create_objectcrystal_296(10861, 3570), 2);
    add_object(create_objectcrystal_296(10829, 3570), 2);
    add_object(create_objectcrystal_296(10893, 3530), 2);
    add_object(create_objectcrystal_296(10925, 3530), 2);
    add_object(create_objectcrystal_296(10909, 3498), 2);
    add_object(create_objectcrystal_296(10893, 3570), 2);
    add_object(create_objectcrystal_296(10957, 3530), 2);
    add_object(create_objectcrystal_296(10989, 3530), 2);
    add_object(create_objectcrystal_296(10989, 3570), 2);
    add_object(create_objectcrystal_296(10973, 3498), 2);
    add_object(create_objectcrystal_296(11021, 3530), 2);
    add_object(create_objectcrystal_296(11053, 3570), 2);
    add_object(create_objectcrystal_296(11021, 3570), 2);
    add_object(create_objectcrystal_296(10941, 3498), 2);
    add_object(create_objectcrystal_296(10877, 3498), 2);
    add_object(create_objectcrystal_296(11005, 3498), 2);
    add_object(create_redspringleft_459(11232, 3568), 2);
    add_object(create_enemyiris_1199(10152, 2996), 2);
    add_object(create_enemyiris_1199(10792, 3484), 2);
    add_object(create_enemyiris_1199(11112, 3484), 2);
    add_object(create_objectcrystal_296(11525, 3130), 2);
    add_object(create_objectcrystal_296(11525, 3082), 2);
    add_object(create_objectcrystal_296(11509, 3106), 2);
    add_object(create_objectcrystal_296(11541, 3106), 2);
    add_object(create_enemyslug_1198(11751, 3164), 2);
    add_object(create_levelmovingplatform01_1420(11768, 3128), 2);
    add_object(create_gimmickrisingswing_1421(12006, 2950), 2);
    add_object(create_objectcrystal_296(11957, 3202), 2);
    add_object(create_objectcrystal_296(11981, 3202), 2);
    add_object(create_objectcrystal_296(12005, 3202), 2);
    add_object(create_objectcrystal_296(11981, 3178), 2);
    add_object(create_objectcrystal_296(12005, 3178), 2);
    add_object(create_objectcrystal_296(12005, 3154), 2);
    add_object(create_gimmickrisingswingpiece_1422(12002, 2978), 2);
    add_object(create_gimmickrisingswingpiece_1422(12002, 3002), 2);
    add_object(create_gimmickrisingswingpiece_1422(12002, 3026), 2);
    add_object(create_gimmickrisingswingpiece_1422(12002, 3050), 2);
    add_object(create_gimmickmovingpillar1_1423(11008, 2416), 2);
    add_object(create_gimmickmovingpillar2_1424(11008, 2448), 2);
    add_object(create_gimmickmovingpillar3_1425(11008, 2512), 2);
    add_object(create_gimmickmovingpillar1_1423(10960, 2416), 2);
    add_object(create_gimmickmovingpillar3_1425(10960, 2480), 2);
    add_object(create_gimmickmovingpillar1_1423(10912, 2416), 2);
    add_object(create_gimmickmovingpillar3_1425(10912, 2448), 2);
    add_object(create_gimmickhangingidleswitch_1273(10793, 2520), 2);
    add_object(create_gimmickhangingswitch_1397(11296, 2456), 2);
    add_object(create_gimmickhangingidleswitch_1273(11297, 2456), 2);
    add_object(create_gimmickmovingpillar1_1423(11456, 2488), 2);
    add_object(create_gimmickmovingpillar2_1424(11456, 2584), 2);
    add_object(create_gimmickmovingpillar3_1425(11456, 2648), 2);
    add_object(create_gimmickmovingpillar1_1423(11408, 2552), 2);
    add_object(create_gimmickmovingpillar3_1425(11408, 2648), 2);
    add_object(create_gimmickmovingpillar1_1423(11360, 2616), 2);
    add_object(create_gimmickmovingpillar3_1425(11360, 2648), 2);
    add_object(create_gimmickmovingpillar2_1424(11408, 2584), 2);
    add_object(create_gimmickmovingpillar2_1424(11456, 2520), 2);
    add_object(create_gimmickhangingswitch_1397(11560, 2640), 2);
    add_object(create_gimmickhangingidleswitch_1273(11561, 2640), 2);
    add_object(create_gimmickrisingswing_1421(11630, 2366), 2);
    add_object(create_gimmickrisingswingpiece_1422(11634, 2386), 2);
    add_object(create_gimmickrisingswingpiece_1422(11634, 2410), 2);
    add_object(create_gimmickrisingswingpiece_1422(11634, 2434), 2);
    add_object(create_gimmickrisingswingpiece_1422(11634, 2458), 2);
    add_object(create_gimmickmovingpillar1_1423(10816, 2416), 2);
    add_object(create_gimmickmovingpillar3_1425(10816, 2480), 2);
    add_object(create_gimmickmovingpillar1_1423(10864, 2416), 2);
    add_object(create_gimmickmovingpillar3_1425(10864, 2480), 2);
    add_object(create_yellowspringup_451(11280, 2672), 2);
    add_object(create_monitorcrystals_341(11296, 2232), 2);
    add_object(create_objectcrystal_296(11677, 2242), 2);
    add_object(create_objectcrystal_296(11677, 2210), 2);
    add_object(create_objectcrystal_296(11677, 2178), 2);
    add_object(create_objectcrystal_296(11709, 2178), 2);
    add_object(create_objectcrystal_296(11709, 2242), 2);
    add_object(create_objectcrystal_296(11741, 2242), 2);
    add_object(create_objectcrystal_296(11741, 2210), 2);
    add_object(create_objectcrystal_296(11741, 2178), 2);
    add_object(create_objectcrystal_296(11301, 2594), 2);
    add_object(create_objectcrystal_296(11293, 2562), 2);
    add_object(create_objectcrystal_296(11301, 2530), 2);
    add_object(create_objectcrystal_296(11293, 2498), 2);
    add_object(create_objectcrystal_296(11941, 2794), 2);
    add_object(create_objectcrystal_296(11909, 2818), 2);
    add_object(create_objectcrystal_296(11885, 2850), 2);
    add_object(create_cavesoilcraterfront_1426(10400, 2832), 2);
    add_object(create_cavesoilcraterfront_1426(9008, 2784), 2);
    add_object(create_cavesoilcraterfront_1426(9232, 2784), 2);
    add_object(create_cavesoilcraterfront2_1427(11320, 3064), 2);
    add_object(create_objectcodec_371(7450, 1925), 2);
    add_object(create_monitorinvincibility_425(10928, 3568), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-76, 348), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectjumppad_1396(3800, 320), 2);
    add_object(create_objectjumppad_1396(3656, 512), 2);
    add_object(create_objectjumppad_1396(3336, 512), 2);
    add_object(create_objectjumppad_1396(2960, 512), 2);
    add_object(create_objectjumppad_1396(2592, 512), 2);
    add_object(create_objectjumppad_1396(2224, 512), 2);
    add_object(create_objectjumppad_1396(1856, 512), 2);
    add_object(create_objectjumppad_1396(1488, 512), 2);
    add_object(create_objectjumppad_1396(1120, 512), 2);
    add_object(create_hazardspikesright_1210(6720, 616), 2);
    add_object(create_levelfloatingplatform3_1428(4568, 560), 2);
    add_object(create_levelfloatingplatform3_1428(5080, 560), 2);
    add_object(create_levelfloatingplatform3_1428(5400, 560), 2);
    add_object(create_levelfloatingplatform3_1428(5528, 560), 2);
    add_object(create_levelfloatingplatform3_1428(6560, 480), 2);
    add_object(create_levelfloatingplatform3_1428(6448, 480), 2);
    add_object(create_levelfloatingplatform3_1428(6504, 480), 2);
    add_object(create_levelfloatingplatform2_1403(5208, 560), 2);
    add_object(create_gimmickhangingidlesensor_758(9369, 3296), 2);
    add_object(create_yellowspringup_451(10000, 3208), 2);
    add_object(create_levelminetrackswitch_1429(5375, 1672), 2);
    add_object(create_levelminetrackswitch_1429(5015, 1840), 2);
    add_object(create_levelhandcarhandle_1430(984, 1644), 2);
    add_object(create_levelhandcar_1431(984, 1684), 2);
    add_object(create_levelhandcartop_1432(984, 1664), 2);
    add_object(create_levelhandcarfloor1_1433(956, 1684), 2);
    add_object(create_levelhandcarfloor2_1434(1012, 1684), 2);
    add_object(create_levelhandcarfloor3_1435(1028, 1668), 2);
    add_object(create_rmalternatepath_1436(832, 512), 2);
    add_object(create_rmalternatepath2_1395(1064, 360), 2);
    add_object(create_switchwallplate_1183(5600, 1624), 2);
    add_object(create_switchwallplate2_1437(2768, 2256), 2);
    add_object(create_breakablerock_969(-168, 1648), 2);
    add_object(create_breakablerock2_1025(-128, 1616), 2);
    add_object(create_hazardspikesup_1188(2080, 1944), 2);
    add_object(create_hazardspikesup_1188(2112, 1944), 2);
    add_object(create_hazardspikesup_1188(2144, 1944), 2);
    add_object(create_hazardspikesup_1188(2176, 1944), 2);
    add_object(create_hazardspikesup_1188(2208, 1944), 2);
    add_object(create_hazardspikesup_1188(2240, 1944), 2);
    add_object(create_hazardspikesup_1188(2016, 1944), 2);
    add_object(create_hazardspikesup_1188(2048, 1944), 2);
    add_object(create_hazardspikesup_1188(1888, 1944), 2);
    add_object(create_hazardspikesup_1188(1920, 1944), 2);
    add_object(create_hazardspikesup_1188(1952, 1944), 2);
    add_object(create_hazardspikesup_1188(1984, 1944), 2);
    add_object(create_hazardspikesup_1188(2272, 1944), 2);
    add_object(create_hazardspikesup_1188(2304, 1944), 2);
    add_object(create_hazardspikesup_1188(2336, 1944), 2);
    add_object(create_hazardspikesup_1188(2368, 1944), 2);
    add_object(create_hazardspikesup_1188(2400, 1944), 2);
    add_object(create_hazardspikesup_1188(2432, 1944), 2);
    add_object(create_hazardspikesup_1188(2464, 1944), 2);
    add_object(create_hazardspikesup_1188(2496, 1944), 2);
    add_object(create_hazardspikesup_1188(2528, 1944), 2);
    add_object(create_hazardspikesup_1188(2560, 1944), 2);
    add_object(create_hazardspikesup_1188(2592, 1944), 2);
    add_object(create_hazardspikesup_1188(2624, 1944), 2);
    add_object(create_hazardspikesup_1188(2656, 1944), 2);
    add_object(create_hazardspikesup_1188(2688, 1944), 2);
    add_object(create_hazardspikesup_1188(5008, 1640), 2);
    add_object(create_hazardspikesup_1188(5040, 1640), 2);
    add_object(create_hazardspikesup_1188(5072, 1640), 2);
    add_object(create_hazardspikesup_1188(7008, 1944), 2);
    add_object(create_hazardspikesup_1188(6976, 1944), 2);
    add_object(create_hazardspikesup_1188(6944, 1944), 2);
    add_object(create_hazardspikesup_1188(6912, 1944), 2);
    add_object(create_hazardspikesup_1188(6880, 1944), 2);
    add_object(create_hazardspikesup_1188(6848, 1944), 2);
    add_object(create_hazardspikesup_1188(6816, 1944), 2);
    add_object(create_hazardspikesup_1188(6784, 1944), 2);
    add_object(create_hazardspikesup_1188(6752, 1944), 2);
    add_object(create_hazardspikesup_1188(6720, 1944), 2);
    add_object(create_objectcrystal_296(181, 1634), 2);
    add_object(create_objectcrystal_296(221, 1634), 2);
    add_object(create_objectcrystal_296(101, 1666), 2);
    add_object(create_objectcrystal_296(141, 1666), 2);
    add_object(create_objectcrystal_296(101, 1634), 2);
    add_object(create_objectcrystal_296(141, 1634), 2);
    add_object(create_objectcrystal_296(261, 1634), 2);
    add_object(create_objectcrystal_296(301, 1634), 2);
    add_object(create_objectcrystal_296(181, 1666), 2);
    add_object(create_objectcrystal_296(221, 1666), 2);
    add_object(create_objectcrystal_296(261, 1666), 2);
    add_object(create_objectcrystal_296(301, 1666), 2);
    add_object(create_objectcrystal_296(1245, 1650), 2);
    add_object(create_objectcrystal_296(1309, 1650), 2);
    add_object(create_objectcrystal_296(1373, 1650), 2);
    add_object(create_objectcrystal_296(1437, 1650), 2);
    add_object(create_objectcrystal_296(3005, 1778), 2);
    add_object(create_objectcrystal_296(3053, 1778), 2);
    add_object(create_objectcrystal_296(3101, 1778), 2);
    add_object(create_objectcrystal_296(3149, 1778), 2);
    add_object(create_objectcrystal_296(2957, 1786), 2);
    add_object(create_objectcrystal_296(2917, 1810), 2);
    add_object(create_objectcrystal_296(2877, 1850), 2);
    add_object(create_objectcrystal_296(2837, 1890), 2);
    add_object(create_objectcrystal_296(3197, 1794), 2);
    add_object(create_objectcrystal_296(3245, 1818), 2);
    add_object(create_objectcrystal_296(3293, 1866), 2);
    add_object(create_objectcrystal_296(3349, 1914), 2);
    add_object(create_objectcrystal_296(3437, 1914), 2);
    add_object(create_objectcrystal_296(3501, 1858), 2);
    add_object(create_objectcrystal_296(3549, 1810), 2);
    add_object(create_objectcrystal_296(3597, 1762), 2);
    add_object(create_objectcrystal_296(3645, 1722), 2);
    add_object(create_objectcrystal_296(3709, 1706), 2);
    add_object(create_objectcrystal_296(3765, 1714), 2);
    add_object(create_objectcrystal_296(3813, 1714), 2);
    add_object(create_objectcrystal_296(3861, 1714), 2);
    add_object(create_objectcrystal_296(3909, 1714), 2);
    add_object(create_objectcrystal_296(3965, 1714), 2);
    add_object(create_objectcrystal_296(4021, 1730), 2);
    add_object(create_objectcrystal_296(4069, 1754), 2);
    add_object(create_objectcrystal_296(4117, 1778), 2);
    add_object(create_objectcrystal_296(4189, 1778), 2);
    add_object(create_objectcrystal_296(4261, 1778), 2);
    add_object(create_objectcrystal_296(4349, 1770), 2);
    add_object(create_objectcrystal_296(4429, 1770), 2);
    add_object(create_objectcrystal_296(4509, 1770), 2);
    add_object(create_objectcrystal_296(4589, 1770), 2);
    add_object(create_objectcrystal_296(5013, 1802), 2);
    add_object(create_objectcrystal_296(5053, 1778), 2);
    add_object(create_objectcrystal_296(5101, 1754), 2);
    add_object(create_objectcrystal_296(3853, 2210), 2);
    add_object(create_objectcrystal_296(3821, 2170), 2);
    add_object(create_objectcrystal_296(3781, 2130), 2);
    add_object(create_objectcrystal_296(3733, 2106), 2);
    add_object(create_objectcrystal_296(3685, 2098), 2);
    add_object(create_objectcrystal_296(3629, 2106), 2);
    add_object(create_objectcrystal_296(3581, 2106), 2);
    add_object(create_objectcrystal_296(3517, 2106), 2);
    add_object(create_objectcrystal_296(3453, 2106), 2);
    add_object(create_objectcrystal_296(3389, 2106), 2);
    add_object(create_objectcrystal_296(2925, 2258), 2);
    add_object(create_objectcrystal_296(2957, 2258), 2);
    add_object(create_objectcrystal_296(2989, 2258), 2);
    add_object(create_objectcrystal_296(3021, 2258), 2);
    add_object(create_objectcrystal_296(3053, 2258), 2);
    add_object(create_objectcrystal_296(3085, 2258), 2);
    add_object(create_objectcrystal_296(4957, 1914), 2);
    add_object(create_objectcrystal_296(4893, 1914), 2);
    add_object(create_objectcrystal_296(5021, 1914), 2);
    add_object(create_objectcrystal_296(5085, 1914), 2);
    add_object(create_objectcrystal_296(5157, 1906), 2);
    add_object(create_objectcrystal_296(5205, 1882), 2);
    add_object(create_objectcrystal_296(5253, 1858), 2);
    add_object(create_objectcrystal_296(5309, 1850), 2);
    add_object(create_objectcrystal_296(5389, 1842), 2);
    add_object(create_objectcrystal_296(5461, 1810), 2);
    add_object(create_objectcrystal_296(5533, 1778), 2);
    add_object(create_objectcrystal_296(5597, 1778), 2);
    add_object(create_objectcrystal_296(5925, 1938), 2);
    add_object(create_objectcrystal_296(5957, 1938), 2);
    add_object(create_objectcrystal_296(5989, 1938), 2);
    add_object(create_objectcrystal_296(6021, 1938), 2);
    add_object(create_objectcrystal_296(6053, 1938), 2);
    add_object(create_objectcrystal_296(6301, 1786), 2);
    add_object(create_objectcrystal_296(6333, 1786), 2);
    add_object(create_objectcrystal_296(6365, 1786), 2);
    add_object(create_objectcrystal_296(6397, 1786), 2);
    add_object(create_objectcrystal_296(6429, 1786), 2);
    add_object(create_monitorrings_424(7144, 1912), 2);
    add_object(create_objectcrystal_296(3885, 2242), 2);
    add_object(create_objectcrystal_296(3917, 2274), 2);
    add_object(create_objectcrystal_296(3949, 2306), 2);
    add_object(create_objectcrystal_296(3997, 2322), 2);
    add_object(create_objectcrystal_296(4045, 2306), 2);
    add_object(create_objectcrystal_296(4077, 2274), 2);
    add_object(create_objectcrystal_296(4109, 2242), 2);
    add_object(create_objectcrystal_296(4141, 2210), 2);
    add_object(create_objectcrystal_296(4173, 2178), 2);
    add_object(create_objectcrystal_296(4205, 2146), 2);
    add_object(create_objectcrystal_296(4237, 2114), 2);
    add_object(create_objectcrystal_296(4269, 2082), 2);
    add_object(create_objectcrystal_296(4301, 2050), 2);
    add_object(create_objectcrystal_296(4333, 2018), 2);
    add_object(create_objectcrystal_296(4365, 1986), 2);
    add_object(create_objectcrystal_296(4397, 1954), 2);
    add_object(create_objectcrystal_296(4445, 1930), 2);
    add_object(create_objectcrystal_296(4509, 1914), 2);
    add_object(create_objectcrystal_296(4573, 1914), 2);
    add_object(create_objectcrystal_296(4637, 1914), 2);
    add_object(create_objectpetal_319(953, 1649), 2);
    add_object(create_monitorcrate_426(4744, 568), 2);
    add_object(create_monitorcrate_426(5128, 528), 2);
    add_object(create_levelfloatingplatform3_1428(6552, 600), 2);
    add_object(create_levelfloatingplatform3_1428(6640, 560), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_rmbrick1_1137(-64, 384), 3);
    add_background_object(create_rmentrywayleft3_1279(64, 384), 3);
    add_background_object(create_levelparallaxpiece5_1438(4032, 664), 3);
    add_background_object(create_rmplant2_1206(7248, 512), 3);
    add_background_object(create_rmplant2_1206(7072, 480), 3);
    add_background_object(create_rmplant1_1155(7224, 536), 3);
    add_background_object(create_rmplant1_1155(7192, 520), 3);
    add_background_object(create_rmplant1_1155(7032, 464), 3);
    add_background_object(create_rmplant1_1155(7056, 448), 3);
    add_background_object(create_rmplant1_1155(7360, 608), 3);
    add_background_object(create_rmplant2_1206(7376, 576), 3);
    add_background_object(create_rmplant2_1206(7480, 640), 3);
    add_background_object(create_rmplant2_1206(7600, 632), 3);
    add_background_object(create_rmplant2_1206(7792, 720), 3);
    add_background_object(create_rmplant1_1155(7712, 656), 3);
    add_background_object(create_rmplant1_1155(7752, 704), 3);
    add_background_object(create_rmplant1_1155(7752, 664), 3);
    add_background_object(create_rmplant1_1155(7728, 680), 3);
    add_background_object(create_rmplant2_1206(8024, 728), 3);
    add_background_object(create_rmplant2_1206(7904, 680), 3);
    add_background_object(create_rmplant1_1155(7960, 744), 3);
    add_background_object(create_rmplant1_1155(7912, 760), 3);
    add_background_object(create_rmplant1_1155(8072, 696), 3);
    add_background_object(create_gimmickspinnycupaxle_1439(9672, 3064), 3);
    add_background_object(create_cavesoil11_1329(8992, 2808), 3);
    add_background_object(create_cavesoil14_1330(11344, 3184), 3);
    add_background_object(create_cavesoil12_1366(12016, 3120), 3);
    add_background_object(create_cavesoil1_1326(11776, 3232), 3);
    add_background_object(create_cavesoil8_1331(11776, 3216), 3);
    add_background_object(create_cavesoil8_1331(11840, 3216), 3);
    add_background_object(create_cavesoil8_1331(11904, 3216), 3);
    add_background_object(create_cavesoil11_1329(11688, 3232), 3);
    add_background_object(create_cavesoil3_1355(10688, 2448), 3);
    add_background_object(create_cavesoil19_1324(11504, 2456), 3);
    add_background_object(create_cavesoil2_1354(11520, 2456), 3);
    add_background_object(create_cavesoil3_1355(11200, 2384), 3);
    add_background_object(create_cavesoil20_1364(11504, 2584), 3);
    add_background_object(create_cavesoil11_1329(11512, 2480), 3);
    add_background_object(create_cavesoil3_1355(11520, 2576), 3);
    add_background_object(create_rmbluecrystal1_1322(11704, 2792), 3);
    add_background_object(create_cavesoil8_1331(11704, 2848), 3);
    add_background_object(create_rmbluecrystal2_1317(10232, 2816), 3);
    add_background_object(create_cavesoil8_1331(10232, 2872), 3);
    add_background_object(create_cavesoil1_1326(7952, 2744), 3);
    add_background_object(create_cavesoil2_1354(7952, 2728), 3);
    add_background_object(create_cavesoil1_1326(8080, 2744), 3);
    add_background_object(create_cavesoil2_1354(8080, 2728), 3);
    add_background_object(create_cavesoil1_1326(8080, 2872), 3);
    add_background_object(create_cavesoil1_1326(7952, 2872), 3);
    add_background_object(create_rmbrick2_1124(0, 512), 3);
    add_background_object(create_rmbrick5_1152(64, 512), 3);
    add_background_object(create_caravanplatform15_1440(6512, 440), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_1188(-208, 392), 5);
    add_object(create_hazardspikesdown_1208(-168, 392), 5);
    add_object(create_hazardspikesleft_1209(-128, 392), 5);
    add_object(create_hazardspikesright_1210(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(928, 535), 5);
    add_object(create_cameralimitbossleft_438(768, 416), 5);
    add_object(create_cameralimitbossright_439(1087, 416), 5);
    add_object(create_cameralimitbosstop_440(928, 224), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 224), 5);
    add_object(create_playerdig_465(-48, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_hopper_running = false;
    loop_hopper_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_cart_floorcheck_running = false;
    loop_cart_floorcheck_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_hopper_spore_running = false;
    loop_hopper_spore_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_destroy_wall_running = false;
    loop_destroy_wall_index = 0;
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
    loop_slug_running = false;
    loop_slug_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_risingswing_running = false;
    loop_risingswing_index = 0;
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
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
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
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_ceiling_crush_running = false;
    loop_ceiling_crush_index = 0;
    loop_next_act_running = false;
    loop_next_act_index = 0;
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
    loop_hopper_floor_running = false;
    loop_hopper_floor_index = 0;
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
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_26, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_26, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_26, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_26, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_26, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_26, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_26, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_26, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_26, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_26, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_26, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_26, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_26, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_26, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_26, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_26, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_26, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_26, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_26, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_26, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_26, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_26, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_26, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_26, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_26, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_26, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_26, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_26, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_26, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_26, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_26, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_26, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_26, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_26, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_26, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_26, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_26, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_26, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_26, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_26, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_26, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_26, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_26, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_26, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_26, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_26, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_26, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_26, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_26, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_26, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_26, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_26, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_26, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_26, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1506_26 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    once_condition_56_13 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1809_26 = false;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1770_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1615_26 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1 = false;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_1795_26 = false;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1521_23 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1 = true;
    once_condition_1808_26 = false;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    once_condition_63_13 = false;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1793_26 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_1503_26 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_basics_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_1585_26 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_63_0 = loop_count;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    every_1817_26 = 0.0f;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1507_26 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1586_26 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_1 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1847_14 = loop_count;
    not_always_841_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = false;
    not_always_102_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1884_26 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = false;
    once_condition_1906_26 = false;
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
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_100_0 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    not_always_1536_13 = loop_count;
    not_always_99_0 = loop_count;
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
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    once_condition_48_13 = false;
    once_condition_1907_26 = false;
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
    not_always_1663_25 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    once_condition_1899_26 = false;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1501_26 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    not_always_68_13 = loop_count;
    not_always_1505_26 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_6343()
{
    // event 1600_27
    {
        if (!(group_main_engine_1)) goto event_1600_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1600_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+10);
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1600_27_end: ;
}
void Frames::event_func_6344()
{
    // event 1601_27
    {
        if (!(group_main_engine_1)) goto event_1601_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1601_27_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_box_index(3)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_box_index(3)-64))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1601_27_end;
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4-randrange_event(4));
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
    }
    event_1601_27_end: ;
}
void Frames::event_func_6345()
{
    // event 1602_27
    {
        if (!(group_main_engine_1)) goto event_1602_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1602_27_end;
        breakableruins_1200_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(gimmickdrillplatform_1519_instances, default_active_instance))->get_box_index(3)-64))) { it.deselect(); continue; }
        }
        if (!breakableruins_1200_instances.has_selection()) goto event_1602_27_end;
        for (ObjectIterator it(breakableruins_1200_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1602_27_end: ;
}
void Frames::event_func_6346()
{
    // event 1603_27
    {
        if (!(group_main_engine_1)) goto event_1603_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1603_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1603_27_end: ;
}
void Frames::event_func_6347()
{
    // event 1604_27
    {
        if (!(group_main_engine_1)) goto event_1604_27_end;
        gimmickdrillplatform_1519_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1440))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1519_instances.has_selection()) goto event_1604_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+6, 6));
        redspringup_457_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmickdrillplatform_1519_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_redspringup_457(parent->x + -40, parent->y + -16), parent->layer);
                redspringup_457_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_redspringup_457(parent->x + 8, parent->y + -16), parent->layer);
                redspringup_457_instances.add_back();
            }
        }
        for (ObjectIterator it(gimmickdrillplatform_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1604_27_end: ;
}
