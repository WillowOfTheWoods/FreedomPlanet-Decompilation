#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16874()
{
    // event 2295_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2295_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2295_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (80))) goto event_2295_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_2295_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
        }
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.enable(4);
        media.play_id(SOUND_LILAC_COMETSTART_9, 20-1);
        media.set_channel_volume(20-1, 50);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
    }
    event_2295_72_end: ;
}
void Frames::event_func_16875()
{
    // event 2296_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2296_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2296_72_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevon_3698_instances))->move_front();
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2296_72_end: ;
}
void Frames::event_func_16876()
{
    // event 2297_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2297_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) > (60))) goto event_2297_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2297_72_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_2297_72_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_72();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2297_72_end: ;
}
void Frames::event_func_16877()
{
    // event 2299_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2299_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2299_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2299_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->get_x()))) goto event_2299_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_2299_72_end: ;
}
void Frames::event_func_16878()
{
    // event 2300_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2300_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2300_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2300_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3698_instances))->get_x()))) goto event_2300_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_2300_72_end: ;
}
void Frames::event_func_16879()
{
    // event 2301_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2301_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2301_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-40))) goto event_2301_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.sub(24, 2);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
    }
    event_2301_72_end: ;
}
void Frames::event_func_16880()
{
    // event 2302_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2302_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2302_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2302_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-48))) goto event_2302_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(24, 4);
    }
    event_2302_72_end: ;
}
void Frames::event_func_16881()
{
    // event 2303_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2303_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2303_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2303_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2303_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)-20))) goto event_2303_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, 1);
    }
    event_2303_72_end: ;
}
void Frames::event_func_16882()
{
    // event 2304_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2304_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2304_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) == (1))) goto event_2304_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+20);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, -1);
    }
    event_2304_72_end: ;
}
void Frames::event_func_16883()
{
    // event 2305_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2305_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2305_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2305_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2305_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)+20))) goto event_2305_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, -1);
    }
    event_2305_72_end: ;
}
void Frames::event_func_16884()
{
    // event 2306_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2306_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2306_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(12)) == (-1))) goto event_2306_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(5, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-20);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(8, 1);
    }
    event_2306_72_end: ;
}
void Frames::event_func_16885()
{
    // event 2307_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2307_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2307_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2307_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2307_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2307_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2307_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)-30))) goto event_2307_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2307_72_end: ;
}
void Frames::event_func_16886()
{
    // event 2308_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2308_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2308_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2308_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2308_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2308_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2308_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)+30))) goto event_2308_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
    }
    event_2308_72_end: ;
}
void Frames::event_func_16887()
{
    // event 2309_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2309_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2309_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_on(4))) goto event_2309_72_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (80))) goto event_2309_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (0))) goto event_2309_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_46_03_ogg_268, 27-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(0));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_2309_72_end: ;
}
void Frames::event_func_16888()
{
    // event 2310_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2310_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2310_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_on(4))) goto event_2310_72_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (80))) goto event_2310_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_2310_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_46_04_ogg_269, 27-1);
    }
    event_2310_72_end: ;
}
void Frames::event_func_16889()
{
    // event 2311_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2311_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2311_72_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->alterables->flags.is_on(4))) goto event_2311_72_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (80))) goto event_2311_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_2311_72_end;
        ((Active*)get_instance(brevon_3698_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_46_05_ogg_270, 27-1);
    }
    event_2311_72_end: ;
}
void Frames::event_func_16890()
{
    // event 2312_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2312_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2312_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2312_72_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-10);
        }
    }
    event_2312_72_end: ;
}
void Frames::event_func_16891()
{
    // event 2313_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2313_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2313_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2313_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_2313_72_end;
        {
            if (loops == NULL) goto dynamic_2313_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2313_72_0_end;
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
        dynamic_2313_72_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2313_72_1; single_instance_2313_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2313_72_1 == NULL)
                    single_instance_2313_72_1 = new_obj;
            }
        }
        if (single_instance_2313_72_1 == NULL) {
            single_instance_2313_72_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2313_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2313_72_1))->alterables->values.set(0, -4+randrange_event(9));
        FrameObject * single_instance_2313_72_2; single_instance_2313_72_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2313_72_2 == NULL)
                    single_instance_2313_72_2 = new_obj;
            }
        }
        if (single_instance_2313_72_2 == NULL) {
            single_instance_2313_72_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2313_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_2313_72_2))->set_x(((Active*)get_instance(player_406_instances))->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2313_72_2))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10+randrange_event(21));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(12)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(12));
    }
    event_2313_72_end: ;
}
void Frames::event_func_16892()
{
    // event 2314_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2314_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (400))) goto event_2314_72_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_2314_72_end: ;
}
void Frames::event_func_16893()
{
    // event 2315_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2315_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2315_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (450))) goto event_2315_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
    }
    event_2315_72_end: ;
}
void Frames::event_func_16894()
{
    // event 2316_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2316_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2316_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (540))) goto event_2316_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_2316_72_end: ;
}
void Frames::event_func_16895()
{
    // event 2317_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2317_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2317_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (540))) goto event_2317_72_end;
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2317_72_end: ;
}
void Frames::event_func_16896()
{
    // event 2318_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2318_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2318_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (540))) goto event_2318_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2318_72_end: ;
}
void Frames::event_func_16897()
{
    // event 2319_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2319_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2319_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (620))) goto event_2319_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_2319_72_end: ;
}
void Frames::event_func_16898()
{
    // event 2320_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2320_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (61))) goto event_2320_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2320_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_2320_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_2320_72_end;
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(3, 62);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1) {
            group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1 = true;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
    }
    event_2320_72_end: ;
}
void Frames::event_func_16899()
{
    // event 2321_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2321_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2321_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)*9+((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)+((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)*20)*0.1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)*9+((Active*)get_instance(brevon_3698_instances))->alterables->values.get(6)-30)*0.1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)get_instance(brevon_3698_instances))->move_front();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -1);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_2321_72_end: ;
}
void Frames::event_func_16900()
{
    // event 2322_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2322_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) > (60))) goto event_2322_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (60))) goto event_2322_72_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_2322_72_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_72();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_2322_72_end: ;
}
void Frames::event_func_16901()
{
    // event 2324_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2324_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2324_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->get_x()))) goto event_2324_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_2324_72_end: ;
}
void Frames::event_func_16902()
{
    // event 2325_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2325_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2325_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(brevon_3698_instances))->get_x()))) goto event_2325_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_2325_72_end: ;
}
void Frames::event_func_16903()
{
    // event 2326_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2326_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2326_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2326_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (70))) goto event_2326_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2326_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)-30))) goto event_2326_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_2326_72_end: ;
}
void Frames::event_func_16904()
{
    // event 2327_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2327_72_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2327_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2327_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (70))) goto event_2327_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_2327_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(5)+30))) goto event_2327_72_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(9)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(8));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(8)-1)*8+randrange_event(2));
    }
    event_2327_72_end: ;
}
void Frames::event_func_16905()
{
    // event 2328_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2328_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2328_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (240))) goto event_2328_72_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-10);
        }
    }
    event_2328_72_end: ;
}
void Frames::event_func_16906()
{
    // event 2329_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2329_72_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_2329_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2329_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (240))) goto event_2329_72_end;
        {
            if (loops == NULL) goto dynamic_2329_72_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2329_72_0_end;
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
        dynamic_2329_72_0_end: ;
        // {}
        // {}
        FrameObject * single_instance_2329_72_1; single_instance_2329_72_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2329_72_1 == NULL)
                    single_instance_2329_72_1 = new_obj;
            }
        }
        if (single_instance_2329_72_1 == NULL) {
            single_instance_2329_72_1 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2329_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2329_72_1))->alterables->values.set(0, -4+randrange_event(9));
        FrameObject * single_instance_2329_72_2; single_instance_2329_72_2 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2329_72_2 == NULL)
                    single_instance_2329_72_2 = new_obj;
            }
        }
        if (single_instance_2329_72_2 == NULL) {
            single_instance_2329_72_2 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_2329_72_2->destroy();
        }
        ((Active*)((Active*)single_instance_2329_72_2))->set_x(((Active*)get_instance(player_406_instances))->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_2329_72_2))->set_y(((Active*)get_instance(player_406_instances))->get_y()-10+randrange_event(21));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, randrange_event(12)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)*-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, randrange_event(12));
    }
    event_2329_72_end: ;
}
void Frames::event_func_16907()
{
    // event 2330_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2330_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (62))) goto event_2330_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (350))) goto event_2330_72_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
    }
    event_2330_72_end: ;
}
void Frames::event_func_16908()
{
    // event 2331_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2331_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2331_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) < (440))) goto event_2331_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_2331_72_end: ;
}
void Frames::event_func_16909()
{
    // event 2332_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2332_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2332_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) == (440))) goto event_2332_72_end;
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_2332_72_end: ;
}
void Frames::event_func_16910()
{
    // event 2333_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2333_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2333_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (440))) goto event_2333_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_2333_72_end: ;
}
void Frames::event_func_16911()
{
    // event 2334_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2334_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (63))) goto event_2334_72_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) > (520))) goto event_2334_72_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(brevon_3698_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
    }
    event_2334_72_end: ;
}
void Frames::event_func_16912()
{
    // event 2335_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2335_72_end;
        brevonwingbeam2_3763_instances.clear_selection();
        for (ObjectIterator it(brevonwingbeam2_3763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 3);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y_scale(1-(((Active*)*it)->alterables->values.get(2)*0.01));
        }
    }
    event_2335_72_end: ;
}
void Frames::event_func_16913()
{
    // event 2336_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2336_72_end;
        brevonwingbeam2_3763_instances.clear_selection();
        for (ObjectIterator it(brevonwingbeam2_3763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (100))) { it.deselect(); continue; }
        }
        if (!brevonwingbeam2_3763_instances.has_selection()) goto event_2336_72_end;
        for (ObjectIterator it(brevonwingbeam2_3763_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2336_72_end: ;
}
void Frames::event_func_16914()
{
    // event 2337_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2337_72_end;
        brevonwingbeam2_3763_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonwingbeam2_3763_instances, playercharactersensor_400_instances)) goto event_2337_72_end;
        for (ObjectIterator it(brevonwingbeam2_3763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (80))) { it.deselect(); continue; }
        }
        if (!brevonwingbeam2_3763_instances.has_selection()) goto event_2337_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2337_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2337_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_2337_72_end: ;
}
void Frames::event_func_16915()
{
    // event 2338_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2338_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2338_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, 0.3*((Active*)*it)->alterables->values.get(7));
        }
    }
    event_2338_72_end: ;
}
void Frames::event_func_16916()
{
    // event 2339_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2339_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2339_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7)-16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2339_72_end: ;
}
void Frames::event_func_16917()
{
    // event 2340_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2340_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2340_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2340_72_end: ;
}
void Frames::event_func_16918()
{
    // event 2341_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2341_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2341_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitwallleft_3794_instances))->get_x()+16);
        }
    }
    event_2341_72_end: ;
}
void Frames::event_func_16919()
{
    // event 2342_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2342_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-16))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2342_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)get_instance(brevonsuitwallright_3795_instances))->get_x()-16);
        }
    }
    event_2342_72_end: ;
}
void Frames::event_func_16920()
{
    // event 2343_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2343_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2343_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->alterables->values.get(6)*((Active*)*it)->alterables->values.get(6)*0.01)%MathHelper()%4);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_2343_72_end: ;
}
void Frames::event_func_16921()
{
    // event 2344_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2344_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2344_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2344_72_end: ;
}
void Frames::event_func_16922()
{
    // event 2345_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2345_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2345_72_end;
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_2345_72_end: ;
}
void Frames::event_func_16923()
{
    // event 2346_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2346_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2346_72_end;
        if (not_always_2346_72 > loop_count) {
            not_always_2346_72 = loop_count + 2;
            goto event_2346_72_end;
        }
        not_always_2346_72 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_2346_72_end: ;
}
void Frames::event_func_16924()
{
    // event 2347_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2347_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2347_72_end;
        FrameObject * single_instance_2347_72_0; single_instance_2347_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2347_72_0 == NULL)
                    single_instance_2347_72_0 = new_obj;
            }
        }
        if (single_instance_2347_72_0 == NULL) {
            single_instance_2347_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2347_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2347_72_0))->set_direction(0);
    }
    event_2347_72_end: ;
}
void Frames::event_func_16925()
{
    // event 2348_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2348_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2348_72_end;
        FrameObject * single_instance_2348_72_0; single_instance_2348_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2348_72_0 == NULL)
                    single_instance_2348_72_0 = new_obj;
            }
        }
        if (single_instance_2348_72_0 == NULL) {
            single_instance_2348_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2348_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2348_72_0))->set_direction(16);
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2348_72_1; single_instance_2348_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_2348_72_1 == NULL)
                    single_instance_2348_72_1 = new_obj;
            }
        }
        if (single_instance_2348_72_1 == NULL) {
            single_instance_2348_72_1 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_2348_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2348_72_1))->force_frame(9);
        ((Active*)((Active*)single_instance_2348_72_1))->alterables->flags.enable(25);
    }
    event_2348_72_end: ;
}
void Frames::event_func_16926()
{
    // event 2349_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2349_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2349_72_end;
        FrameObject * single_instance_2349_72_0; single_instance_2349_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2349_72_0 == NULL)
                    single_instance_2349_72_0 = new_obj;
            }
        }
        if (single_instance_2349_72_0 == NULL) {
            single_instance_2349_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2349_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2349_72_0))->set_direction(0);
        {
            ((Active*)single_instance_2349_72_0)->set_shader(Render::NONE);
        }
    }
    event_2349_72_end: ;
}
void Frames::event_func_16927()
{
    // event 2350_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2350_72_end;
        brevonproxymine_3764_instances.clear_selection();
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!brevonproxymine_3764_instances.has_selection()) goto event_2350_72_end;
        FrameObject * single_instance_2350_72_0; single_instance_2350_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_2350_72_0 == NULL)
                    single_instance_2350_72_0 = new_obj;
            }
        }
        if (single_instance_2350_72_0 == NULL) {
            single_instance_2350_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_2350_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_2350_72_0))->set_direction(16);
        for (ObjectIterator it(brevonproxymine_3764_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2350_72_1; single_instance_2350_72_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonproxymine_3764_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_2350_72_1 == NULL)
                    single_instance_2350_72_1 = new_obj;
            }
        }
        if (single_instance_2350_72_1 == NULL) {
            single_instance_2350_72_1 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_2350_72_1->destroy();
        }
        ((Active*)((Active*)single_instance_2350_72_1))->force_frame(9);
        ((Active*)((Active*)single_instance_2350_72_1))->alterables->flags.enable(25);
        {
            ((Active*)single_instance_2350_72_0)->set_shader(Render::NONE);
        }
    }
    event_2350_72_end: ;
}
void Frames::event_func_16928()
{
    // event 2351_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2351_72_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2351_72_end: ;
}
void Frames::event_func_16929()
{
    // event 2352_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2352_72_end;
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_2352_72_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_2352_72_end: ;
}
void Frames::event_func_16930()
{
    // event 2353_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2353_72_end;
        hazardshockwave_1539_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1539_instances, playercharactersensor_400_instances)) goto event_2353_72_end;
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1539_instances.has_selection()) goto event_2353_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2353_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2353_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1539_instances, default_active_instance))->alterables->values.get(0));
    }
    event_2353_72_end: ;
}
void Frames::event_func_16931()
{
    // event 2354_72
    bool or_result_2354_72 = false;
    bool or_temp_result_2354_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2354_72_0_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto or_event_2354_72_0_end;
        or_result_2354_72 = true;
        or_temp_result_2354_72_0 = true;
    }
    or_event_2354_72_0_end: ;
    brevonsuitlaser_3756_instances.clear_saved_selection();
    if (or_temp_result_2354_72_0) {
        brevonsuitlaser_3756_instances.save_selection();
    }
    // event 2354_72
    bool or_temp_result_2354_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto or_event_2354_72_1_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto or_event_2354_72_1_end;
        or_result_2354_72 = true;
        or_temp_result_2354_72_1 = true;
        or_event_2354_72_1_end: ;
        if (or_temp_result_2354_72_1) {
            brevonsuitlaser_3756_instances.save_selection();
        }
        if (!or_result_2354_72) goto or_final_or_event_2354_72_1_end;
        brevonsuitlaser_3756_instances.clear_selection();
        if (or_temp_result_2354_72_0 || or_temp_result_2354_72_1) {
            brevonsuitlaser_3756_instances.restore_selection();
        }
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(3)*-1);
        }
    }
    or_final_or_event_2354_72_1_end: ;
}
void Frames::event_func_16932()
{
    // event 2355_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2355_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2355_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2355_72_end: ;
}
void Frames::event_func_16933()
{
    // event 2356_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2356_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2356_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2356_72_end: ;
}
void Frames::event_func_16934()
{
    // event 2359_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2359_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playerreflect_464_instances)) goto event_2359_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->flags & VISIBLE)) goto event_2359_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2359_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.add(2, 180);
        }
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_2359_72_end: ;
}
void Frames::event_func_16935()
{
    // event 2360_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2360_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, qualifier_20)) goto event_2360_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2360_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_2360_72_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_2360_72_end: ;
}
void Frames::event_func_16936()
{
    // event 2361_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2361_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playercharactersensor_400_instances)) goto event_2361_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2361_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2361_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2361_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(brevonsuitlaser_3756_instances, default_active_instance))->alterables->values.get(2))*10);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(brevonsuitlaser_3756_instances, default_active_instance))->alterables->values.get(2))*-10);
    }
    event_2361_72_end: ;
}
void Frames::event_func_16937()
{
    // event 2362_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2362_72_end;
        brevonsuitlaser_3756_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitlaser_3756_instances, playercharactersensor_400_instances)) goto event_2362_72_end;
        if (!check_not_overlap(brevonsuitlaser_3756_instances, playerreflect_464_instances)) goto event_2362_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_y()+16))) { it.deselect(); continue; }
        }
        if (!brevonsuitlaser_3756_instances.has_selection()) goto event_2362_72_end;
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_BLAST1_55, -1, 1);
        FrameObject * single_instance_2362_72_0; single_instance_2362_72_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(brevonsuitlaser_3756_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2362_72_0 == NULL)
                    single_instance_2362_72_0 = new_obj;
            }
        }
        if (single_instance_2362_72_0 == NULL) {
            single_instance_2362_72_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2362_72_0->destroy();
        }
    }
    event_2362_72_end: ;
}
void Frames::event_func_16938()
{
    // event 2363_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2363_72_end;
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y_scale(get_min(1, 2-((Active*)*it)->alterables->values.get(0)*0.05));
            ((Active*)*it)->set_y(((Active*)get_instance(brevon_3698_instances))->alterables->values.get(7));
        }
    }
    event_2363_72_end: ;
}
void Frames::event_func_16939()
{
    // event 2364_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2364_72_end;
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonsuitflametrail_3757_instances.has_selection()) goto event_2364_72_end;
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2364_72_end: ;
}
void Frames::event_func_16940()
{
    // event 2365_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1)) goto event_2365_72_end;
        brevonsuitflametrail_3757_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(brevonsuitflametrail_3757_instances, playercharactersensor_400_instances)) goto event_2365_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2365_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2365_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2365_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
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
    }
    event_2365_72_end: ;
}
void Frames::event_func_16941()
{
    // event 2367_72
    {
        if (!(group_main_engine_1)) goto event_2367_72_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2367_72_end;
        if (once_condition_2367_72) goto event_2367_72_end;
        once_condition_2367_72 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 56)) == (0))) goto event_2367_72_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (480000))) goto event_2367_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 56);
    }
    event_2367_72_end: ;
}
void Frames::event_func_16942()
{
    // event 2368_72
    {
        if (!(group_main_engine_1)) goto event_2368_72_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->alterables->values.get(3)) == (60))) goto event_2368_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (4))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2368_72_end;
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_2368_72_end: ;
}
void Frames::event_func_16943()
{
    // event 2369_72
    {
        if (!(group_main_engine_1)) goto event_2369_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2369_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_2369_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2369_72_end: ;
}
void Frames::event_func_16944()
{
    // event 2370_72
    {
        if (!(group_main_engine_1)) goto event_2370_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2370_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_2370_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2370_72_end: ;
}
void Frames::event_func_16945()
{
    // event 2371_72
    {
        if (!(group_main_engine_1)) goto event_2371_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2371_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2371_72_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2371_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2371_72_end: ;
}
void Frames::event_func_16946()
{
    // event 2372_72
    {
        if (!(group_main_engine_1)) goto event_2372_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2372_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_2372_72_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2372_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2372_72_end: ;
}
void Frames::event_func_16947()
{
    // event 2373_72
    {
        if (!(group_main_engine_1)) goto event_2373_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2373_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2373_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_2373_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2373_72_end: ;
}
void Frames::event_func_16948()
{
    // event 2374_72
    {
        if (!(group_main_engine_1)) goto event_2374_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2374_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_2374_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_2374_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2374_72_end: ;
}
void Frames::event_func_16949()
{
    // event 2375_72
    {
        if (!(group_main_engine_1)) goto event_2375_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2375_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_2375_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2375_72_end: ;
}
void Frames::event_func_16950()
{
    // event 2376_72
    {
        if (!(group_main_engine_1)) goto event_2376_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2376_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevonhitbox_3797_instances)) goto event_2376_72_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2376_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2376_72_end: ;
}
void Frames::event_func_16951()
{
    // event 2377_72
    {
        if (!(group_main_engine_1)) goto event_2377_72_end;
        brevonhitbox_3797_instances.clear_selection();
        for (ObjectIterator it(brevonhitbox_3797_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!brevonhitbox_3797_instances.has_selection()) goto event_2377_72_end;
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, brevonhitbox_3797_instances)) goto event_2377_72_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2377_72_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2377_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2377_72_end: ;
}
void Frames::event_func_16952()
{
    // event 2378_72
    {
        if (!(group_main_engine_1)) goto event_2378_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2378_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2378_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 4)) == (0))) goto event_2378_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)) == (0))) goto event_2378_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 4);
    }
    event_2378_72_end: ;
}
void Frames::event_func_16953()
{
    // event 2379_72
    {
        if (!(group_main_engine_1)) goto event_2379_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2379_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2379_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 5)) == (0))) goto event_2379_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 6)) < (5400000))) goto event_2379_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 5);
    }
    event_2379_72_end: ;
}
void Frames::event_func_16954()
{
    // event 2380_72
    {
        if (!(group_main_engine_1)) goto event_2380_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2380_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2380_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 6)) == (0))) goto event_2380_72_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 4)+((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9)) >= (6000))) goto event_2380_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 6);
    }
    event_2380_72_end: ;
}
void Frames::event_func_16955()
{
    // event 2381_72
    {
        if (!(group_main_engine_1)) goto event_2381_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2381_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2381_72_end;
        if (!((global_values->get(1)) == (0))) goto event_2381_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2381_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 1)) == (0))) goto event_2381_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 1);
    }
    event_2381_72_end: ;
}
void Frames::event_func_16956()
{
    // event 2382_72
    {
        if (!(group_main_engine_1)) goto event_2382_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2382_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2382_72_end;
        if (!((global_values->get(1)) >= (2))) goto event_2382_72_end;
        if (!((global_values->get(1)) <= (3))) goto event_2382_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2382_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 2)) == (0))) goto event_2382_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 2);
    }
    event_2382_72_end: ;
}
void Frames::event_func_16957()
{
    // event 2383_72
    {
        if (!(group_main_engine_1)) goto event_2383_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2383_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2383_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2383_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2383_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 3)) == (0))) goto event_2383_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 3);
    }
    event_2383_72_end: ;
}
void Frames::event_func_16958()
{
    // event 2384_72
    {
        if (!(group_main_engine_1)) goto event_2384_72_end;
        if (!((global_values->get(0)) >= (1))) goto event_2384_72_end;
        if (!((global_values->get(0)) <= (2))) goto event_2384_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2384_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2384_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 58)) == (0))) goto event_2384_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 58);
    }
    event_2384_72_end: ;
}
void Frames::event_func_16959()
{
    // event 2385_72
    {
        if (!(group_main_engine_1)) goto event_2385_72_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_2385_72_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 57)) == (0))) goto event_2385_72_end;
        if (!((get_min(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 1), 1)+get_min(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 2), 1)+get_min(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 3), 1)) >= (2))) goto event_2385_72_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 57);
    }
    event_2385_72_end: ;
}
void Frames::event_func_16960()
{
    // event 2542_72
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2542_72_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2542_72_end;
        if (!((global_values->get(4)) != (0))) goto event_2542_72_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+3, 100));
        }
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
        // {(779, 2): 'levelcardintro2_779_instances', (480, 2): 'levelcardfade_480_instances', (778, 2): 'levelcardintro3_778_instances'}
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2542_72_end: ;
}
void Frames::event_func_16961()
{
    // event 2543_72
    bool or_result_2543_72 = false;
    bool or_temp_result_2543_72_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2543_72_0_end;
        guiicon_471_instances.clear_selection();
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guiicon_471_instances.has_selection()) goto or_event_2543_72_0_end;
        if (!((global_values->get(4)) != (0))) goto or_event_2543_72_0_end;
        or_result_2543_72 = true;
        or_temp_result_2543_72_0 = true;
    }
    or_event_2543_72_0_end: ;
    guiicon_471_instances.clear_saved_selection();
    if (or_temp_result_2543_72_0) {
        guiicon_471_instances.save_selection();
    }
    // event 2543_72
    bool or_temp_result_2543_72_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto or_event_2543_72_1_end;
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (40))) { it.deselect(); continue; }
        }
        if (!brevonmechbackground_2355_instances.has_selection()) goto or_event_2543_72_1_end;
        if (!((global_values->get(4)) != (0))) goto or_event_2543_72_1_end;
        or_result_2543_72 = true;
        or_temp_result_2543_72_1 = true;
        or_event_2543_72_1_end: ;
        brevonmechbackground_2355_instances.clear_saved_selection();
        if (or_temp_result_2543_72_1) {
            brevonmechbackground_2355_instances.save_selection();
        }
        if (!or_result_2543_72) goto or_final_or_event_2543_72_1_end;
        guiicon_471_instances.empty_selection();
        brevonmechbackground_2355_instances.empty_selection();
        if (or_temp_result_2543_72_1) {
            brevonmechbackground_2355_instances.restore_selection();
        }
        if (or_temp_result_2543_72_0) {
            guiicon_471_instances.restore_selection();
        }
        guiscoretimerings_470_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_470_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(guiicon_471_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        guilives_473_instances.clear_selection();
        for (ObjectIterator it(guilives_473_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_visible(true);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12), 2));
            ((Active*)*it)->alterables->values.set(20, 0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_2543_72_1_end: ;
}
void Frames::event_func_16962()
{
    // event 2588_72
    {
        if (!(group_pause_1)) goto event_2588_72_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2588_72_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2588_72_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2588_72_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkyplasmashot_2582_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectstinyexplosion_3761_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3761_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2588_72_end: ;
}
void Frames::event_func_16963()
{
    // event 2590_72
    bool or_result_2590_72 = false;
    bool or_temp_result_2590_72_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2590_72_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2590_72_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2590_72_0_end;
        or_result_2590_72 = true;
        or_temp_result_2590_72_0 = true;
    }
    or_event_2590_72_0_end: ;
    // event 2590_72
    bool or_temp_result_2590_72_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2590_72_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2590_72_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2590_72_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2590_72_1_end;
        or_result_2590_72 = true;
        or_temp_result_2590_72_1 = true;
        or_event_2590_72_1_end: ;
        if (!or_result_2590_72) goto or_final_or_event_2590_72_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3428_instances))->start_animation();
        ((Active*)get_instance(objecttransporter_3360_instances))->start_animation();
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(effectterreonwarning_3009_instances))->start_animation();
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->start_animation();
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssparkyplasmashot_2582_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectstinyexplosion_3761_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3761_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2590_72_1_end: ;
}
void Frames::event_func_16964()
{
    // event 2599_72
    {
        if (!(group_pause_1)) goto event_2599_72_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2599_72_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2599_72_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2599_72_end;
        if (!((global_values->get(1)) == (5))) goto event_2599_72_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_72();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2599_72_end: ;
}
void Frames::event_func_16965()
{
    // event 2606_72
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2606_72_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2606_72_end;
        if (not_always_2606_72 > loop_count) {
            not_always_2606_72 = loop_count + 2;
            goto event_2606_72_end;
        }
        not_always_2606_72 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3428_instances))->stop_animation();
        ((Active*)get_instance(objecttransporter_3360_instances))->stop_animation();
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(effectterreonwarning_3009_instances))->stop_animation();
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->stop_animation();
        ((Active*)get_instance(brevon_3698_instances))->stop_animation();
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2606_72_end: ;
}
void Frames::event_func_16966()
{
    // event 2607_72
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2607_72_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2607_72_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2607_72_end;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objecttransporterstart_3428_instances))->start_animation();
        ((Active*)get_instance(objecttransporter_3360_instances))->start_animation();
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(effectterreonwarning_3009_instances))->start_animation();
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(kingdomstone_1602_instances))->start_animation();
        ((Active*)get_instance(brevon_3698_instances))->start_animation();
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2607_72_end: ;
}
void Frames::handle_frame_73_events()
{
    test_collisions_72();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_4593();
    event_func_4595();
    event_func_16588();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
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
    event_func_3054();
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
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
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
    event_func_3063();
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
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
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
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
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
    event_func_3072();
    event_func_3073();
    event_func_3074();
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
    event_func_3077();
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
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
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
    event_func_3085();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_3086();
    event_func_1908();
    event_func_3088();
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
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_3090();
    event_func_3092();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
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
    event_func_3102();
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
    event_func_6498();
    event_func_6499();
    event_func_3106();
    event_func_6500();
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
    event_func_6501();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_16280();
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
    event_func_16281();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_16282();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_16283();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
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
    event_func_3151();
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
    event_func_16284();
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
    event_func_3152();
    event_func_2212();
    event_func_3153();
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
    event_func_3164();
    event_func_2283();
    event_func_3165();
    event_func_3166();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_3181();
    event_func_3182();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_3185();
    event_func_3186();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_3231();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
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
    event_func_3277();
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
    event_func_3278();
    event_func_3279();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_3280();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_3281();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_3282();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_3283();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_4118();
    event_func_6502();
    event_func_2736();
    event_func_4120();
    event_func_4121();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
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
    event_func_3316();
    event_func_3317();
    event_func_6511();
    event_func_3318();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_6512();
    event_func_6513();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_15263();
    event_func_15264();
    event_func_15265();
    event_func_15266();
    event_func_16285();
    event_func_14769();
    event_func_15573();
    event_func_14771();
    event_func_15152();
    event_func_14773();
    event_func_14774();
    event_func_16286();
    event_func_14776();
    event_func_14777();
    event_func_14778();
    event_func_13977();
    event_func_13978();
    event_func_13979();
    event_func_13980();
    event_func_13981();
    event_func_13982();
    event_func_13983();
    event_func_13984();
    event_func_13985();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1_end;
    event_func_16287();
    event_func_16288();
    event_func_16289();
    event_func_16290();
    event_func_16291();
    event_func_16292();
    event_func_16293();
    event_func_16294();
    event_func_16295();
    event_func_16296();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1_end: ;
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_15194();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14821();
    event_func_14258();
    event_func_16297();
    event_func_15590();
    event_func_15591();
    event_func_15592();
    event_func_15593();
    event_func_15594();
    event_func_15595();
    event_func_15596();
    event_func_15597();
    event_func_15598();
    event_func_15599();
    event_func_15600();
    event_func_15601();
    event_func_15602();
    event_func_15603();
    event_func_15604();
    event_func_16298();
    event_func_16299();
    event_func_16300();
    event_func_16301();
    event_func_16302();
    event_func_16303();
    event_func_15611();
    event_func_15612();
    event_func_15613();
    event_func_16304();
    event_func_16305();
    event_func_16306();
    event_func_16307();
    event_func_15618();
    event_func_16308();
    event_func_15620();
    event_func_16309();
    event_func_16310();
    event_func_16311();
    event_func_16312();
    event_func_16208();
    event_func_16209();
    event_func_16210();
    event_func_16211();
    event_func_16212();
    event_func_16213();
    event_func_16313();
    event_func_16215();
    event_func_11545();
    event_func_11546();
    event_func_16314();
    event_func_16315();
    event_func_16316();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_16317();
    event_func_16318();
    event_func_16319();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4587();
    event_func_4588();
    event_func_15762();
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
    event_func_4604();
    event_func_4605();
    event_func_16320();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_5379();
    event_func_16321();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_16322();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_4448();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_16323();
    event_func_16324();
    event_func_16325();
    event_func_16326();
    event_func_16327();
    event_func_16328();
    event_func_16329();
    event_func_16330();
    event_func_16331();
    event_func_16332();
    event_func_16333();
    event_func_16334();
    event_func_16335();
    event_func_16336();
    event_func_16337();
    if (!group_main_engine_level_specific_methods_cutscenes_approach_brevon_1) goto group_main_engine_level_specific_methods_cutscenes_approach_brevon_1_end;
    event_func_16338();
    event_func_16339();
    event_func_16340();
    event_func_16341();
    event_func_16342();
    event_func_16343();
    event_func_16344();
    event_func_16345();
    event_func_16346();
    event_func_16347();
    event_func_16348();
    event_func_16349();
    event_func_16350();
    event_func_16351();
    event_func_16352();
    event_func_16353();
    event_func_16354();
    group_main_engine_level_specific_methods_cutscenes_approach_brevon_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1_end;
    event_func_16355();
    event_func_16356();
    event_func_16357();
    event_func_16358();
    event_func_16359();
    event_func_16360();
    event_func_16361();
    event_func_16362();
    event_func_16363();
    event_func_16364();
    event_func_16365();
    event_func_16366();
    event_func_16367();
    event_func_16368();
    event_func_16369();
    event_func_16370();
    event_func_16371();
    event_func_16372();
    event_func_16373();
    event_func_16374();
    event_func_16375();
    group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1) goto group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1_end;
    event_func_16376();
    event_func_16377();
    event_func_16378();
    event_func_16379();
    event_func_16380();
    event_func_16381();
    event_func_16382();
    group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_mech_defeated_1) goto group_main_engine_level_specific_methods_cutscenes_mech_defeated_1_end;
    event_func_16383();
    event_func_16384();
    event_func_16385();
    event_func_16386();
    event_func_16387();
    event_func_16388();
    event_func_16389();
    event_func_16390();
    event_func_16391();
    event_func_16392();
    event_func_16393();
    event_func_16394();
    event_func_16395();
    event_func_16396();
    event_func_16397();
    event_func_16398();
    event_func_16399();
    event_func_16400();
    event_func_16401();
    event_func_16402();
    event_func_16403();
    event_func_16404();
    event_func_16405();
    event_func_16406();
    event_func_16407();
    event_func_16408();
    event_func_16409();
    event_func_16410();
    event_func_16411();
    event_func_16412();
    group_main_engine_level_specific_methods_cutscenes_mech_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1) goto group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1_end;
    event_func_16413();
    event_func_16414();
    event_func_16415();
    event_func_16416();
    event_func_16417();
    event_func_16418();
    event_func_16419();
    event_func_16420();
    event_func_16421();
    event_func_16422();
    event_func_16423();
    event_func_16424();
    event_func_16425();
    event_func_16426();
    event_func_16427();
    event_func_16428();
    event_func_16429();
    event_func_16430();
    event_func_16431();
    event_func_16432();
    event_func_16433();
    event_func_16434();
    event_func_16435();
    group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) goto group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1_end;
    event_func_16436();
    group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_16437();
    event_func_16438();
    event_func_16439();
    event_func_16440();
    event_func_16441();
    event_func_16442();
    event_func_16443();
    event_func_16444();
    event_func_16445();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end;
    event_func_16446();
    event_func_16447();
    event_func_16448();
    event_func_16449();
    event_func_16450();
    event_func_16451();
    event_func_16452();
    event_func_16453();
    event_func_16454();
    event_func_16455();
    event_func_16456();
    event_func_16457();
    event_func_16458();
    event_func_16459();
    event_func_16460();
    event_func_16461();
    event_func_16462();
    event_func_16463();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_16464();
    event_func_16465();
    event_func_16466();
    event_func_16467();
    event_func_16468();
    event_func_16469();
    event_func_16470();
    event_func_16471();
    event_func_16472();
    event_func_16473();
    event_func_16474();
    event_func_16475();
    event_func_16476();
    event_func_16477();
    event_func_16478();
    event_func_16479();
    event_func_16480();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_16481();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_16482();
    event_func_16483();
    event_func_16484();
    event_func_16485();
    event_func_16486();
    event_func_16487();
    event_func_16488();
    event_func_16489();
    event_func_16490();
    event_func_16491();
    event_func_16492();
    event_func_16493();
    event_func_16494();
    event_func_16495();
    event_func_16496();
    event_func_16497();
    event_func_16498();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_16499();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_16500();
    event_func_16501();
    event_func_16502();
    event_func_16503();
    event_func_16504();
    event_func_16505();
    event_func_16506();
    event_func_16507();
    event_func_16508();
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end;
    event_func_11287();
    event_func_11288();
    event_func_16509();
    event_func_16510();
    event_func_16511();
    event_func_16512();
    event_func_16513();
    event_func_16514();
    event_func_16515();
    event_func_16516();
    event_func_16517();
    event_func_16518();
    event_func_16519();
    event_func_16520();
    event_func_16521();
    event_func_16522();
    event_func_16523();
    event_func_16524();
    event_func_16525();
    event_func_16526();
    event_func_16527();
    event_func_16528();
    event_func_16529();
    event_func_16530();
    event_func_16531();
    event_func_16532();
    event_func_16533();
    event_func_16534();
    event_func_16535();
    event_func_11313();
    event_func_16536();
    event_func_11315();
    event_func_16537();
    event_func_16538();
    event_func_16539();
    event_func_11319();
    event_func_11320();
    event_func_16540();
    event_func_16541();
    event_func_16542();
    event_func_16543();
    event_func_16544();
    event_func_16545();
    event_func_16546();
    event_func_16547();
    event_func_16548();
    event_func_16549();
    event_func_16550();
    event_func_11331();
    event_func_16551();
    event_func_16552();
    event_func_11332();
    event_func_11333();
    event_func_16553();
    event_func_16554();
    event_func_16555();
    event_func_16556();
    event_func_16557();
    event_func_16558();
    event_func_16559();
    event_func_16560();
    event_func_16561();
    event_func_16562();
    event_func_11344();
    event_func_16563();
    event_func_16564();
    event_func_11347();
    event_func_11348();
    event_func_11349();
    event_func_11350();
    event_func_11351();
    event_func_11352();
    event_func_11353();
    event_func_11354();
    event_func_11355();
    event_func_11356();
    event_func_16565();
    event_func_16566();
    event_func_11359();
    event_func_11360();
    event_func_11361();
    event_func_11362();
    event_func_16567();
    event_func_16568();
    event_func_16569();
    event_func_16570();
    event_func_11366();
    event_func_16571();
    event_func_16572();
    event_func_16573();
    event_func_16574();
    event_func_16575();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1_end: ;
    event_func_11370();
    event_func_11371();
    event_func_11372();
    event_func_11373();
    event_func_11374();
    event_func_11375();
    event_func_11376();
    event_func_11377();
    event_func_16576();
    event_func_16577();
    event_func_11380();
    event_func_11381();
    event_func_11382();
    event_func_11383();
    event_func_11384();
    event_func_16578();
    event_func_16579();
    event_func_16580();
    event_func_16581();
    event_func_16582();
    event_func_16583();
    event_func_16583();
    event_func_16584();
    event_func_16585();
    event_func_16586();
    event_func_16587();
    event_func_16589();
    event_func_16590();
    event_func_16591();
    event_func_16592();
    event_func_16593();
    event_func_16594();
    event_func_16594();
    event_func_16595();
    event_func_16596();
    event_func_16597();
    event_func_16598();
    event_func_16599();
    event_func_16600();
    event_func_16601();
    event_func_16602();
    event_func_16603();
    event_func_16604();
    event_func_16605();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) goto group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1_end;
    event_func_16606();
    event_func_16607();
    event_func_16608();
    event_func_16609();
    event_func_16610();
    event_func_16611();
    event_func_16612();
    event_func_16613();
    event_func_16614();
    event_func_16615();
    event_func_16616();
    event_func_16617();
    event_func_16618();
    event_func_16619();
    event_func_16620();
    event_func_16621();
    event_func_16622();
    event_func_16623();
    event_func_16624();
    event_func_16625();
    event_func_16626();
    event_func_16627();
    event_func_16628();
    event_func_16629();
    event_func_16630();
    event_func_16631();
    event_func_16632();
    event_func_16633();
    event_func_16634();
    event_func_16635();
    event_func_16636();
    event_func_16637();
    event_func_16638();
    event_func_16639();
    event_func_16640();
    event_func_16641();
    event_func_16642();
    event_func_16643();
    event_func_16644();
    event_func_16645();
    event_func_16646();
    event_func_16647();
    event_func_16648();
    event_func_16649();
    event_func_16650();
    event_func_16651();
    event_func_16652();
    event_func_16653();
    event_func_16654();
    event_func_16655();
    event_func_16656();
    event_func_16657();
    event_func_16658();
    event_func_16659();
    event_func_16660();
    event_func_16661();
    event_func_16662();
    event_func_16663();
    event_func_16664();
    event_func_16665();
    event_func_16666();
    event_func_16667();
    event_func_16668();
    event_func_16669();
    event_func_16670();
    event_func_16671();
    event_func_16672();
    event_func_16673();
    event_func_16674();
    event_func_16675();
    event_func_16676();
    event_func_16677();
    event_func_16678();
    event_func_16679();
    event_func_16680();
    event_func_16681();
    event_func_16682();
    event_func_16683();
    event_func_16684();
    event_func_16685();
    event_func_16686();
    event_func_16687();
    event_func_16688();
    event_func_16689();
    event_func_16690();
    event_func_16691();
    event_func_16692();
    event_func_16693();
    event_func_16694();
    event_func_16695();
    event_func_16696();
    event_func_16697();
    event_func_16698();
    event_func_16699();
    event_func_16700();
    event_func_16701();
    event_func_16702();
    event_func_16703();
    event_func_16704();
    event_func_16704();
    event_func_16705();
    event_func_16706();
    event_func_16707();
    event_func_16708();
    event_func_16709();
    event_func_16710();
    event_func_16711();
    event_func_16712();
    event_func_16713();
    event_func_16714();
    event_func_16714();
    event_func_16715();
    event_func_16716();
    event_func_16717();
    event_func_16718();
    event_func_16719();
    event_func_16720();
    event_func_16721();
    event_func_16722();
    event_func_16723();
    event_func_16724();
    event_func_16725();
    event_func_16726();
    event_func_16727();
    event_func_16728();
    event_func_16729();
    event_func_16730();
    event_func_16731();
    event_func_16732();
    event_func_16733();
    event_func_16734();
    event_func_16735();
    event_func_16736();
    event_func_16737();
    event_func_16738();
    event_func_16739();
    event_func_16740();
    event_func_16741();
    event_func_16742();
    event_func_16743();
    event_func_16744();
    event_func_16745();
    event_func_16746();
    event_func_16747();
    event_func_16748();
    event_func_16749();
    event_func_16750();
    event_func_16751();
    event_func_16752();
    event_func_16753();
    event_func_16754();
    event_func_16755();
    event_func_16756();
    event_func_16757();
    event_func_16758();
    event_func_16759();
    event_func_16760();
    event_func_16761();
    event_func_16762();
    event_func_16763();
    event_func_16764();
    event_func_16765();
    event_func_16766();
    event_func_16767();
    event_func_16768();
    event_func_16769();
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1_end;
    event_func_16770();
    event_func_16771();
    event_func_16772();
    event_func_16773();
    event_func_16774();
    event_func_16775();
    event_func_16776();
    event_func_16777();
    event_func_16778();
    event_func_16779();
    event_func_16780();
    event_func_16781();
    event_func_16782();
    event_func_16783();
    event_func_16784();
    event_func_16785();
    event_func_16786();
    event_func_16787();
    event_func_16788();
    event_func_16789();
    event_func_16790();
    event_func_16791();
    event_func_16792();
    event_func_16793();
    event_func_16794();
    event_func_16795();
    event_func_16796();
    event_func_16797();
    event_func_16798();
    event_func_16799();
    event_func_16800();
    event_func_16801();
    event_func_16802();
    event_func_16803();
    event_func_16804();
    event_func_16805();
    event_func_16806();
    event_func_16807();
    event_func_16808();
    event_func_16809();
    event_func_16810();
    event_func_16811();
    event_func_16812();
    event_func_16813();
    event_func_16814();
    event_func_16815();
    event_func_16816();
    event_func_16817();
    event_func_16818();
    event_func_16819();
    event_func_16820();
    event_func_16821();
    event_func_16822();
    event_func_16823();
    event_func_16824();
    event_func_16825();
    event_func_16826();
    event_func_16827();
    event_func_16828();
    event_func_16829();
    event_func_16830();
    event_func_16831();
    event_func_16832();
    event_func_16833();
    event_func_16834();
    event_func_16835();
    event_func_16836();
    event_func_16837();
    event_func_16838();
    event_func_16839();
    event_func_16840();
    event_func_16841();
    event_func_16842();
    event_func_16843();
    event_func_16844();
    event_func_16845();
    event_func_16846();
    event_func_16847();
    event_func_16848();
    event_func_16849();
    event_func_16850();
    event_func_16851();
    event_func_16852();
    event_func_16853();
    event_func_16854();
    event_func_16855();
    event_func_16856();
    event_func_16857();
    event_func_16858();
    event_func_16859();
    event_func_16860();
    event_func_16861();
    event_func_16862();
    event_func_16863();
    event_func_16864();
    event_func_16865();
    event_func_16866();
    event_func_16867();
    event_func_16868();
    event_func_16869();
    event_func_16870();
    event_func_16871();
    event_func_16872();
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1_end;
    event_func_16873();
    event_func_16874();
    event_func_16875();
    event_func_16876();
    event_func_16877();
    event_func_16878();
    event_func_16879();
    event_func_16880();
    event_func_16881();
    event_func_16882();
    event_func_16883();
    event_func_16884();
    event_func_16885();
    event_func_16886();
    event_func_16887();
    event_func_16888();
    event_func_16889();
    event_func_16890();
    event_func_16891();
    event_func_16892();
    event_func_16893();
    event_func_16894();
    event_func_16895();
    event_func_16896();
    event_func_16897();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1_end: ;
    event_func_16898();
    if (!group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1) goto group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1_end;
    event_func_16899();
    event_func_16900();
    event_func_16901();
    event_func_16902();
    event_func_16903();
    event_func_16904();
    event_func_16905();
    event_func_16906();
    event_func_16907();
    event_func_16908();
    event_func_16909();
    event_func_16910();
    event_func_16911();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1_end: ;
    event_func_16912();
    event_func_16913();
    event_func_16914();
    event_func_16915();
    event_func_16916();
    event_func_16917();
    event_func_16918();
    event_func_16919();
    event_func_16920();
    event_func_16921();
    event_func_16922();
    event_func_16923();
    event_func_16924();
    event_func_16925();
    event_func_16926();
    event_func_16927();
    event_func_16928();
    event_func_16929();
    event_func_16930();
    event_func_16931();
    event_func_16932();
    event_func_16933();
    event_func_16934();
    event_func_16935();
    event_func_16936();
    event_func_16937();
    event_func_16938();
    event_func_16939();
    event_func_16940();
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1_end: ;
    event_func_16941();
    event_func_16942();
    event_func_16943();
    event_func_16944();
    event_func_16945();
    event_func_16946();
    event_func_16947();
    event_func_16948();
    event_func_16949();
    event_func_16950();
    event_func_16951();
    event_func_16952();
    event_func_16953();
    event_func_16954();
    event_func_16955();
    event_func_16956();
    event_func_16957();
    event_func_16958();
    event_func_16959();
    event_func_2832();
    event_func_3572();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_3573();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    event_func_16960();
    event_func_16961();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_5576();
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
    event_func_16962();
    event_func_16963();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_16964();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_16965();
    event_func_16966();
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
void Frames::handle_frame_73_pre_events()
{
    event_func_2962();
}
void Frames::event_func_16967()
{
    // event 1_72
    {
        if (!((global_values->get(0)) < (2))) goto event_1_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(3);
    }
    event_1_72_end: ;
}
void Frames::event_func_16968()
{
    // event 2_72
    {
        if (!((global_values->get(4)) == (99))) goto event_2_72_end;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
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
        // {}
        if (!group_main_engine_level_specific_methods_cutscenes_ending_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_1 = true;
        }
    }
    event_2_72_end: ;
}
void Frames::event_func_16969()
{
    // event 3_72
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 13);
    }
    event_3_72_end: ;
}
void Frames::event_func_16970()
{
    // event 10_72
    {
        if (!(group_main_engine_1)) goto event_10_72_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 55);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_10_72_end: ;
}
void Frames::event_func_16971()
{
    // event 27_72
    {
        if (!(group_main_engine_1)) goto event_27_72_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.98);
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback_3770_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->alterables->values.set(6, -0.5);
        ((SystemBox*)get_instance(parallaxspaceback2_3771_instances))->set_visible(false);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->alterables->values.set(6, -1);
        ((SystemBox*)get_instance(parallaxspaceback3_3772_instances))->set_visible(false);
    }
    event_27_72_end: ;
}
