#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11920()
{
    // event 1933_46
    bool or_result_1933_46 = false;
    bool or_temp_result_1933_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1933_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1933_46_0_end;
        or_result_1933_46 = true;
        or_temp_result_1933_46_0 = true;
    }
    or_event_1933_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1933_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1933_46
    bool or_temp_result_1933_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1933_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1933_46_1_end;
        or_result_1933_46 = true;
        or_temp_result_1933_46_1 = true;
    }
    or_event_1933_46_1_end: ;
    if (or_temp_result_1933_46_1) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1933_46
    bool or_temp_result_1933_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1933_46_2_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1933_46_2_end;
        or_result_1933_46 = true;
        or_temp_result_1933_46_2 = true;
        or_event_1933_46_2_end: ;
        if (or_temp_result_1933_46_2) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1933_46) goto or_final_or_event_1933_46_2_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1933_46_0 || or_temp_result_1933_46_1 || or_temp_result_1933_46_2) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1933_46_2_end: ;
}
void Frames::event_func_11921()
{
    // event 1934_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1934_46_end;
        if (!((((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (2))) goto event_1934_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1934_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1934_46_end: ;
}
void Frames::event_func_11922()
{
    // event 1935_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1935_46_end;
        if (!((((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (2))) goto event_1935_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) >= (10))) goto event_1935_46_end;
        if (!((hazardlavafall2_2746_instances.size()) == (0))) goto event_1935_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1935_46_end: ;
}
void Frames::event_func_11923()
{
    // event 1936_46
    bool or_result_1936_46 = false;
    bool or_temp_result_1936_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1936_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1936_46_0_end;
        or_result_1936_46 = true;
        or_temp_result_1936_46_0 = true;
    }
    or_event_1936_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1936_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1936_46
    bool or_temp_result_1936_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1936_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (9))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1936_46_1_end;
        or_result_1936_46 = true;
        or_temp_result_1936_46_1 = true;
    }
    or_event_1936_46_1_end: ;
    if (or_temp_result_1936_46_1) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1936_46
    bool or_temp_result_1936_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1936_46_2_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (13))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1936_46_2_end;
        or_result_1936_46 = true;
        or_temp_result_1936_46_2 = true;
        or_event_1936_46_2_end: ;
        if (or_temp_result_1936_46_2) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1936_46) goto or_final_or_event_1936_46_2_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1936_46_0 || or_temp_result_1936_46_1 || or_temp_result_1936_46_2) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
    }
    or_final_or_event_1936_46_2_end: ;
}
void Frames::event_func_11924()
{
    // event 1937_46
    bool or_result_1937_46 = false;
    bool or_temp_result_1937_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1937_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1937_46_0_end;
        or_result_1937_46 = true;
        or_temp_result_1937_46_0 = true;
    }
    or_event_1937_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1937_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1937_46
    bool or_temp_result_1937_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1937_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1937_46_1_end;
        or_result_1937_46 = true;
        or_temp_result_1937_46_1 = true;
    }
    or_event_1937_46_1_end: ;
    if (or_temp_result_1937_46_1) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1937_46
    bool or_temp_result_1937_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1937_46_2_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (13))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1937_46_2_end;
        or_result_1937_46 = true;
        or_temp_result_1937_46_2 = true;
        or_event_1937_46_2_end: ;
        if (or_temp_result_1937_46_2) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1937_46) goto or_final_or_event_1937_46_2_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1937_46_0 || or_temp_result_1937_46_1 || or_temp_result_1937_46_2) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1937_46_2_end: ;
}
void Frames::event_func_11925()
{
    // event 1938_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1938_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1938_46_end;
        if (!((((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_1938_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)) == (0))) goto event_1938_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1938_46_end: ;
}
void Frames::event_func_11926()
{
    // event 1939_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1939_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1939_46_end;
        if (!((((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(10)%MathHelper()%4) == (0))) goto event_1939_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) <= (0))) goto event_1939_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1939_46_end: ;
}
void Frames::event_func_11927()
{
    // event 1940_46
    bool or_result_1940_46 = false;
    bool or_temp_result_1940_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1940_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1940_46_0_end;
        or_result_1940_46 = true;
        or_temp_result_1940_46_0 = true;
    }
    or_event_1940_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1940_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1940_46
    bool or_temp_result_1940_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1940_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1940_46_1_end;
        or_result_1940_46 = true;
        or_temp_result_1940_46_1 = true;
        or_event_1940_46_1_end: ;
        if (or_temp_result_1940_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1940_46) goto or_final_or_event_1940_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1940_46_0 || or_temp_result_1940_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_1940_46_1_end: ;
}
void Frames::event_func_11928()
{
    // event 1941_46
    bool or_result_1941_46 = false;
    bool or_temp_result_1941_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1941_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1941_46_0_end;
        or_result_1941_46 = true;
        or_temp_result_1941_46_0 = true;
    }
    or_event_1941_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1941_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1941_46
    bool or_temp_result_1941_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1941_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1941_46_1_end;
        or_result_1941_46 = true;
        or_temp_result_1941_46_1 = true;
        or_event_1941_46_1_end: ;
        if (or_temp_result_1941_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1941_46) goto or_final_or_event_1941_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1941_46_0 || or_temp_result_1941_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        bosssyntaxspiderlavacannon_2764_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2764_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
    }
    or_final_or_event_1941_46_1_end: ;
}
void Frames::event_func_11929()
{
    // event 1942_46
    bool or_result_1942_46 = false;
    bool or_temp_result_1942_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1942_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1942_46_0_end;
        or_result_1942_46 = true;
        or_temp_result_1942_46_0 = true;
    }
    or_event_1942_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1942_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1942_46
    bool or_temp_result_1942_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1942_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1942_46_1_end;
        or_result_1942_46 = true;
        or_temp_result_1942_46_1 = true;
        or_event_1942_46_1_end: ;
        if (or_temp_result_1942_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1942_46) goto or_final_or_event_1942_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1942_46_0 || or_temp_result_1942_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1942_46_1_end: ;
}
void Frames::event_func_11930()
{
    // event 1943_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1943_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (16))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1943_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
        }
    }
    event_1943_46_end: ;
}
void Frames::event_func_11931()
{
    // event 1944_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1944_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1944_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)-0.2, -4));
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)+0.05, 1));
    }
    event_1944_46_end: ;
}
void Frames::event_func_11932()
{
    // event 1945_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1945_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1945_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)+0.2, 4));
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)+0.05, 1));
    }
    event_1945_46_end: ;
}
void Frames::event_func_11933()
{
    // event 1946_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1946_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1946_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)) < (0))) goto event_1946_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(1, get_min(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)+0.2, 0));
    }
    event_1946_46_end: ;
}
void Frames::event_func_11934()
{
    // event 1947_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1947_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1947_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)) > (0))) goto event_1947_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(1, get_max(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)-0.2, 0));
    }
    event_1947_46_end: ;
}
void Frames::event_func_11935()
{
    // event 1948_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1948_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1948_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)-0.05, 0));
    }
    event_1948_46_end: ;
}
void Frames::event_func_11936()
{
    // event 1949_46
    bool or_result_1949_46 = false;
    bool or_temp_result_1949_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1949_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1949_46_0_end;
        bosssyntaxspiderbody_2762_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2762_instances.has_selection()) goto or_event_1949_46_0_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1949_46_0_end;
        or_result_1949_46 = true;
        or_temp_result_1949_46_0 = true;
    }
    or_event_1949_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    bosssyntaxspiderbody_2762_instances.clear_saved_selection();
    if (or_temp_result_1949_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
        bosssyntaxspiderbody_2762_instances.save_selection();
    }
    // event 1949_46
    bool or_temp_result_1949_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1949_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1949_46_1_end;
        bosssyntaxspiderbody_2762_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2762_instances.has_selection()) goto or_event_1949_46_1_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(bosslavasplash2_2768_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1949_46_1_end;
        or_result_1949_46 = true;
        or_temp_result_1949_46_1 = true;
        or_event_1949_46_1_end: ;
        if (or_temp_result_1949_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
            bosssyntaxspiderbody_2762_instances.save_selection();
        }
        if (!or_result_1949_46) goto or_final_or_event_1949_46_1_end;
        bosssyntaxspiderbody_2762_instances.empty_selection();
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1949_46_0 || or_temp_result_1949_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        if (or_temp_result_1949_46_0 || or_temp_result_1949_46_1) {
            bosssyntaxspiderbody_2762_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)get_single(bosssyntaxspiderbody_2762_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        bosssyntaxspiderlavacannon_2764_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2764_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1949_46_1_end: ;
}
void Frames::event_func_11937()
{
    // event 1950_46
    bool or_result_1950_46 = false;
    bool or_temp_result_1950_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1950_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1950_46_0_end;
        bosssyntaxspiderbody_2762_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2762_instances.has_selection()) goto or_event_1950_46_0_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances, default_active_instance))->alterables->values.get(0)+100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1950_46_0_end;
        or_result_1950_46 = true;
        or_temp_result_1950_46_0 = true;
    }
    or_event_1950_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    bosssyntaxspiderbody_2762_instances.clear_saved_selection();
    if (or_temp_result_1950_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
        bosssyntaxspiderbody_2762_instances.save_selection();
    }
    // event 1950_46
    bool or_temp_result_1950_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1950_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1950_46_1_end;
        bosssyntaxspiderbody_2762_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderbody_2762_instances.has_selection()) goto or_event_1950_46_1_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(bosslavasplash1_2767_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1950_46_1_end;
        or_result_1950_46 = true;
        or_temp_result_1950_46_1 = true;
        or_event_1950_46_1_end: ;
        if (or_temp_result_1950_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
            bosssyntaxspiderbody_2762_instances.save_selection();
        }
        if (!or_result_1950_46) goto or_final_or_event_1950_46_1_end;
        bosssyntaxspiderbody_2762_instances.empty_selection();
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1950_46_0 || or_temp_result_1950_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        if (or_temp_result_1950_46_0 || or_temp_result_1950_46_1) {
            bosssyntaxspiderbody_2762_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)get_single(bosssyntaxspiderbody_2762_instances, it.current_index, default_active_instance))->alterables->values.get(2));
        }
        bosssyntaxspiderlavacannon_2764_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2764_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1950_46_1_end: ;
}
void Frames::event_func_11938()
{
    // event 1951_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1951_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1951_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(2, 0);
    }
    event_1951_46_end: ;
}
void Frames::event_func_11939()
{
    // event 1952_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1952_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1952_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(2, ((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(6));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->move_back();
    }
    event_1952_46_end: ;
}
void Frames::event_func_11940()
{
    // event 1953_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1953_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1953_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->force_animation(0);
    }
    event_1953_46_end: ;
}
void Frames::event_func_11941()
{
    // event 1954_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1954_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) >= (10))) goto event_1954_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->force_animation(7);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.disable(2);
    }
    event_1954_46_end: ;
}
void Frames::event_func_11942()
{
    // event 1955_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1955_46_end;
        if (!(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.is_on(1))) goto event_1955_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.set(3, get_min(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(3)+2, 18));
    }
    event_1955_46_end: ;
}
void Frames::event_func_11943()
{
    // event 1956_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1956_46_end;
        if (!(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.is_off(1))) goto event_1956_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(3)-2, 0));
    }
    event_1956_46_end: ;
}
void Frames::event_func_11944()
{
    // event 1957_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1957_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1957_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(5, get_min(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)+0.1, 1));
    }
    event_1957_46_end: ;
}
void Frames::event_func_11945()
{
    // event 1958_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1958_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1958_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1958_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1958_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (1))) goto event_1958_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_x(((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_y());
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_visible(true);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.enable(2);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_1958_46_end: ;
}
void Frames::event_func_11946()
{
    // event 1959_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1959_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1959_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1959_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1959_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (-1))) goto event_1959_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_x(((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_y());
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_visible(true);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.enable(2);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(0);
        }
    }
    event_1959_46_end: ;
}
void Frames::event_func_11947()
{
    // event 1960_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1960_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1960_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1960_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1960_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1960_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        media.play_id(SOUND_LOWBUZZ_305, -1, 1);
    }
    event_1960_46_end: ;
}
void Frames::event_func_11948()
{
    // event 1961_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1961_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1961_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1961_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1961_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1961_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1961_46_end;
        if (!((hazardlavafall2_2746_instances.size()) == (0))) goto event_1961_46_end;
        media.play_id(SOUND_LAVAEXTRACT_304, -1, 1);
    }
    event_1961_46_end: ;
}
void Frames::event_func_11949()
{
    // event 1962_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1962_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1962_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1962_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1962_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1962_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (1))) goto event_1962_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1962_46_end;
        FrameObject * single_instance_1962_46_0; single_instance_1962_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosslavasplash1_2767_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2746(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1962_46_0 == NULL)
                    single_instance_1962_46_0 = new_obj;
            }
        }
        if (single_instance_1962_46_0 == NULL) {
            single_instance_1962_46_0 = add_object(create_hazardlavafall2_2746(0, 0), 0);
            single_instance_1962_46_0->destroy();
        }
        ((Active*)single_instance_1962_46_0)->move_back(((Active*)get_instance(bosslavasplash1_2767_instances)));
        ((Active*)((Active*)single_instance_1962_46_0))->alterables->values.set(0, 0-((Active*)single_instance_1962_46_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1962_46_0))->alterables->flags.enable(1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.add(2, 1);
    }
    event_1962_46_end: ;
}
void Frames::event_func_11950()
{
    // event 1963_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1963_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1963_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1963_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1963_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1963_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (-1))) goto event_1963_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1963_46_end;
        FrameObject * single_instance_1963_46_0; single_instance_1963_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosslavasplash2_2768_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2746(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1963_46_0 == NULL)
                    single_instance_1963_46_0 = new_obj;
            }
        }
        if (single_instance_1963_46_0 == NULL) {
            single_instance_1963_46_0 = add_object(create_hazardlavafall2_2746(0, 0), 0);
            single_instance_1963_46_0->destroy();
        }
        ((Active*)single_instance_1963_46_0)->move_back(((Active*)get_instance(bosslavasplash2_2768_instances)));
        ((Active*)((Active*)single_instance_1963_46_0))->alterables->flags.enable(1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.add(2, 1);
    }
    event_1963_46_end: ;
}
void Frames::event_func_11951()
{
    // event 1964_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1964_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1964_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1964_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) > (0))) goto event_1964_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) > (0))) goto event_1964_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (-1))) goto event_1964_46_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances));
            if (parent == NULL) goto pos_end_1964_46_0;
            ((Active*)get_instance(bosslavasplash1_2767_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1964_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash1_2767_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_visible(true);
    }
    event_1964_46_end: ;
}
void Frames::event_func_11952()
{
    // event 1965_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1965_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1965_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1965_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) > (0))) goto event_1965_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) > (0))) goto event_1965_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (1))) goto event_1965_46_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances));
            if (parent == NULL) goto pos_end_1965_46_0;
            ((Active*)get_instance(bosslavasplash2_2768_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1965_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash2_2768_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_visible(true);
    }
    event_1965_46_end: ;
}
void Frames::event_func_11953()
{
    // event 1966_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1966_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1966_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1966_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1966_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (1))) goto event_1966_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2767_instances))->get_x()) > (frame_left()+global_values->get(16)))) goto event_1966_46_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosslavasplash1_2767_instances))->get_y());
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-30);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1966_46_end: ;
}
void Frames::event_func_11954()
{
    // event 1967_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1967_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1967_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) >= (1))) goto event_1967_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) < (10))) goto event_1967_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (-1))) goto event_1967_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2768_instances))->get_x()) < (frame_left()))) goto event_1967_46_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosslavasplash2_2768_instances))->get_y());
            ((Active*)*it)->set_x(frame_left()+30);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1967_46_end: ;
}
void Frames::event_func_11955()
{
    // event 1968_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1968_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1968_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1968_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) > (0))) goto event_1968_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) > (0))) goto event_1968_46_end;
        if (!((hazardlavafall2_2746_instances.size()) == (0))) goto event_1968_46_end;
        media.play_id(SOUND_LAVABURST_303, -1, 1);
    }
    event_1968_46_end: ;
}
void Frames::event_func_11956()
{
    // event 1969_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1969_46_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1969_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1969_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) > (0))) goto event_1969_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(2)) > (0))) goto event_1969_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.set(1, -10);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.sub(2, 1);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        FrameObject * single_instance_1969_46_0; single_instance_1969_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardlavafall2_2746(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1969_46_0 == NULL)
                    single_instance_1969_46_0 = new_obj;
            }
        }
        if (single_instance_1969_46_0 == NULL) {
            single_instance_1969_46_0 = add_object(create_hazardlavafall2_2746(0, 0), 0);
            single_instance_1969_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1969_46_0))->alterables->values.set(0, ((Active*)single_instance_1969_46_0)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
    }
    event_1969_46_end: ;
}
void Frames::event_func_11957()
{
    // event 1970_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1970_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)) < (10))) goto event_1970_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.add(1, 1);
    }
    event_1970_46_end: ;
}
void Frames::event_func_11958()
{
    // event 1971_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1971_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1971_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)) >= (10))) goto event_1971_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)) > (0))) goto event_1971_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)-0.1, 0));
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1971_46_end: ;
}
void Frames::event_func_11959()
{
    // event 1972_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1972_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1972_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (0))) goto event_1972_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(2, 1);
    }
    event_1972_46_end: ;
}
void Frames::event_func_11960()
{
    // event 1973_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1973_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1));
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.sub(0, ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(1)*4.5);
    }
    event_1973_46_end: ;
}
void Frames::event_func_11961()
{
    // event 1974_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1974_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (-1))) goto event_1974_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_direction(16);
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_direction(16+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.get(2));
    }
    event_1974_46_end: ;
}
void Frames::event_func_11962()
{
    // event 1975_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1975_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (1))) goto event_1975_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_direction(0);
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_direction(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->flags.get(2));
    }
    event_1975_46_end: ;
}
void Frames::event_func_11963()
{
    // event 1976_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1976_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) == (0))) goto event_1976_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_direction(24);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_direction(24);
    }
    event_1976_46_end: ;
}
void Frames::event_func_11964()
{
    // event 1977_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1977_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_y());
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_action_y()-18+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(3));
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_y());
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_x()+44*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_action_y());
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1977_46_end: ;
}
void Frames::event_func_11965()
{
    // event 1978_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1978_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+180+((Active*)*it)->alterables->values.get(0)*180)*6)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)));
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+180+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)));
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-1)*90+((Active*)*it)->alterables->values.get(0)*180)*6)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_min(0, (cos_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)-1)*90+((Active*)*it)->alterables->values.get(0)*180)*8)*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4)));
        }
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+90)*3*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0))*3*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_y()+sin_deg(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(0)+45)*3*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(4));
    }
    event_1978_46_end: ;
}
void Frames::event_func_11966()
{
    // event 1979_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1)) goto event_1979_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)*8);
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)*8);
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)*8);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(5)*8);
    }
    event_1979_46_end: ;
}
void Frames::event_func_11967()
{
    // event 1980_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto event_1980_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1980_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2)) != (0))) goto event_1980_46_end;
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = true;
        }
    }
    event_1980_46_end: ;
}
void Frames::event_func_11968()
{
    // event 1981_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1981_46_end;
        if (once_condition_1981_46) goto event_1981_46_end;
        once_condition_1981_46 = true;
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2), 0);
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(30*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2), 0);
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2), 0);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_angle(30*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2), 0);
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(-30*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2), 0);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1981_46_end: ;
}
void Frames::event_func_11969()
{
    // event 1982_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1982_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->force_animation(8);
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->force_animation(8);
    }
    event_1982_46_end: ;
}
void Frames::event_func_11970()
{
    // event 1983_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1983_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1983_46_end;
        FrameObject * single_instance_1983_46_0; single_instance_1983_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1983_46_0 == NULL)
                    single_instance_1983_46_0 = new_obj;
            }
        }
        if (single_instance_1983_46_0 == NULL) {
            single_instance_1983_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1983_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1983_46_0))->set_x(((Active*)single_instance_1983_46_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_1983_46_0))->set_x(((Active*)single_instance_1983_46_0)->get_x()-30+randrange_event(61));
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        {
            if (loops == NULL) goto dynamic_1983_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1983_46_1_end;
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
        dynamic_1983_46_1_end: ;
        // {}
        // {(2765, 2): 'bosssyntaxspider_2765_instances'}
    }
    event_1983_46_end: ;
}
void Frames::event_func_11971()
{
    // event 1984_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1)) goto event_1984_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (12))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1984_46_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
        FrameObject * single_instance_1984_46_0; single_instance_1984_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2762_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1984_46_0 == NULL)
                    single_instance_1984_46_0 = new_obj;
            }
        }
        if (single_instance_1984_46_0 == NULL) {
            single_instance_1984_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1984_46_0->destroy();
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(23, -8*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.set(24, -4);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.set(23, 8*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.set(24, -4);
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 6*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 3*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -10);
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -6*((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, -8);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = false;
    
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(23, ((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(24, ((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->get_y());
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1984_46_end: ;
}
void Frames::event_func_11972()
{
    // event 1985_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1985_46_end;
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_x(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->set_y(((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->alterables->values.add(24, 0.3);
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_x(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_x()+((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(23));
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->set_y(((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->get_y()+((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.get(24));
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->alterables->values.add(24, 0.3);
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1985_46_end: ;
}
void Frames::event_func_11973()
{
    // event 1986_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1986_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1986_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0))*0.5));
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(2, ((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)-96);
    }
    event_1986_46_end: ;
}
void Frames::event_func_11974()
{
    // event 1987_46
    bool or_result_1987_46 = false;
    bool or_temp_result_1987_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1987_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (15))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1987_46_0_end;
        or_result_1987_46 = true;
        or_temp_result_1987_46_0 = true;
    }
    or_event_1987_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1987_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1987_46
    bool or_temp_result_1987_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1987_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1987_46_1_end;
        or_result_1987_46 = true;
        or_temp_result_1987_46_1 = true;
        or_event_1987_46_1_end: ;
        if (or_temp_result_1987_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1987_46) goto or_final_or_event_1987_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1987_46_0 || or_temp_result_1987_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        bosssyntaxgrappleline_2776_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxgrappleline_2776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->alterables->values.get(23)*14+((Active*)*it)->alterables->values.get(1))/MathHelper()/15.0);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->alterables->values.get(24)*14+((Active*)*it)->alterables->values.get(2))/MathHelper()/15.0);
            ((Active*)*it)->set_x_scale(((Active*)*it)->alterables->values.get(0)*0.1);
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxgrappleline_2776_instances, it.current_index, default_active_instance))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxgrappleline_2776_instances, it.current_index, default_active_instance))->alterables->values.get(24));
        }
    }
    or_final_or_event_1987_46_1_end: ;
}
void Frames::event_func_11975()
{
    // event 1988_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1988_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1988_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1988_46_end: ;
}
void Frames::event_func_11976()
{
    // event 1989_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1989_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1989_46_end;
        if (once_condition_1989_46) goto event_1989_46_end;
        once_condition_1989_46 = true;
        media.play_id(SOUND_TREDDSTEP_52, -1, 1);
    }
    event_1989_46_end: ;
}
void Frames::event_func_11977()
{
    // event 1990_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1990_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1990_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxspider_2765_instances));
            if (parent == NULL) goto pos_end_1990_46_0;
            ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 8);
            pos_end_1990_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->move_back();
    }
    event_1990_46_end: ;
}
void Frames::event_func_11978()
{
    // event 1991_46
    bool or_result_1991_46 = false;
    bool or_temp_result_1991_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1991_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1991_46_0_end;
        or_result_1991_46 = true;
        or_temp_result_1991_46_0 = true;
    }
    or_event_1991_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1991_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1991_46
    bool or_temp_result_1991_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1991_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) < (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1991_46_1_end;
        or_result_1991_46 = true;
        or_temp_result_1991_46_1 = true;
        or_event_1991_46_1_end: ;
        if (or_temp_result_1991_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1991_46) goto or_final_or_event_1991_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1991_46_0 || or_temp_result_1991_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        bosssyntaxgrappleline_2776_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxgrappleline_2776_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+20, 648));
        }
    }
    or_final_or_event_1991_46_1_end: ;
}
void Frames::event_func_11979()
{
    // event 1992_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1992_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (70))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1992_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0)-64);
    }
    event_1992_46_end: ;
}
void Frames::event_func_11980()
{
    // event 1993_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1993_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1993_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1993_46_end: ;
}
void Frames::event_func_11981()
{
    // event 1994_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1994_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1994_46_end;
        media.play_id(SOUND_LOWBUZZ_305, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1994_46_end: ;
}
void Frames::event_func_11982()
{
    // event 1995_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1995_46_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1995_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1995_46_end;
        if (!((bossspikelauncher_2747_instances.size()) < (8))) goto event_1995_46_end;
        FrameObject * single_instance_1995_46_0; single_instance_1995_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspider_2765_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossspikelauncher_2747(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1995_46_0 == NULL)
                    single_instance_1995_46_0 = new_obj;
            }
        }
        if (single_instance_1995_46_0 == NULL) {
            single_instance_1995_46_0 = add_object(create_bossspikelauncher_2747(0, 0), 0);
            single_instance_1995_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1995_46_0))->set_y(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(9)+96);
        ((Active*)((Active*)single_instance_1995_46_0))->set_x(((Active*)single_instance_1995_46_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1995_46_0))->move_back();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_SPADE_DRAW_71, -1, 1);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1995_46_end: ;
}
void Frames::event_func_11983()
{
    // event 1996_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1996_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxspider_2765_instances, default_active_instance))->get_y()+48))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto event_1996_46_end;
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 200+((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->alterables->values.get(11)*20);
        }
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->move_front();
        }
    }
    event_1996_46_end: ;
}
void Frames::event_func_11984()
{
    // event 1997_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1997_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (110))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1997_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0))*0.5));
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1997_46_end: ;
}
void Frames::event_func_11985()
{
    // event 1998_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_1998_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_1998_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1998_46_end: ;
}
void Frames::event_func_11986()
{
    // event 1999_46
    bool or_result_1999_46 = false;
    bool or_temp_result_1999_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1999_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1999_46_0_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.5)+180))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto or_event_1999_46_0_end;
        or_result_1999_46 = true;
        or_temp_result_1999_46_0 = true;
    }
    or_event_1999_46_0_end: ;
    bossspikelauncher_2747_instances.clear_saved_selection();
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_1999_46_0) {
        bossspikelauncher_2747_instances.save_selection();
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 1999_46
    bool or_temp_result_1999_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_1999_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_1999_46_1_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (360-(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.5)))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto or_event_1999_46_1_end;
        or_result_1999_46 = true;
        or_temp_result_1999_46_1 = true;
        or_event_1999_46_1_end: ;
        if (or_temp_result_1999_46_1) {
            bossspikelauncher_2747_instances.save_selection();
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_1999_46) goto or_final_or_event_1999_46_1_end;
        bossspikelauncher_2747_instances.empty_selection();
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_1999_46_0 || or_temp_result_1999_46_1) {
            bossspikelauncher_2747_instances.restore_selection();
        }
        if (or_temp_result_1999_46_0 || or_temp_result_1999_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    or_final_or_event_1999_46_1_end: ;
}
void Frames::event_func_11987()
{
    // event 2000_46
    bool or_result_2000_46 = false;
    bool or_temp_result_2000_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_2000_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2000_46_0_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < ((((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.5)+160))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto or_event_2000_46_0_end;
        or_result_2000_46 = true;
        or_temp_result_2000_46_0 = true;
    }
    or_event_2000_46_0_end: ;
    bossspikelauncher_2747_instances.clear_saved_selection();
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_2000_46_0) {
        bossspikelauncher_2747_instances.save_selection();
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 2000_46
    bool or_temp_result_2000_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto or_event_2000_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2000_46_1_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (380-(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.5)))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto or_event_2000_46_1_end;
        or_result_2000_46 = true;
        or_temp_result_2000_46_1 = true;
        or_event_2000_46_1_end: ;
        if (or_temp_result_2000_46_1) {
            bossspikelauncher_2747_instances.save_selection();
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_2000_46) goto or_final_or_event_2000_46_1_end;
        bossspikelauncher_2747_instances.empty_selection();
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_2000_46_0 || or_temp_result_2000_46_1) {
            bossspikelauncher_2747_instances.restore_selection();
        }
        if (or_temp_result_2000_46_0 || or_temp_result_2000_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    or_final_or_event_2000_46_1_end: ;
}
void Frames::event_func_11988()
{
    // event 2001_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2001_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2001_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)+64);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_2001_46_end: ;
}
void Frames::event_func_11989()
{
    // event 2002_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2002_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (240))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2002_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0)-64);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_2002_46_end: ;
}
void Frames::event_func_11990()
{
    // event 2003_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2003_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) != (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2003_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_2003_46_0; single_instance_2003_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossspikelauncher_2747_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2003_46_0 == NULL)
                    single_instance_2003_46_0 = new_obj;
            }
        }
        if (single_instance_2003_46_0 == NULL) {
            single_instance_2003_46_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_2003_46_0->destroy();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 6);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(1, ((((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)+((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0))*0.5));
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2003_46_end: ;
}
void Frames::event_func_11991()
{
    // event 2004_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2004_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2004_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.set(0, get_max(((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.get(0)-20, 0));
    }
    event_2004_46_end: ;
}
void Frames::event_func_11992()
{
    // event 2005_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2005_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_2005_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) < (12))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2005_46_end;
        FrameObject * single_instance_2005_46_0; single_instance_2005_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspider_2765_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2005_46_0 == NULL)
                    single_instance_2005_46_0 = new_obj;
            }
        }
        if (single_instance_2005_46_0 == NULL) {
            single_instance_2005_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2005_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_2005_46_0))->set_x(((Active*)single_instance_2005_46_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_2005_46_0))->set_x(((Active*)single_instance_2005_46_0)->get_x()-30+randrange_event(61));
        {
            if (loops == NULL) goto dynamic_2005_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_2005_46_1_end;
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
        dynamic_2005_46_1_end: ;
        // {}
        // {(2765, 2): 'bosssyntaxspider_2765_instances'}
    }
    event_2005_46_end: ;
}
void Frames::event_func_11993()
{
    // event 2006_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2006_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_2006_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2006_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_2006_46_end: ;
}
void Frames::event_func_11994()
{
    // event 2007_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2007_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2007_46_end;
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->alterables->values.sub(2, ((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(11));
    }
    event_2007_46_end: ;
}
void Frames::event_func_11995()
{
    // event 2008_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1)) goto event_2008_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (16))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2008_46_end;
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxgrappleline_2776_instances))->set_visible(false);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(255);
        ((Active*)get_instance(levelheatsky_2779_instances))->set_x_scale(43);
        ((Active*)get_instance(levelheatsky_2779_instances))->set_y_scale(24);
        ((Active*)get_instance(levelheatsky_2779_instances))->set_visible(true);
        media.play_id(SOUND_COMMON_TBALARM2_310, -1, 1);
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(4);
        }
    }
    event_2008_46_end: ;
}
void Frames::event_func_11996()
{
    // event 2009_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2009_46_end;
        if (not_always_2009_46 > loop_count) {
            not_always_2009_46 = loop_count + 2;
            goto event_2009_46_end;
        }
        not_always_2009_46 = loop_count + 2;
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
    event_2009_46_end: ;
}
void Frames::event_func_11997()
{
    // event 2010_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2010_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2010_46_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (60))) goto event_2010_46_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2765, 2): 'bosssyntaxspider_2765_instances'}
    }
    event_2010_46_end: ;
}
void Frames::event_func_11998()
{
    // event 2011_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2011_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2011_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+2128)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+3936)*0.05);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.05, 6));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 15);
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(get_max(((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()-1, 0));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_2011_46_end: ;
}
void Frames::event_func_11999()
{
    // event 2012_46
    bool or_result_2012_46 = false;
    bool or_temp_result_2012_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2012_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2012_46_0_end;
        or_result_2012_46 = true;
        or_temp_result_2012_46_0 = true;
    }
    or_event_2012_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_2012_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 2012_46
    bool or_temp_result_2012_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2012_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2012_46_1_end;
        or_result_2012_46 = true;
        or_temp_result_2012_46_1 = true;
        or_event_2012_46_1_end: ;
        if (or_temp_result_2012_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_2012_46) goto or_final_or_event_2012_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_2012_46_0 || or_temp_result_2012_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
        }
    }
    or_final_or_event_2012_46_1_end: ;
}
void Frames::event_func_12000()
{
    // event 2013_46
    bool or_result_2013_46 = false;
    bool or_temp_result_2013_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2013_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2013_46_0_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_309))) goto or_event_2013_46_0_end;
        or_result_2013_46 = true;
        or_temp_result_2013_46_0 = true;
    }
    or_event_2013_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_2013_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 2013_46
    bool or_temp_result_2013_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2013_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2013_46_1_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_309))) goto or_event_2013_46_1_end;
        or_result_2013_46 = true;
        or_temp_result_2013_46_1 = true;
        or_event_2013_46_1_end: ;
        if (or_temp_result_2013_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_2013_46) goto or_final_or_event_2013_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_2013_46_0 || or_temp_result_2013_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        media.play_id(SOUND_LAVAWALL_309, 29-1, 0);
    }
    or_final_or_event_2013_46_1_end: ;
}
void Frames::event_func_12001()
{
    // event 2014_46
    bool or_result_2014_46 = false;
    bool or_temp_result_2014_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2014_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2014_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2014_46_0_end;
        or_result_2014_46 = true;
        or_temp_result_2014_46_0 = true;
    }
    or_event_2014_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    if (or_temp_result_2014_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
    }
    // event 2014_46
    bool or_temp_result_2014_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2014_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_2014_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2014_46_1_end;
        or_result_2014_46 = true;
        or_temp_result_2014_46_1 = true;
        or_event_2014_46_1_end: ;
        if (or_temp_result_2014_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
        }
        if (!or_result_2014_46) goto or_final_or_event_2014_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        if (or_temp_result_2014_46_0 || or_temp_result_2014_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
    }
    or_final_or_event_2014_46_1_end: ;
}
void Frames::event_func_12002()
{
    // event 2015_46
    bool or_result_2015_46 = false;
    bool or_temp_result_2015_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2015_46_0_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2015_46_0_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(levellavacascadeend_2777_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto or_event_2015_46_0_end;
        or_result_2015_46 = true;
        or_temp_result_2015_46_0 = true;
    }
    or_event_2015_46_0_end: ;
    bosssyntaxspider_2765_instances.clear_saved_selection();
    hazardlavafall3_2751_instances.clear_saved_selection();
    if (or_temp_result_2015_46_0) {
        bosssyntaxspider_2765_instances.save_selection();
        hazardlavafall3_2751_instances.save_selection();
    }
    // event 2015_46
    bool or_temp_result_2015_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto or_event_2015_46_1_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto or_event_2015_46_1_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(levellavacascadeend_2777_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto or_event_2015_46_1_end;
        or_result_2015_46 = true;
        or_temp_result_2015_46_1 = true;
        or_event_2015_46_1_end: ;
        if (or_temp_result_2015_46_1) {
            bosssyntaxspider_2765_instances.save_selection();
            hazardlavafall3_2751_instances.save_selection();
        }
        if (!or_result_2015_46) goto or_final_or_event_2015_46_1_end;
        bosssyntaxspider_2765_instances.empty_selection();
        hazardlavafall3_2751_instances.empty_selection();
        if (or_temp_result_2015_46_0 || or_temp_result_2015_46_1) {
            bosssyntaxspider_2765_instances.restore_selection();
        }
        if (or_temp_result_2015_46_0 || or_temp_result_2015_46_1) {
            hazardlavafall3_2751_instances.restore_selection();
        }
        FrameObject * single_instance_2015_46_0; single_instance_2015_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardlavafall3_2751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + -32, parent->y + 0), parent->layer);
                if (single_instance_2015_46_0 == NULL)
                    single_instance_2015_46_0 = new_obj;
            }
        }
        if (single_instance_2015_46_0 == NULL) {
            single_instance_2015_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_2015_46_0->destroy();
        }
    }
    or_final_or_event_2015_46_1_end: ;
}
void Frames::event_func_12003()
{
    // event 2016_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2016_46_end;
        effectsexplosion06_329_instances.clear_selection();
        hazardlavafall3_2751_instances.clear_selection();
        if (!check_overlap(effectsexplosion06_329_instances, hazardlavafall3_2751_instances)) goto event_2016_46_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_2016_46_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32+randrange_event(65));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_2016_46_end: ;
}
void Frames::event_func_12004()
{
    // event 2017_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2017_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (230))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2017_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(minibosstrapdoor_2744_instances))->set_x(3456);
        {
            loop_warning_running = true;
            int times = int(14);
            loop_warning_index = 0;
            while (loop_warning_index < times) {
                loop_warning_46();
                if (!loop_warning_running) break;
                loop_warning_index++;
            }
        }
        // {}
        // {(2742, 2): 'hazardlavafall_2742_instances', (2765, 2): 'bosssyntaxspider_2765_instances'}
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_2017_46_end: ;
}
void Frames::event_func_12005()
{
    // event 2018_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2018_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (70))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2018_46_end;
        SavedSelection extra_bosssyntaxspider_2765_instances(bosssyntaxspider_2765_instances);
        // Problem objs: set([(2765, 2)])
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_44();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {(2765, 2): 'extra_bosssyntaxspider_2765_instances'}
        // {(2765, 2): 'extra_bosssyntaxspider_2765_instances'}
        for (SavedIterator it(extra_bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    event_2018_46_end: ;
}
void Frames::event_func_12006()
{
    // event 2019_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2019_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2019_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_single(bosssyntaxspider_2765_instances, default_active_instance))->alterables->values.get(5)*0.05, 6));
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(get_max(get_min(get_abs(((Active*)get_instance(hazardlavafall3_2751_instances, default_active_instance))->get_x()-frame_left())*0.5, 200), 20));
        playerblocker_2778_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_2019_46_end: ;
}
void Frames::event_func_12007()
{
    // event 2021_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2021_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2021_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_2021_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-240))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2021_46_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_2021_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (11))) goto event_2021_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(1, 0.1);
    }
    event_2021_46_end: ;
}
void Frames::event_func_12008()
{
    // event 2022_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2022_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2022_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (4288))) goto event_2022_46_end;
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        playerblocker_2778_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_2022_46_end: ;
}
void Frames::event_func_12009()
{
    // event 2023_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2023_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2023_46_end;
        if (!media.is_sample_playing(SOUND_LAVAWALL_309)) goto event_2023_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+50))) goto event_2023_46_end;
        media.set_channel_volume(29-1, get_max(media.get_channel_volume(-1 +29)-1, 20));
    }
    event_2023_46_end: ;
}
void Frames::event_func_12010()
{
    // event 2024_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2024_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2024_46_end;
        if (!media.is_sample_playing(SOUND_LAVAWALL_309)) goto event_2024_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+50))) goto event_2024_46_end;
        media.set_channel_volume(29-1, get_max(media.get_channel_volume(-1 +29)-1, 0));
    }
    event_2024_46_end: ;
}
void Frames::event_func_12011()
{
    // event 2025_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2025_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2025_46_end;
        if (!(!media.is_sample_playing(SOUND_LAVAWALL_309))) goto event_2025_46_end;
        media.set_channel_volume(29-1, 100);
    }
    event_2025_46_end: ;
}
void Frames::event_func_12012()
{
    // event 2026_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2026_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2026_46_end;
        if (!((((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()) < (200))) goto event_2026_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+50))) goto event_2026_46_end;
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(get_min(((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()+2, 200));
    }
    event_2026_46_end: ;
}
void Frames::event_func_12013()
{
    // event 2027_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2027_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2027_46_end;
        if (!((((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()) > (200))) goto event_2027_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+50))) goto event_2027_46_end;
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(get_max(((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()-1, 200));
    }
    event_2027_46_end: ;
}
void Frames::event_func_12014()
{
    // event 2028_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2028_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2028_46_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+50))) goto event_2028_46_end;
        ((Active*)get_instance(levelheatsky_2779_instances))->blend_color.set_alpha_coefficient(get_min(((Active*)get_instance(levelheatsky_2779_instances))->blend_color.get_alpha_coefficient()+1, 255));
    }
    event_2028_46_end: ;
}
void Frames::event_func_12015()
{
    // event 2029_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2029_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2029_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(levellavacascadeend_2777_instances))->get_x()+320))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2029_46_end;
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1280);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_2029_46_end: ;
}
void Frames::event_func_12016()
{
    // event 2030_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2030_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2030_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_2030_46_end: ;
}
void Frames::event_func_12017()
{
    // event 2031_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2031_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2031_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2751_instances, playercharactersensor_400_instances)) goto event_2031_46_end;
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2031_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2031_46_end;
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
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_2031_46_end: ;
}
void Frames::event_func_12018()
{
    // event 2032_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2032_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2032_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2751_instances, playercharactersensor_400_instances)) goto event_2032_46_end;
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2032_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_2032_46_end;
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_2032_46_end: ;
}
void Frames::event_func_12019()
{
    // event 2033_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2033_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2033_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2751_instances, playercharactersensor_400_instances)) goto event_2033_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2033_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (7488))) goto event_2033_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2033_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2033_46_end;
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
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 10);
    }
    event_2033_46_end: ;
}
