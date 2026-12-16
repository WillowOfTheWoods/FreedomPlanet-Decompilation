#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_10573()
{
    // event 1929_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1929_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1929_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto event_1929_41_end;
        if (not_always_1929_41 > loop_count) {
            not_always_1929_41 = loop_count + 2;
            goto event_1929_41_end;
        }
        not_always_1929_41 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_NULLHIT_2_30);
    }
    event_1929_41_end: ;
}
void Frames::event_func_10574()
{
    // event 1930_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1930_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1930_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto event_1930_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) <= (0))) goto event_1930_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(12)) <= (0))) goto event_1930_41_end;
        {
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(4))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1930_41_end: ;
}
void Frames::event_func_10575()
{
    // event 1931_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1931_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1931_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto event_1931_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) <= (0))) goto event_1931_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(12)) <= (0))) goto event_1931_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.disable(3);
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 30);
        }
        {
            ((Active*)get_instance(npcneera_2480_instances))->set_shader(Render::NONE);
        }
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
    }
    event_1931_41_end: ;
}
void Frames::event_func_10576()
{
    // event 1932_41
    bool or_result_1932_41 = false;
    bool or_temp_result_1932_41_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto or_event_1932_41_0_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto or_event_1932_41_0_end;
        or_result_1932_41 = true;
        or_temp_result_1932_41_0 = true;
    }
    or_event_1932_41_0_end: ;
    bossneerahitbox_2481_instances.clear_saved_selection();
    if (or_temp_result_1932_41_0) {
        bossneerahitbox_2481_instances.save_selection();
    }
    // event 1932_41
    bool or_temp_result_1932_41_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto or_event_1932_41_1_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (25))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto or_event_1932_41_1_end;
        or_result_1932_41 = true;
        or_temp_result_1932_41_1 = true;
        or_event_1932_41_1_end: ;
        if (or_temp_result_1932_41_1) {
            bossneerahitbox_2481_instances.save_selection();
        }
        if (!or_result_1932_41) goto or_final_or_event_1932_41_1_end;
        bossneerahitbox_2481_instances.clear_selection();
        if (or_temp_result_1932_41_0 || or_temp_result_1932_41_1) {
            bossneerahitbox_2481_instances.restore_selection();
        }
        {
            ((Active*)get_instance(npcneera_2480_instances))->set_shader(Render::NONE);
        }
    }
    or_final_or_event_1932_41_1_end: ;
}
void Frames::event_func_10577()
{
    // event 1933_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1933_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1933_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto event_1933_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) <= (0))) goto event_1933_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(12)) > (0))) goto event_1933_41_end;
        {
            qualifier_21.clear_selection();
            for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(4))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_21); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1933_41_end: ;
}
void Frames::event_func_10578()
{
    // event 1934_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1934_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1934_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_on(3))) goto event_1934_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) <= (0))) goto event_1934_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(12)) > (0))) goto event_1934_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.sub(12, 1);
        {
            ((Active*)get_instance(npcneera_2480_instances))->set_shader(Render::NONE);
        }
        media.play_id(SOUND_ITEM_SHIELDHIT_315, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(11, 30);
    }
    event_1934_41_end: ;
}
void Frames::event_func_10579()
{
    // event 1935_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1935_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) > (0))) goto event_1935_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.sub(11, 1);
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1935_41_end: ;
}
void Frames::event_func_10580()
{
    // event 1936_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1936_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1936_41_end;
        if (!(((Active*)get_instance(npcneera_2480_instances))->alterables->flags.is_off(3))) goto event_1936_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(11)) <= (0))) goto event_1936_41_end;
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1936_41_end: ;
}
void Frames::event_func_10581()
{
    // event 1937_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1937_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(bossneerahitbox_2481_instances, default_active_instance))->alterables->values.get(3)*35))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1937_41_end;
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(4);
        {
            if (loops == NULL) goto dynamic_1937_41_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_n_hit_194+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_1937_41_0_end;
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
        dynamic_1937_41_0_end: ;
        // {}
        // {(2481, 2): 'bossneerahitbox_2481_instances'}
        media.play_id(SOUND_NE_HURT_2_296, -1, 1);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.disable(5);
    }
    event_1937_41_end: ;
}
void Frames::event_func_10582()
{
    // event 1938_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1)) goto event_1938_41_end;
        bossneerahitbox_2481_instances.clear_selection();
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossneerahitbox_2481_instances.has_selection()) goto event_1938_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) < (6))) goto event_1938_41_end;
        for (ObjectIterator it(bossneerahitbox_2481_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 6);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->flags.enable(4);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        FrameObject * single_instance_1938_41_0; single_instance_1938_41_0 = NULL;
        // select single: true false false
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator p_it(bossicering_2473_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1938_41_0 == NULL)
                    single_instance_1938_41_0 = new_obj;
            }
        }
        if (single_instance_1938_41_0 == NULL) {
            single_instance_1938_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1938_41_0->destroy();
        }
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1938_41_end: ;
}
void Frames::event_func_10583()
{
    // event 1939_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1939_41_end;
        if (not_always_1939_41 > loop_count) {
            not_always_1939_41 = loop_count + 2;
            goto event_1939_41_end;
        }
        not_always_1939_41 = loop_count + 2;
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercoppropellor2_2350_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2350_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->move_front();
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercoppropellor_2349_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2349_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->move_front();
    }
    event_1939_41_end: ;
}
void Frames::event_func_10584()
{
    // event 1940_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1940_41_end;
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(width+200);
        }
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(4)+0.2, 10));
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(3, 1);
    }
    event_1940_41_end: ;
}
void Frames::event_func_10585()
{
    // event 1941_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1941_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->get_x()) < (((Active*)get_instance(bosshovercop_2347_instances))->get_x()))) goto event_1941_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(4, 0);
    }
    event_1941_41_end: ;
}
void Frames::event_func_10586()
{
    // event 1942_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1)) goto event_1942_41_end;
        if (!((((Active*)get_instance(npcneera_2480_instances))->alterables->values.get(4)) == (0))) goto event_1942_41_end;
        ((Active*)get_instance(npcneera_2480_instances))->move_back(((Active*)get_instance(bosshovercop_2347_instances)));
        ((Active*)get_instance(npcneera_2480_instances))->move_front(((Active*)get_instance(bosshovercopturbine2_2346_instances)));
        {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2347_instances));
            if (parent == NULL) goto pos_end_1942_41_0;
            ((Active*)get_instance(npcneera_2480_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + -50);
            pos_end_1942_41_0: ;
        }
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(0);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(1);
    }
    event_1942_41_end: ;
}
void Frames::event_func_10587()
{
    // event 1943_41
    {
        if (!(group_main_engine_1)) goto event_1943_41_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1943_41_end;
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1943_41_end: ;
}
void Frames::event_func_10588()
{
    // event 1944_41
    {
        if (!(group_main_engine_1)) goto event_1944_41_end;
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossicering_2473_instances.has_selection()) goto event_1944_41_end;
        FrameObject * single_instance_1944_41_0; single_instance_1944_41_0 = pick_random(bossicering_2473_instances);
        if (single_instance_1944_41_0 == NULL) goto event_1944_41_end;
        ((Active*)((Active*)single_instance_1944_41_0))->alterables->flags.disable(1);
        FrameObject * single_instance_1944_41_1; single_instance_1944_41_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_1944_41_0)->x + 0, ((Active*)single_instance_1944_41_0)->y + 0), ((Active*)single_instance_1944_41_0)->layer);
            if (single_instance_1944_41_1 == NULL)
                single_instance_1944_41_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1944_41_1))->set_x(((Active*)single_instance_1944_41_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1944_41_1))->set_y(((Active*)single_instance_1944_41_0)->get_y()-16+randrange_event(33));
    }
    event_1944_41_end: ;
}
void Frames::event_func_10589()
{
    // event 1950_41
    {
        if (!(group_main_engine_1)) goto event_1950_41_end;
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (2))) { it.deselect(); continue; }
        }
        if (!bossicering_2473_instances.has_selection()) goto event_1950_41_end;
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1950_41_0; single_instance_1950_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicering_2473_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1950_41_0 == NULL)
                    single_instance_1950_41_0 = new_obj;
            }
        }
        if (single_instance_1950_41_0 == NULL) {
            single_instance_1950_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1950_41_0->destroy();
        }
    }
    event_1950_41_end: ;
}
void Frames::event_func_10590()
{
    // event 1951_41
    {
        if (!(group_main_engine_1)) goto event_1951_41_end;
        if (!((bossicering_2473_instances.size()) > (0))) goto event_1951_41_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1951_41_end;
        bossicering_2473_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossicering_2473_instances, player_406_instances)) goto event_1951_41_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1951_41_0; single_instance_1951_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicering_2473_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1951_41_0 == NULL)
                    single_instance_1951_41_0 = new_obj;
            }
        }
        if (single_instance_1951_41_0 == NULL) {
            single_instance_1951_41_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1951_41_0->destroy();
        }
    }
    event_1951_41_end: ;
}
void Frames::event_func_10591()
{
    // event 1957_41
    {
        if (!(group_main_engine_1)) goto event_1957_41_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1957_41_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1957_41_0; single_instance_1957_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1957_41_0 == NULL)
                    single_instance_1957_41_0 = new_obj;
            }
        }
        if (single_instance_1957_41_0 == NULL) {
            single_instance_1957_41_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1957_41_0->destroy();
        }
        FrameObject * single_instance_1957_41_1; single_instance_1957_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1957_41_1 == NULL)
                    single_instance_1957_41_1 = new_obj;
            }
        }
        if (single_instance_1957_41_1 == NULL) {
            single_instance_1957_41_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1957_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1957_41_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1957_41_0))->set_scale(3);
    }
    event_1957_41_end: ;
}
void Frames::event_func_10592()
{
    // event 1958_41
    {
        if (!(group_main_engine_1)) goto event_1958_41_end;
        bossicemissile_2449_instances.clear_selection();
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!bossicemissile_2449_instances.has_selection()) goto event_1958_41_end;
        for (ObjectIterator it(bossicemissile_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1958_41_0; single_instance_1958_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1958_41_0 == NULL)
                    single_instance_1958_41_0 = new_obj;
            }
        }
        if (single_instance_1958_41_0 == NULL) {
            single_instance_1958_41_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1958_41_0->destroy();
        }
        FrameObject * single_instance_1958_41_1; single_instance_1958_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicemissile_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1958_41_1 == NULL)
                    single_instance_1958_41_1 = new_obj;
            }
        }
        if (single_instance_1958_41_1 == NULL) {
            single_instance_1958_41_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1958_41_1->destroy();
        }
        ((Active*)((Active*)single_instance_1958_41_1))->force_speed(50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
        ((Active*)((Active*)single_instance_1958_41_0))->set_scale(3);
    }
    event_1958_41_end: ;
}
void Frames::event_func_10593()
{
    // event 1968_41
    {
        if (!(group_main_engine_1)) goto event_1968_41_end;
        bossicecrystal_2446_instances.clear_selection();
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!bossicecrystal_2446_instances.has_selection()) goto event_1968_41_end;
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_1968_41_0; single_instance_1968_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstickyice_2447(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1968_41_0 == NULL)
                    single_instance_1968_41_0 = new_obj;
            }
        }
        if (single_instance_1968_41_0 == NULL) {
            single_instance_1968_41_0 = add_object(create_effectstickyice_2447(0, 0), 0);
            single_instance_1968_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1968_41_0))->set_angle(-30+randrange_event(61), 0);
        for (ObjectIterator it(bossicecrystal_2446_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
        FrameObject * single_instance_1968_41_1; single_instance_1968_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossicecrystal_2446_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1968_41_1 == NULL)
                    single_instance_1968_41_1 = new_obj;
            }
        }
        if (single_instance_1968_41_1 == NULL) {
            single_instance_1968_41_1 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1968_41_1->destroy();
        }
    }
    event_1968_41_end: ;
}
void Frames::event_func_10594()
{
    // event 1976_41
    {
        if (!(group_main_engine_1)) goto event_1976_41_end;
        if (!((effectstickyice_2447_instances.size()) > (0))) goto event_1976_41_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1976_41_end;
        effectstickyice_2447_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(effectstickyice_2447_instances, player_406_instances)) goto event_1976_41_end;
        for (ObjectIterator it(effectstickyice_2447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!effectstickyice_2447_instances.has_selection()) goto event_1976_41_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(5, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(160, 192, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(160, 192, 255));
        }
    }
    event_1976_41_end: ;
}
void Frames::event_func_10595()
{
    // event 1977_41
    {
        if (!(group_main_engine_1)) goto event_1977_41_end;
        if (!((((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.get(5)) > (0))) goto event_1977_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.sub(5, 1);
    }
    event_1977_41_end: ;
}
void Frames::event_func_10596()
{
    // event 1980_41
    {
        if (!(group_main_engine_1)) goto event_1980_41_end;
        if (!((global_values->get(4)) >= (10))) goto event_1980_41_end;
        if (once_condition_1980_41) goto event_1980_41_end;
        once_condition_1980_41 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) {
            group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = true;
        }
        if (!group_main_engine_level_specific_methods_submarine_section_1) {
            group_main_engine_level_specific_methods_submarine_section_1 = true;
        }
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1980_41_end: ;
}
void Frames::event_func_10597()
{
    // event 1981_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1981_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)) > (-600))) goto event_1981_41_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.sub(0, 2);
    }
    event_1981_41_end: ;
}
void Frames::event_func_10598()
{
    // event 1982_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1982_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1)) < (600))) goto event_1982_41_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.add(1, 1);
    }
    event_1982_41_end: ;
}
void Frames::event_func_10599()
{
    // event 1983_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1983_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) >= (5))) goto event_1983_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1983_41_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1)) < (600))) goto event_1983_41_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, 1);
    }
    event_1983_41_end: ;
}
void Frames::event_func_10600()
{
    // event 1984_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1984_41_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(5-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(0)+sin_deg(global_values->get_int(3)%MathHelper()%360)*40);
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(6-1, ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(1));
    }
    event_1984_41_end: ;
}
void Frames::event_func_10601()
{
    // event 1985_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1985_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1985_41_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1985_41_end: ;
}
void Frames::event_func_10602()
{
    // event 1986_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1986_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10580))) goto event_1986_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) < (5))) goto event_1986_41_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(5-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_41();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_1986_41_end: ;
}
void Frames::event_func_10603()
{
    // event 1987_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1987_41_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (10580))) goto event_1987_41_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) >= (5))) goto event_1987_41_end;
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_layer(4-1);
        {
            loop_update_layer_running = true;
            int times = int(1);
            loop_update_layer_index = 0;
            while (loop_update_layer_index < times) {
                loop_update_layer_41();
                if (!loop_update_layer_running) break;
                loop_update_layer_index++;
            }
        }
        // {}
        // {}
    }
    event_1987_41_end: ;
}
void Frames::event_func_10604()
{
    // event 1989_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1989_41_end;
        if (once_condition_1989_41) goto event_1989_41_end;
        once_condition_1989_41 = true;
        hazardtorpedolauncher_2512_instances.clear_selection();
        spread_value(hazardtorpedolauncher_2512_instances, 0, 0);
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*7)%MathHelper()%150);
        }
    }
    event_1989_41_end: ;
}
void Frames::event_func_10605()
{
    // event 1990_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1990_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1)/MathHelper()/10);
        }
    }
    event_1990_41_end: ;
}
void Frames::event_func_10606()
{
    // event 1991_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1991_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1991_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1991_41_end: ;
}
void Frames::event_func_10607()
{
    // event 1992_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1992_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (90))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1992_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        FrameObject * single_instance_1992_41_0; single_instance_1992_41_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosstreddbomb_1031(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1992_41_0 == NULL)
                    single_instance_1992_41_0 = new_obj;
            }
        }
        if (single_instance_1992_41_0 == NULL) {
            single_instance_1992_41_0 = add_object(create_minibosstreddbomb_1031(0, 0), 0);
            single_instance_1992_41_0->destroy();
        }
        ((Active*)((Active*)single_instance_1992_41_0))->alterables->values.set(1, -10);
        ((Active*)((Active*)single_instance_1992_41_0))->set_angle(180, 0);
        FrameObject * single_instance_1992_41_1; single_instance_1992_41_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardtorpedolauncher_2512_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1992_41_1 == NULL)
                    single_instance_1992_41_1 = new_obj;
            }
        }
        if (single_instance_1992_41_1 == NULL) {
            single_instance_1992_41_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1992_41_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    event_1992_41_end: ;
}
void Frames::event_func_10608()
{
    // event 1993_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1993_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (120))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1993_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1993_41_end: ;
}
void Frames::event_func_10609()
{
    // event 1994_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1994_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (150))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1994_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 180);
        }
    }
    event_1994_41_end: ;
}
void Frames::event_func_10610()
{
    // event 1995_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1995_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1995_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 0));
        }
    }
    event_1995_41_end: ;
}
void Frames::event_func_10611()
{
    // event 1996_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1996_41_end;
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardtorpedolauncher_2512_instances.has_selection()) goto event_1996_41_end;
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 40));
        }
    }
    event_1996_41_end: ;
}
void Frames::event_func_10612()
{
    // event 1997_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1997_41_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_1997_41_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
    }
    event_1997_41_end: ;
}
void Frames::event_func_10613()
{
    // event 1998_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1998_41_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 12));
        }
    }
    event_1998_41_end: ;
}
void Frames::event_func_10614()
{
    // event 1999_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_1999_41_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_1999_41_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(get_max(((Active*)*it)->alterables->values.get(1)-5, 0), 0);
        }
    }
    event_1999_41_end: ;
}
void Frames::event_func_10615()
{
    // event 2000_41
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_submarine_section_1)) goto event_2000_41_end;
        minibosstreddbomb_1031_instances.clear_selection();
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!minibosstreddbomb_1031_instances.has_selection()) goto event_2000_41_end;
        if (!((((Active*)get_single(minibosstreddbomb_1031_instances, default_active_instance))->layer->index+1) != (((Active*)get_instance(player_406_instances))->layer->index+1))) goto event_2000_41_end;
        for (ObjectIterator it(minibosstreddbomb_1031_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_2000_41_end: ;
}
void Frames::event_func_10616()
{
    // event 2003_41
    {
        if (!(group_main_engine_1)) goto event_2003_41_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (1))) goto event_2003_41_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.sub(5, 384);
        levelicebarrier_2472_instances.clear_selection();
        for (ObjectIterator it(levelicebarrier_2472_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_2003_41_end: ;
}
void Frames::event_func_10617()
{
    // event 2240_41
    {
        if (!(group_pause_1)) goto event_2240_41_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2240_41_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2240_41_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2240_41_end;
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
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcneera_2480_instances.clear_selection();
        for (ObjectIterator it(npcneera_2480_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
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
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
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
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        gimmickflyingleafplatform_2476_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2240_41_end: ;
}
void Frames::event_func_10618()
{
    // event 2242_41
    bool or_result_2242_41 = false;
    bool or_temp_result_2242_41_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2242_41_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2242_41_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2242_41_0_end;
        or_result_2242_41 = true;
        or_temp_result_2242_41_0 = true;
    }
    or_event_2242_41_0_end: ;
    // event 2242_41
    bool or_temp_result_2242_41_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2242_41_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2242_41_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2242_41_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2242_41_1_end;
        or_result_2242_41 = true;
        or_temp_result_2242_41_1 = true;
        or_event_2242_41_1_end: ;
        if (!or_result_2242_41) goto or_final_or_event_2242_41_1_end;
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
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcneera_2480_instances))->start_animation();
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        bossicering_2473_instances.clear_selection();
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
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
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        gimmickflyingleafplatform_2476_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatform_2476_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bossicering_2473_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(gimmickseedspawner_2438_instances))->start_animation();
    }
    or_final_or_event_2242_41_1_end: ;
}
void Frames::event_func_10619()
{
    // event 2251_41
    {
        if (!(group_pause_1)) goto event_2251_41_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2251_41_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2251_41_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2251_41_end;
        if (!((global_values->get(1)) == (5))) goto event_2251_41_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_41();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2251_41_end: ;
}
void Frames::handle_frame_42_events()
{
    test_collisions_41();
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
    event_func_1957();
    event_func_1958();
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
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_10398();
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
    event_func_10399();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_10400();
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
    event_func_10401();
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
    event_func_10402();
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
    event_func_10232();
    event_func_10233();
    event_func_3298();
    event_func_3299();
    event_func_3300();
    event_func_3301();
    event_func_3302();
    event_func_3303();
    event_func_3304();
    event_func_3305();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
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
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_10001();
    event_func_10002();
    event_func_10003();
    event_func_10004();
    event_func_10005();
    event_func_10006();
    event_func_10007();
    event_func_10008();
    event_func_10009();
    event_func_10010();
    event_func_10011();
    event_func_10416();
    event_func_10013();
    event_func_10014();
    event_func_10015();
    event_func_10016();
    event_func_10017();
    event_func_10417();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10024();
    event_func_10423();
    event_func_10026();
    event_func_10027();
    event_func_10028();
    event_func_10029();
    event_func_10030();
    event_func_10031();
    event_func_10032();
    event_func_10033();
    event_func_10034();
    event_func_10035();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_10428();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10266();
    event_func_10267();
    event_func_10268();
    event_func_10269();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_10438();
    event_func_10439();
    event_func_10440();
    event_func_10441();
    event_func_10442();
    event_func_10443();
    event_func_10444();
    event_func_10445();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10047();
    event_func_10048();
    event_func_10049();
    event_func_10050();
    event_func_10051();
    event_func_10052();
    event_func_10053();
    event_func_10054();
    event_func_10055();
    event_func_10056();
    event_func_10057();
    event_func_10058();
    event_func_10059();
    event_func_10060();
    event_func_10061();
    event_func_10446();
    event_func_9980();
    event_func_10063();
    event_func_10064();
    event_func_10065();
    event_func_10066();
    event_func_10067();
    event_func_10068();
    event_func_10069();
    event_func_10070();
    event_func_10071();
    event_func_10072();
    event_func_10073();
    event_func_10074();
    event_func_10075();
    event_func_10076();
    event_func_10077();
    event_func_10078();
    event_func_10079();
    event_func_10080();
    event_func_10081();
    event_func_10082();
    event_func_10083();
    event_func_10084();
    event_func_10085();
    event_func_10086();
    event_func_10087();
    event_func_10088();
    event_func_10089();
    event_func_10090();
    event_func_10091();
    event_func_10447();
    event_func_10093();
    event_func_10094();
    event_func_10095();
    event_func_10116();
    event_func_10117();
    event_func_10118();
    event_func_10119();
    event_func_10120();
    event_func_10121();
    event_func_10122();
    event_func_10123();
    event_func_10124();
    event_func_10125();
    event_func_10126();
    event_func_10448();
    event_func_10128();
    event_func_10129();
    event_func_10130();
    event_func_10131();
    event_func_10132();
    event_func_10133();
    event_func_10134();
    event_func_10135();
    event_func_10096();
    event_func_10097();
    event_func_10098();
    event_func_10099();
    event_func_10100();
    event_func_10101();
    event_func_10102();
    event_func_10103();
    event_func_10104();
    event_func_10105();
    event_func_10106();
    event_func_10449();
    event_func_10108();
    event_func_10109();
    event_func_10110();
    event_func_10111();
    event_func_10112();
    event_func_10113();
    event_func_10114();
    event_func_10115();
    event_func_10136();
    event_func_10137();
    event_func_10138();
    event_func_10139();
    event_func_10140();
    event_func_10141();
    event_func_10142();
    event_func_10143();
    event_func_10144();
    event_func_10145();
    event_func_10146();
    event_func_10147();
    event_func_10148();
    event_func_10149();
    event_func_10150();
    event_func_10151();
    event_func_10450();
    event_func_10153();
    event_func_10154();
    event_func_10155();
    event_func_10156();
    event_func_10278();
    event_func_10279();
    event_func_10280();
    event_func_10281();
    event_func_10282();
    event_func_10283();
    event_func_10284();
    event_func_10285();
    event_func_10286();
    event_func_10287();
    event_func_5957();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
    event_func_10157();
    event_func_10158();
    event_func_10159();
    event_func_10160();
    event_func_10161();
    event_func_10162();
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
    event_func_4222();
    event_func_4223();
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
    event_func_3338();
    event_func_10451();
    event_func_10452();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_10289();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_10453();
    event_func_10454();
    event_func_10455();
    event_func_10456();
    event_func_10457();
    event_func_10458();
    event_func_10459();
    event_func_10460();
    event_func_10461();
    event_func_10462();
    event_func_10463();
    event_func_10464();
    event_func_10465();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end;
    event_func_10466();
    event_func_10467();
    event_func_10468();
    event_func_10469();
    event_func_10470();
    event_func_10471();
    event_func_10472();
    event_func_10473();
    event_func_10474();
    event_func_10475();
    event_func_10476();
    event_func_10477();
    event_func_10478();
    event_func_10479();
    event_func_10480();
    event_func_10481();
    event_func_10482();
    event_func_10483();
    event_func_10484();
    event_func_10485();
    event_func_10486();
    event_func_10487();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1_end: ;
    event_func_10488();
    event_func_10489();
    event_func_10490();
    event_func_10491();
    event_func_10492();
    event_func_10493();
    event_func_10494();
    event_func_10495();
    if (!group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1) goto group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end;
    event_func_10496();
    event_func_10497();
    event_func_10498();
    event_func_10499();
    event_func_10500();
    event_func_10501();
    event_func_10502();
    event_func_10503();
    event_func_10504();
    event_func_10505();
    event_func_10506();
    event_func_10507();
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1_end;
    event_func_10508();
    event_func_10509();
    event_func_10510();
    event_func_10511();
    event_func_10512();
    event_func_10513();
    event_func_10514();
    event_func_10515();
    event_func_10516();
    event_func_10517();
    event_func_10518();
    group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1_end;
    group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1_end;
    event_func_10519();
    event_func_10520();
    event_func_10521();
    event_func_10522();
    group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1_end;
    event_func_10523();
    event_func_10524();
    event_func_10525();
    event_func_10526();
    event_func_10527();
    event_func_10528();
    event_func_10529();
    event_func_10530();
    event_func_10531();
    event_func_10532();
    event_func_10533();
    event_func_10534();
    event_func_10535();
    event_func_10536();
    event_func_10537();
    event_func_10538();
    event_func_10539();
    event_func_10540();
    event_func_10541();
    event_func_10542();
    event_func_10543();
    event_func_10544();
    event_func_10545();
    event_func_10546();
    event_func_10547();
    event_func_10548();
    event_func_10549();
    event_func_10550();
    event_func_10551();
    event_func_10552();
    event_func_10553();
    event_func_10554();
    event_func_10555();
    event_func_10556();
    event_func_10557();
    event_func_10558();
    event_func_10559();
    event_func_10560();
    event_func_10561();
    event_func_10562();
    event_func_10563();
    event_func_10564();
    event_func_10565();
    event_func_10566();
    event_func_10567();
    event_func_10568();
    event_func_10569();
    event_func_10570();
    event_func_10571();
    group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1_end;
    event_func_10572();
    event_func_10573();
    event_func_10574();
    event_func_10575();
    event_func_10576();
    event_func_10577();
    event_func_10578();
    event_func_10579();
    event_func_10580();
    event_func_10581();
    event_func_10582();
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1) goto group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1_end;
    event_func_10583();
    event_func_10584();
    event_func_10585();
    event_func_10586();
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1_end: ;
    event_func_10587();
    event_func_10588();
    event_func_10589();
    event_func_10590();
    event_func_10347();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10591();
    event_func_10592();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10593();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10594();
    event_func_10595();
    event_func_10596();
    if (!group_main_engine_level_specific_methods_submarine_section_1) goto group_main_engine_level_specific_methods_submarine_section_1_end;
    event_func_10597();
    event_func_10598();
    event_func_10599();
    event_func_10600();
    event_func_10601();
    event_func_10602();
    event_func_10603();
    event_func_10604();
    event_func_10605();
    event_func_10606();
    event_func_10607();
    event_func_10608();
    event_func_10609();
    event_func_10610();
    event_func_10611();
    event_func_10612();
    event_func_10613();
    event_func_10614();
    event_func_10615();
    group_main_engine_level_specific_methods_submarine_section_1_end: ;
    event_func_10616();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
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
    event_func_4301();
    event_func_4302();
    event_func_4303();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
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
    event_func_10189();
    event_func_10190();
    event_func_10191();
    event_func_10192();
    event_func_10193();
    event_func_10194();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_10617();
    event_func_10618();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_10619();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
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
void Frames::handle_frame_42_pre_events()
{
    event_func_2962();
}
void Frames::event_func_10620()
{
    // event 2_41
    {
        if (!(group_main_engine_1)) goto event_2_41_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1600);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 57);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 23);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_41_end: ;
}
void Frames::event_func_10621()
{
    // event 1573_41
    {
        if (!(group_main_engine_1)) goto event_1573_41_end;
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        for (ObjectIterator it(gimmickflyingleafplatformmask_2478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->get_y());
        }
    }
    event_1573_41_end: ;
}
void Frames::event_func_10622()
{
    // event 1805_41
    {
        if (!(group_main_engine_1)) goto event_1805_41_end;
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(0, ((Active*)get_instance(bosshovercop_2347_instances))->get_x());
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(11, ((Active*)get_instance(bosshovercop_2347_instances))->get_y());
        ((Active*)get_instance(levelhovercraftlight_2467_instances))->set_x_scale(8);
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 10);
        }
        ((Active*)get_instance(npcneera_2480_instances))->set_visible(false);
        ((Active*)get_instance(npcneera_2480_instances))->alterables->values.set(10, ((Active*)get_instance(npcneera_2480_instances))->get_y());
        ((Active*)get_instance(bosshovercop_2347_instances))->alterables->values.set(1, -200);
    }
    event_1805_41_end: ;
}
void Frames::on_frame_42_start_events()
{
    event_func_4522();
    event_func_10620();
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
    event_func_10200();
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
    event_func_10374();
    event_func_10207();
    event_func_10621();
    event_func_10208();
    event_func_10209();
    event_func_10210();
    event_func_10375();
    event_func_10376();
    event_func_2998();
    event_func_2999();
    event_func_10622();
    event_func_4382();
    event_func_4383();
    event_func_4384();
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
void Frames::on_frame_42_init()
{
    index = 41;
    width = 15000;
    height = 2600;
    virtual_width = 15000;
    virtual_height = 2600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_42_images();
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
    static ObjectList* qualifier_20_instances[] = {&enemyplantturretus_2381_instances, &enemybullfrag_2433_instances, &enemybuoybuoy_2434_instances, &enemymeteorroller_2437_instances, &enemysharktorpedo_2439_instances, &enemybubblorbiter_2459_instances, &bossneerahitbox_2481_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesup_577_instances, &jcslidingplatform_2430_instances, &enemybullfragmask_2435_instances, &leveljccollapsingplatformpiece_2443_instances, &jcloop1_2461_instances, &jcloop4_2462_instances, &jcloop2_2463_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelicebarrier_2472_instances, &leveljccollapsingplatform_2460_instances, NULL};
    qualifier_7.set(35, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop4_2462_instances, NULL};
    qualifier_10.set(4, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &jcloop2_2463_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2430_instances, &levelcreekplatform_2440_instances, &gimmickflyingleafplatformmask_2478_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2333(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2334(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 208), 0);
    add_background_object(create_levelparallaxpiece5_2335(0, 104), 0);
    add_background_object(create_jcoceanbottom_2471(0, 1872), 0);
    add_background_object(create_levelparallaxpiece6_2337(0, 1600), 0);
    add_object(create_levelparalaxwatersurface_7(0, 445), 0);
    add_background_object(create_jcbamboo3_2356(4472, 336), 1);
    add_background_object(create_jcbamboo3_2357(4472, 224), 1);
    add_background_object(create_jcbamboo4_2358(4472, 768), 1);
    add_background_object(create_jcbamboo4_2358(4472, 856), 1);
    add_background_object(create_jcbamboo3_2357(4472, 112), 1);
    add_background_object(create_jcbamboo3_2357(4472, 0), 1);
    add_background_object(create_jcbamboo4_2358(4472, 944), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1032), 1);
    add_background_object(create_jcbamboo3_2356(4672, 224), 1);
    add_background_object(create_jcbamboo3_2356(4568, 224), 1);
    add_background_object(create_jcbamboo3_2356(4776, 336), 1);
    add_background_object(create_jcbamboo3_2357(4568, 112), 1);
    add_background_object(create_jcbamboo3_2357(4672, 112), 1);
    add_background_object(create_jcbamboo3_2357(4776, 224), 1);
    add_background_object(create_jcbamboo4_2358(4776, 768), 1);
    add_background_object(create_jcbamboo4_2358(4776, 856), 1);
    add_background_object(create_jcbamboo3_2356(4880, 336), 1);
    add_background_object(create_jcbamboo3_2357(4880, 224), 1);
    add_background_object(create_jcbamboo4_2358(4880, 768), 1);
    add_background_object(create_jcbamboo4_2358(4880, 856), 1);
    add_background_object(create_jcbamboo3_2357(4568, 0), 1);
    add_background_object(create_jcbamboo3_2357(4672, 0), 1);
    add_background_object(create_jcbamboo3_2357(4776, 112), 1);
    add_background_object(create_jcbamboo3_2357(4880, 112), 1);
    add_background_object(create_jcbamboo4_2358(4672, 656), 1);
    add_background_object(create_jcbamboo4_2358(4672, 744), 1);
    add_background_object(create_jcbamboo4_2358(4568, 656), 1);
    add_background_object(create_jcbamboo4_2358(4568, 744), 1);
    add_background_object(create_jcbamboo3_2357(4776, 0), 1);
    add_background_object(create_jcbamboo3_2357(4880, 0), 1);
    add_background_object(create_jcbamboo3_2356(4976, 336), 1);
    add_background_object(create_jcbamboo3_2357(4976, 224), 1);
    add_background_object(create_jcbamboo4_2358(4976, 768), 1);
    add_background_object(create_jcbamboo4_2358(4976, 856), 1);
    add_background_object(create_jcbamboo3_2357(4976, 112), 1);
    add_background_object(create_jcbamboo3_2357(4976, 0), 1);
    add_background_object(create_jcbamboo4_2358(4568, 832), 1);
    add_background_object(create_jcbamboo4_2358(4568, 920), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1008), 1);
    add_background_object(create_jcbamboo4_2358(4672, 832), 1);
    add_background_object(create_jcbamboo4_2358(4672, 920), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1008), 1);
    add_background_object(create_jcbamboo4_2358(4776, 944), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1032), 1);
    add_background_object(create_jcbamboo4_2358(4880, 944), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1032), 1);
    add_background_object(create_jcbamboo4_2358(4976, 944), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1032), 1);
    add_background_object(create_jcbamboo3_2356(5576, 336), 1);
    add_background_object(create_jcbamboo3_2357(5576, 224), 1);
    add_background_object(create_jcbamboo4_2358(5576, 768), 1);
    add_background_object(create_jcbamboo4_2358(5576, 856), 1);
    add_background_object(create_jcbamboo3_2357(5576, 112), 1);
    add_background_object(create_jcbamboo3_2357(5576, 0), 1);
    add_background_object(create_jcbamboo4_2358(5576, 944), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1032), 1);
    add_background_object(create_jcbamboo3_2356(5776, 224), 1);
    add_background_object(create_jcbamboo3_2356(5672, 224), 1);
    add_background_object(create_jcbamboo3_2356(5880, 336), 1);
    add_background_object(create_jcbamboo3_2357(5672, 112), 1);
    add_background_object(create_jcbamboo3_2357(5776, 112), 1);
    add_background_object(create_jcbamboo3_2357(5880, 224), 1);
    add_background_object(create_jcbamboo4_2358(5880, 768), 1);
    add_background_object(create_jcbamboo4_2358(5880, 856), 1);
    add_background_object(create_jcbamboo3_2356(5984, 336), 1);
    add_background_object(create_jcbamboo3_2357(5984, 224), 1);
    add_background_object(create_jcbamboo4_2358(5984, 768), 1);
    add_background_object(create_jcbamboo4_2358(5984, 856), 1);
    add_background_object(create_jcbamboo3_2357(5672, 0), 1);
    add_background_object(create_jcbamboo3_2357(5776, 0), 1);
    add_background_object(create_jcbamboo3_2357(5880, 112), 1);
    add_background_object(create_jcbamboo3_2357(5984, 112), 1);
    add_background_object(create_jcbamboo4_2358(5776, 656), 1);
    add_background_object(create_jcbamboo4_2358(5776, 744), 1);
    add_background_object(create_jcbamboo4_2358(5672, 656), 1);
    add_background_object(create_jcbamboo4_2358(5672, 744), 1);
    add_background_object(create_jcbamboo3_2357(5880, 0), 1);
    add_background_object(create_jcbamboo3_2357(5984, 0), 1);
    add_background_object(create_jcbamboo3_2356(6080, 336), 1);
    add_background_object(create_jcbamboo3_2357(6080, 224), 1);
    add_background_object(create_jcbamboo4_2358(6080, 768), 1);
    add_background_object(create_jcbamboo4_2358(6080, 856), 1);
    add_background_object(create_jcbamboo3_2357(6080, 112), 1);
    add_background_object(create_jcbamboo3_2357(6080, 0), 1);
    add_background_object(create_jcbamboo4_2358(5672, 832), 1);
    add_background_object(create_jcbamboo4_2358(5672, 920), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1008), 1);
    add_background_object(create_jcbamboo4_2358(5776, 832), 1);
    add_background_object(create_jcbamboo4_2358(5776, 920), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1008), 1);
    add_background_object(create_jcbamboo4_2358(5880, 944), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1032), 1);
    add_background_object(create_jcbamboo4_2358(5984, 944), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6080, 944), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1032), 1);
    add_background_object(create_jcbamboo3_2356(6168, 336), 1);
    add_background_object(create_jcbamboo3_2357(6168, 224), 1);
    add_background_object(create_jcbamboo4_2358(6168, 768), 1);
    add_background_object(create_jcbamboo4_2358(6168, 856), 1);
    add_background_object(create_jcbamboo3_2357(6168, 112), 1);
    add_background_object(create_jcbamboo3_2357(6168, 0), 1);
    add_background_object(create_jcbamboo4_2358(6168, 944), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1032), 1);
    add_background_object(create_jcbamboo3_2356(6368, 224), 1);
    add_background_object(create_jcbamboo3_2356(6264, 224), 1);
    add_background_object(create_jcbamboo3_2356(6472, 336), 1);
    add_background_object(create_jcbamboo3_2357(6264, 112), 1);
    add_background_object(create_jcbamboo3_2357(6368, 112), 1);
    add_background_object(create_jcbamboo3_2357(6472, 224), 1);
    add_background_object(create_jcbamboo4_2358(6472, 768), 1);
    add_background_object(create_jcbamboo4_2358(6472, 856), 1);
    add_background_object(create_jcbamboo3_2356(6576, 336), 1);
    add_background_object(create_jcbamboo3_2357(6576, 224), 1);
    add_background_object(create_jcbamboo4_2358(6576, 768), 1);
    add_background_object(create_jcbamboo4_2358(6576, 856), 1);
    add_background_object(create_jcbamboo3_2357(6264, 0), 1);
    add_background_object(create_jcbamboo3_2357(6368, 0), 1);
    add_background_object(create_jcbamboo3_2357(6472, 112), 1);
    add_background_object(create_jcbamboo3_2357(6576, 112), 1);
    add_background_object(create_jcbamboo4_2358(6368, 656), 1);
    add_background_object(create_jcbamboo4_2358(6368, 744), 1);
    add_background_object(create_jcbamboo4_2358(6264, 656), 1);
    add_background_object(create_jcbamboo4_2358(6264, 744), 1);
    add_background_object(create_jcbamboo3_2357(6472, 0), 1);
    add_background_object(create_jcbamboo3_2357(6576, 0), 1);
    add_background_object(create_jcbamboo3_2356(6672, 336), 1);
    add_background_object(create_jcbamboo3_2357(6672, 224), 1);
    add_background_object(create_jcbamboo4_2358(6672, 768), 1);
    add_background_object(create_jcbamboo4_2358(6672, 856), 1);
    add_background_object(create_jcbamboo3_2357(6672, 112), 1);
    add_background_object(create_jcbamboo3_2357(6672, 0), 1);
    add_background_object(create_jcbamboo4_2358(6264, 832), 1);
    add_background_object(create_jcbamboo4_2358(6264, 920), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1008), 1);
    add_background_object(create_jcbamboo4_2358(6368, 832), 1);
    add_background_object(create_jcbamboo4_2358(6368, 920), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1008), 1);
    add_background_object(create_jcbamboo4_2358(6472, 944), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6576, 944), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1032), 1);
    add_background_object(create_jcbamboo4_2358(6672, 944), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1032), 1);
    add_background_object(create_jcbamboo3_2356(7264, 672), 1);
    add_background_object(create_jcbamboo3_2357(7264, 560), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7264, 448), 1);
    add_background_object(create_jcbamboo3_2357(7264, 336), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7264, 1368), 1);
    add_background_object(create_jcbamboo3_2356(7464, 560), 1);
    add_background_object(create_jcbamboo3_2356(7360, 560), 1);
    add_background_object(create_jcbamboo3_2356(7568, 672), 1);
    add_background_object(create_jcbamboo3_2357(7360, 448), 1);
    add_background_object(create_jcbamboo3_2357(7464, 448), 1);
    add_background_object(create_jcbamboo3_2357(7568, 560), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1192), 1);
    add_background_object(create_jcbamboo3_2356(7672, 672), 1);
    add_background_object(create_jcbamboo3_2357(7672, 560), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7360, 336), 1);
    add_background_object(create_jcbamboo3_2357(7464, 336), 1);
    add_background_object(create_jcbamboo3_2357(7568, 448), 1);
    add_background_object(create_jcbamboo3_2357(7672, 448), 1);
    add_background_object(create_jcbamboo4_2358(7464, 992), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1080), 1);
    add_background_object(create_jcbamboo4_2358(7360, 992), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1080), 1);
    add_background_object(create_jcbamboo3_2357(7568, 336), 1);
    add_background_object(create_jcbamboo3_2357(7672, 336), 1);
    add_background_object(create_jcbamboo3_2356(7768, 672), 1);
    add_background_object(create_jcbamboo3_2357(7768, 560), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7768, 448), 1);
    add_background_object(create_jcbamboo3_2357(7768, 336), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7360, 1344), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7464, 1344), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7568, 1368), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7672, 1368), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7768, 1368), 1);
    add_background_object(create_jcbamboo3_2356(7856, 672), 1);
    add_background_object(create_jcbamboo3_2357(7856, 560), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1104), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7856, 448), 1);
    add_background_object(create_jcbamboo3_2357(7856, 336), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1280), 1);
    add_background_object(create_jcbamboo4_2358(7856, 1368), 1);
    add_background_object(create_jcbamboo3_2356(8056, 560), 1);
    add_background_object(create_jcbamboo3_2356(7952, 560), 1);
    add_background_object(create_jcbamboo3_2356(8160, 672), 1);
    add_background_object(create_jcbamboo3_2357(7952, 448), 1);
    add_background_object(create_jcbamboo3_2357(8056, 448), 1);
    add_background_object(create_jcbamboo3_2357(8160, 560), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1192), 1);
    add_background_object(create_jcbamboo3_2356(8264, 672), 1);
    add_background_object(create_jcbamboo3_2357(8264, 560), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1192), 1);
    add_background_object(create_jcbamboo3_2357(7952, 336), 1);
    add_background_object(create_jcbamboo3_2357(8056, 336), 1);
    add_background_object(create_jcbamboo3_2357(8160, 448), 1);
    add_background_object(create_jcbamboo3_2357(8264, 448), 1);
    add_background_object(create_jcbamboo4_2358(8056, 992), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1080), 1);
    add_background_object(create_jcbamboo4_2358(7952, 992), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1080), 1);
    add_background_object(create_jcbamboo3_2357(8160, 336), 1);
    add_background_object(create_jcbamboo3_2357(8264, 336), 1);
    add_background_object(create_jcbamboo3_2356(8360, 672), 1);
    add_background_object(create_jcbamboo3_2357(8360, 560), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1104), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1192), 1);
    add_background_object(create_jcbamboo3_2357(8360, 448), 1);
    add_background_object(create_jcbamboo3_2357(8360, 336), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1168), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1256), 1);
    add_background_object(create_jcbamboo4_2358(7952, 1344), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1168), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1256), 1);
    add_background_object(create_jcbamboo4_2358(8056, 1344), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8160, 1368), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8264, 1368), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1280), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1368), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1096), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1096), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1096), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1096), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1120), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1120), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1208), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1184), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1184), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1208), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1184), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1184), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1208), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1208), 1);
    add_background_object(create_jcbamboo3_2357(7264, 224), 1);
    add_background_object(create_jcbamboo3_2357(7264, 112), 1);
    add_background_object(create_jcbamboo3_2357(7360, 224), 1);
    add_background_object(create_jcbamboo3_2357(7464, 224), 1);
    add_background_object(create_jcbamboo3_2357(7360, 112), 1);
    add_background_object(create_jcbamboo3_2357(7464, 112), 1);
    add_background_object(create_jcbamboo3_2357(7568, 224), 1);
    add_background_object(create_jcbamboo3_2357(7672, 224), 1);
    add_background_object(create_jcbamboo3_2357(7568, 112), 1);
    add_background_object(create_jcbamboo3_2357(7672, 112), 1);
    add_background_object(create_jcbamboo3_2357(7768, 224), 1);
    add_background_object(create_jcbamboo3_2357(7768, 112), 1);
    add_background_object(create_jcbamboo3_2357(7856, 224), 1);
    add_background_object(create_jcbamboo3_2357(7856, 112), 1);
    add_background_object(create_jcbamboo3_2357(7952, 224), 1);
    add_background_object(create_jcbamboo3_2357(8056, 224), 1);
    add_background_object(create_jcbamboo3_2357(7952, 112), 1);
    add_background_object(create_jcbamboo3_2357(8056, 112), 1);
    add_background_object(create_jcbamboo3_2357(8160, 224), 1);
    add_background_object(create_jcbamboo3_2357(8264, 224), 1);
    add_background_object(create_jcbamboo3_2357(8160, 112), 1);
    add_background_object(create_jcbamboo3_2357(8264, 112), 1);
    add_background_object(create_jcbamboo3_2357(8360, 224), 1);
    add_background_object(create_jcbamboo3_2357(8360, 112), 1);
    add_background_object(create_jcbamboo3_2357(7264, 0), 1);
    add_background_object(create_jcbamboo3_2357(7264, -112), 1);
    add_background_object(create_jcbamboo3_2357(7360, 0), 1);
    add_background_object(create_jcbamboo3_2357(7464, 0), 1);
    add_background_object(create_jcbamboo3_2357(7360, -112), 1);
    add_background_object(create_jcbamboo3_2357(7464, -112), 1);
    add_background_object(create_jcbamboo3_2357(7568, 0), 1);
    add_background_object(create_jcbamboo3_2357(7672, 0), 1);
    add_background_object(create_jcbamboo3_2357(7568, -112), 1);
    add_background_object(create_jcbamboo3_2357(7672, -112), 1);
    add_background_object(create_jcbamboo3_2357(7768, 0), 1);
    add_background_object(create_jcbamboo3_2357(7768, -112), 1);
    add_background_object(create_jcbamboo3_2357(7856, 0), 1);
    add_background_object(create_jcbamboo3_2357(7856, -112), 1);
    add_background_object(create_jcbamboo3_2357(7952, 0), 1);
    add_background_object(create_jcbamboo3_2357(8056, 0), 1);
    add_background_object(create_jcbamboo3_2357(7952, -112), 1);
    add_background_object(create_jcbamboo3_2357(8056, -112), 1);
    add_background_object(create_jcbamboo3_2357(8160, 0), 1);
    add_background_object(create_jcbamboo3_2357(8264, 0), 1);
    add_background_object(create_jcbamboo3_2357(8160, -112), 1);
    add_background_object(create_jcbamboo3_2357(8264, -112), 1);
    add_background_object(create_jcbamboo3_2357(8360, 0), 1);
    add_background_object(create_jcbamboo3_2357(8360, -112), 1);
    add_background_object(create_dvceilingoverlay_933(9504, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1120), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1096), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1184), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1272), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1096), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1184), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1272), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1208), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1296), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1384), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1360), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1536), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1360), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1448), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1536), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1472), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1560), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4472, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1648), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1624), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1712), 1);
    add_background_object(create_jcbamboo4_2358(4568, 1800), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1624), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1712), 1);
    add_background_object(create_jcbamboo4_2358(4672, 1800), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4776, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4880, 1824), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1736), 1);
    add_background_object(create_jcbamboo4_2358(4976, 1824), 1);
    add_background_object(create_jcbamboo3_2356(2208, 224), 1);
    add_background_object(create_jcbamboo3_2356(2104, 224), 1);
    add_background_object(create_jcbamboo3_2356(2312, 336), 1);
    add_background_object(create_jcbamboo3_2357(2104, 112), 1);
    add_background_object(create_jcbamboo3_2357(2208, 112), 1);
    add_background_object(create_jcbamboo3_2357(2312, 224), 1);
    add_background_object(create_jcbamboo4_2358(2312, 768), 1);
    add_background_object(create_jcbamboo4_2358(2312, 856), 1);
    add_background_object(create_jcbamboo3_2356(2416, 336), 1);
    add_background_object(create_jcbamboo3_2357(2416, 224), 1);
    add_background_object(create_jcbamboo4_2358(2416, 768), 1);
    add_background_object(create_jcbamboo4_2358(2416, 856), 1);
    add_background_object(create_jcbamboo3_2357(2104, 0), 1);
    add_background_object(create_jcbamboo3_2357(2208, 0), 1);
    add_background_object(create_jcbamboo3_2357(2312, 112), 1);
    add_background_object(create_jcbamboo3_2357(2416, 112), 1);
    add_background_object(create_jcbamboo4_2358(2208, 656), 1);
    add_background_object(create_jcbamboo4_2358(2208, 744), 1);
    add_background_object(create_jcbamboo4_2358(2104, 656), 1);
    add_background_object(create_jcbamboo4_2358(2104, 744), 1);
    add_background_object(create_jcbamboo3_2357(2312, 0), 1);
    add_background_object(create_jcbamboo3_2357(2416, 0), 1);
    add_background_object(create_jcbamboo3_2356(2512, 336), 1);
    add_background_object(create_jcbamboo3_2357(2512, 224), 1);
    add_background_object(create_jcbamboo4_2358(2512, 768), 1);
    add_background_object(create_jcbamboo4_2358(2512, 856), 1);
    add_background_object(create_jcbamboo3_2357(2512, 112), 1);
    add_background_object(create_jcbamboo3_2357(2512, 0), 1);
    add_background_object(create_jcbamboo3_2356(1984, 896), 1);
    add_background_object(create_jcbamboo3_2356(1136, 976), 1);
    add_background_object(create_jcbamboo3_2357(1136, 864), 1);
    add_background_object(create_jcbamboo3_2357(1984, 784), 1);
    add_background_object(create_jcbamboo3_2357(1136, 752), 1);
    add_background_object(create_jcbamboo3_2357(1984, 672), 1);
    add_background_object(create_jcbamboo3_2357(1136, 640), 1);
    add_background_object(create_jcbamboo3_2357(1984, 560), 1);
    add_background_object(create_jcbamboo3_2357(1136, 528), 1);
    add_background_object(create_jcbamboo3_2357(1984, 448), 1);
    add_background_object(create_jcbamboo3_2356(1024, 936), 1);
    add_background_object(create_jcbamboo3_2357(1024, 824), 1);
    add_background_object(create_jcbamboo3_2357(1024, 712), 1);
    add_background_object(create_jcbamboo3_2357(1024, 600), 1);
    add_background_object(create_jcbamboo3_2357(1024, 488), 1);
    add_background_object(create_jcbamboo3_2356(896, 832), 1);
    add_background_object(create_jcbamboo3_2357(896, 720), 1);
    add_background_object(create_jcbamboo3_2357(896, 608), 1);
    add_background_object(create_jcbamboo4_2358(896, 1264), 1);
    add_background_object(create_jcbamboo4_2358(896, 1352), 1);
    add_background_object(create_jcbamboo3_2356(768, 832), 1);
    add_background_object(create_jcbamboo3_2357(768, 720), 1);
    add_background_object(create_jcbamboo3_2357(768, 608), 1);
    add_background_object(create_jcbamboo4_2358(768, 1264), 1);
    add_background_object(create_jcbamboo4_2358(768, 1352), 1);
    add_background_object(create_jcbamboo3_2356(640, 840), 1);
    add_background_object(create_jcbamboo3_2357(640, 728), 1);
    add_background_object(create_jcbamboo3_2357(640, 616), 1);
    add_background_object(create_jcbamboo4_2358(640, 1272), 1);
    add_background_object(create_jcbamboo3_2356(512, 840), 1);
    add_background_object(create_jcbamboo3_2357(512, 728), 1);
    add_background_object(create_jcbamboo3_2357(512, 616), 1);
    add_background_object(create_jcbamboo4_2358(512, 1272), 1);
    add_background_object(create_jcbamboo3_2356(392, 840), 1);
    add_background_object(create_jcbamboo3_2357(392, 728), 1);
    add_background_object(create_jcbamboo3_2357(392, 616), 1);
    add_background_object(create_jcbamboo4_2358(392, 1272), 1);
    add_background_object(create_jcbamboo3_2356(256, 840), 1);
    add_background_object(create_jcbamboo3_2357(256, 728), 1);
    add_background_object(create_jcbamboo3_2357(256, 616), 1);
    add_background_object(create_jcbamboo4_2358(256, 1272), 1);
    add_background_object(create_jcbamboo3_2356(88, 840), 1);
    add_background_object(create_jcbamboo3_2357(88, 728), 1);
    add_background_object(create_jcbamboo3_2357(88, 616), 1);
    add_background_object(create_jcbamboo4_2358(88, 1272), 1);
    add_background_object(create_jcbamboo3_2356(1744, 896), 1);
    add_background_object(create_jcbamboo3_2357(1744, 784), 1);
    add_background_object(create_jcbamboo3_2357(1744, 672), 1);
    add_background_object(create_jcbamboo3_2357(1744, 560), 1);
    add_background_object(create_jcbamboo3_2357(1744, 456), 1);
    add_background_object(create_jcbamboo3_2356(1864, 904), 1);
    add_background_object(create_jcbamboo3_2357(1864, 792), 1);
    add_background_object(create_jcbamboo3_2357(1864, 680), 1);
    add_background_object(create_jcbamboo3_2357(1864, 568), 1);
    add_background_object(create_jcbamboo3_2357(1864, 464), 1);
    add_background_object(create_jcbamboo3_2356(1624, 904), 1);
    add_background_object(create_jcbamboo3_2357(1624, 792), 1);
    add_background_object(create_jcbamboo3_2357(1624, 680), 1);
    add_background_object(create_jcbamboo3_2357(1624, 568), 1);
    add_background_object(create_jcbamboo3_2357(1624, 456), 1);
    add_background_object(create_jcbamboo3_2356(1384, 904), 1);
    add_background_object(create_jcbamboo3_2357(1384, 792), 1);
    add_background_object(create_jcbamboo3_2357(1384, 680), 1);
    add_background_object(create_jcbamboo3_2357(1384, 568), 1);
    add_background_object(create_jcbamboo3_2357(1384, 464), 1);
    add_background_object(create_jcbamboo3_2356(1272, 896), 1);
    add_background_object(create_jcbamboo3_2357(1272, 784), 1);
    add_background_object(create_jcbamboo3_2357(1272, 672), 1);
    add_background_object(create_jcbamboo3_2357(1272, 560), 1);
    add_background_object(create_jcbamboo3_2357(1272, 456), 1);
    add_background_object(create_jcbamboo3_2356(1504, 904), 1);
    add_background_object(create_jcbamboo3_2357(1504, 792), 1);
    add_background_object(create_jcbamboo3_2357(1504, 680), 1);
    add_background_object(create_jcbamboo3_2357(1504, 568), 1);
    add_background_object(create_jcbamboo3_2357(1504, 456), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1424), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1416), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1336), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1424), 1);
    add_background_object(create_jcbamboo4_2358(2104, 832), 1);
    add_background_object(create_jcbamboo4_2358(2104, 920), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2208, 832), 1);
    add_background_object(create_jcbamboo4_2358(2208, 920), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2312, 944), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2416, 944), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2512, 944), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1296), 1);
    add_background_object(create_jcbamboo3_2356(2712, 224), 1);
    add_background_object(create_jcbamboo3_2356(2608, 224), 1);
    add_background_object(create_jcbamboo3_2356(2816, 336), 1);
    add_background_object(create_jcbamboo3_2357(2608, 112), 1);
    add_background_object(create_jcbamboo3_2357(2712, 112), 1);
    add_background_object(create_jcbamboo3_2357(2816, 224), 1);
    add_background_object(create_jcbamboo4_2358(2816, 768), 1);
    add_background_object(create_jcbamboo4_2358(2816, 856), 1);
    add_background_object(create_jcbamboo3_2356(2920, 336), 1);
    add_background_object(create_jcbamboo3_2357(2920, 224), 1);
    add_background_object(create_jcbamboo4_2358(2920, 768), 1);
    add_background_object(create_jcbamboo4_2358(2920, 856), 1);
    add_background_object(create_jcbamboo3_2357(2608, 0), 1);
    add_background_object(create_jcbamboo3_2357(2712, 0), 1);
    add_background_object(create_jcbamboo3_2357(2816, 112), 1);
    add_background_object(create_jcbamboo3_2357(2920, 112), 1);
    add_background_object(create_jcbamboo4_2358(2712, 656), 1);
    add_background_object(create_jcbamboo4_2358(2712, 744), 1);
    add_background_object(create_jcbamboo4_2358(2608, 656), 1);
    add_background_object(create_jcbamboo4_2358(2608, 744), 1);
    add_background_object(create_jcbamboo3_2357(2816, 0), 1);
    add_background_object(create_jcbamboo3_2357(2920, 0), 1);
    add_background_object(create_jcbamboo3_2356(3016, 336), 1);
    add_background_object(create_jcbamboo3_2357(3016, 224), 1);
    add_background_object(create_jcbamboo4_2358(3016, 768), 1);
    add_background_object(create_jcbamboo4_2358(3016, 856), 1);
    add_background_object(create_jcbamboo3_2357(3016, 112), 1);
    add_background_object(create_jcbamboo3_2357(3016, 0), 1);
    add_background_object(create_jcbamboo4_2358(2608, 832), 1);
    add_background_object(create_jcbamboo4_2358(2608, 920), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2712, 832), 1);
    add_background_object(create_jcbamboo4_2358(2712, 920), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1008), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1096), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1184), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1272), 1);
    add_background_object(create_jcbamboo4_2358(2816, 944), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1296), 1);
    add_background_object(create_jcbamboo4_2358(2920, 944), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1032), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1208), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3016, 944), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1296), 1);
    add_background_object(create_jcbamboo3_2356(3216, 224), 1);
    add_background_object(create_jcbamboo3_2356(3112, 224), 1);
    add_background_object(create_jcbamboo3_2356(3320, 336), 1);
    add_background_object(create_jcbamboo3_2357(3112, 112), 1);
    add_background_object(create_jcbamboo3_2357(3216, 112), 1);
    add_background_object(create_jcbamboo3_2357(3320, 224), 1);
    add_background_object(create_jcbamboo4_2358(3320, 768), 1);
    add_background_object(create_jcbamboo4_2358(3320, 856), 1);
    add_background_object(create_jcbamboo3_2356(3424, 336), 1);
    add_background_object(create_jcbamboo3_2357(3424, 224), 1);
    add_background_object(create_jcbamboo4_2358(3424, 768), 1);
    add_background_object(create_jcbamboo4_2358(3424, 856), 1);
    add_background_object(create_jcbamboo3_2357(3112, 0), 1);
    add_background_object(create_jcbamboo3_2357(3216, 0), 1);
    add_background_object(create_jcbamboo3_2357(3320, 112), 1);
    add_background_object(create_jcbamboo3_2357(3424, 112), 1);
    add_background_object(create_jcbamboo4_2358(3216, 656), 1);
    add_background_object(create_jcbamboo4_2358(3216, 744), 1);
    add_background_object(create_jcbamboo4_2358(3112, 656), 1);
    add_background_object(create_jcbamboo4_2358(3112, 744), 1);
    add_background_object(create_jcbamboo3_2357(3320, 0), 1);
    add_background_object(create_jcbamboo3_2357(3424, 0), 1);
    add_background_object(create_jcbamboo3_2356(3520, 336), 1);
    add_background_object(create_jcbamboo3_2357(3520, 224), 1);
    add_background_object(create_jcbamboo4_2358(3520, 768), 1);
    add_background_object(create_jcbamboo4_2358(3520, 856), 1);
    add_background_object(create_jcbamboo3_2357(3520, 112), 1);
    add_background_object(create_jcbamboo3_2357(3520, 0), 1);
    add_background_object(create_jcbamboo4_2358(3112, 832), 1);
    add_background_object(create_jcbamboo4_2358(3112, 920), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1008), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1096), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1184), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1272), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1360), 1);
    add_background_object(create_jcbamboo4_2358(3216, 832), 1);
    add_background_object(create_jcbamboo4_2358(3216, 920), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1008), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1096), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1184), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1272), 1);
    add_background_object(create_jcbamboo4_2358(3320, 944), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3424, 944), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1296), 1);
    add_background_object(create_jcbamboo4_2358(3520, 944), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1296), 1);
    add_background_object(create_jcbamboo3_2356(3656, 320), 1);
    add_background_object(create_jcbamboo3_2357(3656, 208), 1);
    add_background_object(create_jcbamboo4_2358(3656, 752), 1);
    add_background_object(create_jcbamboo4_2358(3656, 840), 1);
    add_background_object(create_jcbamboo3_2357(3656, 96), 1);
    add_background_object(create_jcbamboo3_2357(3656, -16), 1);
    add_background_object(create_jcbamboo4_2358(3656, 928), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1016), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1104), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1192), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1280), 1);
    add_background_object(create_jcbamboo3_2356(3808, 336), 1);
    add_background_object(create_jcbamboo3_2357(3808, 224), 1);
    add_background_object(create_jcbamboo4_2358(3808, 768), 1);
    add_background_object(create_jcbamboo4_2358(3808, 856), 1);
    add_background_object(create_jcbamboo3_2357(3808, 112), 1);
    add_background_object(create_jcbamboo3_2357(3808, 0), 1);
    add_background_object(create_jcbamboo4_2358(3808, 944), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1296), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1384, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1504, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1512), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1504), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1512), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1360), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1448), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1384), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1360), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1368), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1384), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1448), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1456), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1472), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1448), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1472), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1536), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1536), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1536), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1560), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1544), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1560), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1624), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1624), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1624), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1648), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1632), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1648), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1712), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1712), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1712), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1736), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1720), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1736), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1800), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1800), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1800), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1824), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1808), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1824), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2312, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2416, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2512, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1888), 1);
    add_background_object(create_jcbamboo4_2358(2816, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2920, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1888), 1);
    add_background_object(create_jcbamboo4_2358(3016, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1888), 1);
    add_background_object(create_jcbamboo4_2358(3320, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3424, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3520, 1912), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1896), 1);
    add_background_object(create_jcbamboo4_2358(3808, 1912), 1);
    add_background_object(create_jcbamboo4_2358(2104, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2208, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2312, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2416, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2512, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2608, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2712, 1976), 1);
    add_background_object(create_jcbamboo4_2358(2816, 2000), 1);
    add_background_object(create_jcbamboo4_2358(2920, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3112, 1976), 1);
    add_background_object(create_jcbamboo4_2358(3016, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3216, 1976), 1);
    add_background_object(create_jcbamboo4_2358(3320, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3424, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3520, 2000), 1);
    add_background_object(create_jcbamboo4_2358(3656, 1984), 1);
    add_background_object(create_jcbamboo4_2358(3808, 2000), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1592), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1680), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1768), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1856), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1600), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1688), 1);
    add_background_object(create_jcbamboo4_2358(1864, 1776), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1592), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1680), 1);
    add_background_object(create_jcbamboo4_2358(1624, 1600), 1);
    add_background_object(create_jcbamboo3_2357(896, 496), 1);
    add_background_object(create_jcbamboo3_2357(896, 384), 1);
    add_background_object(create_jcbamboo3_2357(768, 496), 1);
    add_background_object(create_jcbamboo3_2357(768, 384), 1);
    add_background_object(create_jcbamboo3_2357(640, 504), 1);
    add_background_object(create_jcbamboo3_2357(640, 392), 1);
    add_background_object(create_jcbamboo3_2357(512, 504), 1);
    add_background_object(create_jcbamboo3_2357(512, 392), 1);
    add_background_object(create_jcbamboo3_2357(392, 504), 1);
    add_background_object(create_jcbamboo3_2357(392, 392), 1);
    add_background_object(create_jcbamboo3_2357(256, 504), 1);
    add_background_object(create_jcbamboo3_2357(256, 392), 1);
    add_background_object(create_jcbamboo3_2357(88, 504), 1);
    add_background_object(create_jcbamboo3_2357(88, 392), 1);
    add_background_object(create_jcbamboo3_2357(1024, 376), 1);
    add_background_object(create_jcbamboo3_2357(1136, 416), 1);
    add_background_object(create_jcbamboo3_2357(896, 272), 1);
    add_background_object(create_jcbamboo3_2357(768, 272), 1);
    add_background_object(create_jcbamboo3_2357(640, 280), 1);
    add_background_object(create_jcbamboo3_2357(512, 280), 1);
    add_background_object(create_jcbamboo3_2357(392, 280), 1);
    add_background_object(create_jcbamboo3_2357(256, 280), 1);
    add_background_object(create_jcbamboo3_2357(88, 280), 1);
    add_background_object(create_jcbamboo3_2357(1024, 264), 1);
    add_background_object(create_jcbamboo3_2357(1136, 304), 1);
    add_background_object(create_jcbamboo3_2357(896, 160), 1);
    add_background_object(create_jcbamboo3_2357(768, 160), 1);
    add_background_object(create_jcbamboo3_2357(640, 168), 1);
    add_background_object(create_jcbamboo3_2357(512, 168), 1);
    add_background_object(create_jcbamboo3_2357(392, 168), 1);
    add_background_object(create_jcbamboo3_2357(256, 168), 1);
    add_background_object(create_jcbamboo3_2357(88, 168), 1);
    add_background_object(create_jcbamboo3_2357(1024, 152), 1);
    add_background_object(create_jcbamboo3_2357(1136, 192), 1);
    add_background_object(create_jcbamboo3_2357(896, 48), 1);
    add_background_object(create_jcbamboo3_2357(768, 48), 1);
    add_background_object(create_jcbamboo3_2357(640, 56), 1);
    add_background_object(create_jcbamboo3_2357(512, 56), 1);
    add_background_object(create_jcbamboo3_2357(392, 56), 1);
    add_background_object(create_jcbamboo3_2357(256, 56), 1);
    add_background_object(create_jcbamboo3_2357(88, 56), 1);
    add_background_object(create_jcbamboo3_2357(1024, 40), 1);
    add_background_object(create_jcbamboo3_2357(1136, 80), 1);
    add_background_object(create_jcbamboo3_2357(896, -64), 1);
    add_background_object(create_jcbamboo3_2357(768, -64), 1);
    add_background_object(create_jcbamboo3_2357(640, -56), 1);
    add_background_object(create_jcbamboo3_2357(512, -56), 1);
    add_background_object(create_jcbamboo3_2357(392, -56), 1);
    add_background_object(create_jcbamboo3_2357(256, -56), 1);
    add_background_object(create_jcbamboo3_2357(88, -56), 1);
    add_background_object(create_jcbamboo3_2357(1024, -72), 1);
    add_background_object(create_jcbamboo3_2357(1136, -32), 1);
    add_background_object(create_jcbamboo4_2358(1272, 1328), 1);
    add_background_object(create_jcbamboo4_2358(1744, 1328), 1);
    add_background_object(create_jcbamboo4_2358(1984, 1328), 1);
    add_background_object(create_jcbamboo3_2357(1984, 344), 1);
    add_background_object(create_jcbamboo3_2357(1984, 232), 1);
    add_background_object(create_jcbamboo3_2357(1984, 120), 1);
    add_background_object(create_jcbamboo3_2357(1984, 8), 1);
    add_background_object(create_jcbamboo3_2357(1744, 344), 1);
    add_background_object(create_jcbamboo3_2357(1744, 232), 1);
    add_background_object(create_jcbamboo3_2357(1744, 120), 1);
    add_background_object(create_jcbamboo3_2357(1744, 16), 1);
    add_background_object(create_jcbamboo3_2357(1864, 352), 1);
    add_background_object(create_jcbamboo3_2357(1864, 240), 1);
    add_background_object(create_jcbamboo3_2357(1864, 128), 1);
    add_background_object(create_jcbamboo3_2357(1864, 24), 1);
    add_background_object(create_jcbamboo3_2357(1624, 352), 1);
    add_background_object(create_jcbamboo3_2357(1624, 240), 1);
    add_background_object(create_jcbamboo3_2357(1624, 128), 1);
    add_background_object(create_jcbamboo3_2357(1624, 16), 1);
    add_background_object(create_jcbamboo3_2357(1384, 352), 1);
    add_background_object(create_jcbamboo3_2357(1384, 240), 1);
    add_background_object(create_jcbamboo3_2357(1384, 128), 1);
    add_background_object(create_jcbamboo3_2357(1384, 24), 1);
    add_background_object(create_jcbamboo3_2357(1272, 344), 1);
    add_background_object(create_jcbamboo3_2357(1272, 232), 1);
    add_background_object(create_jcbamboo3_2357(1272, 120), 1);
    add_background_object(create_jcbamboo3_2357(1272, 16), 1);
    add_background_object(create_jcbamboo3_2357(1504, 352), 1);
    add_background_object(create_jcbamboo3_2357(1504, 240), 1);
    add_background_object(create_jcbamboo3_2357(1504, 128), 1);
    add_background_object(create_jcbamboo3_2357(1504, 16), 1);
    add_background_object(create_jcbamboo3_2357(1984, -104), 1);
    add_background_object(create_jcbamboo3_2357(1744, -96), 1);
    add_background_object(create_jcbamboo3_2357(1864, -88), 1);
    add_background_object(create_jcbamboo3_2357(1624, -96), 1);
    add_background_object(create_jcbamboo3_2357(1384, -88), 1);
    add_background_object(create_jcbamboo3_2357(1272, -96), 1);
    add_background_object(create_jcbamboo3_2357(1504, -96), 1);
    add_background_object(create_jcvinewall2_2474(3432, 720), 1);
    add_background_object(create_jcvinewall2_2474(3432, 848), 1);
    add_background_object(create_jcvinewall2_2474(3432, 976), 1);
    add_background_object(create_jcvinewall2_2474(3432, 1104), 1);
    add_background_object(create_jcvinewall2_2474(3432, 1232), 1);
    add_background_object(create_jcvinewall2_2474(3432, 464), 1);
    add_background_object(create_jcvinewall2_2474(3432, 592), 1);
    add_background_object(create_jcvinewall2_2474(3432, 336), 1);
    add_background_object(create_jcvinewall2_2474(3432, 208), 1);
    add_background_object(create_jcvinewall2_2474(3432, 80), 1);
    add_background_object(create_jcvinewall2_2474(3432, -48), 1);
    add_background_object(create_jcvinewall2_2474(3552, 720), 1);
    add_background_object(create_jcvinewall2_2474(3552, 848), 1);
    add_background_object(create_jcvinewall2_2474(3552, 976), 1);
    add_background_object(create_jcvinewall2_2474(3552, 1104), 1);
    add_background_object(create_jcvinewall2_2474(3552, 1232), 1);
    add_background_object(create_jcvinewall2_2474(3552, 464), 1);
    add_background_object(create_jcvinewall2_2474(3552, 592), 1);
    add_background_object(create_jcvinewall2_2474(3552, 336), 1);
    add_background_object(create_jcvinewall2_2474(3552, 208), 1);
    add_background_object(create_jcvinewall2_2474(3552, 80), 1);
    add_background_object(create_jcvinewall2_2474(3552, -48), 1);
    add_background_object(create_jcvinewall2_2474(3672, 720), 1);
    add_background_object(create_jcvinewall2_2474(3672, 848), 1);
    add_background_object(create_jcvinewall2_2474(3672, 976), 1);
    add_background_object(create_jcvinewall2_2474(3672, 1104), 1);
    add_background_object(create_jcvinewall2_2474(3672, 1232), 1);
    add_background_object(create_jcvinewall2_2474(3672, 464), 1);
    add_background_object(create_jcvinewall2_2474(3672, 592), 1);
    add_background_object(create_jcvinewall2_2474(3672, 336), 1);
    add_background_object(create_jcvinewall2_2474(3672, 208), 1);
    add_background_object(create_jcvinewall2_2474(3672, 80), 1);
    add_background_object(create_jcvinewall2_2474(3672, -48), 1);
    add_background_object(create_jcvinewall2_2474(3792, 720), 1);
    add_background_object(create_jcvinewall2_2474(3792, 848), 1);
    add_background_object(create_jcvinewall2_2474(3792, 976), 1);
    add_background_object(create_jcvinewall2_2474(3792, 1104), 1);
    add_background_object(create_jcvinewall2_2474(3792, 1232), 1);
    add_background_object(create_jcvinewall2_2474(3792, 464), 1);
    add_background_object(create_jcvinewall2_2474(3792, 592), 1);
    add_background_object(create_jcvinewall2_2474(3792, 336), 1);
    add_background_object(create_jcvinewall2_2474(3792, 208), 1);
    add_background_object(create_jcvinewall2_2474(3792, 80), 1);
    add_background_object(create_jcvinewall2_2474(3792, -48), 1);
    add_background_object(create_jcvinewall2_2474(3912, 720), 1);
    add_background_object(create_jcvinewall2_2474(3912, 848), 1);
    add_background_object(create_jcvinewall2_2474(3912, 976), 1);
    add_background_object(create_jcvinewall2_2474(3912, 1104), 1);
    add_background_object(create_jcvinewall2_2474(3912, 1232), 1);
    add_background_object(create_jcvinewall2_2474(3912, 464), 1);
    add_background_object(create_jcvinewall2_2474(3912, 592), 1);
    add_background_object(create_jcvinewall2_2474(3912, 336), 1);
    add_background_object(create_jcvinewall2_2474(3912, 208), 1);
    add_background_object(create_jcvinewall2_2474(3912, 80), 1);
    add_background_object(create_jcvinewall2_2474(3912, -48), 1);
    add_background_object(create_jcvinewall2_2474(4032, 720), 1);
    add_background_object(create_jcvinewall2_2474(4032, 848), 1);
    add_background_object(create_jcvinewall2_2474(4032, 976), 1);
    add_background_object(create_jcvinewall2_2474(4032, 1104), 1);
    add_background_object(create_jcvinewall2_2474(4032, 1232), 1);
    add_background_object(create_jcvinewall2_2474(4032, 464), 1);
    add_background_object(create_jcvinewall2_2474(4032, 592), 1);
    add_background_object(create_jcvinewall2_2474(4032, 336), 1);
    add_background_object(create_jcvinewall2_2474(4032, 208), 1);
    add_background_object(create_jcvinewall2_2474(4032, 80), 1);
    add_background_object(create_jcvinewall2_2474(4032, -48), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1272), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1296), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1296), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1296), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1296), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1272), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1272), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1296), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1296), 1);
    add_background_object(create_jcbamboo4_2358(5776, 1360), 1);
    add_background_object(create_jcbamboo4_2358(5880, 1384), 1);
    add_background_object(create_jcbamboo4_2358(5984, 1384), 1);
    add_background_object(create_jcbamboo4_2358(6080, 1384), 1);
    add_background_object(create_jcbamboo4_2358(6168, 1384), 1);
    add_background_object(create_jcbamboo4_2358(6264, 1360), 1);
    add_background_object(create_jcbamboo4_2358(6368, 1360), 1);
    add_background_object(create_jcbamboo4_2358(6472, 1384), 1);
    add_background_object(create_jcbamboo4_2358(6576, 1384), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1296), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1272), 1);
    add_background_object(create_jcbamboo4_2358(5576, 1384), 1);
    add_background_object(create_jcbamboo4_2358(5672, 1360), 1);
    add_background_object(create_jcbamboo4_2358(6672, 1296), 1);
    add_background_object(create_jcvinewall2_2474(6640, 1128), 1);
    add_background_object(create_jcvinewall2_2474(6640, 1256), 1);
    add_background_object(create_jcvinewall2_2474(6640, 872), 1);
    add_background_object(create_jcvinewall2_2474(6640, 1000), 1);
    add_background_object(create_jcvinewall2_2474(6640, 744), 1);
    add_background_object(create_jcvinewall2_2474(6760, 1128), 1);
    add_background_object(create_jcvinewall2_2474(6760, 1256), 1);
    add_background_object(create_jcvinewall2_2474(6760, 872), 1);
    add_background_object(create_jcvinewall2_2474(6760, 1000), 1);
    add_background_object(create_jcvinewall2_2474(6760, 744), 1);
    add_background_object(create_jcvinewall2_2474(6880, 1128), 1);
    add_background_object(create_jcvinewall2_2474(6880, 1256), 1);
    add_background_object(create_jcvinewall2_2474(6880, 872), 1);
    add_background_object(create_jcvinewall2_2474(6880, 1000), 1);
    add_background_object(create_jcvinewall2_2474(6880, 744), 1);
    add_background_object(create_jcvinewall2_2474(7000, 1128), 1);
    add_background_object(create_jcvinewall2_2474(7000, 1256), 1);
    add_background_object(create_jcvinewall2_2474(7000, 872), 1);
    add_background_object(create_jcvinewall2_2474(7000, 1000), 1);
    add_background_object(create_jcvinewall2_2474(7000, 744), 1);
    add_background_object(create_jcvinewall2_2474(7120, 1128), 1);
    add_background_object(create_jcvinewall2_2474(7120, 1256), 1);
    add_background_object(create_jcvinewall2_2474(7120, 872), 1);
    add_background_object(create_jcvinewall2_2474(7120, 1000), 1);
    add_background_object(create_jcvinewall2_2474(7120, 744), 1);
    add_background_object(create_jcbud2_2384(5376, 1424), 2);
    add_background_object(create_jctreetrunk_2359(9584, 1432), 2);
    add_background_object(create_jctreetrunk_2359(5408, 1408), 2);
    add_background_object(create_jcplanet4_2367(9464, 1480), 2);
    add_background_object(create_jcplanet4_2367(9792, 1496), 2);
    add_background_object(create_jcplanet3_2372(9960, 1488), 2);
    add_background_object(create_jcplant1_2365(9072, 1520), 2);
    add_background_object(create_jcrockpillar1_2360(8800, 1264), 2);
    add_background_object(create_jcbamboo2_2366(8544, 1488), 2);
    add_background_object(create_jcbamboo2_2366(8544, 1376), 2);
    add_background_object(create_jcbamboo2_2366(8544, 1264), 2);
    add_background_object(create_jcbamboo2_2366(8800, 1480), 2);
    add_background_object(create_jcbamboo2_2366(8800, 1368), 2);
    add_background_object(create_jcbamboo2_2366(8800, 1256), 2);
    add_background_object(create_jcrockpillar1_2360(7584, 1088), 2);
    add_background_object(create_jcrockpillar1_2360(7480, 1408), 2);
    add_background_object(create_jcrock1_2361(4080, 1384), 2);
    add_background_object(create_jcrock2_2362(4128, 1424), 2);
    add_background_object(create_jcbamboo2_2366(4736, 1432), 2);
    add_background_object(create_jcbamboo2_2366(4736, 1320), 2);
    add_background_object(create_jcbamboo2_2366(4736, 1208), 2);
    add_background_object(create_jcbamboo2_2366(4736, 1096), 2);
    add_background_object(create_jcbamboo2_2366(4736, 984), 2);
    add_background_object(create_jcbamboo2_2366(4736, 872), 2);
    add_background_object(create_jcbamboo2_2366(4736, 760), 2);
    add_background_object(create_jcbamboo2_2366(4736, 648), 2);
    add_background_object(create_jcbamboo2_2366(4736, 536), 2);
    add_background_object(create_jcbamboo2_2366(4736, 424), 2);
    add_background_object(create_jcbamboo2_2366(4736, 312), 2);
    add_background_object(create_jcbamboo2_2366(4736, 200), 2);
    add_background_object(create_jcbamboo2_2366(4424, 1432), 2);
    add_background_object(create_jcbamboo2_2366(4424, 1320), 2);
    add_background_object(create_jcbamboo2_2366(4424, 1208), 2);
    add_background_object(create_jcbamboo2_2366(4424, 1096), 2);
    add_background_object(create_jcbamboo2_2366(4424, 984), 2);
    add_background_object(create_jcbamboo2_2366(4424, 872), 2);
    add_background_object(create_jcbamboo2_2366(4424, 760), 2);
    add_background_object(create_jcbamboo2_2366(4424, 648), 2);
    add_background_object(create_jcbamboo2_2366(4424, 536), 2);
    add_background_object(create_jcbamboo2_2366(4424, 424), 2);
    add_background_object(create_jcbamboo2_2366(4424, 312), 2);
    add_background_object(create_jcbamboo2_2366(4424, 200), 2);
    add_background_object(create_jcbamboo2_2366(2544, 1504), 2);
    add_background_object(create_jcbamboo1_2363(2544, 968), 2);
    add_background_object(create_jcbamboo2_2366(2664, 1448), 2);
    add_background_object(create_jcplanet3_2372(1216, 1344), 2);
    add_background_object(create_jcrockpillar2_2373(5512, 688), 2);
    add_background_object(create_jcbamboo2_2366(2088, 1464), 2);
    add_background_object(create_jcbamboo1_2363(2088, 928), 2);
    add_background_object(create_jcbamboo2_2364(2088, 784), 2);
    add_background_object(create_jcrockpillar1_2360(5592, 416), 2);
    add_background_object(create_jcrockpillar2_2373(5592, 112), 2);
    add_background_object(create_jcrock2_2362(5480, 632), 2);
    add_background_object(create_jcrockpillar2_2373(984, 1256), 2);
    add_background_object(create_jcrockpillar1_2360(1520, 1272), 2);
    add_background_object(create_jcplant1_2365(624, 1464), 2);
    add_background_object(create_jcplant1_2365(784, 1400), 2);
    add_background_object(create_jcplant1_2365(928, 1512), 2);
    add_background_object(create_jcplanet3_2372(624, 1416), 2);
    add_background_object(create_jcplanet4_2367(952, 1464), 2);
    add_background_object(create_jcplanet3_2372(736, 1360), 2);
    add_background_object(create_jcplanet4_2367(768, 1336), 2);
    add_background_object(create_jctreetrunk_2359(368, 1424), 2);
    add_background_object(create_jcplant1_2365(1096, 1488), 2);
    add_background_object(create_jcplant1_2365(1192, 1400), 2);
    add_background_object(create_jcplant1_2365(1232, 1368), 2);
    add_background_object(create_jcplant1_2365(1400, 1472), 2);
    add_background_object(create_jcplant1_2365(1448, 1504), 2);
    add_background_object(create_jcplanet4_2367(1320, 1368), 2);
    add_background_object(create_jcplanet4_2367(1552, 1496), 2);
    add_background_object(create_jcplanet3_2372(1520, 1480), 2);
    add_background_object(create_jcplant1_2365(2080, 1512), 2);
    add_background_object(create_jcplant1_2365(2592, 1488), 2);
    add_background_object(create_jcplant1_2365(2512, 1512), 2);
    add_background_object(create_jcplant1_2365(2848, 1480), 2);
    add_background_object(create_jcbamboo2_2366(2256, 1480), 2);
    add_background_object(create_jcbamboo1_2363(2256, 944), 2);
    add_background_object(create_jcbamboo2_2364(2256, 800), 2);
    add_background_object(create_jcbamboo2_2366(2392, 1464), 2);
    add_background_object(create_jcbamboo1_2363(2392, 928), 2);
    add_background_object(create_jcbamboo2_2364(2392, 784), 2);
    add_background_object(create_jcbamboo2_2364(2544, 824), 2);
    add_background_object(create_jcbamboo1_2363(2664, 912), 2);
    add_background_object(create_jcbamboo2_2364(2664, 768), 2);
    add_background_object(create_jcbamboo2_2366(2824, 1464), 2);
    add_background_object(create_jcbamboo1_2363(2824, 928), 2);
    add_background_object(create_jcbamboo2_2364(2824, 784), 2);
    add_background_object(create_jcbamboo2_2364(2088, 640), 2);
    add_background_object(create_jcbamboo2_2364(2256, 656), 2);
    add_background_object(create_jcbamboo2_2364(2392, 640), 2);
    add_background_object(create_jcbamboo2_2364(2544, 680), 2);
    add_background_object(create_jcbamboo2_2364(2664, 624), 2);
    add_background_object(create_jcbamboo2_2364(2824, 640), 2);
    add_background_object(create_jcbamboo2_2364(2088, 496), 2);
    add_background_object(create_jcbamboo2_2364(2256, 512), 2);
    add_background_object(create_jcbamboo2_2364(2392, 496), 2);
    add_background_object(create_jcbamboo2_2364(2544, 536), 2);
    add_background_object(create_jcbamboo2_2364(2664, 480), 2);
    add_background_object(create_jcbamboo2_2364(2824, 496), 2);
    add_background_object(create_jcbamboo2_2364(2088, 352), 2);
    add_background_object(create_jcbamboo2_2364(2256, 368), 2);
    add_background_object(create_jcbamboo2_2364(2392, 352), 2);
    add_background_object(create_jcbamboo2_2364(2544, 392), 2);
    add_background_object(create_jcbamboo2_2364(2664, 336), 2);
    add_background_object(create_jcbamboo2_2364(2824, 352), 2);
    add_background_object(create_jcbamboo2_2364(2088, 208), 2);
    add_background_object(create_jcbamboo2_2364(2256, 224), 2);
    add_background_object(create_jcbamboo2_2364(2392, 208), 2);
    add_background_object(create_jcbamboo2_2364(2544, 248), 2);
    add_background_object(create_jcbamboo2_2364(2664, 192), 2);
    add_background_object(create_jcbamboo2_2364(2824, 208), 2);
    add_background_object(create_jcbamboo2_2364(2088, 64), 2);
    add_background_object(create_jcbamboo2_2364(2256, 80), 2);
    add_background_object(create_jcbamboo2_2364(2392, 64), 2);
    add_background_object(create_jcbamboo2_2364(2544, 104), 2);
    add_background_object(create_jcbamboo2_2364(2664, 48), 2);
    add_background_object(create_jcbamboo2_2364(2824, 64), 2);
    add_background_object(create_jcbamboo2_2364(2088, -80), 2);
    add_background_object(create_jcbamboo2_2364(2256, -64), 2);
    add_background_object(create_jcbamboo2_2364(2392, -80), 2);
    add_background_object(create_jcbamboo2_2364(2544, -40), 2);
    add_background_object(create_jcbamboo2_2364(2664, -96), 2);
    add_background_object(create_jcbamboo2_2364(2824, -80), 2);
    add_background_object(create_jcdirt1_613(2816, 1736), 2);
    add_background_object(create_jcdirt1_613(2816, 1928), 2);
    add_background_object(create_jcdirt1_613(2816, 2120), 2);
    add_background_object(create_jcdirt1_613(2816, 2312), 2);
    add_background_object(create_jcdirt1_613(2816, 2504), 2);
    add_background_object(create_jcplant1_2365(2960, 1304), 2);
    add_background_object(create_jcplant3_2370(2960, 704), 2);
    add_background_object(create_jcplant1_2365(2608, 440), 2);
    add_background_object(create_jcplant1_2365(2208, 464), 2);
    add_background_object(create_jcvinewall_2475(4328, 648), 2);
    add_background_object(create_jcvinewall_2475(4448, 648), 2);
    add_background_object(create_jcvinewall_2475(4328, 776), 2);
    add_background_object(create_jcvinewall_2475(4448, 776), 2);
    add_background_object(create_jcvinewall_2475(4328, 904), 2);
    add_background_object(create_jcvinewall_2475(4448, 904), 2);
    add_background_object(create_jcvinewall_2475(4328, 1032), 2);
    add_background_object(create_jcvinewall_2475(4448, 1032), 2);
    add_background_object(create_jcvinewall_2475(4328, 1160), 2);
    add_background_object(create_jcvinewall_2475(4448, 1160), 2);
    add_background_object(create_jcvinewall_2475(4328, 1288), 2);
    add_background_object(create_jcvinewall_2475(4448, 1288), 2);
    add_background_object(create_jcvinewall_2475(4328, 1416), 2);
    add_background_object(create_jcvinewall_2475(4448, 1416), 2);
    add_background_object(create_jcvinewall_2475(4328, 520), 2);
    add_background_object(create_jcvinewall_2475(4448, 520), 2);
    add_background_object(create_jcvinewall_2475(4584, 648), 2);
    add_background_object(create_jcvinewall_2475(4704, 648), 2);
    add_background_object(create_jcvinewall_2475(4584, 776), 2);
    add_background_object(create_jcvinewall_2475(4704, 776), 2);
    add_background_object(create_jcvinewall_2475(4584, 904), 2);
    add_background_object(create_jcvinewall_2475(4704, 904), 2);
    add_background_object(create_jcvinewall_2475(4584, 1032), 2);
    add_background_object(create_jcvinewall_2475(4704, 1032), 2);
    add_background_object(create_jcvinewall_2475(4584, 1160), 2);
    add_background_object(create_jcvinewall_2475(4704, 1160), 2);
    add_background_object(create_jcvinewall_2475(4584, 1288), 2);
    add_background_object(create_jcvinewall_2475(4704, 1288), 2);
    add_background_object(create_jcvinewall_2475(4584, 1416), 2);
    add_background_object(create_jcvinewall_2475(4704, 1416), 2);
    add_background_object(create_jcvinewall_2475(4584, 520), 2);
    add_background_object(create_jcvinewall_2475(4704, 520), 2);
    add_background_object(create_jcvinewall_2475(4824, 648), 2);
    add_background_object(create_jcvinewall_2475(4944, 648), 2);
    add_background_object(create_jcvinewall_2475(4824, 776), 2);
    add_background_object(create_jcvinewall_2475(4944, 776), 2);
    add_background_object(create_jcvinewall_2475(4824, 904), 2);
    add_background_object(create_jcvinewall_2475(4944, 904), 2);
    add_background_object(create_jcvinewall_2475(4824, 1032), 2);
    add_background_object(create_jcvinewall_2475(4944, 1032), 2);
    add_background_object(create_jcvinewall_2475(4824, 1160), 2);
    add_background_object(create_jcvinewall_2475(4944, 1160), 2);
    add_background_object(create_jcvinewall_2475(4824, 1288), 2);
    add_background_object(create_jcvinewall_2475(4944, 1288), 2);
    add_background_object(create_jcvinewall_2475(4824, 1416), 2);
    add_background_object(create_jcvinewall_2475(4944, 1416), 2);
    add_background_object(create_jcvinewall_2475(4824, 520), 2);
    add_background_object(create_jcvinewall_2475(4944, 520), 2);
    add_background_object(create_jcvinewall_2475(4328, 392), 2);
    add_background_object(create_jcvinewall_2475(4448, 392), 2);
    add_background_object(create_jcvinewall_2475(4584, 392), 2);
    add_background_object(create_jcvinewall_2475(4704, 392), 2);
    add_background_object(create_jcvinewall_2475(4824, 392), 2);
    add_background_object(create_jcvinewall_2475(4944, 392), 2);
    add_background_object(create_jcvinewall_2475(4328, 264), 2);
    add_background_object(create_jcvinewall_2475(4448, 264), 2);
    add_background_object(create_jcvinewall_2475(4584, 264), 2);
    add_background_object(create_jcvinewall_2475(4704, 264), 2);
    add_background_object(create_jcvinewall_2475(4824, 264), 2);
    add_background_object(create_jcvinewall_2475(4944, 264), 2);
    add_background_object(create_jcvinewall_2475(4584, 136), 2);
    add_background_object(create_jcvinewall_2475(4704, 136), 2);
    add_background_object(create_jcvinewall_2475(4824, 136), 2);
    add_background_object(create_jcvinewall_2475(4944, 136), 2);
    add_background_object(create_jcbamboo2_2366(4560, 1432), 2);
    add_background_object(create_jcbamboo2_2366(4560, 1320), 2);
    add_background_object(create_jcbamboo2_2366(4560, 1208), 2);
    add_background_object(create_jcbamboo2_2366(4560, 1096), 2);
    add_background_object(create_jcbamboo2_2366(4560, 984), 2);
    add_background_object(create_jcbamboo2_2366(4560, 872), 2);
    add_background_object(create_jcbamboo2_2366(4560, 760), 2);
    add_background_object(create_jcbamboo2_2366(4560, 648), 2);
    add_background_object(create_jcbamboo2_2366(4560, 536), 2);
    add_background_object(create_jcbamboo2_2366(4560, 424), 2);
    add_background_object(create_jcbamboo2_2366(4560, 312), 2);
    add_background_object(create_jcbamboo2_2366(4560, 200), 2);
    add_background_object(create_jcbamboo2_2366(4888, 1432), 2);
    add_background_object(create_jcbamboo2_2366(4888, 1320), 2);
    add_background_object(create_jcbamboo2_2366(4888, 1208), 2);
    add_background_object(create_jcbamboo2_2366(4888, 1096), 2);
    add_background_object(create_jcbamboo2_2366(4888, 984), 2);
    add_background_object(create_jcbamboo2_2366(4888, 872), 2);
    add_background_object(create_jcbamboo2_2366(4888, 760), 2);
    add_background_object(create_jcbamboo2_2366(4888, 648), 2);
    add_background_object(create_jcbamboo2_2366(4888, 536), 2);
    add_background_object(create_jcbamboo2_2366(4888, 424), 2);
    add_background_object(create_jcbamboo2_2366(4888, 312), 2);
    add_background_object(create_jcbamboo2_2366(4888, 200), 2);
    add_background_object(create_jcrock1_2361(3952, 1264), 2);
    add_background_object(create_jcrock2_2362(4176, 1464), 2);
    add_background_object(create_jcrock1_2361(4064, 1448), 2);
    add_background_object(create_jcrock1_2361(4256, 1472), 2);
    add_background_object(create_jcrock2_2362(4440, 1456), 2);
    add_background_object(create_jcrock1_2361(4784, 1480), 2);
    add_background_object(create_jcrock1_2361(4928, 1456), 2);
    add_background_object(create_jcrock2_2362(520, 1488), 2);
    add_background_object(create_jcrock2_2362(2704, 1456), 2);
    add_background_object(create_jcrock1_2361(3072, 680), 2);
    add_background_object(create_jcrockpillar1_2360(5512, 992), 2);
    add_background_object(create_jcrockpillar1_2360(5168, 720), 2);
    add_background_object(create_jcvinewall_2475(5376, 1560), 2);
    add_background_object(create_jcvinewall_2475(5504, 1560), 2);
    add_background_object(create_jcrockpillar2_2373(5512, 1312), 2);
    add_background_object(create_jcdirt1_613(6144, 1544), 2);
    add_background_object(create_jcrock1_2361(5304, 1448), 2);
    add_background_object(create_jcrock2_2362(6064, 1448), 2);
    add_background_object(create_jcbamboo2_2366(6248, 1368), 2);
    add_background_object(create_jcbamboo1_2363(6248, 832), 2);
    add_background_object(create_jcbamboo2_2364(6248, 688), 2);
    add_background_object(create_jcbamboo2_2366(6392, 1368), 2);
    add_background_object(create_jcbamboo1_2363(6392, 832), 2);
    add_background_object(create_jcbamboo2_2364(6392, 688), 2);
    add_background_object(create_jcbamboo2_2366(6528, 1368), 2);
    add_background_object(create_jcbamboo1_2363(6528, 832), 2);
    add_background_object(create_jcbamboo2_2364(6528, 688), 2);
    add_background_object(create_jcbamboo2_2366(6672, 1368), 2);
    add_background_object(create_jcbamboo1_2363(6672, 832), 2);
    add_background_object(create_jcbamboo2_2364(6672, 688), 2);
    add_background_object(create_jcbamboo2_2366(6832, 1576), 2);
    add_background_object(create_jcbamboo1_2363(6832, 1040), 2);
    add_background_object(create_jcbamboo2_2364(6832, 896), 2);
    add_background_object(create_jcbamboo2_2366(6992, 1624), 2);
    add_background_object(create_jcbamboo1_2363(6992, 1088), 2);
    add_background_object(create_jcbamboo2_2364(6992, 944), 2);
    add_background_object(create_jcbamboo2_2366(7144, 1656), 2);
    add_background_object(create_jcbamboo1_2363(7144, 1120), 2);
    add_background_object(create_jcbamboo2_2364(7144, 976), 2);
    add_background_object(create_jcbamboo2_2366(7288, 1616), 2);
    add_background_object(create_jcbamboo1_2363(7288, 1080), 2);
    add_background_object(create_jcbamboo2_2364(7288, 936), 2);
    add_background_object(create_jcbamboo2_2366(7424, 1632), 2);
    add_background_object(create_jcbamboo1_2363(7424, 1096), 2);
    add_background_object(create_jcbamboo2_2364(7424, 952), 2);
    add_background_object(create_jcbamboo2_2366(7592, 1616), 2);
    add_background_object(create_jcbamboo1_2363(7592, 1080), 2);
    add_background_object(create_jcbamboo2_2364(7592, 936), 2);
    add_background_object(create_jcbamboo2_2364(6832, 752), 2);
    add_background_object(create_jcbamboo2_2364(6992, 800), 2);
    add_background_object(create_jcbamboo2_2364(7144, 832), 2);
    add_background_object(create_jcbamboo2_2364(7288, 792), 2);
    add_background_object(create_jcbamboo2_2364(7424, 808), 2);
    add_background_object(create_jcbamboo2_2364(6832, 608), 2);
    add_background_object(create_jcbamboo2_2364(6992, 656), 2);
    add_background_object(create_jcbamboo2_2364(7144, 688), 2);
    add_background_object(create_jcbamboo2_2364(7288, 648), 2);
    add_background_object(create_jcbamboo2_2364(7424, 664), 2);
    add_background_object(create_jcrockpillar1_2360(7800, 1424), 2);
    add_background_object(create_jcvinewall_2475(8912, 1504), 2);
    add_background_object(create_jcvinewall_2475(8432, 1504), 2);
    add_background_object(create_jcvinewall_2475(8552, 1464), 2);
    add_background_object(create_jcvinewall_2475(8672, 1504), 2);
    add_background_object(create_jcvinewall_2475(8792, 1536), 2);
    add_background_object(create_jcvinewall_2475(8432, 1248), 2);
    add_background_object(create_jcvinewall_2475(8552, 1208), 2);
    add_background_object(create_jcvinewall_2475(8672, 1248), 2);
    add_background_object(create_jcvinewall_2475(8792, 1280), 2);
    add_background_object(create_jcvinewall_2475(8912, 1248), 2);
    add_background_object(create_jcvinewall_2475(8432, 1376), 2);
    add_background_object(create_jcvinewall_2475(8552, 1336), 2);
    add_background_object(create_jcvinewall_2475(8672, 1376), 2);
    add_background_object(create_jcvinewall_2475(8792, 1408), 2);
    add_background_object(create_jcvinewall_2475(8912, 1376), 2);
    add_background_object(create_jcbamboo2_2366(8640, 1480), 2);
    add_background_object(create_jcbamboo2_2366(8640, 1368), 2);
    add_background_object(create_jcbamboo2_2366(8640, 1256), 2);
    add_background_object(create_jcbamboo2_2366(9000, 1504), 2);
    add_background_object(create_jcbamboo2_2366(9000, 1392), 2);
    add_background_object(create_jcbamboo2_2366(9000, 1280), 2);
    add_background_object(create_jcbamboo2_2366(8424, 1504), 2);
    add_background_object(create_jcbamboo2_2366(8424, 1392), 2);
    add_background_object(create_jcbamboo2_2366(8424, 1280), 2);
    add_background_object(create_jcrockpillar2_2373(8008, 1472), 2);
    add_background_object(create_jcvinewall_2475(8312, 1344), 2);
    add_background_object(create_jcvinewall_2475(8312, 1472), 2);
    add_background_object(create_jcvinewall_2475(8312, 1600), 2);
    add_background_object(create_jcvinewall_2475(9024, 1328), 2);
    add_background_object(create_jcvinewall_2475(9024, 1456), 2);
    add_background_object(create_jcvinewall_2475(9024, 1584), 2);
    add_background_object(create_jcplant1_2365(9320, 1528), 2);
    add_background_object(create_jcplant1_2365(9392, 1520), 2);
    add_background_object(create_jcplant1_2365(9576, 1544), 2);
    add_background_object(create_jcplant1_2365(9712, 1512), 2);
    add_background_object(create_jcplant1_2365(9808, 1536), 2);
    add_background_object(create_jcplant1_2365(9976, 1520), 2);
    add_background_object(create_jcrock2_2362(10104, 1488), 2);
    add_background_object(create_jcrock2_2362(9480, 1496), 2);
    add_background_object(create_jcplant1_2365(10328, 1536), 2);
    add_background_object(create_jcplanet4_2367(10520, 1496), 2);
    add_background_object(create_jcplanet3_2372(10240, 1488), 2);
    add_background_object(create_jcplanet4_2367(10272, 1512), 2);
    add_background_object(create_jcrock1_2361(6896, 1640), 2);
    add_background_object(create_jcrock2_2362(6744, 1584), 2);
    add_background_object(create_jcrock2_2362(7224, 1648), 2);
    add_background_object(create_jcrock1_2361(7536, 1640), 2);
    add_background_object(create_jcrock1_2361(7720, 1672), 2);
    add_background_object(create_jctreetrunk_2359(2232, 1424), 2);
    add_background_object(create_jctreetrunk_2359(5312, 576), 2);
    add_background_object(create_jctreetrunk_2359(6264, 1336), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9624, -107), 2);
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
    add_object(create_jcslidingplatformmask_2379(3296, 768), 2);
    add_object(create_gimmickleafplatformback_2374(2768, 1623), 2);
    add_object(create_gimmickleafplatform1_2375(2768, 1383), 2);
    add_object(create_gimmickleafplatform2_2376(2768, 1383), 2);
    add_object(create_enemyplantturretusstalk_2380(374, 1480), 2);
    add_object(create_enemyplantturretus_2381(370, 1475), 2);
    add_object(create_enemyplantturretushat_2382(370, 1480), 2);
    add_object(create_enemyplantturretusstalk_2380(478, 1496), 2);
    add_object(create_enemyplantturretus_2381(474, 1491), 2);
    add_object(create_enemyplantturretushat_2382(474, 1496), 2);
    add_object(create_gimmickflyingleafplatform_2476(2208, 1520), 2);
    add_object(create_gimmickflyingleafplatform_2476(3016, 1320), 2);
    add_object(create_gimmickflyingleafplatform_2476(2856, 1096), 2);
    add_object(create_gimmickflyingleafplatform_2476(2352, 1240), 2);
    add_object(create_enemyplantturretusstalk_2380(2606, 800), 2);
    add_object(create_enemyplantturretus_2381(2602, 795), 2);
    add_object(create_enemyplantturretushat_2382(2602, 800), 2);
    add_object(create_gimmickflyingleafplatform_2476(2072, 832), 2);
    add_object(create_enemyplantturretusstalk_2380(2462, 528), 2);
    add_object(create_enemyplantturretus_2381(2458, 523), 2);
    add_object(create_enemyplantturretushat_2382(2458, 528), 2);
    add_object(create_enemyplantturretusstalk_2380(3558, 968), 2);
    add_object(create_enemyplantturretus_2381(3554, 963), 2);
    add_object(create_enemyplantturretushat_2382(3554, 968), 2);
    add_object(create_jcwaterstream7_2378(3584, 1096), 2);
    add_object(create_jcwaterstream7_2378(3584, 1160), 2);
    add_object(create_jcwaterstream7_2378(3584, 1224), 2);
    add_object(create_jcwaterstream7_2378(3584, 1288), 2);
    add_object(create_gimmickflyingleafplatform_2476(4792, 1264), 2);
    add_object(create_gimmickflyingleafplatform_2476(4456, 1128), 2);
    add_object(create_gimmickflyingleafplatform_2476(4664, 1000), 2);
    add_object(create_gimmickflyingleafplatform_2476(4920, 672), 2);
    add_object(create_enemyplantturretusstalk_2380(5206, 312), 2);
    add_object(create_enemyplantturretus_2381(5202, 307), 2);
    add_object(create_enemyplantturretushat_2382(5202, 312), 2);
    add_object(create_gimmickleafplatformback_2374(3704, 1439), 2);
    add_object(create_gimmickleafplatform1_2375(3704, 1199), 2);
    add_object(create_gimmickleafplatform2_2376(3704, 1199), 2);
    add_object(create_objectpetal_319(9521, 1505), 2);
    add_object(create_objectpetal_319(9857, 1521), 2);
    add_object(create_objectpetal_319(9977, 1513), 2);
    add_object(create_objectpetal_319(10257, 1513), 2);
    add_object(create_objectpetal_319(10329, 1537), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud1_2383(6200, 1408), 3);
    add_background_object(create_jcbud1_2383(6584, 1424), 3);
    add_background_object(create_jcbud1_2383(6536, 1400), 3);
    add_background_object(create_jcbud2_2384(6424, 1416), 3);
    add_background_object(create_jcbud1_2383(5744, 1480), 3);
    add_background_object(create_jcbud2_2384(5904, 1488), 3);
    add_background_object(create_jcdirt7_2387(10448, 1592), 3);
    add_background_object(create_jcdirt18_2389(10512, 1592), 3);
    add_background_object(create_jcdirt6_2414(10384, 1640), 3);
    add_background_object(create_jcdirt4_2390(10240, 1576), 3);
    add_background_object(create_jcdirt9_2406(10368, 1576), 3);
    add_background_object(create_jcdirt1_613(9216, 1576), 3);
    add_background_object(create_jcdirt1_613(8960, 1576), 3);
    add_background_object(create_jcdirt1_613(8960, 1768), 3);
    add_background_object(create_jcdirt1_613(8704, 1576), 3);
    add_background_object(create_jcdirt1_613(8448, 1576), 3);
    add_background_object(create_jcdirt1_613(8448, 1768), 3);
    add_background_object(create_jcdirt17_2397(8168, 1600), 3);
    add_background_object(create_jcdirt7_2387(6632, 1512), 3);
    add_background_object(create_jcdirt3_2396(6688, 1488), 3);
    add_background_object(create_jcdirt3_2396(6688, 1552), 3);
    add_background_object(create_jcdirt18_2389(6656, 1480), 3);
    add_background_object(create_jcdirt1_613(6656, 1672), 3);
    add_background_object(create_jcdirt1_613(6400, 1480), 3);
    add_background_object(create_jcrock2_2362(5776, 1488), 3);
    add_background_object(create_jcplant1_2365(5120, 336), 3);
    add_background_object(create_jcdirt5_2393(768, 912), 3);
    add_background_object(create_jcdirt5_2393(768, 528), 3);
    add_background_object(create_jcdirt24_2455(5248, 712), 3);
    add_background_object(create_jcdirt4_2390(5120, 776), 3);
    add_background_object(create_jcdirt4_2390(5120, 584), 3);
    add_background_object(create_jcdirt4_2390(5120, 392), 3);
    add_background_object(create_jcdirt1_613(5120, 1160), 3);
    add_background_object(create_jcdirt1_613(5120, 1544), 3);
    add_background_object(create_jcdirt1_613(3864, 1352), 3);
    add_background_object(create_jcdirt3_2396(4112, 1424), 3);
    add_background_object(create_jcdirt3_2396(4112, 1488), 3);
    add_background_object(create_jcdirt3_2396(4112, 1360), 3);
    add_background_object(create_jcplant1_2365(3408, 968), 3);
    add_background_object(create_jcplant1_2365(3488, 1008), 3);
    add_background_object(create_jcdirt18_2389(3560, 1072), 3);
    add_background_object(create_jcdirt7_2387(3456, 1120), 3);
    add_background_object(create_jcdirt7_2387(3520, 1120), 3);
    add_background_object(create_jcdirt15_2402(3456, 992), 3);
    add_background_object(create_jcdirt7_2387(3456, 1056), 3);
    add_background_object(create_jcdirt7_2387(3520, 1056), 3);
    add_background_object(create_jcplant1_2365(2384, 560), 3);
    add_background_object(create_jcplant1_2365(2472, 544), 3);
    add_background_object(create_jcplant1_2365(2304, 536), 3);
    add_background_object(create_jcdirt7_2387(2592, 528), 3);
    add_background_object(create_jcdirt14_2399(2608, 464), 3);
    add_background_object(create_jcdirt7_2387(2560, 592), 3);
    add_background_object(create_jcdirt7_2387(2672, 464), 3);
    add_background_object(create_jcdirt7_2387(2616, 528), 3);
    add_background_object(create_jcdirt14_2399(2528, 536), 3);
    add_background_object(create_jcdirt7_2387(2368, 608), 3);
    add_background_object(create_jcdirt7_2387(2432, 608), 3);
    add_background_object(create_jcdirt7_2387(2496, 600), 3);
    add_background_object(create_jcdirt15_2402(2304, 528), 3);
    add_background_object(create_jcdirt8_2398(2176, 528), 3);
    add_background_object(create_jcdirt7_2387(2176, 464), 3);
    add_background_object(create_jcdirt15_2402(2240, 464), 3);
    add_background_object(create_jcplant1_2365(2544, 816), 3);
    add_background_object(create_jcdirt1_613(2816, 1544), 3);
    add_background_object(create_jcdirt1_613(2560, 1552), 3);
    add_background_object(create_jcdirt1_613(2304, 1568), 3);
    add_background_object(create_jcdirt1_613(1408, 912), 3);
    add_background_object(create_jcdirt20_2452(1792, 1568), 3);
    add_background_object(create_jcdirt18_2389(1792, 1576), 3);
    add_background_object(create_jcplant1_2365(304, 1504), 3);
    add_background_object(create_jcplant1_2365(408, 1512), 3);
    add_background_object(create_jcdirt1_613(1536, 1568), 3);
    add_background_object(create_jcdirt1_613(1536, 1760), 3);
    add_background_object(create_jcdirt1_613(1184, 1536), 3);
    add_background_object(create_jcdirt1_613(672, 1536), 3);
    add_background_object(create_jcdirt1_613(1024, 1568), 3);
    add_background_object(create_jcdirt1_613(1024, 1760), 3);
    add_background_object(create_jcdirt1_613(768, 1568), 3);
    add_background_object(create_jcdirt1_613(768, 1760), 3);
    add_background_object(create_jcdirt1_613(0, 1632), 3);
    add_background_object(create_jcdirt1_613(5120, 1352), 3);
    add_background_object(create_dvceilingoverlay_933(312, 744), 3);
    add_background_object(create_jcdirt1_613(5664, 712), 3);
    add_background_object(create_jcdirt8_2398(5408, 712), 3);
    add_background_object(create_jcdirt1_613(5408, 136), 3);
    add_background_object(create_jcdirt2_2395(5408, 136), 3);
    add_background_object(create_jcdirt2_2395(5408, 200), 3);
    add_background_object(create_jcdirt2_2395(5408, 264), 3);
    add_background_object(create_jcdirt1_613(5408, -56), 3);
    add_background_object(create_jcdirt2_2395(5408, -56), 3);
    add_background_object(create_jcdirt2_2395(5408, 8), 3);
    add_background_object(create_jcdirt2_2395(5408, 72), 3);
    add_background_object(create_jcgrass1_2408(5408, 712), 3);
    add_background_object(create_jcgrass5_2413(5248, 712), 3);
    add_background_object(create_jcdirt23_2451(5664, 520), 3);
    add_background_object(create_jcdirt22_2454(5664, 328), 3);
    add_background_object(create_jcgrass6_2410(5664, 712), 3);
    add_background_object(create_jcdirt1_613(5792, 520), 3);
    add_background_object(create_jcdirt1_613(5792, 328), 3);
    add_background_object(create_jcdirt1_613(5664, 136), 3);
    add_background_object(create_jcdirt1_613(5664, -56), 3);
    add_background_object(create_seedspawnerstalk_2423(10944, -136), 3);
    add_background_object(create_jcbrokenslope_2388(3304, 816), 3);
    add_background_object(create_jcrockpillar1_2360(-32, 1304), 3);
    add_background_object(create_jcflatground5_2401(0, 1608), 3);
    add_background_object(create_jcdirt1_613(256, 1568), 3);
    add_background_object(create_jcdirt1_613(0, 1824), 3);
    add_background_object(create_jcdirt1_613(256, 1760), 3);
    add_background_object(create_jcdirt1_613(0, 1104), 3);
    add_background_object(create_jcdirt6_2414(0, 1288), 3);
    add_background_object(create_dvceilingoverlay_933(0, 1288), 3);
    add_background_object(create_jcdirt6_2414(128, 1288), 3);
    add_background_object(create_dvceilingoverlay_933(128, 1288), 3);
    add_background_object(create_jcdirt9_2406(384, 1104), 3);
    add_background_object(create_jcdirt4_2390(256, 1104), 3);
    add_background_object(create_jcdirt6_2414(256, 1288), 3);
    add_background_object(create_dvceilingoverlay_933(256, 1288), 3);
    add_background_object(create_jcdirt2_2395(256, 1568), 3);
    add_background_object(create_jcgrass5_2413(256, 1560), 3);
    add_background_object(create_jcdirt12_2404(208, 1640), 3);
    add_background_object(create_jcflatground6_2386(256, 1608), 3);
    add_background_object(create_jcflatground5_2401(128, 1608), 3);
    add_background_object(create_jcdirt13_2405(208, 1768), 3);
    add_background_object(create_jcgrass3_2411(288, 1552), 3);
    add_background_object(create_jcdirt1_613(512, 1568), 3);
    add_background_object(create_jcdirt1_613(512, 1760), 3);
    add_background_object(create_jcgrass4_2412(416, 1552), 3);
    add_background_object(create_jcdirt10_2400(672, 1408), 3);
    add_background_object(create_jcdirt11_2403(800, 1408), 3);
    add_background_object(create_jcdirt14_2399(608, 1504), 3);
    add_background_object(create_jcdirt15_2402(928, 1504), 3);
    add_background_object(create_jcdirt13_2405(664, 1520), 3);
    add_background_object(create_jcdirt13_2405(808, 1512), 3);
    add_background_object(create_jcgrass10_2420(800, 1408), 3);
    add_background_object(create_jcgrass9_2421(928, 1480), 3);
    add_background_object(create_jcgrass8_2419(672, 1408), 3);
    add_background_object(create_jcgrass7_2418(544, 1480), 3);
    add_background_object(create_jcdirt1_613(1280, 1568), 3);
    add_background_object(create_jcdirt1_613(1280, 1760), 3);
    add_background_object(create_jcdirt10_2400(1184, 1408), 3);
    add_background_object(create_jcdirt11_2403(1312, 1408), 3);
    add_background_object(create_jcdirt14_2399(1120, 1504), 3);
    add_background_object(create_jcdirt15_2402(1440, 1504), 3);
    add_background_object(create_jcdirt13_2405(1176, 1520), 3);
    add_background_object(create_jcdirt13_2405(1320, 1512), 3);
    add_background_object(create_jcgrass10_2420(1312, 1408), 3);
    add_background_object(create_jcgrass9_2421(1440, 1480), 3);
    add_background_object(create_jcgrass8_2419(1184, 1408), 3);
    add_background_object(create_jcgrass7_2418(1056, 1480), 3);
    add_background_object(create_dvceilingoverlay_933(312, 1264), 3);
    add_background_object(create_jcdirt1_613(128, 912), 3);
    add_background_object(create_jcdirt5_2393(0, 912), 3);
    add_background_object(create_jcdirt1_613(0, 720), 3);
    add_background_object(create_jcdirt1_613(128, 528), 3);
    add_background_object(create_jcdirt5_2393(0, 528), 3);
    add_background_object(create_jcdirt1_613(256, 720), 3);
    add_background_object(create_jcdirt1_613(384, 528), 3);
    add_background_object(create_jcgrass3_2411(0, 504), 3);
    add_background_object(create_jcgrass4_2412(128, 504), 3);
    add_background_object(create_jcgrass3_2411(256, 504), 3);
    add_background_object(create_jcgrass4_2412(384, 504), 3);
    add_background_object(create_jcgrass3_2411(512, 504), 3);
    add_background_object(create_jcgrass4_2412(768, 504), 3);
    add_background_object(create_jcgrass3_2411(1568, 1552), 3);
    add_background_object(create_jcgrass4_2412(1696, 1552), 3);
    add_background_object(create_jcgrass6_2410(1824, 1560), 3);
    add_background_object(create_jcdirt1_613(1792, 1760), 3);
    add_background_object(create_jcdirt23_2451(1920, 1568), 3);
    add_background_object(create_jcdirt1_613(2048, 1760), 3);
    add_background_object(create_jcdirt1_613(2048, 1568), 3);
    add_background_object(create_jcgrass5_2413(2048, 1560), 3);
    add_background_object(create_jcgrass3_2411(2080, 1552), 3);
    add_background_object(create_jcgrass4_2412(2208, 1552), 3);
    add_background_object(create_jcflatground8_2422(1888, 1736), 3);
    add_background_object(create_jcflatground6_2386(1952, 1736), 3);
    add_background_object(create_jcflatground7_2385(1864, 1736), 3);
    add_background_object(create_jcdirt1_613(384, 912), 3);
    add_background_object(create_jcdirt6_2414(768, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(768, 1088), 3);
    add_background_object(create_jcdirt6_2414(512, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(512, 1088), 3);
    add_background_object(create_jcdirt8_2398(896, 1104), 3);
    add_background_object(create_jcdirt9_2406(1152, 1104), 3);
    add_background_object(create_jcdirt1_613(768, 720), 3);
    add_background_object(create_jcdirt1_613(896, 912), 3);
    add_background_object(create_jcdirt1_613(1152, 912), 3);
    add_background_object(create_jcdirt6_2414(1280, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(1280, 1088), 3);
    add_background_object(create_jcdirt6_2414(1408, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(1408, 1088), 3);
    add_background_object(create_jcdirt4_2390(1024, 1104), 3);
    add_background_object(create_jcdirt13_2405(976, 1120), 3);
    add_background_object(create_jcdirt6_2414(1024, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(1024, 1272), 3);
    add_background_object(create_jcdirt8_2398(1536, 1104), 3);
    add_background_object(create_jcdirt9_2406(1792, 1104), 3);
    add_background_object(create_jcdirt4_2390(1664, 1104), 3);
    add_background_object(create_jcdirt13_2405(1616, 1120), 3);
    add_background_object(create_jcdirt6_2414(1664, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(1664, 1272), 3);
    add_background_object(create_jcdirt1_613(1664, 912), 3);
    add_background_object(create_jcdirt1_613(1536, 1952), 3);
    add_background_object(create_jcdirt1_613(1024, 1952), 3);
    add_background_object(create_jcdirt1_613(768, 1952), 3);
    add_background_object(create_jcdirt1_613(0, 2016), 3);
    add_background_object(create_jcdirt1_613(256, 1952), 3);
    add_background_object(create_jcdirt1_613(512, 1952), 3);
    add_background_object(create_jcdirt1_613(1280, 1952), 3);
    add_background_object(create_jcdirt1_613(1792, 1952), 3);
    add_background_object(create_jcdirt1_613(2048, 1952), 3);
    add_background_object(create_jcdirt1_613(1536, 2144), 3);
    add_background_object(create_jcdirt1_613(1024, 2144), 3);
    add_background_object(create_jcdirt1_613(768, 2144), 3);
    add_background_object(create_jcdirt1_613(0, 2208), 3);
    add_background_object(create_jcdirt1_613(256, 2144), 3);
    add_background_object(create_jcdirt1_613(512, 2144), 3);
    add_background_object(create_jcdirt1_613(1280, 2144), 3);
    add_background_object(create_jcdirt1_613(1792, 2144), 3);
    add_background_object(create_jcdirt1_613(2048, 2144), 3);
    add_background_object(create_jcdirt1_613(1536, 2336), 3);
    add_background_object(create_jcdirt1_613(1024, 2336), 3);
    add_background_object(create_jcdirt1_613(768, 2336), 3);
    add_background_object(create_jcdirt1_613(0, 2400), 3);
    add_background_object(create_jcdirt1_613(256, 2336), 3);
    add_background_object(create_jcdirt1_613(512, 2336), 3);
    add_background_object(create_jcdirt1_613(1280, 2336), 3);
    add_background_object(create_jcdirt1_613(1792, 2336), 3);
    add_background_object(create_jcdirt1_613(2048, 2336), 3);
    add_background_object(create_jcdirt1_613(1536, 2528), 3);
    add_background_object(create_jcdirt1_613(1024, 2528), 3);
    add_background_object(create_jcdirt1_613(768, 2528), 3);
    add_background_object(create_jcdirt1_613(0, 2592), 3);
    add_background_object(create_jcdirt1_613(256, 2528), 3);
    add_background_object(create_jcdirt1_613(512, 2528), 3);
    add_background_object(create_jcdirt1_613(1280, 2528), 3);
    add_background_object(create_jcdirt1_613(1792, 2528), 3);
    add_background_object(create_jcdirt1_613(2048, 2528), 3);
    add_background_object(create_jcdirt1_613(2304, 1760), 3);
    add_background_object(create_jcdirt1_613(2304, 1952), 3);
    add_background_object(create_jcdirt1_613(2304, 2144), 3);
    add_background_object(create_jcdirt1_613(2304, 2336), 3);
    add_background_object(create_jcdirt1_613(2304, 2528), 3);
    add_background_object(create_jcgrass3_2411(2336, 1552), 3);
    add_background_object(create_jcdirt1_613(1280, 720), 3);
    add_background_object(create_jcdirt1_613(1024, 720), 3);
    add_background_object(create_jcdirt1_613(1536, 720), 3);
    add_background_object(create_jcgrass3_2411(2464, 1544), 3);
    add_background_object(create_jcgrass3_2411(2592, 1536), 3);
    add_background_object(create_jcgrass3_2411(2720, 1528), 3);
    add_background_object(create_jcdirt1_613(2560, 1744), 3);
    add_background_object(create_jcdirt1_613(2560, 1936), 3);
    add_background_object(create_jcdirt1_613(2560, 2128), 3);
    add_background_object(create_jcdirt1_613(2560, 2320), 3);
    add_background_object(create_jcdirt1_613(2560, 2512), 3);
    add_background_object(create_jcdirt12_2404(2496, 1592), 3);
    add_background_object(create_jcdirt16_2392(2880, 1464), 3);
    add_background_object(create_jcdirt12_2404(2776, 1600), 3);
    add_background_object(create_jcgrass6_2410(2848, 1528), 3);
    add_background_object(create_jcdirt5_2393(2944, 1352), 3);
    add_background_object(create_jcdirt2_2395(2944, 1352), 3);
    add_background_object(create_jcdirt2_2395(2944, 1416), 3);
    add_background_object(create_jcdirt2_2395(2944, 1480), 3);
    add_background_object(create_jcdirt1_613(3072, 1736), 3);
    add_background_object(create_jcdirt1_613(3072, 1544), 3);
    add_background_object(create_jcdirt1_613(3072, 1352), 3);
    add_background_object(create_jcdirt1_613(3072, 1160), 3);
    add_background_object(create_jcdirt1_613(3072, 968), 3);
    add_background_object(create_jcgrass5_2413(2944, 1344), 3);
    add_background_object(create_jcgrass2_2409(2976, 1344), 3);
    add_background_object(create_jcgrass6_2410(3040, 1344), 3);
    add_background_object(create_jcdirt2_2395(3072, 968), 3);
    add_background_object(create_jcdirt2_2395(3072, 1032), 3);
    add_background_object(create_jcdirt2_2395(3072, 1096), 3);
    add_background_object(create_jcdirt2_2395(3072, 1160), 3);
    add_background_object(create_jcdirt2_2395(3072, 1224), 3);
    add_background_object(create_jcdirt2_2395(3072, 1288), 3);
    add_background_object(create_jcdirt1_613(1792, 720), 3);
    add_background_object(create_jcdirt9_2406(1920, 912), 3);
    add_background_object(create_jcdirt1_613(1792, 528), 3);
    add_background_object(create_jcdirt1_613(1792, 336), 3);
    add_background_object(create_jcdirt1_613(1792, 144), 3);
    add_background_object(create_jcdirt1_613(1792, -48), 3);
    add_background_object(create_jcdirt7_2387(2544, 872), 3);
    add_background_object(create_jcdirt7_2387(2608, 872), 3);
    add_background_object(create_jcdirt2_2395(2544, 872), 3);
    add_background_object(create_jcgrass5_2413(2544, 864), 3);
    add_background_object(create_jcgrass2_2409(2576, 864), 3);
    add_background_object(create_jcdirt3_2396(2656, 872), 3);
    add_background_object(create_jcgrass6_2410(2640, 864), 3);
    add_background_object(create_jcdirt7_2387(2544, 936), 3);
    add_background_object(create_jcdirt7_2387(2608, 936), 3);
    add_background_object(create_jcdirt2_2395(2544, 936), 3);
    add_background_object(create_jcdirt3_2396(2656, 936), 3);
    add_background_object(create_jcdirt6_2414(2544, 984), 3);
    add_background_object(create_dvceilingoverlay_933(2544, 984), 3);
    add_background_object(create_jcdirt8_2398(2944, 776), 3);
    add_background_object(create_jcdirt5_2393(3072, 776), 3);
    add_background_object(create_jcdirt4_2390(3200, 776), 3);
    add_background_object(create_jcgrass5_2413(2944, 768), 3);
    add_background_object(create_jcgrass3_2411(2976, 760), 3);
    add_background_object(create_jcgrass4_2412(3104, 760), 3);
    add_background_object(create_jcdirt3_2396(2032, 848), 3);
    add_background_object(create_jcdirt3_2396(2032, 784), 3);
    add_background_object(create_jcdirt3_2396(2032, 720), 3);
    add_background_object(create_jcdirt3_2396(2032, 656), 3);
    add_background_object(create_jcdirt3_2396(2032, 592), 3);
    add_background_object(create_jcdirt3_2396(2032, 528), 3);
    add_background_object(create_jcdirt3_2396(2032, 464), 3);
    add_background_object(create_jcdirt3_2396(2032, 400), 3);
    add_background_object(create_jcdirt3_2396(2032, 336), 3);
    add_background_object(create_jcdirt3_2396(2032, 272), 3);
    add_background_object(create_jcdirt3_2396(2032, 208), 3);
    add_background_object(create_jcdirt3_2396(2032, 144), 3);
    add_background_object(create_jcdirt3_2396(2032, 80), 3);
    add_background_object(create_jcdirt3_2396(2032, 16), 3);
    add_background_object(create_jcdirt3_2396(2032, -48), 3);
    add_background_object(create_jcdirt1_613(2176, -48), 3);
    add_background_object(create_jcdirt8_2398(2176, 144), 3);
    add_background_object(create_jcdirt1_613(2432, 144), 3);
    add_background_object(create_jcdirt1_613(2432, -48), 3);
    add_background_object(create_jcdirt5_2393(2304, 144), 3);
    add_background_object(create_jcdirt2_2395(2176, -48), 3);
    add_background_object(create_jcdirt2_2395(2176, 16), 3);
    add_background_object(create_jcdirt2_2395(2176, 80), 3);
    add_background_object(create_jcdirt6_2414(2568, 320), 3);
    add_background_object(create_dvceilingoverlay_933(2568, 320), 3);
    add_background_object(create_jcdirt6_2414(2440, 320), 3);
    add_background_object(create_dvceilingoverlay_933(2440, 320), 3);
    add_background_object(create_jcdirt6_2414(2312, 320), 3);
    add_background_object(create_dvceilingoverlay_933(2312, 320), 3);
    add_background_object(create_dvceilingoverlay_933(2248, 304), 3);
    add_background_object(create_jcgrass10_2420(2200, 456), 3);
    add_background_object(create_jcgrass9_2421(2328, 528), 3);
    add_background_object(create_jcgrass7_2418(2456, 528), 3);
    add_background_object(create_jcgrass8_2419(2584, 456), 3);
    add_background_object(create_jcdirt2_2395(2176, 464), 3);
    add_background_object(create_jcgrass5_2413(2168, 456), 3);
    add_background_object(create_jcdirt7_2387(2304, 592), 3);
    add_background_object(create_jcdirt7_2387(2304, 656), 3);
    add_background_object(create_jcdirt7_2387(2368, 656), 3);
    add_background_object(create_jcdirt7_2387(2432, 656), 3);
    add_background_object(create_jcdirt18_2389(2496, 656), 3);
    add_background_object(create_jcdirt18_2389(2616, 592), 3);
    add_background_object(create_jcdirt15_2402(2368, 592), 3);
    add_background_object(create_jcdirt18_2389(2680, 528), 3);
    add_background_object(create_jcdirt3_2396(2728, 464), 3);
    add_background_object(create_jcgrass6_2410(2712, 456), 3);
    add_background_object(create_jcdirt6_2414(2408, 696), 3);
    add_background_object(create_dvceilingoverlay_933(2408, 696), 3);
    add_background_object(create_jcdirt6_2414(2280, 696), 3);
    add_background_object(create_dvceilingoverlay_933(2280, 696), 3);
    add_background_object(create_jcdirt6_2414(2520, 632), 3);
    add_background_object(create_dvceilingoverlay_933(2520, 632), 3);
    add_background_object(create_jcgrass2_2409(3232, 768), 3);
    add_background_object(create_jcgrass6_2410(3296, 768), 3);
    add_background_object(create_jcgrass9_2421(3464, 976), 3);
    add_background_object(create_jcdirt4_2390(3328, 976), 3);
    add_background_object(create_jcdirt3_2396(3448, 976), 3);
    add_background_object(create_jcdirt13_2405(3304, 952), 3);
    add_background_object(create_jcdirt1_613(3328, 1160), 3);
    add_background_object(create_jcdirt13_2405(3416, 1088), 3);
    add_background_object(create_jcgrass6_2410(3592, 1056), 3);
    add_background_object(create_jcdirt1_613(3328, 1352), 3);
    add_background_object(create_jcdirt1_613(3328, 1544), 3);
    add_background_object(create_jcdirt1_613(3328, 1736), 3);
    add_background_object(create_jcdirt1_613(3584, 1544), 3);
    add_background_object(create_jcdirt1_613(3584, 1736), 3);
    add_background_object(create_jcdirt3_2396(3568, 1288), 3);
    add_background_object(create_jcdirt3_2396(3568, 1224), 3);
    add_background_object(create_jcdirt3_2396(3568, 1160), 3);
    add_background_object(create_jcdirt1_613(3584, 1352), 3);
    add_background_object(create_jcgrass4_2412(3584, 1328), 3);
    add_background_object(create_jcdirt1_613(3840, 1544), 3);
    add_background_object(create_jcdirt1_613(3840, 1736), 3);
    add_background_object(create_jcgrass4_2412(3968, 1344), 3);
    add_background_object(create_jcgrass6_2410(4096, 1352), 3);
    add_background_object(create_jcdirt1_613(4096, 1544), 3);
    add_background_object(create_jcdirt1_613(4096, 1736), 3);
    add_background_object(create_jcdirt12_2404(3808, 1440), 3);
    add_background_object(create_jcdirt12_2404(3784, 1352), 3);
    add_background_object(create_jcgrass1_2408(3840, 1344), 3);
    add_background_object(create_jcgrass4_2412(3712, 1336), 3);
    add_background_object(create_jcflatground1_2391(4224, 1544), 3);
    add_background_object(create_jcflatground1_2391(4096, 1544), 3);
    add_background_object(create_jcdirt13_2405(3984, 1496), 3);
    add_background_object(create_jcdirt1_613(4352, 1544), 3);
    add_background_object(create_jcdirt1_613(4352, 1736), 3);
    add_background_object(create_jcflatground1_2391(4480, 1544), 3);
    add_background_object(create_jcflatground1_2391(4352, 1544), 3);
    add_background_object(create_jcdirt1_613(4608, 1544), 3);
    add_background_object(create_jcdirt1_613(4608, 1736), 3);
    add_background_object(create_jcflatground1_2391(4736, 1544), 3);
    add_background_object(create_jcflatground1_2391(4608, 1544), 3);
    add_background_object(create_jcdirt1_613(4864, 1544), 3);
    add_background_object(create_jcdirt1_613(4864, 1736), 3);
    add_background_object(create_jcflatground1_2391(4992, 1544), 3);
    add_background_object(create_jcflatground1_2391(4864, 1544), 3);
    add_background_object(create_jcdirt2_2395(5120, 1160), 3);
    add_background_object(create_jcdirt2_2395(5120, 1224), 3);
    add_background_object(create_jcdirt2_2395(5120, 1288), 3);
    add_background_object(create_jcdirt2_2395(5120, 1352), 3);
    add_background_object(create_jcdirt2_2395(5120, 1416), 3);
    add_background_object(create_jcdirt2_2395(5120, 1480), 3);
    add_background_object(create_jcdirt2_2395(5120, 1544), 3);
    add_background_object(create_jcdirt1_613(4320, 96), 3);
    add_background_object(create_jcdirt1_613(4576, 0), 3);
    add_background_object(create_jcdirt1_613(4832, 0), 3);
    add_background_object(create_jcdirt3_2396(4560, 224), 3);
    add_background_object(create_jcdirt3_2396(4560, 176), 3);
    add_background_object(create_jcdirt1_613(5120, 1736), 3);
    add_background_object(create_jcdirt12_2404(5040, 1560), 3);
    add_background_object(create_jcdirt1_613(5120, 968), 3);
    add_background_object(create_jcdirt2_2395(5120, 968), 3);
    add_background_object(create_jcdirt2_2395(5120, 1032), 3);
    add_background_object(create_jcdirt2_2395(5120, 1096), 3);
    add_background_object(create_jcdirt2_2395(5120, 776), 3);
    add_background_object(create_jcdirt2_2395(5120, 840), 3);
    add_background_object(create_jcdirt2_2395(5120, 904), 3);
    add_background_object(create_jcdirt1_613(4320, -96), 3);
    add_background_object(create_jcdirt2_2395(4320, 224), 3);
    add_background_object(create_jcdirt2_2395(4320, 160), 3);
    add_background_object(create_jcdirt2_2395(4320, 96), 3);
    add_background_object(create_jcdirt2_2395(4320, 32), 3);
    add_background_object(create_jcdirt2_2395(4320, -32), 3);
    add_background_object(create_jcdirt2_2395(5120, 584), 3);
    add_background_object(create_jcdirt2_2395(5120, 648), 3);
    add_background_object(create_jcdirt2_2395(5120, 712), 3);
    add_background_object(create_jcdirt2_2395(5120, 392), 3);
    add_background_object(create_jcdirt2_2395(5120, 456), 3);
    add_background_object(create_jcdirt2_2395(5120, 520), 3);
    add_background_object(create_jcdirt20_2452(5248, 520), 3);
    add_background_object(create_jcgrass1_2408(5280, 712), 3);
    add_background_object(create_jcdirt13_2405(5144, 592), 3);
    add_background_object(create_jcdirt4_2390(512, 720), 3);
    add_background_object(create_jcdirt1_613(896, 528), 3);
    add_background_object(create_jcdirt1_613(1152, 528), 3);
    add_background_object(create_jcgrass3_2411(896, 504), 3);
    add_background_object(create_jcgrass4_2412(1024, 504), 3);
    add_background_object(create_jcgrass3_2411(1152, 504), 3);
    add_background_object(create_jcgrass4_2412(1280, 504), 3);
    add_background_object(create_jcdirt1_613(1408, 528), 3);
    add_background_object(create_jcgrass3_2411(1408, 504), 3);
    add_background_object(create_jcdirt4_2390(1664, 528), 3);
    add_background_object(create_jcdirt1_613(1536, 336), 3);
    add_background_object(create_jcdirt1_613(1536, 144), 3);
    add_background_object(create_jcdirt1_613(1536, -48), 3);
    add_background_object(create_jcgrass2_2409(5152, 384), 3);
    add_background_object(create_jcgrass5_2413(5120, 384), 3);
    add_background_object(create_jcdirt3_2396(5232, 392), 3);
    add_background_object(create_jcgrass6_2410(5216, 384), 3);
    add_background_object(create_jcdirt3_2396(5232, 456), 3);
    add_background_object(create_jcflatground1_2391(5376, 1544), 3);
    add_background_object(create_jcgrass2_2409(5280, 952), 3);
    add_background_object(create_jcgrass5_2413(5248, 952), 3);
    add_background_object(create_jcdirt3_2396(5232, 904), 3);
    add_background_object(create_jcdirt3_2396(5360, 968), 3);
    add_background_object(create_jcgrass6_2410(5344, 952), 3);
    add_background_object(create_jcdirt3_2396(5360, 1032), 3);
    add_background_object(create_jcdirt3_2396(5360, 1096), 3);
    add_background_object(create_jcdirt3_2396(5360, 1160), 3);
    add_background_object(create_jcdirt3_2396(5360, 1224), 3);
    add_background_object(create_jcdirt3_2396(5360, 1288), 3);
    add_background_object(create_jcdirt3_2396(5360, 1352), 3);
    add_background_object(create_jcdirt3_2396(5360, 1416), 3);
    add_background_object(create_jcdirt3_2396(5360, 1480), 3);
    add_background_object(create_jcdirt1_613(5376, 1616), 3);
    add_background_object(create_jcflatground1_2391(5376, 1616), 3);
    add_background_object(create_jcflatground1_2391(5504, 1616), 3);
    add_background_object(create_jcdirt13_2405(5312, 1616), 3);
    add_background_object(create_jcflatground1_2391(5504, 1544), 3);
    add_background_object(create_jcdirt1_613(5888, 1544), 3);
    add_background_object(create_jcflatground1_2391(6016, 1544), 3);
    add_background_object(create_jcdirt1_613(5632, 1736), 3);
    add_background_object(create_jcdirt1_613(5376, 1808), 3);
    add_background_object(create_jcdirt3_2396(5360, 1544), 3);
    add_background_object(create_jcflatground1_2391(5888, 1544), 3);
    add_background_object(create_jcdirt1_613(5888, 1736), 3);
    add_background_object(create_jcdirt7_2387(6144, 1480), 3);
    add_background_object(create_jcdirt7_2387(6208, 1480), 3);
    add_background_object(create_jcdirt7_2387(6272, 1480), 3);
    add_background_object(create_jcdirt7_2387(6336, 1480), 3);
    add_background_object(create_jcdirt2_2395(6144, 1480), 3);
    add_background_object(create_jcdirt12_2404(6144, 1520), 3);
    add_background_object(create_jcgrass5_2413(6144, 1464), 3);
    add_background_object(create_jcdirt1_613(5632, 1544), 3);
    add_background_object(create_jcflatground1_2391(5760, 1544), 3);
    add_background_object(create_jcdirt2_2395(5632, 1560), 3);
    add_background_object(create_jcflatground1_2391(5632, 1544), 3);
    add_background_object(create_jcdirt1_613(6144, 1736), 3);
    add_background_object(create_jcgrass4_2412(6176, 1464), 3);
    add_background_object(create_jcdirt1_613(5920, 136), 3);
    add_background_object(create_jcdirt1_613(5920, -56), 3);
    add_background_object(create_jcdirt1_613(6176, 136), 3);
    add_background_object(create_jcdirt1_613(6176, -56), 3);
    add_background_object(create_jcdirt1_613(6048, 520), 3);
    add_background_object(create_jcdirt1_613(6048, 328), 3);
    add_background_object(create_jcdirt1_613(6432, 136), 3);
    add_background_object(create_jcdirt1_613(6432, -56), 3);
    add_background_object(create_jcdirt1_613(6304, 520), 3);
    add_background_object(create_jcdirt1_613(6304, 328), 3);
    add_background_object(create_jcdirt1_613(6400, 1672), 3);
    add_background_object(create_jcdirt12_2404(6336, 1488), 3);
    add_background_object(create_jcgrass3_2411(6432, 1464), 3);
    add_background_object(create_jcgrass1_2408(6304, 1472), 3);
    add_background_object(create_jcgrass6_2410(6688, 1472), 3);
    add_background_object(create_jcdirt20_2452(6656, 1480), 3);
    add_background_object(create_jcgrass4_2412(6560, 1464), 3);
    add_background_object(create_jcdirt1_613(6400, 1864), 3);
    add_background_object(create_jcdirt1_613(6656, 1864), 3);
    add_background_object(create_jcdirt1_613(6912, 1728), 3);
    add_background_object(create_jcflatground6_2386(6896, 1672), 3);
    add_background_object(create_jcflatground1_2391(6768, 1672), 3);
    add_background_object(create_jcflatground5_2401(6768, 1672), 3);
    add_background_object(create_jcflatground7_2385(6744, 1672), 3);
    add_background_object(create_jcflatground5_2401(6912, 1720), 3);
    add_background_object(create_jcflatground7_2385(6888, 1720), 3);
    add_background_object(create_jcdirt13_2405(6864, 1752), 3);
    add_background_object(create_jcdirt1_613(6912, 1920), 3);
    add_background_object(create_jcflatground5_2401(7040, 1720), 3);
    add_background_object(create_jcdirt1_613(7168, 1728), 3);
    add_background_object(create_jcflatground5_2401(7168, 1720), 3);
    add_background_object(create_jcdirt1_613(7168, 1920), 3);
    add_background_object(create_jcflatground5_2401(7296, 1720), 3);
    add_background_object(create_jcdirt1_613(7424, 1728), 3);
    add_background_object(create_jcflatground5_2401(7424, 1720), 3);
    add_background_object(create_jcdirt1_613(7424, 1920), 3);
    add_background_object(create_jcflatground5_2401(7552, 1720), 3);
    add_background_object(create_jcdirt1_613(6688, 136), 3);
    add_background_object(create_jcdirt1_613(6688, -56), 3);
    add_background_object(create_jcdirt1_613(6560, 520), 3);
    add_background_object(create_jcdirt1_613(6560, 328), 3);
    add_background_object(create_jcdirt1_613(6944, 136), 3);
    add_background_object(create_jcdirt1_613(6944, -56), 3);
    add_background_object(create_jcdirt1_613(6816, 520), 3);
    add_background_object(create_jcdirt1_613(6816, 328), 3);
    add_background_object(create_jcdirt1_613(7200, 136), 3);
    add_background_object(create_jcdirt1_613(7200, -56), 3);
    add_background_object(create_jcdirt1_613(7072, 520), 3);
    add_background_object(create_jcdirt1_613(7072, 328), 3);
    add_background_object(create_jcdirt1_613(7456, 136), 3);
    add_background_object(create_jcdirt1_613(7456, -56), 3);
    add_background_object(create_jcdirt1_613(7328, 520), 3);
    add_background_object(create_jcdirt1_613(7328, 328), 3);
    add_background_object(create_jcdirt1_613(7712, 136), 3);
    add_background_object(create_jcdirt1_613(7712, -56), 3);
    add_background_object(create_jcdirt1_613(7584, 520), 3);
    add_background_object(create_jcdirt1_613(7584, 328), 3);
    add_background_object(create_jcdirt1_613(7968, 136), 3);
    add_background_object(create_jcdirt1_613(7968, -56), 3);
    add_background_object(create_jcdirt1_613(7840, 520), 3);
    add_background_object(create_jcdirt1_613(7840, 328), 3);
    add_background_object(create_jcdirt8_2398(7456, 712), 3);
    add_background_object(create_jcdirt1_613(7712, 712), 3);
    add_background_object(create_jcdirt8_2398(7584, 904), 3);
    add_background_object(create_jcdirt5_2393(7584, 712), 3);
    add_background_object(create_jcdirt5_2393(7712, 904), 3);
    add_background_object(create_jcdirt1_613(7840, 904), 3);
    add_background_object(create_jcdirt8_2398(7712, 1096), 3);
    add_background_object(create_jcdirt5_2393(7840, 1096), 3);
    add_background_object(create_jcdirt8_2398(7840, 1288), 3);
    add_background_object(create_jcdirt5_2393(7968, 1288), 3);
    add_background_object(create_jcdirt1_613(7680, 1728), 3);
    add_background_object(create_jcflatground5_2401(7680, 1720), 3);
    add_background_object(create_jcdirt1_613(7680, 1920), 3);
    add_background_object(create_jcflatground5_2401(7808, 1720), 3);
    add_background_object(create_jcdirt1_613(7936, 1728), 3);
    add_background_object(create_jcflatground5_2401(7936, 1720), 3);
    add_background_object(create_jcdirt1_613(7936, 1920), 3);
    add_background_object(create_jcdirt1_613(7968, 1096), 3);
    add_background_object(create_jcdirt1_613(8096, 904), 3);
    add_background_object(create_jcdirt1_613(7968, 712), 3);
    add_background_object(create_jcdirt1_613(8096, 520), 3);
    add_background_object(create_jcdirt1_613(8096, 328), 3);
    add_background_object(create_jcdirt1_613(8224, 136), 3);
    add_background_object(create_jcdirt1_613(8224, -56), 3);
    add_background_object(create_jcdirt1_613(8224, 712), 3);
    add_background_object(create_jcdirt1_613(8352, 520), 3);
    add_background_object(create_jcdirt1_613(8352, 328), 3);
    add_background_object(create_jcdirt1_613(8480, 136), 3);
    add_background_object(create_jcdirt1_613(8480, -56), 3);
    add_background_object(create_jcdirt6_2414(7968, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(7912, 1448), 3);
    add_background_object(create_jcdirt1_613(8096, 1288), 3);
    add_background_object(create_jcdirt6_2414(8096, 1464), 3);
    add_background_object(create_jcdirt6_2414(8224, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(8224, 1464), 3);
    add_background_object(create_jcdirt1_613(8192, 1576), 3);
    add_background_object(create_jcdirt1_613(8192, 1768), 3);
    add_background_object(create_jcdirt1_613(8224, 1096), 3);
    add_background_object(create_jcdirt9_2406(8352, 1288), 3);
    add_background_object(create_jcflatground5_2401(8192, 1568), 3);
    add_background_object(create_jcdirt2_2395(8184, 1640), 3);
    add_background_object(create_jcdirt2_2395(8184, 1704), 3);
    add_background_object(create_jcflatground5_2401(8064, 1720), 3);
    add_background_object(create_jcflatground6_2386(8192, 1720), 3);
    add_background_object(create_jcflatground7_2385(8168, 1568), 3);
    add_background_object(create_jcflatground6_2386(8320, 1568), 3);
    add_background_object(create_jcgrass5_2413(8344, 1568), 3);
    add_background_object(create_jcgrass1_2408(8376, 1568), 3);
    add_background_object(create_jcgrass1_2408(8504, 1568), 3);
    add_background_object(create_jcgrass1_2408(8632, 1568), 3);
    add_background_object(create_jcgrass1_2408(8760, 1568), 3);
    add_background_object(create_jcdirt1_613(8704, 1768), 3);
    add_background_object(create_jcgrass1_2408(8888, 1568), 3);
    add_background_object(create_jcdirt1_613(8480, 1096), 3);
    add_background_object(create_jcdirt1_613(8736, 1096), 3);
    add_background_object(create_jcdirt6_2414(8480, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(8480, 1272), 3);
    add_background_object(create_jcdirt6_2414(8608, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(8608, 1272), 3);
    add_background_object(create_jcdirt6_2414(8736, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(8736, 1272), 3);
    add_background_object(create_jcdirt6_2414(8864, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(8864, 1272), 3);
    add_background_object(create_jcdirt1_613(8992, 1096), 3);
    add_background_object(create_jcdirt13_2405(8280, 1328), 3);
    add_background_object(create_jcdirt8_2398(8992, 1288), 3);
    add_background_object(create_jcdirt1_613(9248, 1096), 3);
    add_background_object(create_jcdirt9_2406(9248, 1288), 3);
    add_background_object(create_jcdirt5_2393(9120, 1288), 3);
    add_background_object(create_jcdirt12_2404(9160, 1344), 3);
    add_background_object(create_jcdirt6_2414(9120, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(9120, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(9064, 1448), 3);
    add_background_object(create_dvceilingoverlay_933(8280, 1448), 3);
    add_background_object(create_jcgrass1_2408(9016, 1568), 3);
    add_background_object(create_jcdirt9_2406(5920, 712), 3);
    add_background_object(create_jcdirt8_2398(6048, 712), 3);
    add_background_object(create_jcdirt9_2406(6176, 712), 3);
    add_background_object(create_jcdirt8_2398(6560, 712), 3);
    add_background_object(create_jcdirt9_2406(6688, 712), 3);
    add_background_object(create_jcdirt8_2398(7072, 712), 3);
    add_background_object(create_jcdirt9_2406(7200, 712), 3);
    add_background_object(create_jcgrass3_2411(9144, 1560), 3);
    add_background_object(create_jcgrass4_2412(9272, 1560), 3);
    add_background_object(create_jcdirt1_613(9472, 1576), 3);
    add_background_object(create_jcgrass3_2411(9400, 1560), 3);
    add_background_object(create_jcgrass4_2412(9528, 1560), 3);
    add_background_object(create_jcdirt6_2414(9376, 1272), 3);
    add_background_object(create_jcdirt6_2414(9376, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(9376, 1272), 3);
    add_background_object(create_jcdirt9_2406(9504, 1096), 3);
    add_background_object(create_jcdirt1_613(8352, 904), 3);
    add_background_object(create_jcdirt1_613(8480, 712), 3);
    add_background_object(create_jcdirt1_613(8608, 520), 3);
    add_background_object(create_jcdirt1_613(8608, 328), 3);
    add_background_object(create_jcdirt1_613(8736, 136), 3);
    add_background_object(create_jcdirt1_613(8736, -56), 3);
    add_background_object(create_jcdirt1_613(8608, 904), 3);
    add_background_object(create_jcdirt1_613(8736, 712), 3);
    add_background_object(create_jcdirt1_613(8864, 520), 3);
    add_background_object(create_jcdirt1_613(8864, 328), 3);
    add_background_object(create_jcdirt1_613(8992, 136), 3);
    add_background_object(create_jcdirt1_613(8992, -56), 3);
    add_background_object(create_jcdirt1_613(8864, 904), 3);
    add_background_object(create_jcdirt1_613(8992, 712), 3);
    add_background_object(create_jcdirt1_613(9120, 520), 3);
    add_background_object(create_jcdirt1_613(9120, 328), 3);
    add_background_object(create_jcdirt1_613(9248, 136), 3);
    add_background_object(create_jcdirt1_613(9248, -56), 3);
    add_background_object(create_jcdirt1_613(9120, 904), 3);
    add_background_object(create_jcdirt1_613(9248, 712), 3);
    add_background_object(create_jcdirt1_613(9376, 520), 3);
    add_background_object(create_jcdirt1_613(9376, 328), 3);
    add_background_object(create_jcdirt1_613(9504, 136), 3);
    add_background_object(create_jcdirt1_613(9504, -56), 3);
    add_background_object(create_jcdirt1_613(9376, 904), 3);
    add_background_object(create_jcdirt1_613(9504, 712), 3);
    add_background_object(create_jcdirt9_2406(9632, 904), 3);
    add_background_object(create_jcdirt1_613(9632, 520), 3);
    add_background_object(create_jcdirt1_613(9632, 328), 3);
    add_background_object(create_jcdirt1_613(9760, 136), 3);
    add_background_object(create_jcdirt1_613(9760, -56), 3);
    add_background_object(create_jcdirt9_2406(9760, 712), 3);
    add_background_object(create_jcdirt9_2406(9344, 1768), 3);
    add_background_object(create_jcdirt4_2390(9216, 1768), 3);
    add_background_object(create_jcdirt6_2414(9472, 1752), 3);
    add_background_object(create_jcdirt6_2414(9600, 1752), 3);
    add_background_object(create_jcdirt1_613(9728, 1576), 3);
    add_background_object(create_jcdirt6_2414(9728, 1752), 3);
    add_background_object(create_jcdirt6_2414(9856, 1752), 3);
    add_background_object(create_jcdirt1_613(9984, 1576), 3);
    add_background_object(create_jcdirt6_2414(9984, 1752), 3);
    add_background_object(create_jcdirt6_2414(10112, 1752), 3);
    add_background_object(create_jcdirt6_2414(10240, 1752), 3);
    add_background_object(create_jcgrass3_2411(9656, 1560), 3);
    add_background_object(create_jcgrass4_2412(9784, 1560), 3);
    add_background_object(create_jcgrass3_2411(9912, 1560), 3);
    add_background_object(create_jcgrass4_2412(10040, 1560), 3);
    add_background_object(create_jcgrass3_2411(10168, 1560), 3);
    add_background_object(create_jcgrass4_2412(10296, 1560), 3);
    add_background_object(create_jcdirt6_2414(6304, 696), 3);
    add_background_object(create_jcdirt6_2414(6432, 696), 3);
    add_background_object(create_jcdirt6_2414(6816, 696), 3);
    add_background_object(create_jcdirt6_2414(6944, 696), 3);
    add_background_object(create_jcdirt6_2414(7328, 696), 3);
    add_background_object(create_jcgrass4_2412(10424, 1568), 3);
    add_background_object(create_jcgrass6_2410(10552, 1576), 3);
    add_background_object(create_jcdirt9_2406(9888, 328), 3);
    add_background_object(create_dvceilingoverlay_933(7968, 1464), 3);
    add_background_object(create_dvceilingoverlay_933(8096, 1464), 3);
    add_background_object(create_jcgrasstop1_2424(8376, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(8504, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(8632, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(8760, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(8888, 1560), 3);
    add_background_object(create_jcgrasstop1_2424(9016, 1560), 3);
    add_object(create_redspringup_457(4128, 1528), 3);
    add_object(create_bosshovercophook2_2456(8982, 2008), 3);
    add_object(create_playericedeath_2457(8928, 2108), 3);
    add_object(create_objectjumppad_1526(8600, 2104), 3);
    add_object(create_playerstartingpoint_375(69, 1573), 3);
    add_object(create_jcslidingplatformlandpoint_2431(3792, 1288), 3);
    add_object(create_effectwarning_1529(-404, 696), 3);
    add_object(create_jcwaterstream1_2432(11264, -144), 3);
    add_object(create_jcwaterstream2_2429(11136, -152), 3);
    add_object(create_jcwaterstream3_2426(11136, -200), 3);
    add_object(create_jcwaterstream4_2425(11264, -200), 3);
    add_object(create_jcwaterstream5_2428(11352, -240), 3);
    add_object(create_jcwaterstream6_2427(11136, -240), 3);
    add_object(create_jcwaterstream7_2378(11112, -216), 3);
    add_object(create_jcwaterstream8_2377(11408, -216), 3);
    add_object(create_jcloop4_2462(5536, 712), 3);
    add_object(create_jcloop2_2463(5504, 584), 3);
    add_object(create_jcloop2_2463(5504, 648), 3);
    add_object(create_jcloop2_2463(5504, 456), 3);
    add_object(create_jcloop2_2463(5504, 520), 3);
    add_object(create_jcloop2_2463(5504, 328), 3);
    add_object(create_jcloop2_2463(5504, 392), 3);
    add_object(create_jcloop1_2461(5536, 328), 3);
    add_object(create_layerchangeswitch_421(5656, 336), 3);
    add_object(create_layerchangeto0_422(5368, 480), 3);
    add_object(create_layerchangeto0_422(5376, 416), 3);
    add_object(create_layerchangeto0_422(5384, 352), 3);
    add_object(create_bosshovercopsiren4_2344(9128, 2072), 3);
    add_object(create_bosshovercopsiren3_2345(9152, 2072), 3);
    add_object(create_bosshovercopturbine2_2346(9132, 2089), 3);
    add_object(create_bosshovercop_2347(6584, 1560), 3);
    add_object(create_bosshovercopturbine1_2348(9052, 2089), 3);
    add_object(create_bosshovercoppropellor_2349(9072, 2088), 3);
    add_object(create_bosshovercoppropellor2_2350(9152, 2088), 3);
    add_object(create_bosshovercopsiren1_2351(9048, 2072), 3);
    add_object(create_bosshovercopsiren2_2352(9032, 2072), 3);
    add_object(create_bosshovercophook_2465(8905, 2142), 3);
    add_object(create_leveljccollapsingplatform_2477(-384, 2088), 3);
    add_object(create_gimmickseedspawner_2438(10961, -255), 3);
    add_object(create_jcslidingplatform_2430(3296, 768), 3);
    add_object(create_minibossrailing_941(8184, -104), 3);
    add_object(create_minibossbarrier_942(8168, -104), 3);
    add_object(create_minibossrailing_941(8184, -152), 3);
    add_object(create_minibossrailing_941(8184, -176), 3);
    add_object(create_minibossbarrier_942(8168, -184), 3);
    add_object(create_minibossbarrier_942(8168, -152), 3);
    add_object(create_enemysharktorpedo_2439(-460, 2005), 3);
    add_object(create_objectcrystal_296(1309, 1146), 3);
    add_object(create_objectcrystal_296(1509, 1146), 3);
    add_object(create_objectcrystal_296(1349, 1146), 3);
    add_object(create_objectcrystal_296(1389, 1146), 3);
    add_object(create_objectcrystal_296(1429, 1146), 3);
    add_object(create_objectcrystal_296(1469, 1146), 3);
    add_object(create_objectcrystal_296(1309, 1186), 3);
    add_object(create_objectcrystal_296(1509, 1186), 3);
    add_object(create_objectcrystal_296(1349, 1186), 3);
    add_object(create_objectcrystal_296(1389, 1186), 3);
    add_object(create_objectcrystal_296(1429, 1186), 3);
    add_object(create_objectcrystal_296(1469, 1186), 3);
    add_object(create_objectwhispmaker_769(248, 1488), 3);
    add_object(create_objectwhispmaker_769(552, 1472), 3);
    add_object(create_objectwhispmaker_769(960, 1384), 3);
    add_object(create_objectwhispmaker_769(1424, 1296), 3);
    add_object(create_objectwhispmaker_769(1744, 1480), 3);
    add_object(create_enemybuoybuoy_2434(1936, 1624), 3);
    add_object(create_objectpetal_319(1881, 1697), 3);
    add_object(create_objectpetal_319(1961, 1697), 3);
    add_object(create_objectpetal_319(1921, 1713), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(2208, 1520), 3);
    add_object(create_enemylimiter_367(2053, 1538), 3);
    add_object(create_enemymeteorroller_2437(2119, 1540), 3);
    add_object(create_enemymeteorrollerflame_2436(2112, 1536), 3);
    add_object(create_enemymeteorroller_2437(2335, 1540), 3);
    add_object(create_enemymeteorrollerflame_2436(2328, 1536), 3);
    add_object(create_enemymeteorroller_2437(2455, 1532), 3);
    add_object(create_enemymeteorrollerflame_2436(2448, 1528), 3);
    add_object(create_enemymeteorroller_2437(2607, 1524), 3);
    add_object(create_enemymeteorrollerflame_2436(2600, 1520), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(3016, 1320), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(2856, 1096), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(2352, 1240), 3);
    add_object(create_levelcreekplatform_2440(2432, 952), 3);
    add_object(create_levelcreekplatform_2440(2672, 880), 3);
    add_object(create_objectcrystal_296(2349, 1122), 3);
    add_object(create_objectcrystal_296(2349, 1074), 3);
    add_object(create_objectcrystal_296(2349, 1026), 3);
    add_object(create_objectcrystal_296(2349, 978), 3);
    add_object(create_objectcrystal_296(2213, 1378), 3);
    add_object(create_objectcrystal_296(2213, 1330), 3);
    add_object(create_objectcrystal_296(2213, 1282), 3);
    add_object(create_objectcrystal_296(2213, 1234), 3);
    add_object(create_objectcrystal_296(2853, 1042), 3);
    add_object(create_objectcrystal_296(2853, 994), 3);
    add_object(create_objectcrystal_296(2853, 946), 3);
    add_object(create_objectcrystal_296(2853, 898), 3);
    add_object(create_objectcrystal_296(3005, 1250), 3);
    add_object(create_objectcrystal_296(3005, 1202), 3);
    add_object(create_objectcrystal_296(3005, 1154), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(2072, 832), 3);
    add_object(create_objectcrystal_296(2069, 698), 3);
    add_object(create_objectcrystal_296(2069, 650), 3);
    add_object(create_objectcrystal_296(2069, 602), 3);
    add_object(create_objectcrystal_296(2069, 554), 3);
    add_object(create_objectcrystal_296(2069, 506), 3);
    add_object(create_objectcrystal_296(2069, 458), 3);
    add_object(create_objectcrystal_296(2069, 410), 3);
    add_object(create_enemylimiter_367(2365, 914), 3);
    add_object(create_enemylimiter_367(2229, 842), 3);
    add_object(create_enemylimiter_367(2861, 754), 3);
    add_object(create_objectcodec_371(2066, 77), 3);
    add_object(create_jcwaterstream2_2429(3584, 1328), 3);
    add_object(create_jcwaterstream2_2429(3712, 1336), 3);
    add_object(create_jcwaterstream4_2425(3840, 1344), 3);
    add_object(create_jcwaterstream2_2429(3968, 1344), 3);
    add_object(create_jcwaterstream5_2428(4096, 1352), 3);
    add_object(create_jcwaterstream7_2378(4120, 1384), 3);
    add_object(create_jcwaterstream7_2378(4120, 1448), 3);
    add_object(create_jcwaterstream7_2378(4120, 1536), 3);
    add_object(create_jcwaterstream7_2378(4120, 1512), 3);
    add_object(create_redspringup_457(4160, 1528), 3);
    add_object(create_redspringup_457(4192, 1528), 3);
    add_object(create_redspringup_457(4224, 1528), 3);
    add_object(create_redspringup_457(4256, 1528), 3);
    add_object(create_redspringup_457(4288, 1528), 3);
    add_object(create_redspringup_457(4320, 1528), 3);
    add_object(create_redspringup_457(4352, 1528), 3);
    add_object(create_redspringup_457(4384, 1528), 3);
    add_object(create_redspringup_457(4416, 1528), 3);
    add_object(create_redspringup_457(4448, 1528), 3);
    add_object(create_redspringup_457(4480, 1528), 3);
    add_object(create_redspringup_457(4512, 1528), 3);
    add_object(create_redspringup_457(4544, 1528), 3);
    add_object(create_redspringup_457(4576, 1528), 3);
    add_object(create_redspringup_457(4608, 1528), 3);
    add_object(create_redspringup_457(4640, 1528), 3);
    add_object(create_redspringup_457(4672, 1528), 3);
    add_object(create_redspringup_457(4704, 1528), 3);
    add_object(create_redspringup_457(4736, 1528), 3);
    add_object(create_redspringup_457(4768, 1528), 3);
    add_object(create_redspringup_457(4800, 1528), 3);
    add_object(create_redspringup_457(4832, 1528), 3);
    add_object(create_redspringup_457(4864, 1528), 3);
    add_object(create_redspringup_457(4896, 1528), 3);
    add_object(create_redspringup_457(4928, 1528), 3);
    add_object(create_redspringup_457(4960, 1528), 3);
    add_object(create_redspringup_457(4992, 1528), 3);
    add_object(create_redspringup_457(5024, 1528), 3);
    add_object(create_redspringup_457(5056, 1528), 3);
    add_object(create_redspringup_457(5088, 1528), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(4792, 1264), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(4456, 1128), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(4664, 1000), 3);
    add_object(create_gimmickflyingleafplatformmask_2478(4920, 672), 3);
    add_object(create_enemylimiter_367(4461, 378), 3);
    add_object(create_enemylimiter_367(4677, 282), 3);
    add_object(create_enemylimiter_367(4933, 282), 3);
    add_object(create_enemylimiter_367(4805, 282), 3);
    add_object(create_leveljccollapsingplatform_2477(640, 504), 3);
    add_object(create_objectpetal_319(681, 1089), 3);
    add_object(create_objectpetal_319(729, 1089), 3);
    add_object(create_enemybubblorbiter_2459(3104, 736), 3);
    add_object(create_redspringup_457(5376, 1528), 3);
    add_object(create_redspringup_457(5408, 1528), 3);
    add_object(create_monitorwoodshield_342(5248, 920), 3);
    add_object(create_objectpetal_319(5337, 761), 3);
    add_object(create_objectpetal_319(5393, 761), 3);
    add_object(create_objectpetal_319(5313, 801), 3);
    add_object(create_objectpetal_319(5417, 801), 3);
    add_object(create_objectpetal_319(5609, 1593), 3);
    add_object(create_objectpetal_319(5537, 1593), 3);
    add_object(create_objectpetal_319(5473, 1593), 3);
    add_object(create_objectpetal_319(5401, 1593), 3);
    add_object(create_enemybubblorbiter_2459(4024, 1320), 3);
    add_object(create_enemybubblorbiter_2459(5984, 1520), 3);
    add_object(create_enemybubblorbiter_2459(6320, 1448), 3);
    add_object(create_levelicebarrier_2472(9128, 1524), 3);
    add_object(create_levelicebarrierpiece_2479(8891, 2051), 3);
    add_object(create_cameratriggerboss_441(8728, 1416), 3);
    add_object(create_cameratriggerboss_441(8728, 1224), 3);
    add_object(create_npcneera_2480(8575, 1543), 3);
    add_object(create_bossneerahitbox_2481(8662, 2115), 3);
    add_object(create_objectwhispmaker_769(9472, 1480), 3);
    add_object(create_objectwhispmaker_769(9784, 1480), 3);
    add_object(create_objectwhispmaker_769(10104, 1480), 3);
    add_object(create_objectwhispmaker_769(10424, 1480), 3);
    add_object(create_objectwhispmaker_769(8736, 1480), 3);
    add_object(create_layerobject_10(-184, 440), 3);
    add_object(create_cameralimitbossbottom_437(8752, 1607), 3);
    add_object(create_cameralimitbossleft_438(8312, 1528), 3);
    add_object(create_cameralimitbossright_439(9151, 1472), 3);
    add_object(create_cameralimitbosstop_440(8760, 1256), 3);
    add_object(create_layerchangeto0_422(5360, 544), 3);
    add_object(create_layerchangeto0_422(5352, 608), 3);
    add_object(create_layerchangeto0_422(5344, 664), 3);
    add_object(create_enemylimiter_367(3029, 1050), 3);
    add_object(create_levelslipperysurface_2466(1792, 1640), 3);
    add_object(create_levelslipperysurface_2466(1928, 1656), 3);
    add_object(create_levelslipperysurface_2466(2000, 1560), 3);
    add_object(create_levelslipperysurface_2466(5248, 528), 3);
    add_object(create_levelslipperysurface_2466(5280, 624), 3);
    add_object(create_levelslipperysurface_2466(5664, 616), 3);
    add_object(create_levelslipperysurface_2466(5728, 520), 3);
    add_object(create_levelslipperysurface_2466(5728, 424), 3);
    add_object(create_levelslipperysurface_2466(5664, 328), 3);
    add_object(create_levelslipperysurface_2466(5568, 328), 3);
    add_object(create_levelslipperysurface_2466(5496, 424), 3);
    add_object(create_levelslipperysurface_2466(5240, 744), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcsubtanker5_2482(12936, 2184), 4);
    add_background_object(create_jcsubtanker6_2483(13000, 2184), 4);
    add_background_object(create_jcsubtanker5_2482(12936, 2248), 4);
    add_background_object(create_jcsubtanker6_2483(13000, 2248), 4);
    add_background_object(create_jcsub7_2484(12688, 2288), 4);
    add_background_object(create_jcsub10_2485(12688, 2352), 4);
    add_background_object(create_jcsub10_2485(12688, 2416), 4);
    add_background_object(create_jcsub18_2486(12656, 2416), 4);
    add_background_object(create_jcsub18_2486(10368, 2384), 4);
    add_background_object(create_jcsubsupportback_2487(12688, 2032), 4);
    add_background_object(create_jcsubsupportback_2487(12688, 2096), 4);
    add_background_object(create_jcsubsupportback_2487(12688, 2160), 4);
    add_background_object(create_jcsubfin3_2488(12680, 2192), 4);
    add_background_object(create_jcsubfin4_2489(12808, 2200), 4);
    add_background_object(create_jcsubfin5_2490(12936, 2256), 4);
    add_background_object(create_jcsubsupportback_2487(11976, 1944), 4);
    add_background_object(create_jcsubsupportback_2487(11976, 2072), 4);
    add_background_object(create_jcsubsupportback_2487(12144, 1944), 4);
    add_background_object(create_jcsubsupportback_2487(12144, 2072), 4);
    add_background_object(create_jcsub18_2486(10368, 2192), 4);
    add_background_object(create_jcsub18_2486(11832, 2192), 4);
    add_background_object(create_jcsub17_2491(11832, 2128), 4);
    add_background_object(create_jcsub10_2485(12248, 2128), 4);
    add_background_object(create_jcsub10_2485(12248, 2192), 4);
    add_background_object(create_jcdirt4_2390(640, 912), 4);
    add_background_object(create_jcdirt5_2393(5536, 712), 4);
    add_background_object(create_jcgrass1_2408(5536, 712), 4);
    add_background_object(create_jcdirt6_2414(5408, 320), 4);
    add_background_object(create_jcdirt8_2398(5408, 712), 4);
    add_background_object(create_jcgrass1_2408(5408, 712), 4);
    add_background_object(create_jcdirt6_2414(4320, 272), 4);
    add_background_object(create_jcdirt6_2414(4448, 272), 4);
    add_background_object(create_jcdirt6_2414(4576, 176), 4);
    add_background_object(create_jcdirt6_2414(4704, 176), 4);
    add_background_object(create_jcdirt6_2414(4832, 176), 4);
    add_background_object(create_jcdirt6_2414(4960, 176), 4);
    add_background_object(create_jcdirt5_2393(640, 720), 4);
    add_background_object(create_jcdirt4_2390(640, 528), 4);
    add_background_object(create_jcdirt6_2414(640, 1088), 4);
    add_background_object(create_jcdirt6_2414(5536, 888), 4);
    add_background_object(create_jcdirt6_2414(5664, 888), 4);
    add_background_object(create_jcdirt6_2414(5792, 888), 4);
    add_background_object(create_jcdirt5_2393(7968, 1288), 4);
    add_background_object(create_jcdirt4_2390(8096, 1288), 4);
    add_background_object(create_jcdirt4_2390(7968, 1096), 4);
    add_background_object(create_jcdirt5_2393(8096, 1096), 4);
    add_background_object(create_jcdirt6_2414(7968, 1464), 4);
    add_background_object(create_jcdirt6_2414(8096, 1464), 4);
    add_background_object(create_jcdirt1_613(8480, 1096), 4);
    add_background_object(create_jcdirt1_613(8736, 1096), 4);
    add_background_object(create_jcdirt6_2414(8480, 1272), 4);
    add_background_object(create_jcdirt6_2414(8608, 1272), 4);
    add_background_object(create_jcdirt6_2414(8736, 1272), 4);
    add_background_object(create_jcdirt6_2414(8864, 1272), 4);
    add_background_object(create_jcdirt1_613(8224, 1096), 4);
    add_background_object(create_jcdirt1_613(8992, 1096), 4);
    add_background_object(create_jcsub1_2492(10496, 2128), 4);
    add_background_object(create_jcsub2_2493(10496, 2448), 4);
    add_background_object(create_jcsub7_2484(10400, 2128), 4);
    add_background_object(create_jcsub12_2494(10400, 2448), 4);
    add_background_object(create_jcsub10_2485(10400, 2192), 4);
    add_background_object(create_jcsub1_2492(11008, 2128), 4);
    add_background_object(create_jcsub9_2495(11008, 2192), 4);
    add_background_object(create_jcsubfin1_2496(11040, 2032), 4);
    add_background_object(create_jcsubfin2_2497(11136, 2032), 4);
    add_background_object(create_jcsubfin3_2488(11232, 2032), 4);
    add_background_object(create_jcsubfin4_2489(11360, 2040), 4);
    add_background_object(create_jcsubfin5_2490(11488, 2096), 4);
    add_background_object(create_jcsub1_2492(11136, 2128), 4);
    add_background_object(create_jcsub1_2492(11264, 2128), 4);
    add_background_object(create_jcsub1_2492(11392, 2128), 4);
    add_background_object(create_jcsub9_2495(10496, 2192), 4);
    add_background_object(create_jcsub9_2495(11136, 2192), 4);
    add_background_object(create_jcsub9_2495(11264, 2192), 4);
    add_background_object(create_jcsub9_2495(11392, 2192), 4);
    add_background_object(create_jcsub7_2484(11864, 2128), 4);
    add_background_object(create_jcsub10_2485(11864, 2192), 4);
    add_background_object(create_jcsub10_2485(12248, 2000), 4);
    add_background_object(create_jcsub18_2486(12216, 2000), 4);
    add_background_object(create_jcsub9_2495(12344, 2192), 4);
    add_background_object(create_jcsub9_2495(12344, 2128), 4);
    add_background_object(create_jcsub1_2492(12344, 1936), 4);
    add_background_object(create_jcsub9_2495(12088, 2192), 4);
    add_background_object(create_jcsub1_2492(12088, 2128), 4);
    add_background_object(create_jcsub9_2495(12344, 2000), 4);
    add_background_object(create_jcsub7_2484(12248, 1936), 4);
    add_background_object(create_jcsub17_2491(12216, 1936), 4);
    add_background_object(create_jcsub1_2492(10624, 2128), 4);
    add_background_object(create_jcsub9_2495(10624, 2192), 4);
    add_background_object(create_jcsub8_2498(12216, 2128), 4);
    add_background_object(create_jcsub11_2499(12216, 2192), 4);
    add_background_object(create_jcsub10_2485(12248, 2256), 4);
    add_background_object(create_jcsub10_2485(10400, 2256), 4);
    add_background_object(create_jcsub9_2495(11008, 2256), 4);
    add_background_object(create_jcsub9_2495(10496, 2256), 4);
    add_background_object(create_jcsub9_2495(11136, 2256), 4);
    add_background_object(create_jcsub9_2495(11264, 2256), 4);
    add_background_object(create_jcsub9_2495(11392, 2256), 4);
    add_background_object(create_jcsub10_2485(11864, 2256), 4);
    add_background_object(create_jcsub9_2495(12344, 2256), 4);
    add_background_object(create_jcsub9_2495(12088, 2256), 4);
    add_background_object(create_jcsub9_2495(10624, 2256), 4);
    add_background_object(create_jcsub11_2499(12216, 2256), 4);
    add_background_object(create_jcsubtanker1_2500(12304, 2032), 4);
    add_background_object(create_jcsub16_2501(12304, 2048), 4);
    add_background_object(create_jcsubtanker2_2502(12368, 2032), 4);
    add_background_object(create_jcsub9_2495(11648, 2256), 4);
    add_background_object(create_jcsub11_2499(11776, 2256), 4);
    add_background_object(create_jcsub9_2495(11648, 2192), 4);
    add_background_object(create_jcsub1_2492(11648, 2128), 4);
    add_background_object(create_jcsub11_2499(11776, 2192), 4);
    add_background_object(create_jcsub8_2498(11832, 2192), 4);
    add_background_object(create_jcsub11_2499(11832, 2256), 4);
    add_background_object(create_jcsub7_2484(9504, 2192), 4);
    add_background_object(create_jcsub10_2485(9504, 2256), 4);
    add_background_object(create_jcsub8_2498(10368, 2192), 4);
    add_background_object(create_jcsub11_2499(10368, 2256), 4);
    add_background_object(create_jcsub9_2495(11520, 2256), 4);
    add_background_object(create_jcsub9_2495(11520, 2192), 4);
    add_background_object(create_jcsub1_2492(11520, 2128), 4);
    add_background_object(create_jcsub16_2501(12368, 2048), 4);
    add_background_object(create_jcsub17_2491(10368, 2128), 4);
    add_background_object(create_jcsub18_2486(9472, 2256), 4);
    add_background_object(create_jcsub17_2491(9472, 2192), 4);
    add_background_object(create_jcsub20_2503(10368, 2448), 4);
    add_background_object(create_jcsubtanker1_2500(12528, 2016), 4);
    add_background_object(create_jcsubtanker4_2504(12936, 2040), 4);
    add_background_object(create_jcsubtanker5_2482(12936, 2120), 4);
    add_background_object(create_jcsubtanker6_2483(13000, 2120), 4);
    add_background_object(create_jcsubtanker5_2505(13000, 2040), 4);
    add_background_object(create_jcsubtanker3_2506(12592, 2016), 4);
    add_background_object(create_jcsub8_2498(12472, 1936), 4);
    add_background_object(create_jcsub11_2499(12472, 2000), 4);
    add_background_object(create_jcsub11_2499(12472, 2128), 4);
    add_background_object(create_jcladder_2507(12096, 1936), 4);
    add_background_object(create_jcsub10_2485(12248, 2064), 4);
    add_background_object(create_jcsub18_2486(12216, 2064), 4);
    add_background_object(create_jcsub9_2495(12344, 2064), 4);
    add_background_object(create_jcsub11_2499(12472, 2064), 4);
    add_background_object(create_jcsubtanker1_2500(12136, 1936), 4);
    add_background_object(create_jcsubtanker2_2502(12200, 1936), 4);
    add_background_object(create_jcladder_2507(12096, 1968), 4);
    add_background_object(create_jcladder_2507(12096, 2000), 4);
    add_background_object(create_jcsubsupportback_2487(12144, 2008), 4);
    add_background_object(create_jcsub9_2495(11960, 2192), 4);
    add_background_object(create_jcsub1_2492(11960, 2128), 4);
    add_background_object(create_jcsub9_2495(11960, 2256), 4);
    add_background_object(create_jcsubtanker1_2500(11968, 1936), 4);
    add_background_object(create_jcsubtanker2_2502(12032, 1936), 4);
    add_background_object(create_jcsub14_2508(11968, 1912), 4);
    add_background_object(create_jcsub15_2509(12032, 1912), 4);
    add_background_object(create_jcsubsupportback_2487(11976, 2008), 4);
    add_background_object(create_jcsub11_2499(12472, 2256), 4);
    add_background_object(create_jcsub11_2499(12472, 2192), 4);
    add_background_object(create_jcsub9_2495(12528, 2256), 4);
    add_background_object(create_jcsub1_2492(12528, 2192), 4);
    add_background_object(create_jcsub8_2498(12656, 2192), 4);
    add_background_object(create_jcsub11_2499(12656, 2256), 4);
    add_background_object(create_jcsub9_2495(12528, 2320), 4);
    add_background_object(create_jcsub11_2499(12656, 2320), 4);
    add_background_object(create_jcsubtanker2_2502(12720, 2016), 4);
    add_background_object(create_jcsub10_2485(12248, 2320), 4);
    add_background_object(create_jcsub9_2495(12344, 2320), 4);
    add_background_object(create_jcsub11_2499(12472, 2320), 4);
    add_background_object(create_jcsub10_2485(11864, 2320), 4);
    add_background_object(create_jcsub9_2495(12088, 2320), 4);
    add_background_object(create_jcsub11_2499(12216, 2320), 4);
    add_background_object(create_jcsub9_2495(11960, 2320), 4);
    add_background_object(create_jcsub10_2485(10400, 2320), 4);
    add_background_object(create_jcsub9_2495(11008, 2320), 4);
    add_background_object(create_jcsub9_2495(10496, 2320), 4);
    add_background_object(create_jcsub9_2495(11136, 2320), 4);
    add_background_object(create_jcsub9_2495(11264, 2320), 4);
    add_background_object(create_jcsub9_2495(11392, 2320), 4);
    add_background_object(create_jcsub9_2495(10624, 2320), 4);
    add_background_object(create_jcsub9_2495(11648, 2320), 4);
    add_background_object(create_jcsub11_2499(11776, 2320), 4);
    add_background_object(create_jcsub11_2499(11832, 2320), 4);
    add_background_object(create_jcsub9_2495(11520, 2320), 4);
    add_background_object(create_jcsub10_2485(9504, 2320), 4);
    add_background_object(create_jcsub11_2499(10368, 2320), 4);
    add_background_object(create_jcsub18_2486(9472, 2320), 4);
    add_background_object(create_jcsub9_2495(12784, 2352), 4);
    add_background_object(create_jcsub1_2492(12784, 2288), 4);
    add_background_object(create_jcsub9_2495(12784, 2416), 4);
    add_background_object(create_jcsub9_2495(12912, 2352), 4);
    add_background_object(create_jcsub1_2492(12912, 2288), 4);
    add_background_object(create_jcsub9_2495(12912, 2416), 4);
    add_background_object(create_jcsub9_2495(13040, 2352), 4);
    add_background_object(create_jcsub1_2492(13040, 2288), 4);
    add_background_object(create_jcsub9_2495(13040, 2416), 4);
    add_background_object(create_jcsubtanker3_2506(12656, 2016), 4);
    add_background_object(create_jcsubtanker1_2500(12680, 2104), 4);
    add_background_object(create_jcsubtanker3_2506(12744, 2104), 4);
    add_background_object(create_jcsubtanker2_2502(13128, 2104), 4);
    add_background_object(create_jcsubtanker3_2506(13064, 2104), 4);
    add_background_object(create_jcsubtanker3_2506(12808, 2104), 4);
    add_background_object(create_jcsubtanker3_2506(12872, 2104), 4);
    add_background_object(create_jcsubtanker4_2504(12936, 1976), 4);
    add_background_object(create_jcsubtanker5_2505(13000, 1976), 4);
    add_background_object(create_jcsubtanker4_2504(12936, 1912), 4);
    add_background_object(create_jcsubtanker5_2505(13000, 1912), 4);
    add_background_object(create_jcsubtanker4_2504(12936, 1848), 4);
    add_background_object(create_jcsubtanker5_2505(13000, 1848), 4);
    add_background_object(create_jcsubtanker4_2504(12936, 1784), 4);
    add_background_object(create_jcsubtanker5_2505(13000, 1784), 4);
    add_background_object(create_jcsubtanker1_2500(12872, 1704), 4);
    add_background_object(create_jcsubtanker2_2502(12936, 1704), 4);
    add_background_object(create_jcsubtanker4_2504(12872, 1720), 4);
    add_background_object(create_jcsubtanker5_2505(12936, 1720), 4);
    add_background_object(create_jcsubtanker1_2500(13000, 1704), 4);
    add_background_object(create_jcsubtanker2_2502(13064, 1704), 4);
    add_background_object(create_jcsubtanker4_2504(13000, 1720), 4);
    add_background_object(create_jcsubtanker5_2505(13064, 1720), 4);
    add_background_object(create_jcsubsupportback_2487(12880, 1784), 4);
    add_background_object(create_jcsubsupportback_2487(12880, 1912), 4);
    add_background_object(create_jcsubsupportback_2487(12880, 1848), 4);
    add_background_object(create_jcsubsupportback_2487(12880, 1976), 4);
    add_background_object(create_jcsubsupportback_2487(12880, 2040), 4);
    add_background_object(create_jcsubsupportback_2487(13088, 1784), 4);
    add_background_object(create_jcsubsupportback_2487(13088, 1912), 4);
    add_background_object(create_jcsubsupportback_2487(13088, 1848), 4);
    add_background_object(create_jcsubsupportback_2487(13088, 1976), 4);
    add_background_object(create_jcsubsupportback_2487(13088, 2040), 4);
    add_background_object(create_jcsubtanker3_2506(12936, 2104), 4);
    add_background_object(create_jcsubtanker3_2506(13000, 2104), 4);
    add_background_object(create_jcsub16_2501(12176, 2288), 4);
    add_background_object(create_jcsub16_2501(12240, 2288), 4);
    add_background_object(create_jcsub16_2501(12008, 2288), 4);
    add_background_object(create_jcsub16_2501(12072, 2288), 4);
    add_background_object(create_jcsub16_2501(12696, 2368), 4);
    add_background_object(create_jcsub16_2501(12760, 2368), 4);
    add_background_object(create_jcsub9_2495(12344, 2384), 4);
    add_background_object(create_jcsub11_2499(12472, 2384), 4);
    add_background_object(create_jcsub10_2485(12248, 2384), 4);
    add_background_object(create_jcsub9_2495(12088, 2384), 4);
    add_background_object(create_jcsub11_2499(12216, 2384), 4);
    add_background_object(create_jcsub10_2485(10400, 2384), 4);
    add_background_object(create_jcsub9_2495(11008, 2384), 4);
    add_background_object(create_jcsub9_2495(10496, 2384), 4);
    add_background_object(create_jcsub9_2495(11136, 2384), 4);
    add_background_object(create_jcsub9_2495(11264, 2384), 4);
    add_background_object(create_jcsub9_2495(11392, 2384), 4);
    add_background_object(create_jcsub9_2495(10624, 2384), 4);
    add_background_object(create_jcsub9_2495(11648, 2384), 4);
    add_background_object(create_jcsub11_2499(11776, 2384), 4);
    add_background_object(create_jcsub9_2495(11520, 2384), 4);
    add_background_object(create_jcsub9_2495(13168, 2352), 4);
    add_background_object(create_jcsub1_2492(13168, 2288), 4);
    add_background_object(create_jcsub9_2495(13168, 2416), 4);
    add_background_object(create_jcsub9_2495(13296, 2352), 4);
    add_background_object(create_jcsub1_2492(13296, 2288), 4);
    add_background_object(create_jcsub9_2495(13296, 2416), 4);
    add_background_object(create_jcsubfin1_2496(13160, 2192), 4);
    add_background_object(create_jcsubfin2_2497(13256, 2192), 4);
    add_background_object(create_jcsubfin3_2488(13352, 2192), 4);
    add_background_object(create_jcsubfin4_2489(13480, 2200), 4);
    add_background_object(create_jcsubfin5_2490(13608, 2256), 4);
    add_background_object(create_jcsub9_2495(13424, 2352), 4);
    add_background_object(create_jcsub1_2492(13424, 2288), 4);
    add_background_object(create_jcsub9_2495(13424, 2416), 4);
    add_background_object(create_jcsub9_2495(13552, 2352), 4);
    add_background_object(create_jcsub1_2492(13552, 2288), 4);
    add_background_object(create_jcsub9_2495(13552, 2416), 4);
    add_background_object(create_jcsub13_2510(10368, 2384), 4);
    add_background_object(create_jcsub12_2494(9504, 2384), 4);
    add_background_object(create_jcsub20_2503(9472, 2384), 4);
    add_background_object(create_jcsub2_2493(10624, 2448), 4);
    add_background_object(create_jcsub2_2493(11008, 2448), 4);
    add_background_object(create_jcsub2_2493(11136, 2448), 4);
    add_background_object(create_jcsub2_2493(11264, 2448), 4);
    add_background_object(create_jcsub2_2493(11392, 2448), 4);
    add_background_object(create_jcsub2_2493(11520, 2448), 4);
    add_background_object(create_jcsub2_2493(11648, 2448), 4);
    add_background_object(create_jcsub13_2510(11776, 2448), 4);
    add_background_object(create_jcsub18_2486(11832, 2384), 4);
    add_background_object(create_jcsub12_2494(11864, 2448), 4);
    add_background_object(create_jcsub20_2503(11832, 2448), 4);
    add_background_object(create_jcsub10_2485(11864, 2384), 4);
    add_background_object(create_jcsub13_2510(11832, 2384), 4);
    add_background_object(create_jcsub9_2495(11960, 2384), 4);
    add_background_object(create_jcsub2_2493(11960, 2448), 4);
    add_background_object(create_jcsub2_2493(12088, 2448), 4);
    add_background_object(create_jcsub2_2493(12216, 2448), 4);
    add_background_object(create_jcsub2_2493(12344, 2448), 4);
    add_background_object(create_jcsub13_2510(12472, 2448), 4);
    add_background_object(create_jcsub13_2510(12656, 2384), 4);
    add_background_object(create_jcsub2_2493(12528, 2384), 4);
    add_background_object(create_jcsub2_2493(12784, 2480), 4);
    add_background_object(create_jcsub2_2493(12912, 2480), 4);
    add_background_object(create_jcsub12_2494(12688, 2480), 4);
    add_background_object(create_jcsub20_2503(12656, 2480), 4);
    add_background_object(create_jcsub2_2493(13040, 2480), 4);
    add_background_object(create_jcsub2_2493(13168, 2480), 4);
    add_background_object(create_jcsub2_2493(13296, 2480), 4);
    add_background_object(create_jcsub2_2493(13424, 2480), 4);
    add_background_object(create_jcsub2_2493(13552, 2480), 4);
    add_background_object(create_jcsub9_2495(13680, 2352), 4);
    add_background_object(create_jcsub1_2492(13680, 2288), 4);
    add_background_object(create_jcsub9_2495(13680, 2416), 4);
    add_background_object(create_jcsub9_2495(13808, 2352), 4);
    add_background_object(create_jcsub1_2492(13808, 2288), 4);
    add_background_object(create_jcsub9_2495(13808, 2416), 4);
    add_background_object(create_jcsub2_2493(13680, 2480), 4);
    add_background_object(create_jcsub2_2493(13808, 2480), 4);
    add_background_object(create_jcsub1_2492(9600, 2192), 4);
    add_background_object(create_jcsub9_2495(9600, 2256), 4);
    add_background_object(create_jcsub9_2495(9600, 2320), 4);
    add_background_object(create_jcsub2_2493(9600, 2384), 4);
    add_background_object(create_jcsub1_2492(9728, 2192), 4);
    add_background_object(create_jcsub9_2495(9728, 2256), 4);
    add_background_object(create_jcsub9_2495(9728, 2320), 4);
    add_background_object(create_jcsub2_2493(9728, 2384), 4);
    add_background_object(create_jcsub1_2492(10240, 2192), 4);
    add_background_object(create_jcsub9_2495(10240, 2256), 4);
    add_background_object(create_jcsub9_2495(10240, 2320), 4);
    add_background_object(create_jcsub2_2493(10240, 2384), 4);
    add_background_object(create_jcsub9_2495(13936, 2352), 4);
    add_background_object(create_jcsub1_2492(13936, 2288), 4);
    add_background_object(create_jcsub9_2495(13936, 2416), 4);
    add_background_object(create_jcsub9_2495(14064, 2352), 4);
    add_background_object(create_jcsub1_2492(14064, 2288), 4);
    add_background_object(create_jcsub9_2495(14064, 2416), 4);
    add_background_object(create_jcsub2_2493(13936, 2480), 4);
    add_background_object(create_jcsub2_2493(14064, 2480), 4);
    add_background_object(create_jcsub9_2495(14320, 2352), 4);
    add_background_object(create_jcsub1_2492(14320, 2288), 4);
    add_background_object(create_jcsub9_2495(14320, 2416), 4);
    add_background_object(create_jcsub2_2493(14320, 2480), 4);
    add_background_object(create_jcsub8_2498(14448, 2288), 4);
    add_background_object(create_jcsub11_2499(14448, 2352), 4);
    add_background_object(create_jcsub11_2499(14448, 2416), 4);
    add_background_object(create_jcsub13_2510(14448, 2480), 4);
    add_background_object(create_jcsub1_2492(10752, 2128), 4);
    add_background_object(create_jcsub9_2495(10752, 2192), 4);
    add_background_object(create_jcsub1_2492(10880, 2128), 4);
    add_background_object(create_jcsub9_2495(10880, 2192), 4);
    add_background_object(create_jcsub9_2495(10752, 2256), 4);
    add_background_object(create_jcsub9_2495(10880, 2256), 4);
    add_background_object(create_jcsub9_2495(10752, 2320), 4);
    add_background_object(create_jcsub9_2495(10880, 2320), 4);
    add_background_object(create_jcsub9_2495(10752, 2384), 4);
    add_background_object(create_jcsub9_2495(10880, 2384), 4);
    add_background_object(create_jcsub2_2493(10752, 2448), 4);
    add_background_object(create_jcsub2_2493(10880, 2448), 4);
    add_background_object(create_jcsub1_2492(9856, 2192), 4);
    add_background_object(create_jcsub9_2495(9856, 2256), 4);
    add_background_object(create_jcsub9_2495(9856, 2320), 4);
    add_background_object(create_jcsub2_2493(9856, 2384), 4);
    add_background_object(create_jcsub1_2492(9984, 2192), 4);
    add_background_object(create_jcsub9_2495(9984, 2256), 4);
    add_background_object(create_jcsub9_2495(9984, 2320), 4);
    add_background_object(create_jcsub2_2493(9984, 2384), 4);
    add_background_object(create_jcsub1_2492(10112, 2192), 4);
    add_background_object(create_jcsub9_2495(10112, 2256), 4);
    add_background_object(create_jcsub9_2495(10112, 2320), 4);
    add_background_object(create_jcsub2_2493(10112, 2384), 4);
    add_background_object(create_jcsub9_2495(14192, 2352), 4);
    add_background_object(create_jcsub1_2492(14192, 2288), 4);
    add_background_object(create_jcsub9_2495(14192, 2416), 4);
    add_background_object(create_jcsub2_2493(14192, 2480), 4);
    add_background_object(create_jcsub21_2511(11776, 2128), 4);
    add_object(create_levelhovercraftlight_2467(9024, 2145), 4);
    add_object(create_enemybullfrag_2433(11967, 2064), 4);
    add_object(create_enemybullfragmask_2435(11972, 2000), 4);
    add_object(create_yellowspringright_452(12528, 2160), 4);
    add_object(create_yellowspringright_452(12528, 2128), 4);
    add_object(create_laddertop_374(12116, 1959), 4);
    add_object(create_monitormetalshield_346(12184, 2096), 4);
    add_object(create_monitorcrate_426(12752, 1984), 4);
    add_object(create_monitorcrate_426(13064, 2072), 4);
    add_object(create_enemybullfrag_2433(12871, 2040), 4);
    add_object(create_enemybullfragmask_2435(12876, 2024), 4);
    add_object(create_monitorcrate_426(12720, 1984), 4);
    add_object(create_hazardtorpedolauncher_2512(9592, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(9720, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(9848, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(9976, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(10104, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(10232, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(10488, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(10616, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(10744, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(10872, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(11000, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(11640, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(11768, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(12072, 2184), 4);
    add_object(create_hazardtorpedolauncher_2512(12336, 1992), 4);
    add_object(create_hazardtorpedolauncher_2512(12456, 1992), 4);
    add_object(create_hazardtorpedolauncher_2512(12648, 2248), 4);
    add_object(create_hazardtorpedolauncher_2512(13800, 2344), 4);
    add_object(create_hazardtorpedolauncher_2512(13928, 2344), 4);
    add_object(create_hazardtorpedolauncher_2512(14056, 2344), 4);
    add_object(create_hazardtorpedolauncher_2512(14184, 2344), 4);
    add_object(create_monitorrings_424(13096, 2072), 4);
    add_object(create_objectpetal_319(11849, 2169), 4);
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
    add_background_object(create_jcsubsupportfront_2513(12224, 1952), 5);
    add_background_object(create_jcsubsupportfront_2513(12224, 2016), 5);
    add_background_object(create_jcsubsupportfront_2513(12224, 2080), 5);
    add_background_object(create_jcsub14_2508(12136, 1912), 5);
    add_background_object(create_jcsub15_2509(12200, 1912), 5);
    add_background_object(create_jcsub14_2508(12304, 2008), 5);
    add_background_object(create_jcsub15_2509(12368, 2008), 5);
    add_background_object(create_jcsub14_2508(12528, 1992), 5);
    add_background_object(create_jcsub15_2509(12592, 1992), 5);
    add_background_object(create_jcsubsupportfront_2513(12224, 2144), 5);
    add_background_object(create_jcsubsupportfront_2513(12224, 2208), 5);
    add_background_object(create_jcsubsupportfront_2513(12056, 1952), 5);
    add_background_object(create_jcsubsupportfront_2513(12056, 2016), 5);
    add_background_object(create_jcsubsupportfront_2513(12056, 2080), 5);
    add_background_object(create_jcsubsupportfront_2513(12056, 2144), 5);
    add_background_object(create_jcsubsupportfront_2513(12056, 2208), 5);
    add_background_object(create_jcsub14_2508(12872, 1680), 5);
    add_background_object(create_jcsub15_2509(12936, 1680), 5);
    add_background_object(create_jcsub14_2508(13000, 1680), 5);
    add_background_object(create_jcsub15_2509(13064, 1680), 5);
    add_background_object(create_jcsubtanker1_2500(12008, 2272), 5);
    add_background_object(create_jcsubtanker2_2502(12072, 2272), 5);
    add_background_object(create_jcsubtanker1_2500(12176, 2272), 5);
    add_background_object(create_jcsubtanker2_2502(12240, 2272), 5);
    add_background_object(create_jcsubsupportfront_2513(12744, 2032), 5);
    add_background_object(create_jcsubsupportfront_2513(12744, 2096), 5);
    add_background_object(create_jcsubsupportfront_2513(12744, 2160), 5);
    add_background_object(create_jcsubsupportfront_2513(12744, 2224), 5);
    add_background_object(create_jcsubsupportfront_2513(12744, 2288), 5);
    add_background_object(create_jcsubtanker1_2500(12696, 2352), 5);
    add_background_object(create_jcsubtanker2_2502(12760, 2352), 5);
    add_background_object(create_jcsub22_2514(11776, 2128), 5);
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
    loop_bbls_running = false;
    loop_bbls_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_41, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_41, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_41, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_41, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_41, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_41, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_41, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_41, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_41, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_41, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_41, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_41, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_41, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_41, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_41, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_41, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_41, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_41, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_41, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_41, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_41, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_41, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_41, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_41, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_41, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_41, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_41, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_41, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_41, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_41, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_41, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_41, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_41, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_41, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_41, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_41, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_41, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_41, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_41, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_41, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_41, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_41, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_41, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_41, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_41, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_41, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_41, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_41, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_41, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_41, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_41, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_41, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_41, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_41, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    once_condition_1819_41 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_64_0 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_1557_41 = loop_count;
    not_always_1928_41 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_101_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1519_41 = loop_count;
    not_always_1510_41 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1514_41 = loop_count;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_549_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_hit_1 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1518_41 = loop_count;
    once_condition_1980_41 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1512_41 = loop_count;
    not_always_1841_41 = loop_count;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_main_1 = false;
    once_condition_60_14 = false;
    not_always_1644_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1617_16 = loop_count;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1516_41 = loop_count;
    not_always_1509_41 = loop_count;
    once_condition_1880_41 = false;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_neera_enter_arena_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_on_top_of_hovercop_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1939_41 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_1515_41 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_hovercop_boss_hovercop_tow_player_1 = false;
    not_always_1622_16 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1927_41 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_ice_floors_1 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1511_41 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_1520_41 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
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
    not_always_1517_41 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1508_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1558_41 = loop_count;
    not_always_58_13 = loop_count;
    not_always_1513_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_neera_attack_selection_1 = false;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_1560_41 = loop_count;
    group_main_engine_level_specific_methods_submarine_section_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_neera_neera_escapes_1 = false;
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
    once_condition_1989_41 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_99_0 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_1929_41 = loop_count;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    not_always_1926_41 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1627_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1559_41 = loop_count;
    once_condition_1912_41 = false;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1845_41 = loop_count;
    once_condition_1817_41 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_10623()
{
    // event 1948_42
    {
        if (!(group_pause_1)) goto event_1948_42_end;
        if (!((global_values->get(1)) == (5))) goto event_1948_42_end;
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
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardtorpedolauncher_2512_instances.clear_selection();
        for (ObjectIterator it(hazardtorpedolauncher_2512_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1948_42_end: ;
}
void Frames::loop_weaponpause_42()
{
    event_func_10623();
    event_func_4717();
}
void Frames::loop_spawndebris_42()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9980();
    event_func_9983();
    event_func_9982();
    event_func_9984();
}
void Frames::loop_play_music_5_42()
{
    event_func_10386();
}
void Frames::loop_wrapper_sound_hurt1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_42(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_42(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_42(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_42(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_42(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_42(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_42(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
