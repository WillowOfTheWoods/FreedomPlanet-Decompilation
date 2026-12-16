#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11422()
{
    // event 25_43
    {
        if (!(group_main_engine_1)) goto event_25_43_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.85);
    }
    event_25_43_end: ;
}
void Frames::event_func_11423()
{
    // event 1543_43
    {
        if (!(group_main_engine_1)) goto event_1543_43_end;
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(3, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->get_x());
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(4, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->get_y());
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_x(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(3)+cos_deg(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_y(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(4)-sin_deg(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0))*((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->set_angle(((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.get(0)-90, 0);
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(9, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->get_action_x());
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.set(10, ((Active*)get_instance(gimmickleafplatformback_2374_instances))->get_action_y());
        ((Active*)get_instance(gimmickleafplatformback_2374_instances))->alterables->values.sub(1, 128);
    }
    event_1543_43_end: ;
}
void Frames::event_func_11424()
{
    // event 1675_43
    {
        if (!(group_main_engine_1)) goto event_1675_43_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1675_43_end: ;
}
void Frames::event_func_11425()
{
    // event 1829_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_neera_1)) goto event_1829_43_end;
        FrameObject * single_instance_1829_43_0; single_instance_1829_43_0 = NULL;
        // select single: true false false
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator p_it(npcneera_2480_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1829_43_0 == NULL)
                    single_instance_1829_43_0 = new_obj;
            }
        }
        if (single_instance_1829_43_0 == NULL) {
            single_instance_1829_43_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1829_43_0->destroy();
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)((Active*)single_instance_1829_43_0))->alterables->flags.enable(4);
        ((Active*)((Active*)single_instance_1829_43_0))->force_animation(7);
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        bosshovercop_2347_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y()-300);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->set_direction(17);
        }
    }
    event_1829_43_end: ;
}
void Frames::event_func_11426()
{
    // event 1864_43
    {
        if (!(group_main_engine_1)) goto event_1864_43_end;
        brevonmechfrontwing_2562_instances.clear_selection();
        spread_value(brevonmechfrontwing_2562_instances, 1, 3);
        brevonmechbackwing_2554_instances.clear_selection();
        spread_value(brevonmechbackwing_2554_instances, 1, 3);
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(3, ((Active*)get_instance(brevonmechtorso_2559_instances))->get_y());
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(4, ((Active*)get_instance(brevonmechtorso_2559_instances))->get_y());
        ((Active*)get_instance(brevonmechtorso_2559_instances))->alterables->values.set(2, ((Active*)get_instance(brevonmechtorso_2559_instances))->get_x());
    }
    event_1864_43_end: ;
}
void Frames::event_func_11427()
{
    // event 1865_43
    {
        if (!(group_main_engine_1)) goto event_1865_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
        }
    }
    event_1865_43_end: ;
}
void Frames::event_func_11428()
{
    // event 1866_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1)) goto event_1866_43_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
        }
    }
    event_1866_43_end: ;
}
void Frames::event_func_11429()
{
    // event 2156_43
    {
        if (!(group_main_engine_1)) goto event_2156_43_end;
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunship_2542_instances))->get_x());
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunship_2542_instances))->get_y());
        bossgunshiplightleft_2546_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightleft_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2542_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2542_instances))->get_y());
        }
        bossgunshiplightright_2547_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplightright_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2542_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2542_instances))->get_y());
        }
        bossgunshiplight_2545_instances.clear_selection();
        for (ObjectIterator it(bossgunshiplight_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x()-((Active*)get_instance(bossgunship_2542_instances))->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y()-((Active*)get_instance(bossgunship_2542_instances))->get_y());
        }
        spread_value(bossgunshiplightleft_2546_instances, 0, 0);
        spread_value(bossgunshiplightright_2547_instances, 0, 0);
        bossgunshiptrooper_2537_instances.clear_selection();
        spread_value(bossgunshiptrooper_2537_instances, 0, 0);
        for (ObjectIterator it(bossgunshiptrooper_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*40-20);
        }
        ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->get_x()-((Active*)get_instance(bossgunship_2542_instances))->get_x());
        ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunshipcannonleft_2548_instances))->get_y()-((Active*)get_instance(bossgunship_2542_instances))->get_y());
        ((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.set(3, ((Active*)get_instance(bossgunshipcannonright_2549_instances))->get_x()-((Active*)get_instance(bossgunship_2542_instances))->get_x());
        ((Active*)get_instance(bossgunshipcannonright_2549_instances))->alterables->values.set(4, ((Active*)get_instance(bossgunshipcannonright_2549_instances))->get_y()-((Active*)get_instance(bossgunship_2542_instances))->get_y());
        ((Active*)get_instance(bossgunship_2542_instances))->alterables->values.set(15, ((Active*)get_instance(bossgunship_2542_instances))->get_y());
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossgunshiphitbox_2551_instances.clear_selection();
        for (ObjectIterator it(bossgunshiphitbox_2551_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_2156_43_end: ;
}
void Frames::event_func_11430()
{
    // event 2326_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2326_43_end;
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(0, ((Active*)get_instance(playerassistmillamask_2573_instances))->get_x());
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistmillamask_2573_instances))->get_y());
        ((Active*)get_instance(playerassistmillamask_2573_instances))->alterables->values.set(4, ((Active*)get_instance(playerassistmillamask_2573_instances))->get_y());
        ((Active*)get_instance(playerassistmillaradar_2576_instances))->set_x_scale(20);
        ((Active*)get_instance(playerassistcarolmask_2572_instances))->alterables->values.set(0, ((Active*)get_instance(playerassistcarolmask_2572_instances))->get_x());
        ((Active*)get_instance(playerassistcarolmask_2572_instances))->alterables->values.set(1, ((Active*)get_instance(playerassistcarolmask_2572_instances))->get_y());
        ((Active*)get_instance(playerassistcarolmask_2572_instances))->alterables->values.set(4, ((Active*)get_instance(playerassistcarolmask_2572_instances))->get_y());
    }
    event_2326_43_end: ;
}
void Frames::event_func_11431()
{
    // event 2327_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2327_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (1))) goto event_2327_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(120, 252, 64));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(40, 184, 0));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(24, 148, 56));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(0, 124, 80));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(0, 64, 48));
    }
    event_2327_43_end: ;
}
void Frames::event_func_11432()
{
    // event 2328_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2328_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (2))) goto event_2328_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 132, 248));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 32, 244));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 0, 180));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(144, 0, 104));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 64));
    }
    event_2328_43_end: ;
}
void Frames::event_func_11433()
{
    // event 2329_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2329_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (3))) goto event_2329_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(248, 200, 40));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(248, 152, 0));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(200, 80, 0));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(160, 0, 32));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(88, 0, 40));
    }
    event_2329_43_end: ;
}
void Frames::event_func_11434()
{
    // event 2330_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2330_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 21)) == (4))) goto event_2330_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(104, 200, 248), make_color_int(160, 160, 128));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 144, 248), make_color_int(100, 100, 80));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 108, 200), make_color_int(72, 72, 72));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 64, 168), make_color_int(32, 32, 64));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(0, 36, 88), make_color_int(8, 8, 32));
    }
    event_2330_43_end: ;
}
void Frames::event_func_11435()
{
    // event 2331_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2331_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (1))) goto event_2331_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
    }
    event_2331_43_end: ;
}
void Frames::event_func_11436()
{
    // event 2332_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2332_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_2332_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
    }
    event_2332_43_end: ;
}
void Frames::event_func_11437()
{
    // event 2333_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2333_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_2333_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
    }
    event_2333_43_end: ;
}
void Frames::event_func_11438()
{
    // event 2334_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2334_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_2334_43_end;
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
        ((Active*)get_instance(playerassistfinisher_2577_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
        ((Active*)get_instance(playerassistcarol_2575_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
    }
    event_2334_43_end: ;
}
void Frames::event_func_11439()
{
    // event 2335_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2335_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (1))) goto event_2335_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 140, 72));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 48, 40));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 16, 0));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(112, 0, 8));
    }
    event_2335_43_end: ;
}
void Frames::event_func_11440()
{
    // event 2336_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2336_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (2))) goto event_2336_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(72, 252, 224));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(40, 172, 248));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(0, 112, 192));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(0, 80, 112));
    }
    event_2336_43_end: ;
}
void Frames::event_func_11441()
{
    // event 2337_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2337_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (3))) goto event_2337_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 188, 184));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 40, 232));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 0, 168));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(104, 0, 112));
    }
    event_2337_43_end: ;
}
void Frames::event_func_11442()
{
    // event 2338_43
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_player_assistance_1)) goto event_2338_43_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (4))) goto event_2338_43_end;
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(160, 140, 88));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(96, 72, 56));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(48, 28, 16));
        ((Active*)get_instance(playerassistmilla_2574_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(24, 12, 8));
    }
    event_2338_43_end: ;
}
void Frames::event_func_11443()
{
    // event 2544_43
    {
        if (!(group_main_engine_1)) goto event_2544_43_end;
        ((Active*)get_instance(leveldarksky_2082_instances))->set_x_scale(43);
        ((Active*)get_instance(leveldarksky_2082_instances))->set_y_scale(24);
        {
            ((Active*)get_instance(leveldarksky_2082_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(leveldarksky_2082_instances))->set_direction(1);
        media.play_id(SOUND_RAIN_293, 30-1, 0);
    }
    event_2544_43_end: ;
}
void Frames::on_frame_44_start_events()
{
    event_func_8696();
    event_func_11420();
    event_func_4522();
    event_func_3606();
    event_func_4708();
    event_func_11421();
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
    event_func_11422();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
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
    event_func_10374();
    event_func_11423();
    event_func_10621();
    event_func_10208();
    event_func_11424();
    event_func_2998();
    event_func_2999();
    event_func_11425();
    event_func_11426();
    event_func_11427();
    event_func_11428();
    event_func_11429();
    event_func_11430();
    event_func_11431();
    event_func_11432();
    event_func_11433();
    event_func_11434();
    event_func_11435();
    event_func_11436();
    event_func_11437();
    event_func_11438();
    event_func_11439();
    event_func_11440();
    event_func_11441();
    event_func_11442();
    event_func_11443();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_10380();
    event_func_5120();
    event_func_4535();
    event_func_4532();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_44_init()
{
    index = 43;
    width = 13860;
    height = 2600;
    virtual_width = 13860;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_44_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2425_instances, &jcwaterstream3_2426_instances, &jcwaterstream6_2427_instances, &jcwaterstream5_2428_instances, &jcwaterstream2_2429_instances, &jcwaterstream1_2432_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, &gimmickflyingleafplatformmask_2478_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickflyingleafplatformmask_2478_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibosstredd_1060_instances, &enemyplantturretus_2381_instances, &enemybullfrag_2433_instances, &enemybuoybuoy_2434_instances, &bossneerahitbox_2481_instances, &enemyelitemask_2527_instances, &bossgunshiphitbox_2551_instances, &bossserphitbox_1882_instances, &brevonmechweakspot_2578_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &jcslidingplatform_2430_instances, &enemybullfragmask_2435_instances, &leveljccollapsingplatformpiece_2443_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &leveljccollapsingplatform_2460_instances, &levelicebarrier_2472_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibosstreddright2_1055_instances, &minibosstreddright4_1056_instances, &minibosstreddright6_1057_instances, &minibosstreddright5_1058_instances, &minibosstreddright3_1059_instances, &minibosstredd_1060_instances, &minibosstreddright1_1061_instances, &minibosstreddleft6_1062_instances, &minibosstreddleft4_1063_instances, &minibosstreddleft5_1064_instances, &minibosstreddleft2_1065_instances, &minibosstreddleft3_1066_instances, &minibosstreddleft1_1067_instances, &playerassistlilachair_2553_instances, &playerassistcaroltail_2569_instances, &playerassistmillatail_2570_instances, &playerassistmilla_2574_instances, &playerassistcarol_2575_instances, NULL};
    qualifier_4.set(52, &qualifier_4_instances[0]);
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2529_instances, &brevonmechbackclaw_2530_instances, &brevonmechbackarm_2531_instances, &brevonmechbackwing_2554_instances, &brevonmechfrontleg_2555_instances, &brevonmechabdomen_2556_instances, &brevonmechfrontleg2_2557_instances, &brevonmechfrontknee_2558_instances, &brevonmechtorso_2559_instances, &brevonmechhead_2560_instances, &brevonmechfrontfoot_2561_instances, &brevonmechfrontwing_2562_instances, &brevonmechfrontshoulder_2563_instances, &brevonmechfrontarm_2564_instances, &brevonmechfrontclaw_2565_instances, &brevonmechaxle_2566_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2430_instances, &levelcreekplatform_2440_instances, &gimmickflyingleafplatformmask_2478_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2333(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2334(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_jcoceanbottom_2471(0, 1872), 0);
    add_background_object(create_levelparallaxpiece7_2515(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2337(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_object(create_levellightningbolt_2528(69, 0), 1);
    add_object(create_brevonmechbackground_2355(420, -75), 1);
    add_background_object(create_jcrockpillar2_2373(3336, 944), 2);
    add_background_object(create_jcplanet3_2372(2936, 1384), 2);
    add_background_object(create_jcvinewall_2475(2696, 1408), 2);
    add_background_object(create_jcvinewall_2475(2696, 1536), 2);
    add_background_object(create_jcplanet4_2367(2712, 1536), 2);
    add_background_object(create_jcvinewall_2475(2696, 1280), 2);
    add_background_object(create_jcvinewall_2475(2336, 1280), 2);
    add_background_object(create_jcvinewall_2475(2336, 1408), 2);
    add_background_object(create_jcvinewall_2475(2336, 1536), 2);
    add_background_object(create_jcvinewall_2475(2576, 1280), 2);
    add_background_object(create_jcvinewall_2475(2576, 1408), 2);
    add_background_object(create_jcvinewall_2475(2576, 1536), 2);
    add_background_object(create_jcvinewall_2475(2456, 1280), 2);
    add_background_object(create_jcvinewall_2475(2456, 1408), 2);
    add_background_object(create_jcvinewall_2475(2456, 1536), 2);
    add_background_object(create_jcrockpillar1_2360(1248, 1440), 2);
    add_background_object(create_jcplanet4_2367(776, 1472), 2);
    add_background_object(create_jcplanet3_2372(608, 1448), 2);
    add_background_object(create_jcplant1_2365(592, 1488), 2);
    add_background_object(create_jcplant1_2365(672, 1472), 2);
    add_background_object(create_jcrock1_2361(976, 1616), 2);
    add_background_object(create_jcrock1_2361(1128, 1680), 2);
    add_background_object(create_jcrockpillar1_2360(1392, 1472), 2);
    add_background_object(create_jcrockpillar2_2373(1696, 1424), 2);
    add_background_object(create_jccoral2_2369(1104, 1624), 2);
    add_background_object(create_jccoral1_2368(1208, 1648), 2);
    add_background_object(create_jcrock1_2361(1344, 1640), 2);
    add_background_object(create_jcrock2_2362(2016, 1648), 2);
    add_background_object(create_jcrock2_2362(2224, 1608), 2);
    add_background_object(create_jcplant1_2365(2320, 1560), 2);
    add_background_object(create_jcplant1_2365(2512, 1544), 2);
    add_background_object(create_jcplant1_2365(2584, 1560), 2);
    add_background_object(create_jcplanet3_2372(2840, 1408), 2);
    add_background_object(create_jcplanet3_2372(2792, 1480), 2);
    add_background_object(create_jcplanet3_2372(2680, 1512), 2);
    add_background_object(create_jcplanet4_2367(2968, 1360), 2);
    add_background_object(create_jcvinewall_2475(3720, 1000), 2);
    add_background_object(create_jcvinewall_2475(3720, 1128), 2);
    add_background_object(create_jcvinewall_2475(3720, 1256), 2);
    add_background_object(create_jcvinewall_2475(3720, 1384), 2);
    add_background_object(create_jcvinewall_2475(3720, 1512), 2);
    add_background_object(create_jcvinewall_2475(3600, 1000), 2);
    add_background_object(create_jcvinewall_2475(3600, 1128), 2);
    add_background_object(create_jcplant1_2365(3296, 1544), 2);
    add_background_object(create_jcplant1_2365(3200, 1520), 2);
    add_background_object(create_jcplant1_2365(3040, 1400), 2);
    add_background_object(create_jcplant1_2365(3472, 1560), 2);
    add_background_object(create_jcplant1_2365(3520, 1544), 2);
    add_background_object(create_jcrock1_2361(3648, 544), 2);
    add_background_object(create_jcrock1_2361(3904, 688), 2);
    add_background_object(create_jcrock2_2362(4144, 832), 2);
    add_background_object(create_jcrockpillar1_2360(5264, 864), 2);
    add_background_object(create_jcrockpillar2_2373(3232, 640), 2);
    add_background_object(create_jcrockpillar1_2360(3232, 320), 2);
    add_background_object(create_jcrockpillar1_2360(3336, 0), 2);
    add_background_object(create_jcrock1_2361(5616, 904), 2);
    add_background_object(create_jcrock2_2362(5544, 936), 2);
    add_background_object(create_jcrock2_2362(6056, 912), 2);
    add_background_object(create_jcrock1_2361(6336, 840), 2);
    add_background_object(create_jcrock1_2361(6664, 616), 2);
    add_background_object(create_jcplant3_2370(6832, 656), 2);
    add_background_object(create_jcrockpillar1_2360(9032, 1288), 2);
    add_background_object(create_jcrockpillar1_2360(8728, 1416), 2);
    add_background_object(create_jcrock2_2362(9896, 720), 2);
    add_background_object(create_jcrock2_2362(9624, 928), 2);
    add_background_object(create_jcrock1_2361(9800, 752), 2);
    add_background_object(create_jcrockpillar2_2373(9432, 912), 2);
    add_background_object(create_jcrockpillar2_2373(9328, 608), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13944, -171), 2);
    add_object(create_link_369(96, -184), 2);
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
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_jcslidingplatformmask_2379(4440, -288), 2);
    add_object(create_gimmickflyingleafplatform_2476(3448, 1208), 2);
    add_object(create_enemyplantturretusstalk_2380(-186, 2112), 2);
    add_object(create_enemyplantturretus_2381(-190, 2107), 2);
    add_object(create_enemyplantturretushat_2382(-190, 2112), 2);
    add_object(create_gimmickleafplatformback_2374(2480, 1727), 2);
    add_object(create_gimmickleafplatform1_2375(2480, 1487), 2);
    add_object(create_gimmickleafplatform2_2376(2480, 1487), 2);
    add_object(create_brevonmechbackshoulder_2529(11044, 516), 2);
    add_object(create_brevonmechbackclaw_2530(11071, -123), 2);
    add_object(create_brevonmechbackarm_2531(11133, -125), 2);
    add_object(create_npcsyntaxleftarm_2532(11337, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11353, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11369, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11385, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11401, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11417, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11433, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11321, 570), 2);
    add_object(create_npcsyntaxleftarm_2532(11305, 570), 2);
    add_object(create_npcsyntaxrightarm_2533(11337, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11353, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11369, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11385, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11401, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11417, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11433, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11321, 578), 2);
    add_object(create_npcsyntaxrightarm_2533(11305, 578), 2);
    add_object(create_npcsyntax_2534(11296, 525), 2);
    add_object(create_npchostagetorque_2535(11422, 521), 2);
    add_object(create_brevonmechflyby_11(11680, -65), 2);
    add_object(create_bossgunshipplatform_2536(12360, 824), 2);
    add_object(create_bossgunshiptrooper_2537(12375, 855), 2);
    add_object(create_bossgunshiptrooper_2537(12343, 855), 2);
    add_object(create_bossgunshipmissilerackleft_2538(12375, 728), 2);
    add_object(create_bossgunshipmissilerackright_2539(12352, 728), 2);
    add_object(create_bossgunshipbladeleft_2540(12208, 648), 2);
    add_object(create_bossgunshipbladeright_2541(12512, 648), 2);
    add_object(create_bossgunship_2542(12364, 728), 2);
    add_object(create_bossgunshipturbineleft_2543(12216, 696), 2);
    add_object(create_bossgunshipturbineright_2544(12511, 696), 2);
    add_object(create_bossgunshiplight_2545(12256, 712), 2);
    add_object(create_bossgunshiplight_2545(12472, 712), 2);
    add_object(create_bossgunshiplight_2545(12296, 712), 2);
    add_object(create_bossgunshiplight_2545(12432, 712), 2);
    add_object(create_bossgunshiplightleft_2546(12216, 728), 2);
    add_object(create_bossgunshiplightleft_2546(12216, 712), 2);
    add_object(create_bossgunshiplightleft_2546(12216, 696), 2);
    add_object(create_bossgunshiplightleft_2546(12216, 680), 2);
    add_object(create_bossgunshiplightright_2547(12512, 728), 2);
    add_object(create_bossgunshiplightright_2547(12512, 712), 2);
    add_object(create_bossgunshiplightright_2547(12512, 696), 2);
    add_object(create_bossgunshiplightright_2547(12512, 680), 2);
    add_object(create_bossgunshipcannonleft_2548(12324, 760), 2);
    add_object(create_bossgunshipcannonright_2549(12404, 760), 2);
    add_object(create_bossgunshippilot_2550(12364, 728), 2);
    add_object(create_bossgunshiphitbox_2551(12364, 744), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud2_2384(8224, 1480), 3);
    add_background_object(create_jcbud2_2384(8376, 1584), 3);
    add_background_object(create_jcbud1_2383(8328, 1560), 3);
    add_background_object(create_jcbud2_2384(8080, 1416), 3);
    add_background_object(create_jcbud1_2383(7872, 1272), 3);
    add_background_object(create_jcbud2_2384(7952, 1312), 3);
    add_background_object(create_jcbud1_2383(7072, 816), 3);
    add_background_object(create_jcbud2_2384(7216, 880), 3);
    add_background_object(create_jcbud1_2383(7360, 968), 3);
    add_background_object(create_jcbud2_2384(7440, 1008), 3);
    add_background_object(create_jcbud2_2384(7624, 1120), 3);
    add_background_object(create_jcbud1_2383(6200, 864), 3);
    add_background_object(create_jcbud2_2384(5504, 936), 3);
    add_background_object(create_jcbud1_2383(5200, 784), 3);
    add_background_object(create_jcbud2_2384(5256, 768), 3);
    add_background_object(create_jcbud1_2383(4952, 1192), 3);
    add_background_object(create_jcbud2_2384(4688, 1128), 3);
    add_background_object(create_jcbud2_2384(4360, 912), 3);
    add_background_object(create_jcbud2_2384(4464, 1000), 3);
    add_background_object(create_jcbud1_2383(4520, 1032), 3);
    add_background_object(create_jcbud1_2383(4280, 880), 3);
    add_background_object(create_jcbud2_2384(3896, 648), 3);
    add_background_object(create_jcflatground1_2391(9736, 808), 3);
    add_background_object(create_jcrockpillar2_2373(13664, 1008), 3);
    add_background_object(create_jcrockpillar1_2360(13664, 688), 3);
    add_background_object(create_jcrockpillar1_2360(13192, 1000), 3);
    add_background_object(create_jcrockpillar2_2373(13192, 696), 3);
    add_background_object(create_jcrockpillar2_2373(13192, 1320), 3);
    add_background_object(create_jcrockpillar1_2360(13664, 1312), 3);
    add_background_object(create_jcrock2_2362(13752, 1520), 3);
    add_background_object(create_jcrock2_2362(13232, 1520), 3);
    add_background_object(create_jcflatground1_2391(13312, 1616), 3);
    add_background_object(create_jcflatground1_2391(13696, 1616), 3);
    add_background_object(create_jcflatground1_2391(13512, 1616), 3);
    add_background_object(create_jcplant1_2365(12520, 608), 3);
    add_background_object(create_jcplant1_2365(12936, 608), 3);
    add_background_object(create_jcplanet3_2372(13536, 576), 3);
    add_background_object(create_jcplant1_2365(13344, 600), 3);
    add_background_object(create_jcrock2_2362(13744, 560), 3);
    add_background_object(create_jcdirt1_613(11008, 648), 3);
    add_background_object(create_jcflatground1_2391(10000, 624), 3);
    add_background_object(create_jcflatground8_2422(9320, 1096), 3);
    add_background_object(create_jcflatground1_2391(9696, 1008), 3);
    add_background_object(create_jcflatground1_2391(9568, 1200), 3);
    add_background_object(create_jcdirt1_613(9216, 1608), 3);
    add_background_object(create_jcdirt1_613(8960, 1608), 3);
    add_background_object(create_jcdirt1_613(8704, 1616), 3);
    add_background_object(create_jcdirt1_613(8448, 1632), 3);
    add_background_object(create_jcdirt11_2403(8192, 1512), 3);
    add_background_object(create_jcdirt1_613(8192, 1632), 3);
    add_background_object(create_jcdirt1_613(7936, 1504), 3);
    add_background_object(create_jcdirt11_2403(7936, 1360), 3);
    add_background_object(create_jcdirt1_613(7424, 1392), 3);
    add_background_object(create_jcdirt1_613(7680, 1352), 3);
    add_background_object(create_jcdirt11_2403(7680, 1208), 3);
    add_background_object(create_jcdirt1_613(7424, 1200), 3);
    add_background_object(create_jcdirt11_2403(7424, 1056), 3);
    add_background_object(create_jcdirt1_613(7168, 1048), 3);
    add_background_object(create_jcdirt11_2403(6912, 752), 3);
    add_background_object(create_jcdirt11_2403(7168, 904), 3);
    add_background_object(create_jcdirt1_613(6912, 904), 3);
    add_background_object(create_jcdirt23_2451(6528, 736), 3);
    add_background_object(create_jcflatground7_2385(5736, 960), 3);
    add_background_object(create_jcdirt1_613(4608, 1240), 3);
    add_background_object(create_jcdirt1_613(4864, 1240), 3);
    add_background_object(create_jcdirt7_2387(4544, 1096), 3);
    add_background_object(create_jcdirt7_2387(4480, 1088), 3);
    add_background_object(create_jcdirt23_2451(4992, 1048), 3);
    add_background_object(create_jcdirt15_2402(4464, 1048), 3);
    add_background_object(create_jcdirt11_2403(4344, 952), 3);
    add_background_object(create_jcdirt1_613(4088, 936), 3);
    add_background_object(create_jcdirt15_2402(4184, 872), 3);
    add_background_object(create_jcdirt7_2387(3840, 784), 3);
    add_background_object(create_jcdirt7_2387(3928, 768), 3);
    add_background_object(create_jcdirt7_2387(3992, 784), 3);
    add_background_object(create_jcdirt11_2403(4056, 784), 3);
    add_background_object(create_jcdirt11_2403(3840, 656), 3);
    add_background_object(create_jcgrass5_2413(3552, 984), 3);
    add_background_object(create_jcdirt6_2414(3552, 992), 3);
    add_background_object(create_dvceilingoverlay_933(3552, 992), 3);
    add_background_object(create_jcgrass6_2410(3328, 1072), 3);
    add_background_object(create_jcdirt17_2397(3352, 1264), 3);
    add_background_object(create_jcdirt7_2387(3472, 1264), 3);
    add_background_object(create_jcdirt1_613(3584, 1600), 3);
    add_background_object(create_jcdirt1_613(3328, 1600), 3);
    add_background_object(create_jcdirt10_2400(2832, 1448), 3);
    add_background_object(create_jcdirt11_2403(3128, 1448), 3);
    add_background_object(create_jcdirt14_2399(2768, 1544), 3);
    add_background_object(create_jcdirt15_2402(3256, 1544), 3);
    add_background_object(create_jcdirt7_2387(2832, 1544), 3);
    add_background_object(create_jcdirt7_2387(2896, 1544), 3);
    add_background_object(create_jcdirt7_2387(2960, 1544), 3);
    add_background_object(create_jcdirt7_2387(3064, 1544), 3);
    add_background_object(create_jcdirt7_2387(3192, 1544), 3);
    add_background_object(create_jcdirt7_2387(3128, 1544), 3);
    add_background_object(create_jcdirt7_2387(3000, 1448), 3);
    add_background_object(create_jcdirt7_2387(3064, 1448), 3);
    add_background_object(create_jcdirt7_2387(2960, 1448), 3);
    add_background_object(create_jcdirt1_613(2816, 1608), 3);
    add_background_object(create_jcdirt1_613(2816, 1800), 3);
    add_background_object(create_jcdirt1_613(3072, 1608), 3);
    add_background_object(create_jcdirt1_613(3072, 1800), 3);
    add_background_object(create_jcdirt1_613(2560, 1608), 3);
    add_background_object(create_jcdirt1_613(2304, 1608), 3);
    add_background_object(create_jcdirt1_613(2304, 1800), 3);
    add_background_object(create_jcflatground1_2391(1176, 1720), 3);
    add_background_object(create_jcflatground1_2391(1440, 1720), 3);
    add_background_object(create_jcdirt1_613(1792, 1736), 3);
    add_background_object(create_jcdirt1_613(1536, 1736), 3);
    add_background_object(create_jcdirt1_613(1280, 1736), 3);
    add_background_object(create_jcdirt23_2451(384, 1544), 3);
    add_background_object(create_jcdirt1_613(512, 1544), 3);
    add_background_object(create_jcplant1_2365(-272, 2136), 3);
    add_background_object(create_seedspawnerstalk_2423(12064, -144), 3);
    add_background_object(create_jcgrass2_2409(-240, 2184), 3);
    add_background_object(create_jcgrass5_2413(-272, 2184), 3);
    add_background_object(create_jcgrass6_2410(-176, 2184), 3);
    add_background_object(create_jcbamboo2_2364(-448, 1640), 3);
    add_background_object(create_jcbamboo3_2357(-440, 1656), 3);
    add_background_object(create_jcbamboo1_2363(-400, 1568), 3);
    add_background_object(create_jcbamboo2_2366(-352, 1656), 3);
    add_background_object(create_jcbamboo3_2356(-312, 1576), 3);
    add_background_object(create_jcbamboo4_2358(-376, 1664), 3);
    add_background_object(create_jcbrokenslope_2388(-440, 1624), 3);
    add_background_object(create_jcdirt10_2400(-424, 1648), 3);
    add_background_object(create_jcdirt11_2403(-424, 1648), 3);
    add_background_object(create_jcdirt12_2404(-424, 1648), 3);
    add_background_object(create_jcdirt13_2405(-424, 1664), 3);
    add_background_object(create_jcdirt14_2399(-384, 1688), 3);
    add_background_object(create_jcdirt15_2402(-392, 1680), 3);
    add_background_object(create_jcdirt16_2392(-384, 1672), 3);
    add_background_object(create_jcdirt17_2397(-392, 1688), 3);
    add_background_object(create_jcdirt18_2389(-392, 1688), 3);
    add_background_object(create_jcdirt2_2395(-360, 1688), 3);
    add_background_object(create_jcdirt20_2452(-416, 1616), 3);
    add_background_object(create_jcdirt22_2454(-416, 1616), 3);
    add_background_object(create_jcdirt23_2451(-416, 1616), 3);
    add_background_object(create_jcdirt24_2455(-416, 1616), 3);
    add_background_object(create_jcdirt3_2396(-352, 1672), 3);
    add_background_object(create_jcdirt4_2390(-416, 1616), 3);
    add_background_object(create_jcdirt5_2393(-416, 1616), 3);
    add_background_object(create_jcdirt6_2414(-416, 1664), 3);
    add_background_object(create_jcdirt7_2387(-384, 1648), 3);
    add_background_object(create_jcdirt8_2398(-424, 1608), 3);
    add_background_object(create_jcdirt9_2406(-424, 1616), 3);
    add_background_object(create_jcdirt1_613(-496, 1624), 3);
    add_background_object(create_jcflatground1_2391(-424, 1688), 3);
    add_background_object(create_jcflatground5_2401(-488, 1704), 3);
    add_background_object(create_jcflatground6_2386(-416, 1704), 3);
    add_background_object(create_jcflatground7_2385(-296, 1696), 3);
    add_background_object(create_jcflatground8_2422(-344, 1680), 3);
    add_background_object(create_jcgrass1_2408(-408, 1712), 3);
    add_background_object(create_jcgrass10_2420(-432, 1696), 3);
    add_background_object(create_jcgrass2_2409(-408, 1720), 3);
    add_background_object(create_jcgrass3_2411(-432, 1768), 3);
    add_background_object(create_jcgrass4_2412(-392, 1736), 3);
    add_background_object(create_jcgrass5_2413(-376, 1720), 3);
    add_background_object(create_jcgrass6_2410(-376, 1712), 3);
    add_background_object(create_jcgrass7_2418(-400, 1680), 3);
    add_background_object(create_jcgrass8_2419(-400, 1688), 3);
    add_background_object(create_jcgrass9_2421(-424, 1688), 3);
    add_background_object(create_jcladder_2507(-368, 1704), 3);
    add_background_object(create_jcplanet3_2372(-384, 1680), 3);
    add_background_object(create_jcplanet4_2367(-384, 1712), 3);
    add_background_object(create_jcplant1_2365(-392, 1704), 3);
    add_background_object(create_jcplant3_2370(-408, 1696), 3);
    add_background_object(create_jcrock1_2361(-408, 1680), 3);
    add_background_object(create_jcrock2_2362(-448, 1696), 3);
    add_background_object(create_jcrockpillar1_2360(-520, 1592), 3);
    add_background_object(create_jcrockpillar2_2373(-504, 1584), 3);
    add_background_object(create_jcvinewall_2475(-552, 1704), 3);
    add_background_object(create_jcvinewall2_2474(-576, 1760), 3);
    add_background_object(create_jcgrass5_2413(512, 1536), 3);
    add_background_object(create_jcgrass3_2411(544, 1528), 3);
    add_background_object(create_jcdirt1_613(512, 1736), 3);
    add_background_object(create_jcdirt5_2393(384, 1736), 3);
    add_background_object(create_jcdirt23_2451(256, 1736), 3);
    add_background_object(create_jcdirt1_613(512, 1928), 3);
    add_background_object(create_jcdirt1_613(256, 1928), 3);
    add_background_object(create_jcdirt1_613(0, 1928), 3);
    add_background_object(create_jcflatground5_2401(0, 1920), 3);
    add_background_object(create_jcflatground5_2401(128, 1920), 3);
    add_background_object(create_jcflatground6_2386(256, 1920), 3);
    add_background_object(create_jcdirt1_613(768, 1544), 3);
    add_background_object(create_jcdirt1_613(768, 1736), 3);
    add_background_object(create_jcdirt1_613(768, 1928), 3);
    add_background_object(create_jcgrass3_2411(672, 1520), 3);
    add_background_object(create_jcgrass4_2412(800, 1520), 3);
    add_background_object(create_jcdirt1_613(512, 2120), 3);
    add_background_object(create_jcdirt1_613(256, 2120), 3);
    add_background_object(create_jcdirt1_613(0, 2120), 3);
    add_background_object(create_jcdirt1_613(768, 2120), 3);
    add_background_object(create_jcdirt1_613(1280, 1928), 3);
    add_background_object(create_jcdirt1_613(1280, 2120), 3);
    add_background_object(create_jcdirt1_613(1536, 1928), 3);
    add_background_object(create_jcdirt1_613(1536, 2120), 3);
    add_background_object(create_jcdirt1_613(1536, 1288), 3);
    add_background_object(create_jcdirt6_2414(1664, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(1664, 1464), 3);
    add_background_object(create_jcdirt1_613(1536, 1096), 3);
    add_background_object(create_jcdirt8_2398(1280, 1288), 3);
    add_background_object(create_jcdirt5_2393(1408, 1288), 3);
    add_background_object(create_jcdirt6_2414(1536, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(1536, 1464), 3);
    add_background_object(create_jcdirt1_613(1280, 904), 3);
    add_background_object(create_jcdirt1_613(1536, 904), 3);
    add_background_object(create_jcdirt1_613(1280, 712), 3);
    add_background_object(create_jcdirt1_613(1536, 712), 3);
    add_background_object(create_jcdirt1_613(1280, 520), 3);
    add_background_object(create_jcdirt1_613(1536, 520), 3);
    add_background_object(create_jcdirt1_613(1280, 328), 3);
    add_background_object(create_jcdirt1_613(1536, 328), 3);
    add_background_object(create_jcdirt1_613(1280, 136), 3);
    add_background_object(create_jcdirt1_613(1536, 136), 3);
    add_background_object(create_jcdirt1_613(1280, -56), 3);
    add_background_object(create_jcdirt1_613(1536, -56), 3);
    add_background_object(create_jcdirt2_2395(1280, 904), 3);
    add_background_object(create_jcdirt2_2395(1280, 968), 3);
    add_background_object(create_jcdirt2_2395(1280, 1032), 3);
    add_background_object(create_jcdirt2_2395(1280, 712), 3);
    add_background_object(create_jcdirt2_2395(1280, 776), 3);
    add_background_object(create_jcdirt2_2395(1280, 840), 3);
    add_background_object(create_jcdirt2_2395(1280, 520), 3);
    add_background_object(create_jcdirt2_2395(1280, 584), 3);
    add_background_object(create_jcdirt2_2395(1280, 648), 3);
    add_background_object(create_jcdirt2_2395(1280, 328), 3);
    add_background_object(create_jcdirt2_2395(1280, 392), 3);
    add_background_object(create_jcdirt2_2395(1280, 456), 3);
    add_background_object(create_jcdirt2_2395(1280, 136), 3);
    add_background_object(create_jcdirt2_2395(1280, 200), 3);
    add_background_object(create_jcdirt2_2395(1280, 264), 3);
    add_background_object(create_jcdirt2_2395(1280, 80), 3);
    add_background_object(create_dvceilingoverlay_933(1352, 1448), 3);
    add_background_object(create_jcdirt6_2414(1408, 1464), 3);
    add_background_object(create_jcdirt1_613(1792, 1928), 3);
    add_background_object(create_jcdirt1_613(1792, 2120), 3);
    add_background_object(create_jcdirt1_613(1024, 1736), 3);
    add_background_object(create_jcdirt1_613(1024, 1928), 3);
    add_background_object(create_jcdirt1_613(1024, 2120), 3);
    add_background_object(create_jcflatground5_2401(1024, 1696), 3);
    add_background_object(create_jcflatground5_2401(1176, 1720), 3);
    add_background_object(create_jcflatground5_2401(1304, 1720), 3);
    add_background_object(create_jcflatground5_2401(1432, 1720), 3);
    add_background_object(create_jcflatground5_2401(1560, 1720), 3);
    add_background_object(create_jcflatground5_2401(1688, 1720), 3);
    add_background_object(create_jcflatground5_2401(1816, 1720), 3);
    add_background_object(create_jcdirt1_613(1280, 1096), 3);
    add_background_object(create_jcdirt2_2395(1280, 1096), 3);
    add_background_object(create_jcdirt2_2395(1280, 1160), 3);
    add_background_object(create_jcdirt2_2395(1280, 1224), 3);
    add_background_object(create_jcgrass2_2409(928, 1528), 3);
    add_background_object(create_jcdirt3_2396(1008, 1536), 3);
    add_background_object(create_jcgrass6_2410(992, 1528), 3);
    add_background_object(create_jcdirt3_2396(1008, 1600), 3);
    add_background_object(create_jcdirt3_2396(1008, 1664), 3);
    add_background_object(create_jcflatground6_2386(1152, 1696), 3);
    add_background_object(create_jcflatground7_2385(1152, 1720), 3);
    add_background_object(create_jcflatground7_2385(1000, 1696), 3);
    add_background_object(create_jcdirt1_613(1792, 1288), 3);
    add_background_object(create_jcdirt6_2414(1920, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(1920, 1464), 3);
    add_background_object(create_jcdirt1_613(1792, 1096), 3);
    add_background_object(create_jcdirt6_2414(1792, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(1792, 1464), 3);
    add_background_object(create_jcdirt1_613(1792, 904), 3);
    add_background_object(create_jcdirt1_613(1792, 712), 3);
    add_background_object(create_jcdirt1_613(1792, 520), 3);
    add_background_object(create_jcdirt1_613(1792, 328), 3);
    add_background_object(create_jcdirt1_613(1792, 136), 3);
    add_background_object(create_jcdirt1_613(1792, -56), 3);
    add_background_object(create_jcdirt1_613(2048, 1736), 3);
    add_background_object(create_jcdirt1_613(2048, 1928), 3);
    add_background_object(create_jcflatground5_2401(1944, 1720), 3);
    add_background_object(create_jcflatground5_2401(2096, 1696), 3);
    add_background_object(create_jcflatground7_2385(2072, 1696), 3);
    add_background_object(create_jcflatground6_2386(2072, 1720), 3);
    add_background_object(create_jcdirt1_613(2304, 1992), 3);
    add_background_object(create_jcdirt12_2404(2256, 1744), 3);
    add_background_object(create_jcflatground8_2422(2224, 1696), 3);
    add_background_object(create_jcdirt2_2395(2304, 1616), 3);
    add_background_object(create_jcdirt2_2395(2304, 1680), 3);
    add_background_object(create_jcflatground6_2386(2288, 1696), 3);
    add_background_object(create_jcgrass5_2413(2304, 1600), 3);
    add_background_object(create_jcgrass3_2411(2336, 1592), 3);
    add_background_object(create_jcgrass3_2411(2464, 1584), 3);
    add_background_object(create_jcdirt1_613(2560, 1800), 3);
    add_background_object(create_jcgrass4_2412(2592, 1584), 3);
    add_background_object(create_jcdirt9_2406(2176, 1288), 3);
    add_background_object(create_jcdirt4_2390(2048, 1288), 3);
    add_background_object(create_jcdirt6_2414(2048, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(2048, 1464), 3);
    add_background_object(create_jcdirt1_613(2048, 1096), 3);
    add_background_object(create_jcdirt1_613(2048, 904), 3);
    add_background_object(create_jcdirt1_613(2048, 712), 3);
    add_background_object(create_jcdirt1_613(2048, 520), 3);
    add_background_object(create_jcdirt1_613(2304, 1096), 3);
    add_background_object(create_jcdirt6_2414(2304, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(2304, 1272), 3);
    add_background_object(create_jcdirt6_2414(2432, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(2432, 1272), 3);
    add_background_object(create_jcdirt1_613(2560, 1096), 3);
    add_background_object(create_jcdirt6_2414(2560, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(2560, 1272), 3);
    add_background_object(create_jcdirt6_2414(2688, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(2688, 1272), 3);
    add_background_object(create_jcdirt9_2406(2816, 1096), 3);
    add_background_object(create_jcgrass3_2411(2976, 1432), 3);
    add_background_object(create_jcdirt13_2405(2832, 1528), 3);
    add_background_object(create_jcdirt12_2404(3144, 1528), 3);
    add_background_object(create_jcgrass10_2420(3104, 1432), 3);
    add_background_object(create_jcgrass8_2419(2848, 1440), 3);
    add_background_object(create_jcgrass7_2418(2720, 1512), 3);
    add_background_object(create_jcdirt13_2405(2928, 1472), 3);
    add_background_object(create_jcdirt12_2404(3032, 1464), 3);
    add_background_object(create_jcdirt12_2404(2984, 1536), 3);
    add_background_object(create_jcdirt12_2404(3232, 1584), 3);
    add_background_object(create_jcgrass9_2421(3232, 1504), 3);
    add_background_object(create_jcgrass4_2412(3360, 1584), 3);
    add_background_object(create_jcgrass3_2411(3488, 1584), 3);
    add_background_object(create_jcdirt1_613(2304, 904), 3);
    add_background_object(create_jcdirt1_613(2560, 904), 3);
    add_background_object(create_jcdirt13_2405(2704, 1120), 3);
    add_background_object(create_jcdirt1_613(2816, 904), 3);
    add_background_object(create_jcdirt6_2414(2944, 1080), 3);
    add_background_object(create_dvceilingoverlay_933(2944, 1080), 3);
    add_background_object(create_jcdirt1_613(3328, 1792), 3);
    add_background_object(create_jcdirt1_613(3584, 1792), 3);
    add_background_object(create_jcdirt23_2451(3712, 1408), 3);
    add_background_object(create_jcgrass4_2412(3616, 1584), 3);
    add_background_object(create_jcgrass6_2410(3744, 1592), 3);
    add_background_object(create_jcdirt1_613(3840, 1600), 3);
    add_background_object(create_jcdirt1_613(3840, 1792), 3);
    add_background_object(create_jcdirt1_613(3840, 1216), 3);
    add_background_object(create_jcdirt1_613(3840, 1408), 3);
    add_background_object(create_jcdirt1_613(3840, 832), 3);
    add_background_object(create_jcdirt1_613(3840, 1024), 3);
    add_background_object(create_jcdirt22_2454(3712, 1024), 3);
    add_background_object(create_jcdirt1_613(3584, 832), 3);
    add_background_object(create_jcdirt2_2395(3840, 1216), 3);
    add_background_object(create_jcdirt2_2395(3840, 1280), 3);
    add_background_object(create_jcdirt2_2395(3840, 1344), 3);
    add_background_object(create_jcdirt18_2389(3664, 1264), 3);
    add_background_object(create_jcdirt7_2387(3600, 1264), 3);
    add_background_object(create_jcdirt7_2387(3536, 1264), 3);
    add_background_object(create_jcgrass6_2410(3696, 1248), 3);
    add_background_object(create_jcgrass4_2412(3568, 1240), 3);
    add_background_object(create_jcgrass2_2409(3504, 1240), 3);
    add_background_object(create_jcdirt6_2414(3536, 1312), 3);
    add_background_object(create_jcdirt1_613(3072, 904), 3);
    add_background_object(create_jcdirt6_2414(3104, 1080), 3);
    add_background_object(create_dvceilingoverlay_933(3104, 1080), 3);
    add_background_object(create_jcdirt3_2396(3312, 1032), 3);
    add_background_object(create_jcdirt3_2396(3312, 968), 3);
    add_background_object(create_jcdirt3_2396(3312, 904), 3);
    add_background_object(create_jcdirt6_2414(3232, 1080), 3);
    add_background_object(create_dvceilingoverlay_933(3232, 1080), 3);
    add_background_object(create_jcdirt7_2387(3408, 1264), 3);
    add_background_object(create_jcdirt6_2414(3408, 1312), 3);
    add_background_object(create_dvceilingoverlay_933(3408, 1312), 3);
    add_background_object(create_dvceilingoverlay_933(3536, 1312), 3);
    add_background_object(create_jcgrass5_2413(3344, 1240), 3);
    add_background_object(create_jcgrass1_2408(3376, 1240), 3);
    add_background_object(create_jcdirt2_2395(3584, 832), 3);
    add_background_object(create_jcdirt2_2395(3584, 896), 3);
    add_background_object(create_jcdirt2_2395(3584, 960), 3);
    add_background_object(create_jcdirt6_2414(3016, 1080), 3);
    add_background_object(create_dvceilingoverlay_933(3016, 1080), 3);
    add_background_object(create_jcdirt1_613(3584, 640), 3);
    add_background_object(create_jcdirt1_613(3072, 712), 3);
    add_background_object(create_jcdirt3_2396(3312, 840), 3);
    add_background_object(create_jcdirt3_2396(3312, 776), 3);
    add_background_object(create_jcdirt3_2396(3312, 712), 3);
    add_background_object(create_jcdirt2_2395(3584, 640), 3);
    add_background_object(create_jcdirt2_2395(3584, 704), 3);
    add_background_object(create_jcdirt2_2395(3584, 768), 3);
    add_background_object(create_jcdirt1_613(3072, 520), 3);
    add_background_object(create_jcdirt3_2396(3312, 648), 3);
    add_background_object(create_jcdirt3_2396(3312, 584), 3);
    add_background_object(create_jcdirt3_2396(3312, 520), 3);
    add_background_object(create_jcdirt1_613(2944, 328), 3);
    add_background_object(create_jcdirt4_2390(3200, 328), 3);
    add_background_object(create_jcdirt9_2406(3328, 328), 3);
    add_background_object(create_jcdirt1_613(3072, 136), 3);
    add_background_object(create_jcdirt4_2390(3328, 136), 3);
    add_background_object(create_jcdirt9_2406(3456, 136), 3);
    add_background_object(create_jcdirt1_613(3200, -56), 3);
    add_background_object(create_jcdirt4_2390(3456, -56), 3);
    add_background_object(create_jcdirt9_2406(3584, -56), 3);
    add_background_object(create_jcdirt1_613(2944, -56), 3);
    add_background_object(create_jcdirt1_613(2816, 712), 3);
    add_background_object(create_jcdirt1_613(2816, 520), 3);
    add_background_object(create_jcdirt1_613(2816, 136), 3);
    add_background_object(create_jcflatground7_2385(3584, 600), 3);
    add_background_object(create_jcflatground5_2401(3608, 600), 3);
    add_background_object(create_jcflatground6_2386(3736, 600), 3);
    add_background_object(create_jcgrass5_2413(3760, 624), 3);
    add_background_object(create_jcgrass10_2420(3792, 624), 3);
    add_background_object(create_jcgrass9_2421(3920, 696), 3);
    add_background_object(create_jcdirt1_613(4096, 1128), 3);
    add_background_object(create_jcdirt12_2404(4072, 880), 3);
    add_background_object(create_jcgrass9_2421(4176, 848), 3);
    add_background_object(create_jcgrass10_2420(4048, 776), 3);
    add_background_object(create_jcdirt13_2405(3816, 736), 3);
    add_background_object(create_jcdirt12_2404(3928, 800), 3);
    add_background_object(create_jcdirt1_613(4352, 1128), 3);
    add_background_object(create_jcdirt1_613(4352, 1320), 3);
    add_background_object(create_jcdirt1_613(4096, 1320), 3);
    add_background_object(create_jcdirt12_2404(4360, 1048), 3);
    add_background_object(create_jcdirt12_2404(4272, 1024), 3);
    add_background_object(create_jcgrass10_2420(4304, 928), 3);
    add_background_object(create_jcdirt12_2404(4480, 1104), 3);
    add_background_object(create_jcgrass9_2421(4432, 1000), 3);
    add_background_object(create_jcdirt11_2403(4608, 1112), 3);
    add_background_object(create_jcgrass10_2420(4560, 1080), 3);
    add_background_object(create_jcgrass9_2421(4688, 1152), 3);
    add_background_object(create_jcgrass4_2412(4816, 1232), 3);
    add_background_object(create_jcgrass2_2409(4944, 1240), 3);
    add_background_object(create_jcgrass6_2410(5008, 1240), 3);
    add_background_object(create_jcdirt12_2404(4584, 1192), 3);
    add_background_object(create_jcdirt1_613(4608, 1432), 3);
    add_background_object(create_jcdirt1_613(4864, 1432), 3);
    add_background_object(create_jcdirt1_613(4352, 1512), 3);
    add_background_object(create_jcdirt12_2404(4544, 1496), 3);
    add_background_object(create_jcdirt1_613(5120, 1240), 3);
    add_background_object(create_jcdirt1_613(5120, 1432), 3);
    add_background_object(create_jcdirt1_613(5120, 856), 3);
    add_background_object(create_jcdirt1_613(5120, 1048), 3);
    add_background_object(create_jcdirt2_2395(5120, 856), 3);
    add_background_object(create_jcdirt2_2395(5120, 920), 3);
    add_background_object(create_jcdirt2_2395(5120, 984), 3);
    add_background_object(create_jcflatground7_2385(5120, 832), 3);
    add_background_object(create_jcflatground5_2401(5144, 832), 3);
    add_background_object(create_jcdirt1_613(5376, 1000), 3);
    add_background_object(create_jcflatground6_2386(5528, 832), 3);
    add_background_object(create_jcdirt3_2396(5360, 856), 3);
    add_background_object(create_jcflatground5_2401(5400, 832), 3);
    add_background_object(create_jcdirt3_2396(5360, 920), 3);
    add_background_object(create_jcflatground5_2401(5504, 992), 3);
    add_background_object(create_jcdirt12_2404(5336, 1024), 3);
    add_background_object(create_jcflatground7_2385(5352, 992), 3);
    add_background_object(create_jcflatground5_2401(5376, 992), 3);
    add_background_object(create_jcdirt1_613(5376, 1192), 3);
    add_background_object(create_jcdirt12_2404(5288, 1136), 3);
    add_background_object(create_jcdirt1_613(5632, 1000), 3);
    add_background_object(create_jcflatground5_2401(5760, 960), 3);
    add_background_object(create_jcflatground5_2401(5632, 992), 3);
    add_background_object(create_jcdirt1_613(5632, 1192), 3);
    add_background_object(create_jcdirt1_613(5888, 1000), 3);
    add_background_object(create_jcflatground5_2401(6016, 960), 3);
    add_background_object(create_jcflatground5_2401(5888, 960), 3);
    add_background_object(create_jcdirt1_613(5888, 1192), 3);
    add_background_object(create_jcflatground6_2386(5760, 992), 3);
    add_background_object(create_jcdirt1_613(6144, 928), 3);
    add_background_object(create_jcdirt1_613(6400, 928), 3);
    add_background_object(create_jcdirt1_613(4096, 1512), 3);
    add_background_object(create_jcflatground5_2401(5272, 832), 3);
    add_background_object(create_jcdirt2_2395(6144, 928), 3);
    add_background_object(create_jcflatground7_2385(6144, 920), 3);
    add_background_object(create_jcflatground6_2386(6144, 960), 3);
    add_background_object(create_jcdirt1_613(6144, 1120), 3);
    add_background_object(create_jcdirt1_613(6400, 1120), 3);
    add_background_object(create_jcflatground5_2401(6296, 888), 3);
    add_background_object(create_jcflatground7_2385(6272, 888), 3);
    add_background_object(create_jcflatground5_2401(6168, 920), 3);
    add_background_object(create_jcflatground6_2386(6296, 920), 3);
    add_background_object(create_jcflatground6_2386(6424, 888), 3);
    add_background_object(create_jcflatground5_2401(6424, 920), 3);
    add_background_object(create_jcflatground7_2385(6400, 920), 3);
    add_background_object(create_jcflatground6_2386(6552, 920), 3);
    add_background_object(create_jcdirt1_613(6656, 928), 3);
    add_background_object(create_jcdirt1_613(6656, 736), 3);
    add_background_object(create_jcdirt1_613(6656, 1120), 3);
    add_background_object(create_jcflatground5_2401(6680, 696), 3);
    add_background_object(create_jcflatground7_2385(6656, 696), 3);
    add_background_object(create_jcflatground6_2386(6808, 696), 3);
    add_background_object(create_jcgrass10_2420(6864, 720), 3);
    add_background_object(create_jcgrass9_2421(7760, 1248), 3);
    add_background_object(create_jcgrass5_2413(6832, 720), 3);
    add_background_object(create_jcgrass10_2420(7888, 1328), 3);
    add_background_object(create_jcgrass3_2411(8400, 1624), 3);
    add_background_object(create_jcgrass3_2411(8528, 1616), 3);
    add_background_object(create_jcgrass3_2411(8656, 1608), 3);
    add_background_object(create_jcgrass3_2411(8784, 1600), 3);
    add_background_object(create_jcgrass4_2412(8912, 1600), 3);
    add_background_object(create_jcdirt12_2404(6880, 856), 3);
    add_background_object(create_jcdirt12_2404(7056, 880), 3);
    add_background_object(create_jcgrass10_2420(7120, 872), 3);
    add_background_object(create_jcdirt13_2405(6952, 856), 3);
    add_background_object(create_jcgrass9_2421(6992, 792), 3);
    add_background_object(create_jcdirt13_2405(6848, 968), 3);
    add_background_object(create_jcdirt1_613(6912, 1096), 3);
    add_background_object(create_jcdirt13_2405(7232, 1016), 3);
    add_background_object(create_jcgrass9_2421(7248, 944), 3);
    add_background_object(create_jcdirt13_2405(7144, 992), 3);
    add_background_object(create_jcdirt1_613(7168, 1240), 3);
    add_background_object(create_jcdirt13_2405(7480, 1168), 3);
    add_background_object(create_jcdirt13_2405(7400, 1128), 3);
    add_background_object(create_jcgrass10_2420(7376, 1024), 3);
    add_background_object(create_jcgrass10_2420(7632, 1176), 3);
    add_background_object(create_jcgrass9_2421(7504, 1096), 3);
    add_background_object(create_jcdirt13_2405(7736, 1320), 3);
    add_background_object(create_jcdirt13_2405(7648, 1296), 3);
    add_background_object(create_jcdirt1_613(7680, 1544), 3);
    add_background_object(create_jcdirt13_2405(7992, 1472), 3);
    add_background_object(create_jcdirt13_2405(7904, 1448), 3);
    add_background_object(create_jcgrass9_2421(8016, 1400), 3);
    add_background_object(create_jcdirt1_613(7936, 1696), 3);
    add_background_object(create_jcdirt13_2405(8112, 1536), 3);
    add_background_object(create_jcdirt13_2405(8208, 1616), 3);
    add_background_object(create_jcgrass10_2420(8144, 1480), 3);
    add_background_object(create_jcgrass9_2421(8272, 1552), 3);
    add_background_object(create_jcdirt1_613(8192, 1824), 3);
    add_background_object(create_jcdirt1_613(8448, 1824), 3);
    add_background_object(create_jcdirt1_613(8704, 1808), 3);
    add_background_object(create_jcdirt1_613(8960, 1800), 3);
    add_background_object(create_jcgrass3_2411(9040, 1600), 3);
    add_background_object(create_jcdirt1_613(2304, 712), 3);
    add_background_object(create_jcdirt1_613(2560, 712), 3);
    add_background_object(create_jcdirt1_613(2304, 520), 3);
    add_background_object(create_jcdirt1_613(2560, 520), 3);
    add_background_object(create_jcdirt1_613(2048, 328), 3);
    add_background_object(create_jcdirt1_613(2304, 328), 3);
    add_background_object(create_jcdirt1_613(2560, 328), 3);
    add_background_object(create_jcdirt4_2390(2816, 328), 3);
    add_background_object(create_jcdirt1_613(2048, 136), 3);
    add_background_object(create_jcdirt1_613(2304, 136), 3);
    add_background_object(create_jcdirt1_613(2560, 136), 3);
    add_background_object(create_jcdirt1_613(2048, -56), 3);
    add_background_object(create_jcdirt1_613(2304, -56), 3);
    add_background_object(create_jcdirt1_613(2560, -56), 3);
    add_background_object(create_jcdirt4_2390(2816, -56), 3);
    add_background_object(create_jcdirt1_613(9216, 1800), 3);
    add_background_object(create_jcdirt23_2451(9344, 1416), 3);
    add_background_object(create_jcgrass2_2409(9296, 1608), 3);
    add_background_object(create_jcgrass6_2410(9360, 1608), 3);
    add_background_object(create_jcgrass4_2412(9168, 1600), 3);
    add_background_object(create_jcdirt1_613(9472, 1608), 3);
    add_background_object(create_jcdirt1_613(9472, 1800), 3);
    add_background_object(create_jcdirt1_613(9472, 1224), 3);
    add_background_object(create_jcdirt1_613(9472, 1416), 3);
    add_background_object(create_jcdirt2_2395(9472, 1224), 3);
    add_background_object(create_jcdirt2_2395(9472, 1288), 3);
    add_background_object(create_jcdirt2_2395(9472, 1352), 3);
    add_background_object(create_jcdirt1_613(9728, 1032), 3);
    add_background_object(create_jcdirt1_613(9728, 1224), 3);
    add_background_object(create_jcdirt1_613(9728, 1608), 3);
    add_background_object(create_jcdirt1_613(9728, 1416), 3);
    add_background_object(create_jcdirt5_2393(9600, 1032), 3);
    add_background_object(create_jcflatground7_2385(9472, 1200), 3);
    add_background_object(create_jcflatground6_2386(9624, 1200), 3);
    add_background_object(create_jcdirt2_2395(9600, 1032), 3);
    add_background_object(create_jcdirt2_2395(9600, 1096), 3);
    add_background_object(create_jcdirt2_2395(9600, 1160), 3);
    add_background_object(create_jcflatground5_2401(9496, 1200), 3);
    add_background_object(create_jcdirt1_613(9728, 840), 3);
    add_background_object(create_jcflatground7_2385(9600, 1008), 3);
    add_background_object(create_jcflatground6_2386(9752, 1008), 3);
    add_background_object(create_jcdirt2_2395(9728, 840), 3);
    add_background_object(create_jcdirt2_2395(9728, 904), 3);
    add_background_object(create_jcdirt2_2395(9728, 968), 3);
    add_background_object(create_jcflatground5_2401(9624, 1008), 3);
    add_background_object(create_jcdirt1_613(9088, 1032), 3);
    add_background_object(create_jcdirt9_2406(9216, 1224), 3);
    add_background_object(create_jcdirt4_2390(9088, 1224), 3);
    add_background_object(create_jcdirt1_613(8832, 1224), 3);
    add_background_object(create_jcdirt6_2414(8832, 1400), 3);
    add_background_object(create_dvceilingoverlay_933(8832, 1400), 3);
    add_background_object(create_jcdirt6_2414(8960, 1400), 3);
    add_background_object(create_dvceilingoverlay_933(8960, 1400), 3);
    add_background_object(create_jcdirt6_2414(9088, 1400), 3);
    add_background_object(create_dvceilingoverlay_933(9088, 1400), 3);
    add_background_object(create_jcdirt8_2398(8704, 1224), 3);
    add_background_object(create_jcdirt12_2404(8816, 1256), 3);
    add_background_object(create_jcdirt1_613(8832, 1032), 3);
    add_background_object(create_jcdirt5_2393(8704, 1032), 3);
    add_background_object(create_jcdirt8_2398(8576, 1032), 3);
    add_background_object(create_jcdirt1_613(8576, 840), 3);
    add_background_object(create_jcdirt1_613(8832, 840), 3);
    add_background_object(create_jcdirt1_613(8576, 648), 3);
    add_background_object(create_jcdirt1_613(8832, 648), 3);
    add_background_object(create_jcdirt1_613(8576, 456), 3);
    add_background_object(create_jcdirt1_613(8832, 456), 3);
    add_background_object(create_jcdirt1_613(8576, 264), 3);
    add_background_object(create_jcdirt1_613(8832, 264), 3);
    add_background_object(create_jcdirt1_613(8576, 72), 3);
    add_background_object(create_jcdirt1_613(8832, 72), 3);
    add_background_object(create_jcdirt1_613(8576, -120), 3);
    add_background_object(create_jcdirt1_613(8832, -120), 3);
    add_background_object(create_jcdirt2_2395(8576, 968), 3);
    add_background_object(create_jcdirt2_2395(8576, 904), 3);
    add_background_object(create_jcdirt2_2395(8576, 840), 3);
    add_background_object(create_jcdirt2_2395(8576, 776), 3);
    add_background_object(create_jcdirt2_2395(8576, 712), 3);
    add_background_object(create_jcdirt2_2395(8576, 648), 3);
    add_background_object(create_jcdirt2_2395(8576, 584), 3);
    add_background_object(create_jcdirt2_2395(8576, 520), 3);
    add_background_object(create_jcdirt2_2395(8576, 456), 3);
    add_background_object(create_jcdirt2_2395(8576, 392), 3);
    add_background_object(create_jcdirt2_2395(8576, 328), 3);
    add_background_object(create_jcdirt2_2395(8576, 264), 3);
    add_background_object(create_jcdirt2_2395(8576, 200), 3);
    add_background_object(create_jcdirt2_2395(8576, 136), 3);
    add_background_object(create_jcdirt2_2395(8576, 72), 3);
    add_background_object(create_jcdirt2_2395(8576, 8), 3);
    add_background_object(create_jcdirt2_2395(8576, -56), 3);
    add_background_object(create_jcdirt2_2395(8576, -120), 3);
    add_background_object(create_jcdirt1_613(9088, 456), 3);
    add_background_object(create_jcflatground6_2386(9384, 1096), 3);
    add_background_object(create_jcdirt3_2396(9328, 1160), 3);
    add_background_object(create_jcdirt3_2396(9328, 1096), 3);
    add_background_object(create_jcdirt3_2396(9328, 1032), 3);
    add_background_object(create_jcdirt9_2406(9344, 648), 3);
    add_background_object(create_jcdirt4_2390(9216, 648), 3);
    add_background_object(create_jcdirt5_2393(9088, 648), 3);
    add_background_object(create_jcdirt9_2406(9472, 456), 3);
    add_background_object(create_jcdirt4_2390(9344, 456), 3);
    add_background_object(create_jcdirt1_613(9088, 264), 3);
    add_background_object(create_jcdirt1_613(9088, 72), 3);
    add_background_object(create_jcdirt1_613(9088, -120), 3);
    add_background_object(create_jcdirt1_613(9344, 264), 3);
    add_background_object(create_jcdirt1_613(9344, 72), 3);
    add_background_object(create_jcdirt1_613(9344, -120), 3);
    add_background_object(create_jcdirt1_613(9088, 840), 3);
    add_background_object(create_jcdirt3_2396(9328, 968), 3);
    add_background_object(create_jcdirt3_2396(9328, 904), 3);
    add_background_object(create_jcdirt3_2396(9328, 840), 3);
    add_background_object(create_dvceilingoverlay_933(9272, 808), 3);
    add_background_object(create_dvceilingoverlay_933(9400, 616), 3);
    add_background_object(create_jcflatground7_2385(9728, 808), 3);
    add_background_object(create_jcflatground5_2401(9752, 808), 3);
    add_background_object(create_jcdirt1_613(9984, 840), 3);
    add_background_object(create_jcdirt1_613(10240, 840), 3);
    add_background_object(create_jcdirt1_613(10496, 840), 3);
    add_background_object(create_jcdirt1_613(9984, 1032), 3);
    add_background_object(create_jcdirt1_613(9984, 1224), 3);
    add_background_object(create_jcdirt1_613(9984, 648), 3);
    add_background_object(create_jcdirt1_613(10240, 648), 3);
    add_background_object(create_jcdirt1_613(10496, 648), 3);
    add_background_object(create_jcdirt2_2395(9984, 648), 3);
    add_background_object(create_jcdirt2_2395(9984, 712), 3);
    add_background_object(create_jcdirt2_2395(9984, 776), 3);
    add_background_object(create_jcflatground6_2386(10008, 808), 3);
    add_background_object(create_jcflatground5_2401(9880, 808), 3);
    add_background_object(create_jcflatground7_2385(9984, 624), 3);
    add_background_object(create_jcdirt1_613(10240, 1032), 3);
    add_background_object(create_jcflatground1_2391(10112, 624), 3);
    add_background_object(create_jcflatground6_2386(10136, 624), 3);
    add_background_object(create_jcflatground1_2391(10240, 624), 3);
    add_background_object(create_jcflatground1_2391(10368, 624), 3);
    add_background_object(create_jcflatground1_2391(10496, 624), 3);
    add_background_object(create_jcflatground1_2391(10624, 624), 3);
    add_background_object(create_jcflatground5_2401(10008, 624), 3);
    add_background_object(create_jcdirt1_613(10752, 840), 3);
    add_background_object(create_jcdirt1_613(10752, 648), 3);
    add_background_object(create_jcflatground1_2391(10752, 624), 3);
    add_background_object(create_jcflatground1_2391(10880, 624), 3);
    add_background_object(create_jcflatground1_2391(11008, 624), 3);
    add_background_object(create_jcflatground1_2391(11136, 624), 3);
    add_background_object(create_jcdirt1_613(11008, 840), 3);
    add_background_object(create_jcdirt1_613(11520, 648), 3);
    add_background_object(create_jcdirt1_613(11264, 840), 3);
    add_background_object(create_jcdirt1_613(11264, 648), 3);
    add_background_object(create_jcflatground1_2391(11264, 624), 3);
    add_background_object(create_jcflatground1_2391(11392, 624), 3);
    add_background_object(create_jcflatground1_2391(11520, 624), 3);
    add_background_object(create_jcflatground1_2391(11648, 624), 3);
    add_background_object(create_jcdirt1_613(11520, 840), 3);
    add_background_object(create_jcdirt1_613(11776, 648), 3);
    add_background_object(create_jcflatground1_2391(11776, 624), 3);
    add_background_object(create_jcflatground1_2391(11904, 624), 3);
    add_background_object(create_jcdirt1_613(11776, 840), 3);
    add_background_object(create_jcdirt1_613(12032, 648), 3);
    add_background_object(create_jcflatground1_2391(12032, 624), 3);
    add_background_object(create_jcflatground1_2391(12160, 624), 3);
    add_background_object(create_jcdirt1_613(12032, 840), 3);
    add_background_object(create_jcdirt1_613(12288, 648), 3);
    add_background_object(create_jcflatground1_2391(12288, 624), 3);
    add_background_object(create_jcflatground1_2391(12416, 624), 3);
    add_background_object(create_jcdirt1_613(12288, 840), 3);
    add_background_object(create_jcdirt1_613(12544, 648), 3);
    add_background_object(create_jcflatground1_2391(12544, 624), 3);
    add_background_object(create_jcflatground1_2391(12672, 624), 3);
    add_background_object(create_jcdirt1_613(12544, 840), 3);
    add_background_object(create_jcdirt1_613(12800, 648), 3);
    add_background_object(create_jcflatground1_2391(12800, 624), 3);
    add_background_object(create_jcdirt1_613(12800, 840), 3);
    add_background_object(create_jcdirt1_613(13056, 648), 3);
    add_background_object(create_jcflatground1_2391(13056, 624), 3);
    add_background_object(create_jcdirt1_613(13056, 840), 3);
    add_background_object(create_jcdirt1_613(13824, 648), 3);
    add_background_object(create_jcdirt1_613(13824, 840), 3);
    add_background_object(create_jcdirt1_613(13824, 456), 3);
    add_background_object(create_jcdirt1_613(13824, -120), 3);
    add_background_object(create_jcdirt8_2398(13696, 72), 3);
    add_background_object(create_jcdirt8_2398(13568, -120), 3);
    add_background_object(create_jcdirt5_2393(13824, 72), 3);
    add_background_object(create_jcdirt5_2393(13696, -120), 3);
    add_background_object(create_jcdirt2_2395(13824, 456), 3);
    add_background_object(create_jcdirt2_2395(13824, 520), 3);
    add_background_object(create_jcdirt2_2395(13824, 584), 3);
    add_background_object(create_jcdirt1_613(13824, 264), 3);
    add_background_object(create_jcdirt2_2395(13824, 264), 3);
    add_background_object(create_jcdirt2_2395(13824, 328), 3);
    add_background_object(create_jcdirt2_2395(13824, 392), 3);
    add_background_object(create_jcdirt1_613(13056, 1032), 3);
    add_background_object(create_jcdirt1_613(13056, 1224), 3);
    add_background_object(create_jcdirt1_613(13824, 1032), 3);
    add_background_object(create_jcdirt1_613(13824, 1224), 3);
    add_background_object(create_jcdirt1_613(13056, 1416), 3);
    add_background_object(create_jcdirt1_613(13056, 1608), 3);
    add_background_object(create_jcdirt1_613(13824, 1416), 3);
    add_background_object(create_jcdirt1_613(13824, 1608), 3);
    add_background_object(create_jcdirt1_613(13056, 1992), 3);
    add_background_object(create_jcdirt1_613(13824, 1992), 3);
    add_background_object(create_jcdirt1_613(13312, 1848), 3);
    add_background_object(create_jcdirt1_613(13568, 1848), 3);
    add_background_object(create_jcdirt12_2404(13072, 640), 3);
    add_background_object(create_jcdirt12_2404(12816, 640), 3);
    add_background_object(create_jcplant1_2365(13568, 600), 3);
    add_background_object(create_jcgrass1_2408(13184, 624), 3);
    add_background_object(create_jcdirt12_2404(13192, 640), 3);
    add_background_object(create_jcgrass5_2413(13152, 624), 3);
    add_background_object(create_jcgrass1_2408(12928, 624), 3);
    add_background_object(create_jcgrass6_2410(13056, 624), 3);
    add_background_object(create_jcgrass5_2413(12896, 624), 3);
    add_background_object(create_jcgrass2_2409(12544, 624), 3);
    add_background_object(create_jcgrass6_2410(12608, 624), 3);
    add_background_object(create_jcgrass5_2413(12512, 624), 3);
    add_background_object(create_jcdirt3_2396(13296, 840), 3);
    add_background_object(create_jcdirt3_2396(13296, 904), 3);
    add_background_object(create_jcdirt3_2396(13296, 968), 3);
    add_background_object(create_jcdirt3_2396(13296, 1032), 3);
    add_background_object(create_jcdirt3_2396(13296, 1096), 3);
    add_background_object(create_jcdirt3_2396(13296, 1160), 3);
    add_background_object(create_jcdirt3_2396(13296, 1224), 3);
    add_background_object(create_jcdirt3_2396(13296, 1288), 3);
    add_background_object(create_jcdirt3_2396(13296, 1352), 3);
    add_background_object(create_jcdirt3_2396(13296, 1416), 3);
    add_background_object(create_jcdirt3_2396(13296, 1480), 3);
    add_background_object(create_jcdirt3_2396(13296, 1544), 3);
    add_background_object(create_jcdirt3_2396(13296, 1608), 3);
    add_background_object(create_jcdirt2_2395(13824, 840), 3);
    add_background_object(create_jcdirt2_2395(13824, 904), 3);
    add_background_object(create_jcdirt2_2395(13824, 968), 3);
    add_background_object(create_jcdirt2_2395(13824, 1032), 3);
    add_background_object(create_jcdirt2_2395(13824, 1096), 3);
    add_background_object(create_jcdirt2_2395(13824, 1160), 3);
    add_background_object(create_jcdirt2_2395(13824, 1224), 3);
    add_background_object(create_jcdirt2_2395(13824, 1288), 3);
    add_background_object(create_jcdirt2_2395(13824, 1352), 3);
    add_background_object(create_jcdirt2_2395(13824, 1416), 3);
    add_background_object(create_jcdirt2_2395(13824, 1480), 3);
    add_background_object(create_jcdirt2_2395(13824, 1544), 3);
    add_background_object(create_jcdirt2_2395(13824, 1608), 3);
    add_background_object(create_jcdirt1_613(13056, 1800), 3);
    add_background_object(create_jcdirt1_613(13824, 1800), 3);
    add_background_object(create_jcdirt1_613(13312, 1656), 3);
    add_background_object(create_jcdirt1_613(13568, 1656), 3);
    add_background_object(create_jcflatground7_2385(13288, 1616), 3);
    add_background_object(create_jcflatground5_2401(13312, 1616), 3);
    add_background_object(create_jcflatground5_2401(13440, 1616), 3);
    add_background_object(create_jcflatground5_2401(13568, 1616), 3);
    add_background_object(create_jcflatground5_2401(13696, 1616), 3);
    add_background_object(create_jcflatground6_2386(13824, 1616), 3);
    add_background_object(create_jcgrass1_2408(13312, 624), 3);
    add_background_object(create_jcgrass1_2408(13440, 624), 3);
    add_background_object(create_jcgrass1_2408(13568, 624), 3);
    add_background_object(create_jcgrass1_2408(13696, 624), 3);
    add_background_object(create_jcgrasstop1_2424(3376, 1232), 3);
    add_background_object(create_jcgrasstop1_2424(12928, 616), 3);
    add_background_object(create_jcgrasstop1_2424(13184, 616), 3);
    add_background_object(create_jcgrasstop1_2424(13312, 616), 3);
    add_background_object(create_jcgrasstop1_2424(13440, 616), 3);
    add_background_object(create_jcgrasstop1_2424(13568, 616), 3);
    add_background_object(create_jcgrasstop1_2424(13696, 616), 3);
    add_object(create_brevonmechturret_2552(10640, -320), 3);
    add_object(create_playerassistlilachair_2553(14127, 545), 3);
    add_object(create_objectjumppad_1526(11976, -176), 3);
    add_object(create_jcslidingplatformlandpoint_2431(4728, -184), 3);
    add_object(create_effectwarning_1529(-404, 696), 3);
    add_object(create_jcwaterstream1_2432(12384, -152), 3);
    add_object(create_jcwaterstream2_2429(12256, -160), 3);
    add_object(create_jcwaterstream3_2426(12256, -208), 3);
    add_object(create_jcwaterstream4_2425(12384, -208), 3);
    add_object(create_jcwaterstream5_2428(12472, -248), 3);
    add_object(create_jcwaterstream6_2427(12256, -248), 3);
    add_object(create_jcwaterstream7_2378(12232, -224), 3);
    add_object(create_jcwaterstream8_2377(12528, -224), 3);
    add_object(create_jcslidingplatform_2430(4440, -288), 3);
    add_object(create_objectwhispmaker_769(-536, 2064), 3);
    add_object(create_levelcreekplatform_2440(-384, 2184), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(3448, 1208), 3);
    add_object(create_cameratriggerboss_441(13560, 1424), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(13568, 1631), 3);
    add_object(create_cameralimitbossleft_438(11096, 504), 3);
    add_object(create_cameralimitbossright_439(13855, 1504), 3);
    add_object(create_cameralimitbosstop_440(13576, 24), 3);
    add_object(create_minibossrailing_941(1552, 1480), 3);
    add_object(create_bosshovercophook2_2456(1974, -248), 3);
    add_object(create_playericedeath_2457(1928, -140), 3);
    add_object(create_bosshovercopsiren4_2344(2128, -184), 3);
    add_object(create_bosshovercopsiren3_2345(2152, -184), 3);
    add_object(create_bosshovercopturbine2_2346(2132, -167), 3);
    add_object(create_bosshovercop_2347(1896, 1560), 3);
    add_object(create_bosshovercopturbine1_2348(2052, -167), 3);
    add_object(create_bosshovercoppropellor_2349(2072, -168), 3);
    add_object(create_bosshovercoppropellor2_2350(2152, -168), 3);
    add_object(create_bosshovercopsiren1_2351(2048, -184), 3);
    add_object(create_bosshovercopsiren2_2352(2032, -184), 3);
    add_object(create_bosshovercophook_2465(1905, -114), 3);
    add_object(create_levelicebarrierpiece_2479(1891, -197), 3);
    add_object(create_levelhovercraftlight_2467(2024, -111), 3);
    add_object(create_minibossrailing_941(1552, 1528), 3);
    add_object(create_minibossrailing_941(1552, 1576), 3);
    add_object(create_minibossrailing_941(1552, 1624), 3);
    add_object(create_minibossrailing_941(1552, 1672), 3);
    add_object(create_minibossbarrier_942(1536, 1528), 3);
    add_object(create_minibossbarrier_942(1536, 1576), 3);
    add_object(create_minibossbarrier_942(1536, 1624), 3);
    add_object(create_minibossbarrier_942(1536, 1672), 3);
    add_object(create_npcneera_2480(1495, 1695), 3);
    add_object(create_minibossbarrier_942(1536, 1480), 3);
    add_object(create_bossneerahitbox_2481(1454, 2363), 3);
    add_object(create_enemybuoybuoy_2434(1896, 1672), 3);
    add_object(create_objectpetal_319(2505, 1409), 3);
    add_object(create_objectpetal_319(2449, 1409), 3);
    add_object(create_yellowspringup_451(3328, 1056), 3);
    add_object(create_yellowspringup_451(3552, 968), 3);
    add_object(create_objectcrystal_296(3453, 1138), 3);
    add_object(create_objectcrystal_296(3453, 1090), 3);
    add_object(create_objectcrystal_296(3453, 1042), 3);
    add_object(create_objectcrystal_296(3453, 994), 3);
    add_object(create_enemylimiter_367(3469, 1042), 3);
    add_object(create_gimmickflyingleafplatform_2476(3456, 832), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(3456, 832), 3);
    add_object(create_enemylimiter_367(3469, 562), 3);
    add_object(create_objectcrystal_296(3453, 786), 3);
    add_object(create_objectcrystal_296(3453, 738), 3);
    add_object(create_objectcrystal_296(3453, 690), 3);
    add_object(create_objectcrystal_296(3453, 642), 3);
    add_object(create_redspringright_458(6448, 888), 3);
    add_object(create_objectpetal_319(6737, 505), 3);
    add_object(create_objectpetal_319(6753, 529), 3);
    add_object(create_objectpetal_319(6785, 577), 3);
    add_object(create_objectpetal_319(6769, 553), 3);
    add_object(create_objectpetal_319(6721, 481), 3);
    add_object(create_objectpetal_319(6737, 553), 3);
    add_object(create_objectpetal_319(6721, 577), 3);
    add_object(create_objectpetal_319(6769, 505), 3);
    add_object(create_objectpetal_319(6785, 481), 3);
    add_object(create_minibosstreddright2_1055(5848, 896), 3);
    add_object(create_minibosstreddright4_1056(5817, 857), 3);
    add_object(create_minibosstreddright6_1057(5818, 840), 3);
    add_object(create_minibosstreddright5_1058(5834, 848), 3);
    add_object(create_minibosstreddright3_1059(5848, 920), 3);
    add_object(create_minibosstredd_1060(5800, 856), 3);
    add_object(create_minibosstreddright1_1061(5848, 857), 3);
    add_object(create_minibosstreddleft6_1062(5786, 840), 3);
    add_object(create_minibosstreddleft4_1063(5785, 857), 3);
    add_object(create_minibosstreddleft5_1064(5770, 848), 3);
    add_object(create_minibosstreddleft2_1065(5752, 896), 3);
    add_object(create_minibosstreddleft3_1066(5752, 920), 3);
    add_object(create_minibosstreddleft1_1067(5752, 857), 3);
    add_object(create_objectcrystal_296(5357, 818), 3);
    add_object(create_objectcrystal_296(5389, 802), 3);
    add_object(create_objectcrystal_296(5421, 810), 3);
    add_object(create_objectcrystal_296(5445, 818), 3);
    add_object(create_objectcrystal_296(5485, 810), 3);
    add_object(create_objectcrystal_296(5525, 818), 3);
    add_object(create_objectcrystal_296(3725, 1050), 3);
    add_object(create_objectcrystal_296(3789, 1130), 3);
    add_object(create_objectcrystal_296(3821, 1234), 3);
    add_object(create_objectcrystal_296(3821, 1370), 3);
    add_object(create_levelcreekplatform_2440(9472, 920), 3);
    add_object(create_brevonmechbackwing_2554(11423, -83), 3);
    add_object(create_brevonmechbackwing_2554(11463, -83), 3);
    add_object(create_brevonmechbackwing_2554(11503, -83), 3);
    add_object(create_brevonmechbackwing_2554(11543, -83), 3);
    add_object(create_brevonmechfrontleg_2555(10909, -133), 3);
    add_object(create_brevonmechabdomen_2556(10944, 492), 3);
    add_object(create_brevonmechfrontleg2_2557(10911, -162), 3);
    add_object(create_brevonmechfrontknee_2558(10833, -171), 3);
    add_object(create_brevonmechtorso_2559(11022, 499), 3);
    add_object(create_brevonmechhead_2560(11038, 519), 3);
    add_object(create_brevonmechfrontfoot_2561(10808, -127), 3);
    add_object(create_brevonmechfrontwing_2562(11215, -83), 3);
    add_object(create_brevonmechfrontwing_2562(11255, -83), 3);
    add_object(create_brevonmechfrontwing_2562(11295, -83), 3);
    add_object(create_brevonmechfrontwing_2562(11335, -83), 3);
    add_object(create_brevonmechfrontshoulder_2563(10916, 516), 3);
    add_object(create_brevonmechfrontarm_2564(10999, -126), 3);
    add_object(create_brevonmechfrontclaw_2565(10930, -119), 3);
    add_object(create_brevonmechaxle_2566(11045, -96), 3);
    add_object(create_brevonmechanimations_2567(10640, -80), 3);
    add_object(create_yellowspringup_451(9952, 792), 3);
    add_object(create_levelcreekplatform_2440(9400, 1008), 3);
    add_object(create_leveljccollapsingplatform_2477(13424, -72), 3);
    add_object(create_npcserpentine_965(13092, 596), 3);
    add_object(create_bossserpfloorcheck_1881(13128, 596), 3);
    add_object(create_bossserphitbox_2568(13070, -36), 3);
    add_object(create_bossserpentinearm_1878(13172, -83), 3);
    add_object(create_effectwarning_1529(13140, -136), 3);
    add_object(create_effectwarning2_1879(13076, -136), 3);
    add_object(create_bosschargeglow_1880(13264, -120), 3);
    add_object(create_shieldserpentine_1883(13336, -120), 3);
    add_object(create_enemyelitemask_2527(12780, 1208), 3);
    add_object(create_enemyelite_2526(12783, 1207), 3);
    add_object(create_playerassistcaroltail_2569(14120, 609), 3);
    add_object(create_playerassistmillatail_2570(14149, 609), 3);
    add_object(create_playerassistlilacmask_2571(14248, 609), 3);
    add_object(create_playerassistcarolmask_2572(14184, 609), 3);
    add_object(create_playerassistmillamask_2573(14216, 609), 3);
    add_object(create_playerassistmilla_2574(14149, 609), 3);
    add_object(create_playerassistcarol_2575(14116, 609), 3);
    add_object(create_playerassistmillaradar_2576(14213, 561), 3);
    add_object(create_playerassistfinisher_2577(14153, 532), 3);
    add_object(create_levelcreekplatform_2440(9536, 840), 3);
    add_object(create_monitorwatershield_344(9728, 776), 3);
    add_object(create_monitorcrystals_341(9696, 976), 3);
    add_object(create_monitorcrystals_341(9568, 1168), 3);
    add_object(create_levelslipperysurface_2466(3752, 1120), 3);
    add_object(create_levelslipperysurface_2466(3712, 1024), 3);
    add_object(create_levelslipperysurface_2466(3728, 1480), 3);
    add_object(create_levelslipperysurface_2466(5008, 1128), 3);
    add_object(create_levelslipperysurface_2466(6552, 808), 3);
    add_object(create_levelslipperysurface_2466(9360, 1496), 3);
    add_object(create_enemytreddpushleft2_1075(5728, 856), 3);
    add_object(create_enemytreddpushleft_1076(6096, 856), 3);
    add_object(create_brevonmechweakspot_2578(10567, -113), 3);
    add_object(create_brevonmechcharge_2580(10536, -224), 3);
    add_object(create_effectbrevonmechwarning2_2581(11708, 592), 3);
    add_object(create_effectbrevonmechwarning2_2581(11708, 544), 3);
    add_object(create_effectbrevonmechwarning2_2581(11708, 496), 3);
    add_object(create_effectbrevonmechwarning2_2581(11708, 448), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubsupportfront_2513(360, 1464), 4);
    add_background_object(create_jcsubsupportback_2487(320, 1464), 4);
    add_background_object(create_jcsubtanker1_2500(280, 1448), 4);
    add_background_object(create_jcsub9_2495(128, 1512), 4);
    add_background_object(create_jcsub1_2492(128, 1448), 4);
    add_background_object(create_jcsub9_2495(128, 1640), 4);
    add_background_object(create_jcsub2_2493(128, 1704), 4);
    add_background_object(create_jcsub8_2498(256, 1448), 4);
    add_background_object(create_jcsub11_2499(256, 1512), 4);
    add_background_object(create_jcsub11_2499(256, 1640), 4);
    add_background_object(create_jcsub13_2510(256, 1704), 4);
    add_background_object(create_jcsub9_2495(0, 1512), 4);
    add_background_object(create_jcsub1_2492(0, 1448), 4);
    add_background_object(create_jcsub9_2495(0, 1640), 4);
    add_background_object(create_jcsub2_2493(0, 1704), 4);
    add_background_object(create_jcsub8_2498(568, 1512), 4);
    add_background_object(create_jcsub13_2510(568, 1640), 4);
    add_background_object(create_jcsub1_2492(312, 1512), 4);
    add_background_object(create_jcsub2_2493(312, 1640), 4);
    add_background_object(create_jcsub1_2492(440, 1512), 4);
    add_background_object(create_jcsub2_2493(440, 1640), 4);
    add_background_object(create_jcsubtanker2_2502(344, 1448), 4);
    add_background_object(create_jcsub9_2495(128, 1576), 4);
    add_background_object(create_jcsub11_2499(256, 1576), 4);
    add_background_object(create_jcsub9_2495(0, 1576), 4);
    add_background_object(create_jcsub9_2495(440, 1576), 4);
    add_background_object(create_jcsub11_2499(568, 1576), 4);
    add_background_object(create_jcsub9_2495(312, 1576), 4);
    add_background_object(create_jcdirt6_2414(3584, 1008), 4);
    add_background_object(create_jcdirt5_2393(1408, 1288), 4);
    add_background_object(create_jcdirt6_2414(1408, 1464), 4);
    add_background_object(create_jcdirt8_2398(1280, 1288), 4);
    add_background_object(create_jcdirt1_613(13312, 648), 4);
    add_background_object(create_jcdirt1_613(13568, 648), 4);
    add_background_object(create_jcdirt12_2404(13304, 640), 4);
    add_background_object(create_jcdirt12_2404(13400, 640), 4);
    add_background_object(create_jcdirt12_2404(13512, 640), 4);
    add_background_object(create_jcdirt12_2404(13616, 640), 4);
    add_background_object(create_jcdirt12_2404(13712, 640), 4);
    add_background_object(create_jcdirt6_2414(13440, 832), 4);
    add_background_object(create_jcdirt6_2414(13568, 832), 4);
    add_background_object(create_jcdirt12_2404(13784, 720), 4);
    add_background_object(create_jcdirt12_2404(13216, 728), 4);
    add_background_object(create_jcdirt6_2414(13184, 832), 4);
    add_background_object(create_jcdirt6_2414(13312, 832), 4);
    add_background_object(create_jcdirt6_2414(13824, 832), 4);
    add_background_object(create_jcdirt6_2414(13696, 832), 4);
    add_object(create_enemybullfrag_2433(11831, -200), 4);
    add_object(create_enemybullfragmask_2435(11844, -216), 4);
    add_object(create_playerstartingpoint_375(69, 1429), 4);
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
    add_object(create_hazardspikesdown_2468(-168, 392), 5);
    add_object(create_hazardspikesleft_2469(-128, 392), 5);
    add_object(create_hazardspikesright_2470(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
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
    add_object(create_bubblepatch_824(-528, 303), 5);
    add_object(create_mediumbubble_787(-518, 314), 5);
    add_object(create_leveldarksky_2082(0, 0), 5);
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
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_dialogdata_2583(-132, 472), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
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
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_update_layer_running = false;
    loop_update_layer_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_collapse_running = false;
    loop_collapse_index = 0;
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
    loop_shockwave_running = false;
    loop_shockwave_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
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
    loop_boss_action_running = false;
    loop_boss_action_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_43, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_43, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_43, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_43, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_43, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_43, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_43, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_43, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_43, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_43, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_43, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_43, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_43, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_43, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_43, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_43, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_43, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_43, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_43, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_43, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_43, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_43, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_43, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_43, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_43, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_43, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_43, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_43, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_43, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_43, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_43, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_43, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_43, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_43, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_43, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_43, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_43, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_43, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_43, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_43, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_43, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_43, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_43, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_43, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_43, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_43, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_43, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_43, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_43, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_43, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_43, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_43, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_43, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_43, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    once_condition_2216_43 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_gunship_rising_1 = true;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    once_condition_1916_43 = false;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_1_shield_summon_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_getting_hit_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    not_always_1505_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1 = true;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1827_17 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_573_14 = loop_count;
    not_always_1596_43 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_2493_43 = loop_count;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    once_condition_137_0 = false;
    once_condition_2559_43 = false;
    not_always_1618_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_101_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_to_gunship_1 = false;
    not_always_1510_41 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_1986_43 = false;
    not_always_1514_41 = loop_count;
    once_condition_62_0 = false;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1885_43 = loop_count;
    not_always_2067_43 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_549_13 = loop_count;
    not_always_51_13 = loop_count;
    once_condition_1852_22 = false;
    not_always_43_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_fade_in_1 = false;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_129_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1963_43 = loop_count;
    not_always_179_8 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_2431_43 = false;
    not_always_1520_41 = loop_count;
    not_always_2492_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1512_41 = loop_count;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    not_always_2823_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_1 = true;
    not_always_1626_16 = loop_count;
    not_always_2233_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1516_41 = loop_count;
    not_always_633_13 = loop_count;
    not_always_1509_41 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    not_always_2402_43 = loop_count;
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
    not_always_1640_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_1889_43 = loop_count;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    once_condition_2055_43 = false;
    not_always_1641_13 = loop_count;
    not_always_1515_41 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_gunship_moving_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_2154_43 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_2197_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_gunship_1 = false;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_45_13 = loop_count;
    not_always_2104_43 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1920_43 = loop_count;
    not_always_1442_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_gunship_projectiles_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1936_43 = loop_count;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1511_41 = loop_count;
    not_always_1940_43 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1518_41 = loop_count;
    not_always_1150_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_takeoff_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_2050_43 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_1612_34 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_1828_43 = false;
    not_always_1517_41 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1508_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1513_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1937_43 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_2422_43 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    once_condition_2242_43 = false;
    group_pause_1 = false;
    not_always_1623_16 = loop_count;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_758_13 = loop_count;
    not_always_1884_43 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_2_1 = false;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_0_moving_1 = false;
    once_condition_2246_43 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_1 = false;
    not_always_507_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_transfer_to_boss_arena_1 = true;
    not_always_1624_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_bosses_player_assistance_player_assist_milla_player_assist_milla_ai_states_player_assist_milla_2_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_dialog_system_dialog_voices_blips_1 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_what_do_we_do_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1568_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_2103_43 = loop_count;
    not_always_1533_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1519_41 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    once_condition_2420_43 = false;
    not_always_2069_43 = loop_count;
    not_always_236_13 = loop_count;
    once_condition_2560_43 = false;
    group_debug_mode_1 = false;
    group_main_engine_level_specific_methods_cutscenes_torque_s_abduction_torque_s_abduction_fade_out_1 = true;
    not_always_94_0 = loop_count;
    not_always_1933_43 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    group_main_engine_level_specific_methods_cutscenes_neera_1 = true;
    not_always_2540_43 = loop_count;
    once_condition_1859_43 = false;
    not_always_98_0 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_2243_43 = false;
    group_main_engine_level_specific_methods_bosses_serpentine_projectiles_1 = true;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1621_16 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_43_14 = false;
    once_condition_1648_23 = false;
    not_always_175_8 = loop_count;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
    not_always_1849_14 = loop_count;
}
void Frames::event_func_11444()
{
    // event 2049_44
    {
        if (!(group_pause_1)) goto event_2049_44_end;
        if (!((global_values->get(1)) == (5))) goto event_2049_44_end;
        guipause_472_instances.clear_selection();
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimplightning_2681_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimplightning_2681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossroboshrimp_2680_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossroboshrimptail_2682_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimptail_2682_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        levelscrollingplatformflame1_2676_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame1_2676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelscrollingplatformflame2_2677_instances.clear_selection();
        for (ObjectIterator it(levelscrollingplatformflame2_2677_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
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
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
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
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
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
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        magmaflow_2683_instances.clear_selection();
        for (ObjectIterator it(magmaflow_2683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2049_44_end: ;
}
void Frames::loop_weaponpause_44()
{
    event_func_11444();
    event_func_4717();
}
void Frames::event_func_11445()
{
    // event 1751_44
    {
        if (!(group_main_engine_1)) goto event_1751_44_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1751_44_end;
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_y(((Active*)get_instance(guikeycardicon_2696_instances))->get_y()-1);
        ((Counter*)get_instance(guikeycards_2695_instances))->set_y(((Counter*)get_instance(guikeycards_2695_instances))->get_y()-1);
    }
    event_1751_44_end: ;
}
void Frames::loop_gui_shiftdown_44()
{
    event_func_11445();
    event_func_3007();
}
void Frames::event_func_11446()
{
    // event 1697_44
    {
        if (!(group_main_engine_1)) goto event_1697_44_end;
        enemyseeker_2670_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2670_instances.has_selection()) goto event_1697_44_end;
        FrameObject * single_instance_1697_44_0; single_instance_1697_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2670_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1697_44_0 == NULL)
                    single_instance_1697_44_0 = new_obj;
            }
        }
        if (single_instance_1697_44_0 == NULL) {
            single_instance_1697_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1697_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1697_44_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1697_44_0))->force_frame(120+((Active*)get_single(enemyseeker_2670_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyseeker_2670_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1697_44_end: ;
}
void Frames::loop_spawndebris_44()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
}
void Frames::event_func_11447()
{
    // event 1720_44
    {
        if (!(group_main_engine_1)) goto event_1720_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1720_44_end;
        FrameObject * single_instance_1720_44_0; single_instance_1720_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushup_2678_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2591(parent->x + -20, parent->y + -5), parent->layer);
                if (single_instance_1720_44_0 == NULL)
                    single_instance_1720_44_0 = new_obj;
            }
        }
        if (single_instance_1720_44_0 == NULL) {
            single_instance_1720_44_0 = add_object(create_enemypushupdebris_2591(0, 0), 0);
            single_instance_1720_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1720_44_0))->force_frame(((Active*)get_single(enemypushup_2678_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1720_44_0))->set_y(((Active*)single_instance_1720_44_0)->get_y()-((Active*)get_single(enemypushup_2678_instances, default_active_instance))->alterables->values.get(1)*12);
    }
    event_1720_44_end: ;
}
void Frames::event_func_11448()
{
    // event 1721_44
    {
        if (!(group_main_engine_1)) goto event_1721_44_end;
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (6))) { it.deselect(); continue; }
        }
        if (!enemypushup_2678_instances.has_selection()) goto event_1721_44_end;
        FrameObject * single_instance_1721_44_0; single_instance_1721_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypushup_2678_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2591(parent->x + 20, parent->y + -5), parent->layer);
                if (single_instance_1721_44_0 == NULL)
                    single_instance_1721_44_0 = new_obj;
            }
        }
        if (single_instance_1721_44_0 == NULL) {
            single_instance_1721_44_0 = add_object(create_enemypushupdebris_2591(0, 0), 0);
            single_instance_1721_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1721_44_0))->force_frame(((Active*)get_single(enemypushup_2678_instances, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1721_44_0))->set_y(((Active*)single_instance_1721_44_0)->get_y()-((Active*)get_single(enemypushup_2678_instances, default_active_instance))->alterables->values.get(1)*12);
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1721_44_end: ;
}
void Frames::loop_p_debris_44()
{
    event_func_11447();
    event_func_11448();
}
void Frames::event_func_11449()
{
    // event 1832_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1832_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1832_44_end;
        FrameObject * single_instance_1832_44_0; single_instance_1832_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1832_44_0 == NULL)
                    single_instance_1832_44_0 = new_obj;
            }
        }
        if (single_instance_1832_44_0 == NULL) {
            single_instance_1832_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1832_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1832_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1832_44_0))->force_frame(127);
        ((Active*)((Active*)single_instance_1832_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1832_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1832_44_end: ;
}
void Frames::event_func_11450()
{
    // event 1833_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1833_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1833_44_end;
        FrameObject * single_instance_1833_44_0; single_instance_1833_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1833_44_0 == NULL)
                    single_instance_1833_44_0 = new_obj;
            }
        }
        if (single_instance_1833_44_0 == NULL) {
            single_instance_1833_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1833_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1833_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1833_44_0))->force_frame(128);
        ((Active*)((Active*)single_instance_1833_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1833_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1833_44_end: ;
}
void Frames::event_func_11451()
{
    // event 1834_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1834_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1834_44_end;
        FrameObject * single_instance_1834_44_0; single_instance_1834_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_44_0 == NULL)
                    single_instance_1834_44_0 = new_obj;
            }
        }
        if (single_instance_1834_44_0 == NULL) {
            single_instance_1834_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1834_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1834_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1834_44_0))->force_frame(129);
        ((Active*)((Active*)single_instance_1834_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1834_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1834_44_end: ;
}
void Frames::event_func_11452()
{
    // event 1835_44
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_roboshrimp_1)) goto event_1835_44_end;
        bossroboshrimpsegment_2679_instances.clear_selection();
        for (ObjectIterator it(bossroboshrimpsegment_2679_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bossroboshrimpsegment_2679_instances.has_selection()) goto event_1835_44_end;
        FrameObject * single_instance_1835_44_0; single_instance_1835_44_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_44_0 == NULL)
                    single_instance_1835_44_0 = new_obj;
            }
        }
        if (single_instance_1835_44_0 == NULL) {
            single_instance_1835_44_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1835_44_0->destroy();
        }
        ((Active*)((Active*)single_instance_1835_44_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1835_44_0))->force_frame(130);
        FrameObject * single_instance_1835_44_1; single_instance_1835_44_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossroboshrimpsegment_2679_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1835_44_1 == NULL)
                    single_instance_1835_44_1 = new_obj;
            }
        }
        if (single_instance_1835_44_1 == NULL) {
            single_instance_1835_44_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1835_44_1->destroy();
        }
        ((Active*)((Active*)single_instance_1835_44_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1835_44_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1835_44_end: ;
}
void Frames::loop_boss_explode_44()
{
    event_func_11449();
    event_func_11450();
    event_func_11451();
    event_func_11452();
}
void Frames::event_func_11453()
{
    // event 2010_44
    {
        if (!(group_main_engine_1)) goto event_2010_44_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6_ogg_201, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2010_44_end: ;
}
void Frames::loop_play_music_5_44()
{
    event_func_11453();
}
void Frames::event_func_11454()
{
    // event 1750_44
    {
        if (!(group_main_engine_1)) goto event_1750_44_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (80))) goto event_1750_44_end;
        ((Active*)get_instance(guikeycardicon_2696_instances))->set_y(((Active*)get_instance(guikeycardicon_2696_instances))->get_y()+1);
        ((Counter*)get_instance(guikeycards_2695_instances))->set_y(((Counter*)get_instance(guikeycards_2695_instances))->get_y()+1);
    }
    event_1750_44_end: ;
}
void Frames::loop_gui_shiftup_44()
{
    event_func_11454();
    event_func_3020();
}
void Frames::loop_wrapper_sound_hurt1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_44(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_44(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_play_music_6_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_sound_go0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_44(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_44();
}
void Frames::loop_wrapper_sound_explode3_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_44(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_44(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_44(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_11455()
{
    // event 1754_44
    {
        if (!(group_main_engine_1)) goto event_1754_44_end;
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorseal_2694_instances.has_selection()) goto event_1754_44_end;
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1754_44_end: ;
}
void Frames::event_func_11456()
{
    // event 1755_44
    {
        if (!(group_main_engine_1)) goto event_1755_44_end;
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorback_2627_instances.has_selection()) goto event_1755_44_end;
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1755_44_end: ;
}
void Frames::event_func_11457()
{
    // event 1756_44
    {
        if (!(group_main_engine_1)) goto event_1756_44_end;
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorfront_2693_instances.has_selection()) goto event_1756_44_end;
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1756_44_end: ;
}
void Frames::event_func_11458()
{
    // event 1757_44
    {
        if (!(group_main_engine_1)) goto event_1757_44_end;
        lockeddoorbarrier_2689_instances.clear_selection();
        for (ObjectIterator it(lockeddoorbarrier_2689_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockeddoorbarrier_2689_instances.has_selection()) goto event_1757_44_end;
        for (ObjectIterator it(lockeddoorbarrier_2689_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1757_44_end: ;
}
