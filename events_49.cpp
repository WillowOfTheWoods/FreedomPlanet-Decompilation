#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4313()
{
    // event 1849_16
    {
        if (!(group_main_engine_1)) goto event_1849_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1849_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1849_16_end: ;
}
void Frames::event_func_4314()
{
    // event 1850_16
    {
        if (!(group_main_engine_1)) goto event_1850_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)))) goto event_1850_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)));
    }
    event_1850_16_end: ;
}
void Frames::event_func_4315()
{
    // event 1851_16
    {
        if (!(group_main_engine_1)) goto event_1851_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1851_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto event_1851_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-4, 0));
    }
    event_1851_16_end: ;
}
void Frames::event_func_4316()
{
    // event 1852_16
    {
        if (!(group_main_engine_1)) goto event_1852_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1852_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto event_1852_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+4, 0));
    }
    event_1852_16_end: ;
}
void Frames::event_func_4317()
{
    // event 1853_16
    {
        if (!(group_main_engine_1)) goto event_1853_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1853_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) > (0))) goto event_1853_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-4, 0));
    }
    event_1853_16_end: ;
}
void Frames::event_func_4318()
{
    // event 1854_16
    {
        if (!(group_main_engine_1)) goto event_1854_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) > (0))) goto event_1854_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)) < (0))) goto event_1854_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)+4, 0));
    }
    event_1854_16_end: ;
}
void Frames::event_func_4319()
{
    // event 1855_16
    {
        if (!(group_main_engine_1)) goto event_1855_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1855_16_end: ;
}
void Frames::event_func_4320()
{
    // event 1856_16
    {
        if (!(group_main_engine_1)) goto event_1856_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1856_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1856_16_end: ;
}
void Frames::event_func_4321()
{
    // event 1857_16
    {
        if (!(group_main_engine_1)) goto event_1857_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)))) goto event_1857_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)), 0));
    }
    event_1857_16_end: ;
}
void Frames::event_func_4322()
{
    // event 1858_16
    {
        if (!(group_main_engine_1)) goto event_1858_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) > (0))) goto event_1858_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1858_16_end: ;
}
void Frames::event_func_4323()
{
    // event 1859_16
    {
        if (!(group_main_engine_1)) goto event_1859_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)) < (0))) goto event_1859_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(18, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)));
    }
    event_1859_16_end: ;
}
void Frames::event_func_4324()
{
    // event 1860_16
    {
        if (!(group_main_engine_1)) goto event_1860_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)*2));
    }
    event_1860_16_end: ;
}
void Frames::event_func_4325()
{
    // event 1861_16
    {
        if (!(group_main_engine_1)) goto event_1861_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1861_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1861_16_end: ;
}
void Frames::event_func_4326()
{
    // event 1862_16
    {
        if (!(group_main_engine_1)) goto event_1862_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)))) goto event_1862_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24)-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(7)), 0));
    }
    event_1862_16_end: ;
}
void Frames::event_func_4327()
{
    // event 1863_16
    {
        if (!(group_main_engine_1)) goto event_1863_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) > (0))) goto event_1863_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_min(get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1863_16_end: ;
}
void Frames::event_func_4328()
{
    // event 1864_16
    {
        if (!(group_main_engine_1)) goto event_1864_16_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)) < (0))) goto event_1864_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(19, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)-(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)), 0), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
    }
    event_1864_16_end: ;
}
void Frames::event_func_4329()
{
    // event 1865_16
    {
        if (!(group_main_engine_1)) goto event_1865_16_end;
        set_display_center(get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(18)), -1);
        set_display_center(-1, get_floor(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(19)));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
    }
    event_1865_16_end: ;
}
void Frames::event_func_4330()
{
    // event 1866_16
    {
        if (!(group_main_engine_1)) goto event_1866_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(21, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11));
    }
    event_1866_16_end: ;
}
void Frames::event_func_4331()
{
    // event 1867_16
    {
        if (!(group_main_engine_1)) goto event_1867_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1867_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(2, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+3*cos_deg(global_values->get_int(3)*1.5));
    }
    event_1867_16_end: ;
}
void Frames::event_func_4332()
{
    // event 1868_16
    {
        if (!(group_main_engine_1)) goto event_1868_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1868_16_end;
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-(frame_left()%MathHelper()%64));
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(get_max(frame_top(), ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2)));
        }
    }
    event_1868_16_end: ;
}
void Frames::event_func_4333()
{
    // event 1869_16
    {
        if (!(group_main_engine_1)) goto event_1869_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) < (20))) goto event_1869_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-466, 85);
            pos_end_1869_16_0: ;
        }
    }
    event_1869_16_end: ;
}
void Frames::event_func_4334()
{
    // event 1870_16
    {
        if (!(group_main_engine_1)) goto event_1870_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (20))) goto event_1870_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x());
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-40);
        }
        ((Active*)get_single(bubblenumbers_446_instances, default_active_instance))->move_front(((Active*)get_instance(player_406_instances)));
    }
    event_1870_16_end: ;
}
void Frames::event_func_4335()
{
    // event 1871_16
    {
        if (!(group_main_engine_1)) goto event_1871_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (20))) goto event_1871_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(5);
        }
    }
    event_1871_16_end: ;
}
void Frames::event_func_4336()
{
    // event 1872_16
    {
        if (!(group_main_engine_1)) goto event_1872_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (22))) goto event_1872_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1872_16_end: ;
}
void Frames::event_func_4337()
{
    // event 1873_16
    {
        if (!(group_main_engine_1)) goto event_1873_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (24))) goto event_1873_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(3);
        }
    }
    event_1873_16_end: ;
}
void Frames::event_func_4338()
{
    // event 1874_16
    {
        if (!(group_main_engine_1)) goto event_1874_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (26))) goto event_1874_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1874_16_end: ;
}
void Frames::event_func_4339()
{
    // event 1875_16
    {
        if (!(group_main_engine_1)) goto event_1875_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) == (28))) goto event_1875_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1875_16_end: ;
}
void Frames::event_func_4340()
{
    // event 1876_16
    {
        if (!(group_main_engine_1)) goto event_1876_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (30))) goto event_1876_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1876_16_end: ;
}
void Frames::event_func_4341()
{
    // event 1877_16
    {
        if (!(group_main_engine_1)) goto event_1877_16_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(9)) >= (32))) goto event_1877_16_end;
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1877_16_end: ;
}
void Frames::event_func_4342()
{
    // event 1879_16
    {
        if (!(group_main_engine_1)) goto event_1879_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1879_16_end;
        if (!((global_values->get_int(3)%MathHelper()%48) == (0))) goto event_1879_16_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.set(7, randrange_event(2));
    }
    event_1879_16_end: ;
}
void Frames::event_func_4343()
{
    // event 1880_16
    {
        if (!(group_main_engine_1)) goto event_1880_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1880_16_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(7)) == (1))) goto event_1880_16_end;
        ((Active*)get_instance(player_406_instances))->alterables->values.set(7, 0);
    }
    event_1880_16_end: ;
}
void Frames::event_func_4344()
{
    // event 1881_16
    bool or_result_1881_16 = false;
    bool or_temp_result_1881_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1881_16_0_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1881_16_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1881_16_0_end;
        or_result_1881_16 = true;
        or_temp_result_1881_16_0 = true;
    }
    or_event_1881_16_0_end: ;
    player_406_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1881_16_0) {
        player_406_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 1881_16
    bool or_temp_result_1881_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1881_16_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1881_16_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1881_16_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto or_event_1881_16_1_end;
        or_result_1881_16 = true;
        or_temp_result_1881_16_1 = true;
        or_event_1881_16_1_end: ;
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_1881_16_1) {
            playerskinsash_435_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1881_16) goto or_final_or_event_1881_16_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        player_406_instances.empty_selection();
        if (or_temp_result_1881_16_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1881_16_0) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1881_16_0 || or_temp_result_1881_16_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    or_final_or_event_1881_16_1_end: ;
}
void Frames::event_func_4345()
{
    // event 1882_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_timer_1)) goto event_1882_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1882_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1882_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)+1000.0/MathHelper()/59);
    }
    event_1882_16_end: ;
}
void Frames::event_func_4346()
{
    // event 1885_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1885_16_end;
        if (!((global_values->get(4)) == (0))) goto event_1885_16_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto event_1885_16_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (50))) goto event_1885_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
    }
    event_1885_16_end: ;
}
void Frames::event_func_4347()
{
    // event 1886_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1886_16_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) >= (50))) goto event_1886_16_end;
        if (!((global_values->get(4)) == (0))) goto event_1886_16_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1886_16_end;
        global_values->set(4, 1);
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 999);
        }
    }
    event_1886_16_end: ;
}
void Frames::event_func_4348()
{
    // event 1887_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1887_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1887_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1887_16_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_778_instances.has_selection()) goto event_1887_16_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1887_16_end: ;
}
void Frames::event_func_4349()
{
    // event 1888_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1888_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1888_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1888_16_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
    }
    event_1888_16_end: ;
}
void Frames::event_func_4350()
{
    // event 1889_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1889_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1889_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1889_16_end;
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+152))) { it.deselect(); continue; }
        }
        if (!levelcardintro3_778_instances.has_selection()) goto event_1889_16_end;
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+152);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1889_16_end: ;
}
void Frames::event_func_4351()
{
    // event 1890_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1890_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1890_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1890_16_end;
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) <= (frame_top()+168))) { it.deselect(); continue; }
        }
        if (!levelcardintro2_779_instances.has_selection()) goto event_1890_16_end;
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+168);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1890_16_end: ;
}
void Frames::event_func_4352()
{
    // event 1891_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1891_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1891_16_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(0, get_min(((Active*)*it)->alterables->values.get(1)*3-60, 256)));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1891_16_end: ;
}
void Frames::event_func_4353()
{
    // event 1892_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1892_16_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (96))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1892_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1892_16_end;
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
    }
    event_1892_16_end: ;
}
void Frames::event_func_4354()
{
    // event 1893_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1893_16_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1893_16_end;
        if (!((global_values->get(4)) != (0))) goto event_1893_16_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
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
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1893_16_end: ;
}
void Frames::event_func_4355()
{
    // event 1936_16
    {
        if (!(group_pause_1)) goto event_1936_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1936_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_1936_16_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1936_16_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1936_16_end;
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
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1936_16_end: ;
}
void Frames::event_func_4356()
{
    // event 1937_16
    bool or_result_1937_16 = false;
    bool or_temp_result_1937_16_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1937_16_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1937_16_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1937_16_0_end;
        or_result_1937_16 = true;
        or_temp_result_1937_16_0 = true;
    }
    or_event_1937_16_0_end: ;
    // event 1937_16
    bool or_temp_result_1937_16_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1937_16_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1937_16_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1937_16_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1937_16_1_end;
        or_result_1937_16 = true;
        or_temp_result_1937_16_1 = true;
        or_event_1937_16_1_end: ;
        if (!or_result_1937_16) goto or_final_or_event_1937_16_1_end;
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
        enemyslimeburst_673_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_673_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossironwormsegment_695_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        enemyrock_678_instances.clear_selection();
        for (ObjectIterator it(enemyrock_678_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(-1);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjet_766_instances.clear_selection();
        for (ObjectIterator it(waterjet_766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjetback_767_instances.clear_selection();
        for (ObjectIterator it(waterjetback_767_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1937_16_1_end: ;
}
void Frames::event_func_4357()
{
    // event 1939_16
    {
        if (!(group_pause_1)) goto event_1939_16_end;
        if (once_condition_1939_16) goto event_1939_16_end;
        once_condition_1939_16 = true;
        ((Active*)get_instance(guipause_472_instances))->force_frame(3);
    }
    event_1939_16_end: ;
}
void Frames::event_func_4358()
{
    // event 1940_16
    {
        if (!(group_pause_1)) goto event_1940_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1940_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1940_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) < (2))) goto event_1940_16_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1940_16_end: ;
}
void Frames::event_func_4359()
{
    // event 1941_16
    {
        if (!(group_pause_1)) goto event_1941_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1941_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1941_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (2))) goto event_1941_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) > (0))) goto event_1941_16_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystal_474_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1941_16_end: ;
}
void Frames::event_func_4360()
{
    // event 1942_16
    {
        if (!(group_pause_1)) goto event_1942_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->get_frame()) == (3))) goto event_1942_16_end;
        if (!((manager.lives) <= (1))) goto event_1942_16_end;
        if (not_always_1942_16 > loop_count) {
            not_always_1942_16 = loop_count + 2;
            goto event_1942_16_end;
        }
        not_always_1942_16 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->force_frame(4);
    }
    event_1942_16_end: ;
}
void Frames::event_func_4361()
{
    // event 1943_16
    {
        if (!(group_pause_1)) goto event_1943_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->get_frame()) == (4))) goto event_1943_16_end;
        if (!((manager.lives) > (1))) goto event_1943_16_end;
        if (not_always_1943_16 > loop_count) {
            not_always_1943_16 = loop_count + 2;
            goto event_1943_16_end;
        }
        not_always_1943_16 = loop_count + 2;
        ((Active*)get_instance(guipause_472_instances))->force_frame(3);
    }
    event_1943_16_end: ;
}
void Frames::event_func_4362()
{
    // event 1944_16
    {
        if (!(group_pause_1)) goto event_1944_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(9)) == (1))) goto event_1944_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1944_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->get_frame()) == (4))) goto event_1944_16_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1944_16_end: ;
}
void Frames::event_func_4363()
{
    // event 1945_16
    {
        if (!(group_pause_1)) goto event_1945_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(8)) == (1))) goto event_1945_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1945_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->get_frame()) == (4))) goto event_1945_16_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystal_474_instances))->set_y(((Active*)get_instance(guipause_472_instances))->get_action_y()+24*((Active*)get_instance(crystal_474_instances))->alterables->values.get(0));
    }
    event_1945_16_end: ;
}
void Frames::event_func_4364()
{
    // event 1946_16
    {
        if (!(group_pause_1)) goto event_1946_16_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1946_16_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1946_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (1))) goto event_1946_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) <= (2))) goto event_1946_16_end;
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
        ((Active*)get_instance(crystal_474_instances))->alterables->values.add(0, 2);
    }
    event_1946_16_end: ;
}
void Frames::event_func_4365()
{
    // event 1948_16
    {
        if (!(group_pause_1)) goto event_1948_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_1948_16_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1948_16_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_16();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1948_16_end: ;
}
void Frames::event_func_4366()
{
    // event 1950_16
    {
        if (!(group_pause_1)) goto event_1950_16_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_1950_16_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1950_16_end;
        {
            loop_return_running = true;
            int times = int(1);
            loop_return_index = 0;
            while (loop_return_index < times) {
                loop_return_0();
                if (!loop_return_running) break;
                loop_return_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1950_16_end: ;
}
void Frames::handle_frame_17_events()
{
    test_collisions_16();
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
    event_func_4195();
    event_func_4293();
    event_func_4298();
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
    event_func_2009();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4128();
    event_func_4129();
    event_func_4130();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_4134();
    event_func_4135();
    event_func_4136();
    event_func_4137();
    event_func_4138();
    event_func_4139();
    event_func_4140();
    event_func_4141();
    event_func_4142();
    event_func_4143();
    event_func_4144();
    event_func_4145();
    event_func_4146();
    event_func_4147();
    event_func_4148();
    event_func_4149();
    event_func_4150();
    event_func_4151();
    event_func_4152();
    event_func_4153();
    event_func_4154();
    event_func_4155();
    event_func_4156();
    event_func_4157();
    event_func_4158();
    event_func_4159();
    event_func_4160();
    event_func_4161();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4162();
    event_func_4163();
    event_func_4164();
    event_func_4165();
    event_func_4166();
    event_func_4167();
    event_func_4168();
    event_func_4169();
    event_func_4170();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4174();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    event_func_4186();
    event_func_4187();
    event_func_4188();
    event_func_4189();
    event_func_4190();
    event_func_4191();
    event_func_4192();
    event_func_4193();
    event_func_4194();
    event_func_4196();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4197();
    event_func_4198();
    event_func_4199();
    event_func_4200();
    event_func_4201();
    event_func_4202();
    event_func_4203();
    event_func_4204();
    event_func_4205();
    event_func_4206();
    event_func_4207();
    event_func_4208();
    event_func_4209();
    event_func_4210();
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
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_3338();
    event_func_4232();
    event_func_4233();
    event_func_4234();
    event_func_4235();
    event_func_4236();
    event_func_4237();
    event_func_4238();
    event_func_4239();
    event_func_4240();
    event_func_4241();
    event_func_4242();
    event_func_4243();
    event_func_4244();
    event_func_4245();
    event_func_4246();
    event_func_4247();
    event_func_4248();
    event_func_4249();
    event_func_4250();
    event_func_4251();
    event_func_4252();
    event_func_4253();
    event_func_4254();
    event_func_4255();
    event_func_4256();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_4257();
    event_func_4258();
    event_func_4259();
    event_func_4260();
    event_func_4261();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
    if (!group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1) goto group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1_end;
    event_func_4268();
    event_func_4269();
    event_func_4270();
    event_func_4271();
    event_func_4272();
    event_func_4273();
    event_func_4274();
    event_func_4275();
    event_func_4276();
    event_func_4277();
    event_func_4278();
    event_func_4279();
    event_func_4280();
    event_func_4281();
    event_func_4282();
    event_func_4283();
    event_func_4284();
    event_func_4285();
    event_func_4286();
    event_func_4287();
    event_func_4288();
    event_func_4289();
    event_func_4290();
    group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1_end: ;
    event_func_4291();
    event_func_4292();
    event_func_4294();
    event_func_4295();
    event_func_4296();
    event_func_4297();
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
    event_func_4342();
    event_func_4343();
    event_func_4344();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4346();
    event_func_4347();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4355();
    event_func_4356();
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
void Frames::handle_frame_17_pre_events()
{
    event_func_2962();
}
void Frames::event_func_4367()
{
    // event 1_16
    {
        if (!((global_values->get(1)) == (0))) goto event_1_16_end;
        global_values->set(1, 4);
    }
    event_1_16_end: ;
}
void Frames::event_func_4368()
{
    // event 2_16
    {
        if (!((global_values->get(4)) < (1))) goto event_2_16_end;
        global_values->set(4, 1);
    }
    event_2_16_end: ;
}
void Frames::event_func_4369()
{
    // event 3_16
    {
        if (!(group_main_engine_1)) goto event_3_16_end;
        ((Active*)get_instance(guipause_472_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_474_instances))->set_x(((Active*)get_instance(guipause_472_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_481_instances))->set_x(((Active*)get_instance(levelcardgameover_481_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_583_instances))->set_x(((Active*)get_instance(guitimer_583_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 3);
    }
    event_3_16_end: ;
}
void Frames::event_func_4370()
{
    // event 4_16
    {
        if (!(group_main_engine_1)) goto event_4_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 21);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 8);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_4_16_end: ;
}
void Frames::event_func_4371()
{
    // event 21_16
    {
        if (!(group_main_engine_1)) goto event_21_16_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.55);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.55);
    }
    event_21_16_end: ;
}
void Frames::event_func_4372()
{
    // event 23_16
    {
        if (!(group_main_engine_1)) goto event_23_16_end;
        if (!((global_values->get(4)) < (0))) goto event_23_16_end;
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
        global_values->set(29, ((Counter*)get_instance(guicrystal_126_instances))->value);
        global_values->set(28, manager.lives);
        global_values->set(30, ((Counter*)get_instance(guirings_127_instances))->value);
    }
    event_23_16_end: ;
}
void Frames::event_func_4373()
{
    // event 24_16
    {
        if (!(group_main_engine_1)) goto event_24_16_end;
        if (!((global_values->get(4)) >= (0))) goto event_24_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
        global_values->set(29, ((Counter*)get_instance(guicrystal_126_instances))->value);
        global_values->set(28, manager.lives);
        global_values->set(30, ((Counter*)get_instance(guirings_127_instances))->value);
    }
    event_24_16_end: ;
}
void Frames::event_func_4374()
{
    // event 1512_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1512_16_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1512_16_end;
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1512_16_end: ;
}
void Frames::event_func_4375()
{
    // event 1513_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1513_16_end;
        if (!((qualifier_23.size()) == (0))) goto event_1513_16_end;
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = false;
    
    }
    event_1513_16_end: ;
}
void Frames::event_func_4376()
{
    // event 1544_16
    {
        if (!(group_main_engine_1)) goto event_1544_16_end;
        switchdoor_756_instances.clear_selection();
        for (ObjectIterator it(switchdoor_756_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
        switchpressureplate_770_instances.clear_selection();
        spread_value(switchpressureplate_770_instances, 0, 0);
        ((Active*)get_instance(switchdoor2_772_instances))->alterables->values.set(1, ((Active*)get_instance(switchdoor2_772_instances))->layer->index+1);
    }
    event_1544_16_end: ;
}
void Frames::event_func_4377()
{
    // event 1599_16
    {
        if (!(group_main_engine_1)) goto event_1599_16_end;
        waterjetright_694_instances.clear_selection();
        for (ObjectIterator it(waterjetright_694_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1599_16_end: ;
}
void Frames::event_func_4378()
{
    // event 1648_16
    {
        if (!(group_main_engine_1)) goto event_1648_16_end;
        objectdigspot_755_instances.clear_selection();
        spread_value(objectdigspot_755_instances, 0, 0);
    }
    event_1648_16_end: ;
}
void Frames::event_func_4379()
{
    // event 1666_16
    {
        if (!(group_main_engine_1)) goto event_1666_16_end;
        if (!((global_values->get(1)) != (4))) goto event_1666_16_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 7579, 732, 7789, 1130);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1666_16_end: ;
}
void Frames::event_func_4380()
{
    // event 1667_16
    {
        if (!(group_main_engine_1)) goto event_1667_16_end;
        if (!((global_values->get(1)) == (4))) goto event_1667_16_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 7790, 929, 8051, 1134);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1667_16_end: ;
}
void Frames::event_func_4381()
{
    // event 1672_16
    {
        if (!(group_main_engine_1)) goto event_1672_16_end;
        minibossironwormsegment_695_instances.clear_selection();
        spread_value(minibossironwormsegment_695_instances, 3, 1);
        for (ObjectIterator it(minibossironwormsegment_695_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(3)*-20);
        }
        minibossironworm_696_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_696_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (minibossironwormsegment_695_instances.size()+1)*-20);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1672_16_end: ;
}
void Frames::event_func_4382()
{
    // event 1802_16
    {
        if (!(group_main_engine_1)) goto event_1802_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1802_16_end: ;
}
void Frames::event_func_4383()
{
    // event 1803_16
    {
        if (!(group_main_engine_1)) goto event_1803_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y())/MathHelper()/2);
        }
    }
    event_1803_16_end: ;
}
void Frames::event_func_4384()
{
    // event 1804_16
    {
        if (!(group_main_engine_1)) goto event_1804_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_1804_16_end: ;
}
void Frames::event_func_4385()
{
    // event 1878_16
    {
        if (!(group_main_engine_1)) goto event_1878_16_end;
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_box_index(1));
        }
    }
    event_1878_16_end: ;
}
void Frames::event_func_4386()
{
    // event 1883_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1883_16_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1883_16_end: ;
}
void Frames::event_func_4387()
{
    // event 1884_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1884_16_end;
        if (!((global_values->get(4)) == (0))) goto event_1884_16_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
        }
    }
    event_1884_16_end: ;
}
void Frames::on_frame_17_start_events()
{
    event_func_4367();
    event_func_4368();
    event_func_4369();
    event_func_4370();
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
    event_func_4371();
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
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_4376();
    event_func_4377();
    event_func_4378();
    event_func_2998();
    event_func_2999();
    event_func_4379();
    event_func_4380();
    event_func_4381();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_4385();
    event_func_4386();
    event_func_4387();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_17_init()
{
    index = 16;
    width = 12512;
    height = 1864;
    virtual_width = 12512;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_17_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &aquabrickplatform_762_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &aquabrickplatform_762_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossironworm_696_instances, &enemyslime_759_instances, &enemyfirefly_760_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_530_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &switchdoor_756_instances, &jellyspring_757_instances, &breakableaquabrick_761_instances, &collapsingplatform_763_instances, &switchdoor2_772_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelaxelplatform1_674_instances, &levelaxelplatform2_675_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_669(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_670(32, 0), 0);
    add_background_object(create_levelparallaxpiece5_671(104, 0), 0);
    add_background_object(create_lightray1_680(1376, 440), 1);
    add_background_object(create_aquabrickback6_681(3840, 512), 1);
    add_background_object(create_aquabrickback1_682(3968, 512), 1);
    add_background_object(create_aquabrickback1_682(3456, 896), 1);
    add_background_object(create_aquabrickback1_682(3840, 896), 1);
    add_background_object(create_aquabrickback1_682(2560, 896), 1);
    add_background_object(create_aquabrickback1_682(256, 768), 1);
    add_background_object(create_aquabrickback1_682(512, 768), 1);
    add_background_object(create_aquabrickback1_682(0, 768), 1);
    add_background_object(create_aquabrickback1_682(256, 896), 1);
    add_background_object(create_aquabrickback1_682(512, 896), 1);
    add_background_object(create_aquabrickback1_682(0, 896), 1);
    add_background_object(create_aquabrickback7_683(-400, 912), 1);
    add_background_object(create_aquabrickback8_684(-400, 928), 1);
    add_background_object(create_aquabrickback10_685(-232, 864), 1);
    add_background_object(create_aquabrickback6_681(-312, 1024), 1);
    add_background_object(create_aquabrickback1_682(768, 768), 1);
    add_background_object(create_aquabrickback1_682(768, 896), 1);
    add_background_object(create_aquabrickback1_682(2176, 896), 1);
    add_background_object(create_aquabrickback1_682(2304, 896), 1);
    add_background_object(create_aquabrickback1_682(2432, 768), 1);
    add_background_object(create_aquabrickback1_682(2432, 896), 1);
    add_background_object(create_aquabrickback1_682(2432, 640), 1);
    add_background_object(create_aquabrickback1_682(2688, 896), 1);
    add_background_object(create_aquabrickback1_682(2688, 640), 1);
    add_background_object(create_aquabrickback1_682(2816, 896), 1);
    add_background_object(create_aquabrickback1_682(2944, 896), 1);
    add_background_object(create_aquabrickback1_682(2688, 512), 1);
    add_background_object(create_aquabrickback1_682(3072, 768), 1);
    add_background_object(create_aquabrickback1_682(3072, 896), 1);
    add_background_object(create_aquabrickback1_682(2304, 768), 1);
    add_background_object(create_aquabrickback1_682(3200, 768), 1);
    add_background_object(create_aquabrickback1_682(3200, 896), 1);
    add_background_object(create_aquabrickback1_682(3584, 768), 1);
    add_background_object(create_aquabrickback1_682(3584, 896), 1);
    add_background_object(create_aquabrickback1_682(3584, 576), 1);
    add_background_object(create_aquabrickback1_682(3712, 768), 1);
    add_background_object(create_aquabrickback1_682(3712, 896), 1);
    add_background_object(create_aquabrickback1_682(3328, 768), 1);
    add_background_object(create_aquabrickback1_682(3328, 896), 1);
    add_background_object(create_aquabrickback1_682(3200, 512), 1);
    add_background_object(create_aquabrickback1_682(3456, 832), 1);
    add_background_object(create_aquabrickback1_682(3456, 704), 1);
    add_background_object(create_aquabrickback1_682(3584, 640), 1);
    add_background_object(create_aquabrickback1_682(3328, 640), 1);
    add_background_object(create_aquabrickback1_682(2560, 512), 1);
    add_background_object(create_aquabrickback1_682(2176, 640), 1);
    add_background_object(create_aquabrickback1_682(3968, 768), 1);
    add_background_object(create_aquabrickback1_682(3968, 896), 1);
    add_background_object(create_aquabrickback1_682(4096, 768), 1);
    add_background_object(create_aquabrickback1_682(4096, 896), 1);
    add_background_object(create_aquabrickback1_682(4096, 512), 1);
    add_background_object(create_aquabrickback1_682(3840, 768), 1);
    add_background_object(create_aquabrickback1_682(4096, 640), 1);
    add_background_object(create_aquabrickback1_682(4224, 768), 1);
    add_background_object(create_aquabrickback1_682(4224, 896), 1);
    add_background_object(create_aquabrickback1_682(4224, 512), 1);
    add_background_object(create_aquabrickback1_682(4224, 640), 1);
    add_background_object(create_aquabrickback1_682(2816, 512), 1);
    add_background_object(create_aquabrickback10_685(2688, 768), 1);
    add_background_object(create_aquabrickback6_681(2944, 768), 1);
    add_background_object(create_aquabrickback10_685(2816, 640), 1);
    add_background_object(create_aquabrickback6_681(3200, 640), 1);
    add_background_object(create_aquabrickback7_683(2848, 640), 1);
    add_background_object(create_aquabrickback7_683(3168, 640), 1);
    add_background_object(create_aquabrickback8_684(2816, 880), 1);
    add_background_object(create_aquabrickback7_683(2720, 768), 1);
    add_background_object(create_aquabrickback8_684(3072, 752), 1);
    add_background_object(create_aquabrickback9_686(128, 640), 1);
    add_background_object(create_aquabrickback9_686(384, 704), 1);
    add_background_object(create_aquabrickback9_686(640, 640), 1);
    add_background_object(create_aquabrickback9_686(3456, 576), 1);
    add_background_object(create_aquabrickback1_682(2176, 768), 1);
    add_background_object(create_aquabrickback9_686(2304, 640), 1);
    add_background_object(create_aquabrickback9_686(2560, 640), 1);
    add_background_object(create_aquabrickback1_682(2560, 768), 1);
    add_background_object(create_aquabrickback1_682(3328, 512), 1);
    add_background_object(create_aquabrickback6_681(3072, 512), 1);
    add_background_object(create_aquabrickback10_685(2944, 512), 1);
    add_background_object(create_aquabrickback7_683(2816, 656), 1);
    add_background_object(create_aquabrickback6_681(3968, 640), 1);
    add_background_object(create_aquabrickback10_685(3712, 576), 1);
    add_background_object(create_aquabrickback10_685(3712, 640), 1);
    add_background_object(create_aquabrickback7_683(3744, 576), 1);
    add_background_object(create_aquabrickback7_683(3712, 656), 1);
    add_background_object(create_aquabrickback8_684(3904, 752), 1);
    add_background_object(create_aquabrickback10_685(4352, 768), 1);
    add_background_object(create_aquabrickback10_685(4352, 896), 1);
    add_background_object(create_aquabrickback10_685(4352, 640), 1);
    add_background_object(create_aquabrickback1_682(5248, 864), 1);
    add_background_object(create_aquabrickback1_682(5248, 608), 1);
    add_background_object(create_aquabrickback6_681(4992, 864), 1);
    add_background_object(create_aquabrickback1_682(5120, 864), 1);
    add_background_object(create_aquabrickback1_682(5376, 864), 1);
    add_background_object(create_aquabrickback1_682(5376, 736), 1);
    add_background_object(create_aquabrickback1_682(5376, 608), 1);
    add_background_object(create_aquabrickback1_682(5376, 480), 1);
    add_background_object(create_aquabrickback1_682(5248, 352), 1);
    add_background_object(create_aquabrickback1_682(5376, 352), 1);
    add_background_object(create_aquabrickback1_682(5504, 352), 1);
    add_background_object(create_aquabrickback1_682(5632, 352), 1);
    add_background_object(create_aquabrickback1_682(5504, 480), 1);
    add_background_object(create_aquabrickback1_682(5632, 480), 1);
    add_background_object(create_aquabrickback1_682(5504, 608), 1);
    add_background_object(create_aquabrickback1_682(5632, 608), 1);
    add_background_object(create_aquabrickback1_682(5504, 736), 1);
    add_background_object(create_aquabrickback1_682(5632, 736), 1);
    add_background_object(create_aquabrickback1_682(5504, 864), 1);
    add_background_object(create_aquabrickback1_682(5632, 864), 1);
    add_background_object(create_aquabrickback1_682(256, 640), 1);
    add_background_object(create_aquabrickback1_682(512, 640), 1);
    add_background_object(create_aquabrickback1_682(0, 640), 1);
    add_background_object(create_aquabrickback1_682(768, 640), 1);
    add_background_object(create_aquabrickback1_682(2176, 512), 1);
    add_background_object(create_aquabrickback1_682(384, 576), 1);
    add_background_object(create_aquabrickback1_682(256, 512), 1);
    add_background_object(create_aquabrickback1_682(512, 512), 1);
    add_background_object(create_aquabrickback1_682(128, 512), 1);
    add_background_object(create_aquabrickback1_682(0, 512), 1);
    add_background_object(create_aquabrickback1_682(640, 512), 1);
    add_background_object(create_aquabrickback1_682(768, 512), 1);
    add_background_object(create_aquabrickback1_682(2304, 512), 1);
    add_background_object(create_aquabrickback1_682(2432, 512), 1);
    add_background_object(create_aquabrickback1_682(2432, 384), 1);
    add_background_object(create_aquabrickback1_682(2560, 384), 1);
    add_background_object(create_aquabrickback1_682(2688, 384), 1);
    add_background_object(create_aquabrickback1_682(2688, 256), 1);
    add_background_object(create_aquabrickback1_682(2816, 384), 1);
    add_background_object(create_aquabrickback1_682(2816, 256), 1);
    add_background_object(create_aquabrickback1_682(3072, 384), 1);
    add_background_object(create_aquabrickback1_682(3072, 256), 1);
    add_background_object(create_aquabrickback1_682(2944, 384), 1);
    add_background_object(create_aquabrickback1_682(2944, 256), 1);
    add_background_object(create_aquabrickback1_682(3200, 384), 1);
    add_background_object(create_aquabrickback1_682(3200, 256), 1);
    add_background_object(create_aquabrickback1_682(3328, 384), 1);
    add_background_object(create_aquabrickback1_682(3456, 448), 1);
    add_background_object(create_aquabrickback1_682(3456, 320), 1);
    add_background_object(create_aquabrickback1_682(3328, 256), 1);
    add_background_object(create_aquabrickback1_682(3584, 448), 1);
    add_background_object(create_aquabrickback1_682(3584, 320), 1);
    add_background_object(create_aquabrickback1_682(3712, 448), 1);
    add_background_object(create_aquabrickback1_682(3712, 320), 1);
    add_background_object(create_aquabrickback1_682(3840, 448), 1);
    add_background_object(create_aquabrickback1_682(3840, 320), 1);
    add_background_object(create_aquabrickback1_682(3968, 256), 1);
    add_background_object(create_aquabrickback1_682(4096, 256), 1);
    add_background_object(create_aquabrickback1_682(4224, 256), 1);
    add_background_object(create_aquabrickback1_682(5120, 736), 1);
    add_background_object(create_aquabrickback1_682(5120, 608), 1);
    add_background_object(create_aquabrickback1_682(5120, 480), 1);
    add_background_object(create_aquabrickback1_682(5120, 352), 1);
    add_background_object(create_aquabrickback1_682(3968, 384), 1);
    add_background_object(create_aquabrickback1_682(4096, 384), 1);
    add_background_object(create_aquabrickback1_682(4224, 384), 1);
    add_background_object(create_aquabrickback1_682(3584, 192), 1);
    add_background_object(create_aquabrickback1_682(3712, 192), 1);
    add_background_object(create_aquabrickback1_682(3840, 192), 1);
    add_background_object(create_aquabrickback1_682(3456, 192), 1);
    add_background_object(create_aquabrickback9_686(5248, 480), 1);
    add_background_object(create_aquabrickback9_686(5248, 736), 1);
    add_background_object(create_aquabrickback1_682(5760, 352), 1);
    add_background_object(create_aquabrickback1_682(5888, 352), 1);
    add_background_object(create_aquabrickback1_682(5760, 480), 1);
    add_background_object(create_aquabrickback1_682(5888, 480), 1);
    add_background_object(create_aquabrickback1_682(5760, 608), 1);
    add_background_object(create_aquabrickback1_682(5888, 608), 1);
    add_background_object(create_aquabrickback1_682(5760, 736), 1);
    add_background_object(create_aquabrickback1_682(5888, 736), 1);
    add_background_object(create_aquabrickback1_682(5760, 864), 1);
    add_background_object(create_aquabrickback1_682(5888, 864), 1);
    add_background_object(create_aquabrickback1_682(6016, 352), 1);
    add_background_object(create_aquabrickback1_682(6144, 352), 1);
    add_background_object(create_aquabrickback1_682(6016, 480), 1);
    add_background_object(create_aquabrickback1_682(6144, 480), 1);
    add_background_object(create_aquabrickback1_682(6016, 608), 1);
    add_background_object(create_aquabrickback1_682(6144, 608), 1);
    add_background_object(create_aquabrickback1_682(6016, 736), 1);
    add_background_object(create_aquabrickback1_682(6144, 736), 1);
    add_background_object(create_aquabrickback1_682(6016, 864), 1);
    add_background_object(create_aquabrickback1_682(6144, 864), 1);
    add_background_object(create_aquabrickback1_682(6272, 352), 1);
    add_background_object(create_aquabrickback1_682(6400, 352), 1);
    add_background_object(create_aquabrickback1_682(6272, 480), 1);
    add_background_object(create_aquabrickback1_682(6400, 480), 1);
    add_background_object(create_aquabrickback1_682(6272, 608), 1);
    add_background_object(create_aquabrickback1_682(6400, 608), 1);
    add_background_object(create_aquabrickback1_682(6272, 736), 1);
    add_background_object(create_aquabrickback1_682(6400, 736), 1);
    add_background_object(create_aquabrickback1_682(6272, 864), 1);
    add_background_object(create_aquabrickback1_682(6400, 864), 1);
    add_background_object(create_aquabrickback1_682(6528, 480), 1);
    add_background_object(create_aquabrickback1_682(6528, 608), 1);
    add_background_object(create_aquabrickback1_682(6528, 736), 1);
    add_background_object(create_aquabrickback1_682(6528, 864), 1);
    add_background_object(create_aquabrickback1_682(384, 1024), 1);
    add_background_object(create_aquabrickback1_682(256, 1024), 1);
    add_background_object(create_aquabrickback1_682(384, 1024), 1);
    add_background_object(create_aquabrickback1_682(128, 1024), 1);
    add_background_object(create_aquabrickback1_682(0, 1024), 1);
    add_background_object(create_aquabrickback1_682(640, 1024), 1);
    add_background_object(create_aquabrickback1_682(512, 1024), 1);
    add_background_object(create_aquabrickback1_682(768, 1024), 1);
    add_background_object(create_aquabrickback1_682(2176, 1024), 1);
    add_background_object(create_aquabrickback1_682(2304, 1024), 1);
    add_background_object(create_aquabrickback1_682(256, 1152), 1);
    add_background_object(create_aquabrickback1_682(384, 1152), 1);
    add_background_object(create_aquabrickback1_682(128, 1152), 1);
    add_background_object(create_aquabrickback1_682(0, 1152), 1);
    add_background_object(create_aquabrickback1_682(640, 1152), 1);
    add_background_object(create_aquabrickback1_682(512, 1152), 1);
    add_background_object(create_aquabrickback1_682(768, 1152), 1);
    add_background_object(create_aquabrickback1_682(2176, 1152), 1);
    add_background_object(create_aquabrickback1_682(2304, 1152), 1);
    add_background_object(create_aquabrickback1_682(1664, 896), 1);
    add_background_object(create_aquabrickback1_682(1664, 576), 1);
    add_background_object(create_aquabrickback1_682(1664, 1024), 1);
    add_background_object(create_aquabrickback1_682(1664, 1152), 1);
    add_background_object(create_aquabrickback1_682(384, 448), 1);
    add_background_object(create_aquabrickback1_682(256, 384), 1);
    add_background_object(create_aquabrickback1_682(128, 384), 1);
    add_background_object(create_aquabrickback1_682(0, 384), 1);
    add_background_object(create_aquabrickback1_682(384, 320), 1);
    add_background_object(create_aquabrickback1_682(256, 256), 1);
    add_background_object(create_aquabrickback1_682(128, 256), 1);
    add_background_object(create_aquabrickback1_682(0, 256), 1);
    add_background_object(create_aquabrickback1_682(384, 192), 1);
    add_background_object(create_aquabrickback1_682(256, 128), 1);
    add_background_object(create_aquabrickback1_682(128, 128), 1);
    add_background_object(create_aquabrickback1_682(0, 128), 1);
    add_background_object(create_aquabrickback1_682(384, 64), 1);
    add_background_object(create_aquabrickback1_682(256, 0), 1);
    add_background_object(create_aquabrickback1_682(128, 0), 1);
    add_background_object(create_aquabrickback1_682(0, 0), 1);
    add_background_object(create_aquabrickback1_682(384, 896), 1);
    add_background_object(create_aquabrickback1_682(128, 896), 1);
    add_background_object(create_aquabrickback1_682(640, 896), 1);
    add_background_object(create_aquabrickback1_682(384, 832), 1);
    add_background_object(create_aquabrickback1_682(640, 768), 1);
    add_background_object(create_aquabrickback9_686(1664, 704), 1);
    add_background_object(create_aquabrickback1_682(128, 768), 1);
    add_background_object(create_aquabrickback7_683(5088, 992), 1);
    add_background_object(create_aquabrickback7_683(5344, 992), 1);
    add_background_object(create_aquabrickback7_683(5536, 992), 1);
    add_background_object(create_aquabrickback1_682(1024, 768), 1);
    add_background_object(create_aquabrickback1_682(1024, 896), 1);
    add_background_object(create_aquabrickback9_686(896, 640), 1);
    add_background_object(create_aquabrickback1_682(1024, 640), 1);
    add_background_object(create_aquabrickback1_682(896, 512), 1);
    add_background_object(create_aquabrickback1_682(1024, 576), 1);
    add_background_object(create_aquabrickback1_682(896, 1024), 1);
    add_background_object(create_aquabrickback1_682(1024, 1024), 1);
    add_background_object(create_aquabrickback1_682(896, 1152), 1);
    add_background_object(create_aquabrickback1_682(1024, 1152), 1);
    add_background_object(create_aquabrickback1_682(896, 896), 1);
    add_background_object(create_aquabrickback1_682(896, 768), 1);
    add_background_object(create_aquabrickback1_682(1280, 768), 1);
    add_background_object(create_aquabrickback1_682(1280, 896), 1);
    add_background_object(create_aquabrickback9_686(1152, 704), 1);
    add_background_object(create_aquabrickback1_682(1280, 640), 1);
    add_background_object(create_aquabrickback1_682(1152, 1024), 1);
    add_background_object(create_aquabrickback1_682(1280, 1024), 1);
    add_background_object(create_aquabrickback1_682(1152, 1152), 1);
    add_background_object(create_aquabrickback1_682(1280, 1152), 1);
    add_background_object(create_aquabrickback1_682(1152, 896), 1);
    add_background_object(create_aquabrickback1_682(1152, 576), 1);
    add_background_object(create_aquabrickback1_682(1536, 768), 1);
    add_background_object(create_aquabrickback1_682(1536, 896), 1);
    add_background_object(create_aquabrickback9_686(1408, 704), 1);
    add_background_object(create_aquabrickback1_682(1536, 640), 1);
    add_background_object(create_aquabrickback1_682(1408, 1024), 1);
    add_background_object(create_aquabrickback1_682(1536, 1024), 1);
    add_background_object(create_aquabrickback1_682(1408, 1152), 1);
    add_background_object(create_aquabrickback1_682(1536, 1152), 1);
    add_background_object(create_aquabrickback1_682(1408, 896), 1);
    add_background_object(create_aquabrickback1_682(1408, 576), 1);
    add_background_object(create_aquabrickback1_682(1152, 832), 1);
    add_background_object(create_aquabrickback1_682(1408, 832), 1);
    add_background_object(create_aquabrickback1_682(1664, 832), 1);
    add_background_object(create_aquabrickback1_682(1920, 896), 1);
    add_background_object(create_aquabrickback1_682(1920, 576), 1);
    add_background_object(create_aquabrickback1_682(1920, 512), 1);
    add_background_object(create_aquabrickback1_682(1920, 1024), 1);
    add_background_object(create_aquabrickback1_682(1920, 1152), 1);
    add_background_object(create_aquabrickback9_686(1920, 704), 1);
    add_background_object(create_aquabrickback1_682(1792, 768), 1);
    add_background_object(create_aquabrickback1_682(1792, 896), 1);
    add_background_object(create_aquabrickback1_682(1792, 640), 1);
    add_background_object(create_aquabrickback1_682(1792, 512), 1);
    add_background_object(create_aquabrickback1_682(1792, 1024), 1);
    add_background_object(create_aquabrickback1_682(1792, 1152), 1);
    add_background_object(create_aquabrickback1_682(1920, 832), 1);
    add_background_object(create_aquabrickback1_682(2048, 768), 1);
    add_background_object(create_aquabrickback1_682(2048, 896), 1);
    add_background_object(create_aquabrickback1_682(2048, 640), 1);
    add_background_object(create_aquabrickback1_682(2048, 512), 1);
    add_background_object(create_aquabrickback1_682(2048, 1024), 1);
    add_background_object(create_aquabrickback1_682(2048, 1152), 1);
    add_background_object(create_aquabrickback1_682(1664, 320), 1);
    add_background_object(create_aquabrickback9_686(1664, 448), 1);
    add_background_object(create_aquabrickback9_686(1024, 448), 1);
    add_background_object(create_aquabrickback1_682(1280, 576), 1);
    add_background_object(create_aquabrickback1_682(1152, 320), 1);
    add_background_object(create_aquabrickback1_682(1536, 512), 1);
    add_background_object(create_aquabrickback1_682(1408, 320), 1);
    add_background_object(create_aquabrickback1_682(1280, 320), 1);
    add_background_object(create_aquabrickback1_682(1536, 384), 1);
    add_background_object(create_aquabrickback1_682(1024, 320), 1);
    add_background_object(create_aquabrickback1_682(1024, 256), 1);
    add_background_object(create_aquabrickback1_682(1280, 256), 1);
    add_background_object(create_aquabrickback1_682(1536, 256), 1);
    add_background_object(create_aquabrickback1_682(1920, 384), 1);
    add_background_object(create_aquabrickback1_682(1792, 384), 1);
    add_background_object(create_aquabrickback1_682(1920, 256), 1);
    add_background_object(create_aquabrickback1_682(1792, 256), 1);
    add_background_object(create_aquabrickback1_682(1152, 256), 1);
    add_background_object(create_aquabrickback1_682(1408, 256), 1);
    add_background_object(create_aquabrickback1_682(896, 384), 1);
    add_background_object(create_aquabrickback1_682(896, 256), 1);
    add_background_object(create_aquabrickback1_682(1664, 256), 1);
    add_background_object(create_aquabrickback1_682(768, 384), 1);
    add_background_object(create_aquabrickback1_682(768, 256), 1);
    add_background_object(create_aquabrickback1_682(1024, 128), 1);
    add_background_object(create_aquabrickback1_682(1280, 128), 1);
    add_background_object(create_aquabrickback1_682(1536, 128), 1);
    add_background_object(create_aquabrickback1_682(1920, 128), 1);
    add_background_object(create_aquabrickback1_682(1792, 128), 1);
    add_background_object(create_aquabrickback1_682(1152, 128), 1);
    add_background_object(create_aquabrickback1_682(1408, 128), 1);
    add_background_object(create_aquabrickback1_682(896, 128), 1);
    add_background_object(create_aquabrickback1_682(1664, 128), 1);
    add_background_object(create_aquabrickback1_682(768, 128), 1);
    add_background_object(create_aquabrickback1_682(2176, 384), 1);
    add_background_object(create_aquabrickback1_682(2304, 384), 1);
    add_background_object(create_aquabrickback1_682(2048, 384), 1);
    add_background_object(create_aquabrickback10_685(1152, 448), 1);
    add_background_object(create_aquabrickback6_681(1408, 448), 1);
    add_background_object(create_aquabrickback7_683(1440, 448), 1);
    add_background_object(create_lightray1_680(1360, 472), 1);
    add_background_object(create_lightray2_687(1344, 504), 1);
    add_background_object(create_aquabrickback7_683(1184, 448), 1);
    add_background_object(create_aquabrickback1_682(6400, 1120), 1);
    add_background_object(create_aquabrickback1_682(6528, 992), 1);
    add_background_object(create_aquabrickback1_682(6528, 1120), 1);
    add_background_object(create_aquabrickback1_682(6656, 736), 1);
    add_background_object(create_aquabrickback1_682(6656, 864), 1);
    add_background_object(create_aquabrickback1_682(6784, 736), 1);
    add_background_object(create_aquabrickback1_682(6784, 864), 1);
    add_background_object(create_aquabrickback1_682(6656, 992), 1);
    add_background_object(create_aquabrickback1_682(6656, 1120), 1);
    add_background_object(create_aquabrickback1_682(6784, 1120), 1);
    add_background_object(create_aquabrickback1_682(6912, 736), 1);
    add_background_object(create_aquabrickback1_682(6912, 864), 1);
    add_background_object(create_aquabrickback1_682(6912, 992), 1);
    add_background_object(create_aquabrickback1_682(6912, 1120), 1);
    add_background_object(create_aquabrickback1_682(6144, 992), 1);
    add_background_object(create_aquabrickback1_682(6144, 1120), 1);
    add_background_object(create_aquabrickback1_682(6272, 992), 1);
    add_background_object(create_aquabrickback1_682(6272, 1120), 1);
    add_background_object(create_aquabrickback9_686(6400, 992), 1);
    add_background_object(create_aquabrickback1_682(7040, 736), 1);
    add_background_object(create_aquabrickback1_682(7040, 992), 1);
    add_background_object(create_aquabrickback1_682(7040, 1120), 1);
    add_background_object(create_aquabrickback1_682(7168, 736), 1);
    add_background_object(create_aquabrickback1_682(7168, 864), 1);
    add_background_object(create_aquabrickback1_682(7296, 736), 1);
    add_background_object(create_aquabrickback1_682(7296, 864), 1);
    add_background_object(create_aquabrickback1_682(7168, 992), 1);
    add_background_object(create_aquabrickback1_682(7168, 1120), 1);
    add_background_object(create_aquabrickback1_682(7296, 1120), 1);
    add_background_object(create_aquabrickback1_682(7680, 736), 1);
    add_background_object(create_aquabrickback1_682(7680, 864), 1);
    add_background_object(create_aquabrickback1_682(7680, 992), 1);
    add_background_object(create_aquabrickback1_682(7680, 1120), 1);
    add_background_object(create_aquabrickback9_686(6784, 992), 1);
    add_background_object(create_aquabrickback9_686(7040, 864), 1);
    add_background_object(create_aquabrickback9_686(7296, 992), 1);
    add_background_object(create_aquabrickback10_685(7808, 736), 1);
    add_background_object(create_aquabrickback10_685(7808, 864), 1);
    add_background_object(create_aquabrickback10_685(7808, 992), 1);
    add_background_object(create_aquabrickback10_685(7808, 1120), 1);
    add_background_object(create_aquabrickback1_682(8616, 320), 1);
    add_background_object(create_aquabrickback1_682(8616, 448), 1);
    add_background_object(create_aquabrickback1_682(8744, 448), 1);
    add_background_object(create_aquabrickback9_686(8744, 320), 1);
    add_background_object(create_aquabrickback1_682(8616, 192), 1);
    add_background_object(create_aquabrickback1_682(8744, 192), 1);
    add_background_object(create_aquabrickback1_682(8872, 448), 1);
    add_background_object(create_aquabrickback1_682(8872, 320), 1);
    add_background_object(create_aquabrickback10_685(8872, 192), 1);
    add_background_object(create_aquabrickback1_682(9000, 384), 1);
    add_background_object(create_aquabrickback1_682(9000, 320), 1);
    add_background_object(create_aquabrickback1_682(8616, 64), 1);
    add_background_object(create_aquabrickback1_682(8744, 64), 1);
    add_background_object(create_aquabrickback1_682(8872, 64), 1);
    add_background_object(create_aquabrickback1_682(9000, 64), 1);
    add_background_object(create_aquabrickback7_683(8904, 192), 1);
    add_background_object(create_lightray1_680(8944, 208), 1);
    add_background_object(create_lightray2_687(8928, 240), 1);
    add_background_object(create_aquabrickback1_682(5248, 224), 1);
    add_background_object(create_aquabrickback1_682(5376, 224), 1);
    add_background_object(create_aquabrickback1_682(5504, 224), 1);
    add_background_object(create_aquabrickback1_682(5632, 224), 1);
    add_background_object(create_aquabrickback1_682(5120, 224), 1);
    add_background_object(create_aquabrickback1_682(5760, 224), 1);
    add_background_object(create_aquabrickback1_682(5888, 224), 1);
    add_background_object(create_aquabrickback1_682(6016, 224), 1);
    add_background_object(create_aquabrickback1_682(6144, 224), 1);
    add_background_object(create_aquabrickback1_682(6272, 224), 1);
    add_background_object(create_aquabrickback1_682(6400, 224), 1);
    add_background_object(create_aquabrickback1_682(7424, 736), 1);
    add_background_object(create_aquabrickback1_682(7424, 864), 1);
    add_background_object(create_aquabrickback1_682(7424, 992), 1);
    add_background_object(create_aquabrickback1_682(7424, 1120), 1);
    add_background_object(create_aquabrickback1_682(7552, 736), 1);
    add_background_object(create_aquabrickback1_682(7552, 992), 1);
    add_background_object(create_aquabrickback1_682(7552, 1120), 1);
    add_background_object(create_aquabrickback9_686(7552, 864), 1);
    add_background_object(create_atsewerpipe9_689(11512, 928), 2);
    add_background_object(create_aquabrickarch1_690(2192, 976), 2);
    add_background_object(create_aquaplant1_691(11952, 840), 2);
    add_background_object(create_atsewerpipe1_692(11384, 880), 2);
    add_background_object(create_atsewerpipe6_693(11368, 896), 2);
    add_background_object(create_atsewerpipe6_693(11368, 928), 2);
    add_background_object(create_atsewerpipe6_693(11368, 960), 2);
    add_background_object(create_atsewerpipe6_693(11368, 992), 2);
    add_background_object(create_atsewerpipe1_692(11512, 880), 2);
    add_background_object(create_atsewerpipe9_689(11512, 1088), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12480, -51), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectfuel_547(-284, 132), 2);
    add_object(create_objectjumppad_549(-384, 288), 2);
    add_object(create_objectcrystal_296(509, 954), 2);
    add_object(create_objectcrystal_296(605, 954), 2);
    add_object(create_waterjetright_694(1008, 992), 2);
    add_object(create_waterjetright_694(1008, 1024), 2);
    add_object(create_waterjetright_694(1136, 992), 2);
    add_object(create_waterjetright_694(1136, 1024), 2);
    add_object(create_waterjetright_694(1264, 992), 2);
    add_object(create_waterjetright_694(1264, 1024), 2);
    add_object(create_waterjetright_694(1392, 992), 2);
    add_object(create_waterjetright_694(1392, 1024), 2);
    add_object(create_waterjetright_694(1520, 992), 2);
    add_object(create_waterjetright_694(1520, 1024), 2);
    add_object(create_waterjetright_694(1648, 992), 2);
    add_object(create_waterjetright_694(1648, 1024), 2);
    add_object(create_waterjetright_694(1776, 992), 2);
    add_object(create_waterjetright_694(1776, 1024), 2);
    add_object(create_waterjetright_694(1904, 992), 2);
    add_object(create_waterjetright_694(1904, 1024), 2);
    add_object(create_waterjetright_694(2032, 992), 2);
    add_object(create_waterjetright_694(2032, 1024), 2);
    add_object(create_waterjetright_694(2160, 992), 2);
    add_object(create_waterjetright_694(2160, 1024), 2);
    add_object(create_waterjetright_694(2288, 992), 2);
    add_object(create_waterjetright_694(2288, 1024), 2);
    add_object(create_waterjetright_694(11264, 1136), 2);
    add_object(create_waterjetright_694(11264, 1168), 2);
    add_object(create_waterjetright_694(11392, 1136), 2);
    add_object(create_waterjetright_694(11392, 1168), 2);
    add_object(create_waterjetright_694(11520, 1136), 2);
    add_object(create_waterjetright_694(11520, 1168), 2);
    add_object(create_waterjetright_694(11648, 1136), 2);
    add_object(create_waterjetright_694(11648, 1168), 2);
    add_object(create_waterjetright_694(11776, 1136), 2);
    add_object(create_waterjetright_694(11776, 1168), 2);
    add_object(create_waterjetright_694(11904, 1136), 2);
    add_object(create_waterjetright_694(11904, 1168), 2);
    add_object(create_waterjetright_694(11008, 1136), 2);
    add_object(create_waterjetright_694(11008, 1168), 2);
    add_object(create_waterjetright_694(12032, 1136), 2);
    add_object(create_waterjetright_694(12032, 1168), 2);
    add_object(create_waterjetright_694(12160, 1136), 2);
    add_object(create_waterjetright_694(12160, 1168), 2);
    add_object(create_waterjetright_694(12288, 1136), 2);
    add_object(create_waterjetright_694(12288, 1168), 2);
    add_object(create_waterjetright_694(12416, 1136), 2);
    add_object(create_waterjetright_694(12416, 1168), 2);
    add_object(create_minibossironwormsegment_695(11967, 744), 2);
    add_object(create_minibossironwormsegment_695(11959, 768), 2);
    add_object(create_minibossironwormsegment_695(11951, 792), 2);
    add_object(create_minibossironwormsegment_695(11951, 816), 2);
    add_object(create_minibossironwormsegment_695(11959, 840), 2);
    add_object(create_minibossironwormsegment_695(11967, 864), 2);
    add_object(create_minibossironworm_696(11967, 704), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_atsewerpipe1_692(6528, 0), 3);
    add_background_object(create_atsewerpipe6_693(6528, 32), 3);
    add_background_object(create_atsewerpipe6_693(6528, 64), 3);
    add_background_object(create_atsewerpipe6_693(6528, 96), 3);
    add_background_object(create_atsewerpipe6_693(6640, 32), 3);
    add_background_object(create_atsewerpipe6_693(6640, 64), 3);
    add_background_object(create_atsewerpipe6_693(6640, 96), 3);
    add_background_object(create_aquadirt2_697(7280, 152), 3);
    add_background_object(create_aquadirt2_697(7152, 152), 3);
    add_background_object(create_aquabrick21_698(6912, 176), 3);
    add_background_object(create_aquabrick4_699(6840, 304), 3);
    add_background_object(create_aquabrick4_699(6328, 112), 3);
    add_background_object(create_aquabrick1_700(10336, 1120), 3);
    add_background_object(create_aquabrick1_700(10000, 1104), 3);
    add_background_object(create_aquabrick1_700(9808, 1104), 3);
    add_background_object(create_aquabrick1_700(3456, 1024), 3);
    add_background_object(create_aquabrick10_701(9024, 752), 3);
    add_background_object(create_aquabrick10_701(9152, 752), 3);
    add_background_object(create_aquabrick10_701(9088, 752), 3);
    add_background_object(create_aquadirt6_702(9088, 736), 3);
    add_background_object(create_atsewerpipe11_703(9232, 1184), 3);
    add_background_object(create_atsewerpipe9_689(8976, 1184), 3);
    add_background_object(create_atsewerpipe9_689(9104, 1184), 3);
    add_background_object(create_atsewerpipe9_689(9360, 1328), 3);
    add_background_object(create_atsewerpipe9_689(9488, 1328), 3);
    add_background_object(create_atsewerpipe9_689(8720, 1328), 3);
    add_background_object(create_atsewerpipe9_689(8848, 1328), 3);
    add_background_object(create_atsewerpipe9_689(8976, 1328), 3);
    add_background_object(create_atsewerpipe9_689(9104, 1328), 3);
    add_background_object(create_atsewerpipe9_689(9232, 1328), 3);
    add_background_object(create_atsewerpipe6_693(8832, 1016), 3);
    add_background_object(create_lightray1_680(8736, 1008), 3);
    add_background_object(create_atsewerpipe8_704(8080, 1360), 3);
    add_background_object(create_atsewerpipe11_703(8080, 1200), 3);
    add_background_object(create_atsewerpipe9_689(7952, 1200), 3);
    add_background_object(create_atsewerpipe9_689(7824, 1200), 3);
    add_background_object(create_atsewerpipe6_693(8184, 944), 3);
    add_background_object(create_atsewerpipe6_693(8544, 1080), 3);
    add_background_object(create_atsewerpipe6_693(8544, 1016), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 944), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 880), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 1264), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 1200), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 1136), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 1072), 3);
    add_background_object(create_atwaterfaucet3_705(9320, 1008), 3);
    add_background_object(create_atsewerpipe1_692(8288, 960), 3);
    add_background_object(create_atsewerpipe1_692(8416, 976), 3);
    add_background_object(create_atsewerpipe6_693(8272, 1016), 3);
    add_background_object(create_atsewerpipe6_693(8272, 952), 3);
    add_background_object(create_aquabrick5_706(11168, 1168), 3);
    add_background_object(create_aquadirt6_702(11136, 1120), 3);
    add_background_object(create_aquabrick21_698(384, 688), 3);
    add_background_object(create_aquabrick1_700(11648, 1088), 3);
    add_background_object(create_aquabrick16_707(10312, 1136), 3);
    add_background_object(create_aquabrick15_708(10368, 1136), 3);
    add_background_object(create_aquatree2_709(12104, 728), 3);
    add_background_object(create_aquabrickarch1_690(11224, 1056), 3);
    add_background_object(create_aquadirt6_702(11136, 1088), 3);
    add_background_object(create_switchbase_710(11592, 864), 3);
    add_background_object(create_aquabrick11_711(11264, 1088), 3);
    add_background_object(create_aquabrick11_711(11456, 1056), 3);
    add_background_object(create_aquabrick1_700(11264, 1056), 3);
    add_background_object(create_aquabrick1_700(11456, 1088), 3);
    add_background_object(create_aquadirt6_702(11008, 1120), 3);
    add_background_object(create_aquatree2_709(11616, 736), 3);
    add_background_object(create_aquadirt_712(11648, 880), 3);
    add_background_object(create_aquabrickarch1_690(11264, 928), 3);
    add_background_object(create_aquabrickarch1_690(11264, 992), 3);
    add_background_object(create_aquabrickarch1_690(11264, 864), 3);
    add_background_object(create_aquabrickarch2_713(11264, 672), 3);
    add_background_object(create_aquabrickarch1_690(11264, 800), 3);
    add_background_object(create_aquabrick3_714(12416, 352), 3);
    add_background_object(create_aquabrick3_714(12416, 416), 3);
    add_background_object(create_aquabrick21_698(12416, 480), 3);
    add_background_object(create_aquabrickarch1_690(11224, 992), 3);
    add_background_object(create_aquabrickarch1_690(11224, 928), 3);
    add_background_object(create_aquadirt2_697(12272, 872), 3);
    add_background_object(create_aquadirt_712(11776, 880), 3);
    add_background_object(create_aquabrickarch1_690(10688, 672), 3);
    add_background_object(create_aquabrickarch1_690(10688, 544), 3);
    add_background_object(create_aquabrickarch1_690(10688, 608), 3);
    add_background_object(create_aquabrick11_711(10496, 736), 3);
    add_background_object(create_aquabrick1_700(10496, 704), 3);
    add_background_object(create_aquabrick1_700(10496, 768), 3);
    add_background_object(create_aquabrick14_715(10736, 416), 3);
    add_background_object(create_aquabrick14_715(10736, 480), 3);
    add_background_object(create_aquabrick5_706(10880, 128), 3);
    add_background_object(create_aquabrick21_698(11264, 160), 3);
    add_background_object(create_aquabrick1_700(10752, 608), 3);
    add_background_object(create_aquabrick1_700(10816, 608), 3);
    add_background_object(create_aquabrick1_700(10752, 512), 3);
    add_background_object(create_aquabrick1_700(10816, 512), 3);
    add_background_object(create_aquatree2_709(10536, 544), 3);
    add_background_object(create_aquabrick3_714(10752, 320), 3);
    add_background_object(create_aquabrick21_698(10752, 384), 3);
    add_background_object(create_aquaplant1_691(10800, 1096), 3);
    add_background_object(create_aquatree2_709(10896, 960), 3);
    add_background_object(create_aquadirt2_697(10720, 1128), 3);
    add_background_object(create_aquadirt2_697(10872, 1112), 3);
    add_background_object(create_aquabrickarch1_690(9168, 1248), 3);
    add_background_object(create_aquabrickarch1_690(10208, 1056), 3);
    add_background_object(create_aquabrickarch1_690(9648, 480), 3);
    add_background_object(create_aquabrickarch1_690(9408, 672), 3);
    add_background_object(create_aquaplant2_716(10424, 144), 3);
    add_background_object(create_aquabrick3_714(7424, 1136), 3);
    add_background_object(create_aquaplant1_691(9528, 648), 3);
    add_background_object(create_aquadirt2_697(10272, 1112), 3);
    add_background_object(create_aquadirt2_697(10472, 1128), 3);
    add_background_object(create_aquadirt5_717(10392, 1120), 3);
    add_background_object(create_aquadirt_712(10560, 1136), 3);
    add_background_object(create_aquabrick16_707(10376, 1136), 3);
    add_background_object(create_aquadirt6_702(10192, 1136), 3);
    add_background_object(create_aquabrick15_708(10304, 1136), 3);
    add_background_object(create_atwaterfaucet5_718(9792, 888), 3);
    add_background_object(create_atwaterfaucet5_718(9984, 888), 3);
    add_background_object(create_atwaterfaucet5_718(10320, 776), 3);
    add_background_object(create_aquabrick3_714(9728, 1280), 3);
    add_background_object(create_aquabrick3_714(8768, 960), 3);
    add_background_object(create_aquabrick3_714(8768, 896), 3);
    add_background_object(create_aquabrick21_698(8896, 1152), 3);
    add_background_object(create_aquabrick21_698(8896, 1024), 3);
    add_background_object(create_aquabrick5_706(8576, 1248), 3);
    add_background_object(create_aquabrick3_714(8448, 1120), 3);
    add_background_object(create_aquabrick3_714(8448, 1184), 3);
    add_background_object(create_aquabrick10_701(8416, 960), 3);
    add_background_object(create_aquabrickslope1_719(8256, 912), 3);
    add_background_object(create_aquabrickslope2_720(8384, 944), 3);
    add_background_object(create_aquabrick3_714(8320, 1120), 3);
    add_background_object(create_aquabrick10_701(8288, 1088), 3);
    add_background_object(create_aquabrick14_715(8176, 1056), 3);
    add_background_object(create_aquatree2_709(9360, 96), 3);
    add_background_object(create_aquadirt4_721(9424, 224), 3);
    add_background_object(create_atsewerpipe6_693(10144, 552), 3);
    add_background_object(create_atsewerpipe4_722(10120, 552), 3);
    add_background_object(create_atsewerpipe6_693(10144, 680), 3);
    add_background_object(create_atsewerpipe6_693(10144, 648), 3);
    add_background_object(create_atsewerpipe6_693(10144, 584), 3);
    add_background_object(create_atsewerpipe6_693(10144, 616), 3);
    add_background_object(create_atsewerpipe10_723(9792, 248), 3);
    add_background_object(create_atsewerpipe11_703(9952, 248), 3);
    add_background_object(create_atsewerpipe8_704(9792, 408), 3);
    add_background_object(create_aquatree1_724(10104, 544), 3);
    add_background_object(create_aquadirt_712(10176, 688), 3);
    add_background_object(create_aquadirt2_697(10096, 680), 3);
    add_background_object(create_atsewerpipe1_692(9888, 552), 3);
    add_background_object(create_atsewerpipe6_693(10016, 648), 3);
    add_background_object(create_aquabrick21_698(9888, 424), 3);
    add_background_object(create_aquadirt6_702(9856, 688), 3);
    add_background_object(create_atsewerpipe1_692(9760, 552), 3);
    add_background_object(create_atsewerpipe1_692(9632, 552), 3);
    add_background_object(create_atsewerpipe6_693(9616, 584), 3);
    add_background_object(create_atsewerpipe6_693(9616, 616), 3);
    add_background_object(create_atsewerpipe6_693(9616, 648), 3);
    add_background_object(create_atsewerpipe6_693(9616, 552), 3);
    add_background_object(create_aquadirt2_697(9592, 664), 3);
    add_background_object(create_aquadirt6_702(9728, 688), 3);
    add_background_object(create_aquadirt3_725(9088, 728), 3);
    add_background_object(create_atsewerpipe9_689(8960, 784), 3);
    add_background_object(create_atsewerpipe9_689(9088, 784), 3);
    add_background_object(create_aquabrick10_701(8960, 752), 3);
    add_background_object(create_aquabrick15_708(1760, 288), 3);
    add_background_object(create_aquatree2_709(9184, 544), 3);
    add_background_object(create_aquatree2_709(8184, 336), 3);
    add_background_object(create_atsewerpipe10_723(8304, 432), 3);
    add_background_object(create_aquabrick21_698(9216, 704), 3);
    add_background_object(create_aquabrick1_700(3200, 1024), 3);
    add_background_object(create_aquabrick11_711(3264, 1024), 3);
    add_background_object(create_aquaplant2_716(3544, 464), 3);
    add_background_object(create_atsewerpipe8_704(6480, 1552), 3);
    add_background_object(create_atsewerpipe10_723(6480, 1392), 3);
    add_background_object(create_atsewerpipe9_689(6640, 1392), 3);
    add_background_object(create_atsewerpipe8_704(6864, 1488), 3);
    add_background_object(create_atsewerpipe8_704(6864, 1616), 3);
    add_background_object(create_atsewerpipe8_704(7184, 1568), 3);
    add_background_object(create_atsewerpipe8_704(7184, 1440), 3);
    add_background_object(create_atsewerpipe8_704(6864, 1360), 3);
    add_background_object(create_atcolumn_726(6592, 1584), 3);
    add_background_object(create_aquabrick21_698(7040, 1456), 3);
    add_background_object(create_aquabrick1_700(7040, 1712), 3);
    add_background_object(create_aquabrick1_700(6976, 1712), 3);
    add_background_object(create_aquabrick5_706(6080, 1360), 3);
    add_background_object(create_aquabrick21_698(2944, 1024), 3);
    add_background_object(create_atsewerpipe11_703(6864, 1200), 3);
    add_background_object(create_atsewerpipe9_689(6736, 1200), 3);
    add_background_object(create_atsewerpipe9_689(6608, 1200), 3);
    add_background_object(create_atsewerpipe9_689(6480, 1200), 3);
    add_background_object(create_atsewerpipe9_689(6352, 1200), 3);
    add_background_object(create_atsewerpipe9_689(6224, 1200), 3);
    add_background_object(create_aquabrick21_698(256, 1088), 3);
    add_background_object(create_aquabrick21_698(256, 960), 3);
    add_background_object(create_aquabrick5_706(-64, 1088), 3);
    add_background_object(create_aquabrick5_706(-64, 960), 3);
    add_background_object(create_aquabrick1_700(192, 1184), 3);
    add_background_object(create_atsewerpipe8_704(8720, 720), 3);
    add_background_object(create_aquatree2_709(8520, 712), 3);
    add_background_object(create_aquabrick10_701(8480, 928), 3);
    add_background_object(create_aquabrick3_714(8576, 896), 3);
    add_background_object(create_atsewerpipe1_692(8320, 784), 3);
    add_background_object(create_aquabrick21_698(9600, 1280), 3);
    add_background_object(create_aquabrick1_700(8960, 1504), 3);
    add_background_object(create_aquabrick1_700(8896, 1504), 3);
    add_background_object(create_aquabrick1_700(9088, 1472), 3);
    add_background_object(create_aquabrick1_700(9152, 1504), 3);
    add_background_object(create_aquabrick1_700(9024, 1504), 3);
    add_background_object(create_aquabrick11_711(9024, 1472), 3);
    add_background_object(create_aquabrick1_700(9216, 1472), 3);
    add_background_object(create_aquabrick1_700(9344, 1504), 3);
    add_background_object(create_aquabrick1_700(9280, 1504), 3);
    add_background_object(create_aquabrick11_711(9152, 1472), 3);
    add_background_object(create_aquabrick3_714(9344, 1536), 3);
    add_background_object(create_aquabrick10_701(7424, 1136), 3);
    add_background_object(create_aquabrick5_706(7680, 1168), 3);
    add_background_object(create_aquatree2_709(5704, 656), 3);
    add_background_object(create_aquatree1_724(5672, 760), 3);
    add_background_object(create_aquatree2_709(5712, 800), 3);
    add_background_object(create_aquatree1_724(5936, 728), 3);
    add_background_object(create_aquabrick21_698(7296, 1232), 3);
    add_background_object(create_aquabrick21_698(7296, 1264), 3);
    add_background_object(create_aquabrick21_698(7296, 1104), 3);
    add_background_object(create_atsewerpipe1_692(6208, 800), 3);
    add_background_object(create_aquabrick21_698(5696, 976), 3);
    add_background_object(create_aquabrick21_698(5696, 912), 3);
    add_background_object(create_atcolumn_726(7136, 1296), 3);
    add_background_object(create_aquabrick5_706(6336, 1104), 3);
    add_background_object(create_atsewerpipe6_693(6144, 408), 3);
    add_background_object(create_atsewerpipe6_693(5984, 416), 3);
    add_background_object(create_atsewerpipe6_693(5664, 424), 3);
    add_background_object(create_atsewerpipe6_693(4512, 592), 3);
    add_background_object(create_aquabrick1_700(5440, 464), 3);
    add_background_object(create_aquabrick1_700(5440, 432), 3);
    add_background_object(create_aquabrick1_700(5504, 464), 3);
    add_background_object(create_aquabrick1_700(5504, 432), 3);
    add_background_object(create_aquabrickarch1_690(5248, 752), 3);
    add_background_object(create_aquabrickarch1_690(5008, 752), 3);
    add_background_object(create_aquabrickarch1_690(5248, 816), 3);
    add_background_object(create_aquabrickarch1_690(5008, 816), 3);
    add_background_object(create_aquabrickarch1_690(5248, 848), 3);
    add_background_object(create_aquabrickarch2_713(5008, 624), 3);
    add_background_object(create_aquabrickarch3_727(5120, 624), 3);
    add_background_object(create_aquabrick1_700(5376, 432), 3);
    add_background_object(create_atsewerpipe1_692(5440, 464), 3);
    add_background_object(create_atsewerpipe1_692(5312, 432), 3);
    add_background_object(create_aquabrick10_701(5440, 608), 3);
    add_background_object(create_aquabrick2_728(5280, 744), 3);
    add_background_object(create_aquabrick5_706(6336, 432), 3);
    add_background_object(create_aquabrick5_706(6336, 368), 3);
    add_background_object(create_aquabrick5_706(6336, 704), 3);
    add_background_object(create_aquabrick3_714(6080, 944), 3);
    add_background_object(create_aquabrick1_700(5952, 912), 3);
    add_background_object(create_aquabrick1_700(6016, 912), 3);
    add_background_object(create_aquabrick5_706(4864, 432), 3);
    add_background_object(create_atsewerpipe6_693(3880, 824), 3);
    add_background_object(create_atsewerpipe6_693(3832, 824), 3);
    add_background_object(create_aquabrick11_711(3864, 616), 3);
    add_background_object(create_aquabrick14_715(3848, 584), 3);
    add_background_object(create_aquabrick11_711(3864, 584), 3);
    add_background_object(create_aquabrick4_699(3920, 584), 3);
    add_background_object(create_aquabrick3_714(3712, 1152), 3);
    add_background_object(create_aquabrick1_700(3200, 960), 3);
    add_background_object(create_aquabrick11_711(3264, 960), 3);
    add_background_object(create_aquabrick11_711(3200, 992), 3);
    add_background_object(create_aquabrick1_700(3264, 992), 3);
    add_background_object(create_aquabrick10_701(672, 992), 3);
    add_background_object(create_aquabrick3_714(768, 960), 3);
    add_background_object(create_atladder_729(-152, 968), 3);
    add_background_object(create_aquabrick11_711(4608, 896), 3);
    add_background_object(create_aquabrick2_728(896, 912), 3);
    add_background_object(create_aquabrick2_728(960, 912), 3);
    add_background_object(create_aquabrick6_730(4160, 784), 3);
    add_background_object(create_aquabrick3_714(4544, 960), 3);
    add_background_object(create_aquabrick3_714(4672, 960), 3);
    add_background_object(create_aquabrick2_728(4672, 880), 3);
    add_background_object(create_aquabrick2_728(4608, 880), 3);
    add_background_object(create_aquabrick14_715(-136, 1032), 3);
    add_background_object(create_aquabrick3_714(4800, 960), 3);
    add_background_object(create_aquabrick2_728(4864, 880), 3);
    add_background_object(create_aquabrick2_728(4800, 880), 3);
    add_background_object(create_aquabrick1_700(896, 928), 3);
    add_background_object(create_aquabrick1_700(4544, 896), 3);
    add_background_object(create_aquabrick1_700(4672, 896), 3);
    add_background_object(create_aquabrick1_700(4800, 896), 3);
    add_background_object(create_aquabrick3_714(4160, 960), 3);
    add_background_object(create_aquabrick3_714(896, 1088), 3);
    add_background_object(create_aquabrick3_714(4544, 1024), 3);
    add_background_object(create_aquabrick3_714(4672, 1024), 3);
    add_background_object(create_aquabrick3_714(4800, 1024), 3);
    add_background_object(create_aquabrick3_714(4160, 1024), 3);
    add_background_object(create_aquabrick3_714(896, 1152), 3);
    add_background_object(create_aquabrick11_711(4864, 896), 3);
    add_background_object(create_aquabrick11_711(960, 928), 3);
    add_background_object(create_aquabrick3_714(2432, 1088), 3);
    add_background_object(create_aquabrick3_714(2432, 1152), 3);
    add_background_object(create_aquabrick3_714(896, 1216), 3);
    add_background_object(create_aquabrick3_714(2432, 1216), 3);
    add_background_object(create_aquabrick1_700(4224, 560), 3);
    add_background_object(create_aquabrick1_700(4160, 560), 3);
    add_background_object(create_aquabrick1_700(4352, 560), 3);
    add_background_object(create_aquabrick1_700(4288, 560), 3);
    add_background_object(create_aquabrick3_714(4416, 496), 3);
    add_background_object(create_aquabrick3_714(4416, 432), 3);
    add_background_object(create_aquabrick1_700(4480, 560), 3);
    add_background_object(create_aquabrick1_700(4416, 560), 3);
    add_background_object(create_aquabrick3_714(4544, 496), 3);
    add_background_object(create_aquabrick3_714(4544, 432), 3);
    add_background_object(create_aquabrick1_700(4608, 560), 3);
    add_background_object(create_aquabrick1_700(4544, 560), 3);
    add_background_object(create_aquabrick1_700(4736, 560), 3);
    add_background_object(create_aquabrick1_700(4672, 560), 3);
    add_background_object(create_lightray1_680(3064, 656), 3);
    add_background_object(create_lightray1_680(3048, 688), 3);
    add_background_object(create_lightray1_680(3032, 720), 3);
    add_background_object(create_lightray1_680(4280, 592), 3);
    add_background_object(create_lightray1_680(4264, 624), 3);
    add_background_object(create_lightray2_687(4248, 656), 3);
    add_background_object(create_lightray2_687(3000, 784), 3);
    add_background_object(create_lightray1_680(4832, 592), 3);
    add_background_object(create_lightray1_680(4816, 624), 3);
    add_background_object(create_lightray2_687(4800, 656), 3);
    add_background_object(create_aquabrickarch1_690(3344, 528), 3);
    add_background_object(create_aquabrickarch2_713(3344, 400), 3);
    add_background_object(create_aquabrickslope3_731(640, 944), 3);
    add_background_object(create_aquabrick3_714(768, 1024), 3);
    add_background_object(create_aquabrick3_714(768, 1088), 3);
    add_background_object(create_aquabrick3_714(768, 1152), 3);
    add_background_object(create_aquabrick3_714(768, 1216), 3);
    add_background_object(create_aquabrick3_714(640, 1024), 3);
    add_background_object(create_aquabrick3_714(640, 1088), 3);
    add_background_object(create_aquabrick3_714(640, 1152), 3);
    add_background_object(create_aquabrick3_714(640, 1216), 3);
    add_background_object(create_aquabrick3_714(512, 1024), 3);
    add_background_object(create_aquabrick2_728(512, 976), 3);
    add_background_object(create_aquabrick2_728(576, 976), 3);
    add_background_object(create_aquabrick1_700(512, 992), 3);
    add_background_object(create_aquabrick3_714(512, 1088), 3);
    add_background_object(create_aquabrick3_714(512, 1152), 3);
    add_background_object(create_aquabrick3_714(512, 1216), 3);
    add_background_object(create_aquabrick11_711(576, 992), 3);
    add_background_object(create_aquabrickslope4_732(768, 736), 3);
    add_background_object(create_aquabrickslope3_731(640, 768), 3);
    add_background_object(create_aquabrick3_714(512, 752), 3);
    add_background_object(create_aquabrick3_714(512, 688), 3);
    add_background_object(create_aquabrick1_700(576, 816), 3);
    add_background_object(create_aquabrick1_700(512, 816), 3);
    add_background_object(create_aquabrick3_714(512, 624), 3);
    add_background_object(create_aquabrick3_714(768, 624), 3);
    add_background_object(create_aquabrick3_714(640, 624), 3);
    add_background_object(create_aquabrick3_714(768, 688), 3);
    add_background_object(create_aquabrick3_714(640, 688), 3);
    add_background_object(create_aquabrick3_714(640, 752), 3);
    add_background_object(create_aquabrick10_701(800, 752), 3);
    add_background_object(create_aquabrick10_701(736, 752), 3);
    add_background_object(create_aquabrick3_714(384, 1024), 3);
    add_background_object(create_aquabrick3_714(384, 1088), 3);
    add_background_object(create_aquabrick3_714(384, 1152), 3);
    add_background_object(create_aquabrick3_714(384, 1216), 3);
    add_background_object(create_aquabrick3_714(384, 688), 3);
    add_background_object(create_aquabrick3_714(384, 624), 3);
    add_background_object(create_aquabrick3_714(256, 1216), 3);
    add_background_object(create_aquabrick3_714(256, 624), 3);
    add_background_object(create_lightray1_680(952, 784), 3);
    add_background_object(create_lightray1_680(936, 816), 3);
    add_background_object(create_aquabrick2_728(2816, 1040), 3);
    add_background_object(create_aquabrick1_700(2816, 1056), 3);
    add_background_object(create_aquabrick3_714(2816, 1216), 3);
    add_background_object(create_aquabrick3_714(2816, 1280), 3);
    add_background_object(create_aquabrick2_728(2944, 976), 3);
    add_background_object(create_aquabrick2_728(3008, 976), 3);
    add_background_object(create_aquabrick1_700(2944, 992), 3);
    add_background_object(create_aquabrick1_700(3008, 992), 3);
    add_background_object(create_aquabrick1_700(3008, 1024), 3);
    add_background_object(create_aquabrick1_700(3008, 1056), 3);
    add_background_object(create_aquabrick3_714(2944, 1216), 3);
    add_background_object(create_aquabrick3_714(2944, 1280), 3);
    add_background_object(create_aquabrick13_733(2928, 976), 3);
    add_background_object(create_aquabrick4_699(3064, 992), 3);
    add_background_object(create_aquabrick6_730(3072, 976), 3);
    add_background_object(create_aquabrick14_715(2928, 992), 3);
    add_background_object(create_aquabrick1_700(2880, 688), 3);
    add_background_object(create_aquabrick2_728(3072, 1040), 3);
    add_background_object(create_aquabrick1_700(3072, 1056), 3);
    add_background_object(create_aquabrick1_700(3136, 1056), 3);
    add_background_object(create_aquabrick3_714(3072, 1088), 3);
    add_background_object(create_aquabrick3_714(3072, 1152), 3);
    add_background_object(create_aquabrick3_714(3072, 1216), 3);
    add_background_object(create_aquabrick3_714(3072, 1280), 3);
    add_background_object(create_aquabrick1_700(3200, 896), 3);
    add_background_object(create_aquabrick3_714(3200, 1088), 3);
    add_background_object(create_aquabrick3_714(3200, 1152), 3);
    add_background_object(create_aquabrick3_714(3200, 1216), 3);
    add_background_object(create_aquabrick11_711(3264, 896), 3);
    add_background_object(create_aquabrick3_714(3200, 1280), 3);
    add_background_object(create_aquabrick13_733(3184, 880), 3);
    add_background_object(create_aquabrick4_699(3320, 992), 3);
    add_background_object(create_aquabrick6_730(3328, 880), 3);
    add_background_object(create_aquabrick14_715(3184, 992), 3);
    add_background_object(create_aquabrick2_728(3328, 1040), 3);
    add_background_object(create_aquabrick1_700(3328, 1056), 3);
    add_background_object(create_aquabrick1_700(3392, 1056), 3);
    add_background_object(create_aquabrick3_714(3328, 1088), 3);
    add_background_object(create_aquabrick3_714(3328, 1152), 3);
    add_background_object(create_aquabrick3_714(3328, 1216), 3);
    add_background_object(create_aquabrick3_714(3328, 1280), 3);
    add_background_object(create_aquabrick2_728(3136, 1040), 3);
    add_background_object(create_aquabrick11_711(3200, 928), 3);
    add_background_object(create_aquabrick1_700(3264, 928), 3);
    add_background_object(create_aquabrick4_699(3320, 928), 3);
    add_background_object(create_aquabrick14_715(3184, 928), 3);
    add_background_object(create_aquabrick4_699(3320, 896), 3);
    add_background_object(create_aquabrick14_715(3184, 896), 3);
    add_background_object(create_aquabrick3_714(896, 144), 3);
    add_background_object(create_aquabrick3_714(512, 560), 3);
    add_background_object(create_aquabrick3_714(768, 560), 3);
    add_background_object(create_aquabrick3_714(640, 560), 3);
    add_background_object(create_aquabrick3_714(384, 560), 3);
    add_background_object(create_aquabrick3_714(320, 560), 3);
    add_background_object(create_aquabrick3_714(896, 80), 3);
    add_background_object(create_aquabrick3_714(768, 432), 3);
    add_background_object(create_aquabrick3_714(2880, 560), 3);
    add_background_object(create_aquabrick1_700(3008, 624), 3);
    add_background_object(create_aquabrick3_714(2880, 496), 3);
    add_background_object(create_aquabrick3_714(2880, 432), 3);
    add_background_object(create_aquabrick3_714(3008, 560), 3);
    add_background_object(create_aquabrick1_700(3136, 624), 3);
    add_background_object(create_aquabrick1_700(3072, 624), 3);
    add_background_object(create_aquabrick3_714(3008, 496), 3);
    add_background_object(create_aquabrick3_714(3008, 432), 3);
    add_background_object(create_aquabrick3_714(3136, 560), 3);
    add_background_object(create_aquabrick1_700(3264, 624), 3);
    add_background_object(create_aquabrick1_700(3200, 624), 3);
    add_background_object(create_aquabrick3_714(3136, 496), 3);
    add_background_object(create_aquabrick3_714(3136, 432), 3);
    add_background_object(create_lightray1_680(3016, 752), 3);
    add_background_object(create_lightray1_680(3256, 656), 3);
    add_background_object(create_lightray2_687(3224, 720), 3);
    add_background_object(create_lightray1_680(3240, 688), 3);
    add_background_object(create_aquabrick16_707(2936, 688), 3);
    add_background_object(create_aquabrick1_700(3456, 960), 3);
    add_background_object(create_aquabrick11_711(3520, 960), 3);
    add_background_object(create_aquabrick11_711(3456, 992), 3);
    add_background_object(create_aquabrick1_700(3520, 992), 3);
    add_background_object(create_aquabrick2_728(3456, 528), 3);
    add_background_object(create_aquabrick2_728(3520, 528), 3);
    add_background_object(create_aquabrick3_714(3456, 1088), 3);
    add_background_object(create_aquabrick3_714(3456, 1216), 3);
    add_background_object(create_aquabrick3_714(3456, 1280), 3);
    add_background_object(create_aquabrick13_733(3440, 528), 3);
    add_background_object(create_aquabrick14_715(3440, 992), 3);
    add_background_object(create_aquabrick2_728(3392, 1040), 3);
    add_background_object(create_aquabrick1_700(3520, 928), 3);
    add_background_object(create_aquabrick11_711(3456, 928), 3);
    add_background_object(create_aquabrick14_715(3440, 928), 3);
    add_background_object(create_aquabrick1_700(3456, 896), 3);
    add_background_object(create_aquabrick11_711(3520, 896), 3);
    add_background_object(create_aquabrick1_700(3520, 864), 3);
    add_background_object(create_aquabrick11_711(3456, 864), 3);
    add_background_object(create_aquabrick14_715(3440, 864), 3);
    add_background_object(create_aquabrick1_700(3456, 576), 3);
    add_background_object(create_aquabrick11_711(3520, 576), 3);
    add_background_object(create_aquabrick1_700(3520, 544), 3);
    add_background_object(create_aquabrick11_711(3456, 544), 3);
    add_background_object(create_aquabrick14_715(3440, 544), 3);
    add_background_object(create_aquabrick6_730(3584, 528), 3);
    add_background_object(create_aquabrick17_734(3584, 920), 3);
    add_background_object(create_aquabrick19_735(3840, 920), 3);
    add_background_object(create_aquabrick18_736(3584, 920), 3);
    add_background_object(create_aquabrick20_737(3840, 920), 3);
    add_background_object(create_aquabrick4_699(3576, 544), 3);
    add_background_object(create_aquabrick1_700(2816, 688), 3);
    add_background_object(create_aquabrick1_700(2880, 656), 3);
    add_background_object(create_aquabrick4_699(2936, 624), 3);
    add_background_object(create_aquabrick1_700(2880, 624), 3);
    add_background_object(create_aquabrick1_700(2944, 624), 3);
    add_background_object(create_aquabrick3_714(3136, 368), 3);
    add_background_object(create_aquabrick3_714(3136, 304), 3);
    add_background_object(create_aquabrick3_714(3008, 368), 3);
    add_background_object(create_aquabrick3_714(3008, 304), 3);
    add_background_object(create_aquabrick3_714(3392, 304), 3);
    add_background_object(create_aquabrick3_714(3264, 304), 3);
    add_background_object(create_aquabrick3_714(3136, 240), 3);
    add_background_object(create_aquabrick3_714(3008, 240), 3);
    add_background_object(create_aquabrick3_714(3392, 240), 3);
    add_background_object(create_aquabrick3_714(3264, 240), 3);
    add_background_object(create_aquabrick1_700(3456, 368), 3);
    add_background_object(create_aquabrick1_700(3392, 368), 3);
    add_background_object(create_aquabrick3_714(2880, 368), 3);
    add_background_object(create_aquabrick3_714(2752, 368), 3);
    add_background_object(create_aquabrick3_714(2880, 304), 3);
    add_background_object(create_aquabrick3_714(2752, 304), 3);
    add_background_object(create_aquabrick3_714(2880, 240), 3);
    add_background_object(create_aquabrick3_714(2752, 240), 3);
    add_background_object(create_aquabrick2_728(3776, 1104), 3);
    add_background_object(create_aquabrick3_714(3584, 1216), 3);
    add_background_object(create_aquabrick3_714(3712, 1216), 3);
    add_background_object(create_aquabrick3_714(3584, 1280), 3);
    add_background_object(create_aquabrick3_714(3712, 1280), 3);
    add_background_object(create_aquabrick1_700(3776, 1120), 3);
    add_background_object(create_aquabrick1_700(3712, 1120), 3);
    add_background_object(create_aquabrick3_714(3840, 1152), 3);
    add_background_object(create_aquabrick3_714(3840, 1280), 3);
    add_background_object(create_aquabrick1_700(3840, 1120), 3);
    add_background_object(create_aquabrick3_714(3904, 1216), 3);
    add_background_object(create_aquabrick3_714(3904, 1280), 3);
    add_background_object(create_aquabrick3_714(3840, 1216), 3);
    add_background_object(create_aquabrick3_714(4032, 1216), 3);
    add_background_object(create_aquabrick3_714(4032, 1280), 3);
    add_background_object(create_aquabrick3_714(4032, 1088), 3);
    add_background_object(create_aquabrick4_699(3576, 864), 3);
    add_background_object(create_aquabrick14_715(4016, 864), 3);
    add_background_object(create_aquabrick1_700(4096, 800), 3);
    add_background_object(create_aquabrick11_711(4032, 800), 3);
    add_background_object(create_aquabrick14_715(4016, 800), 3);
    add_background_object(create_aquabrick2_728(4096, 784), 3);
    add_background_object(create_aquabrick2_728(4032, 784), 3);
    add_background_object(create_aquabrick13_733(4016, 784), 3);
    add_background_object(create_aquabrick5_706(3200, 368), 3);
    add_background_object(create_aquabrick5_706(3200, 496), 3);
    add_background_object(create_aquabrick4_699(3320, 368), 3);
    add_background_object(create_aquabrick4_699(3320, 560), 3);
    add_background_object(create_aquabrick4_699(3320, 432), 3);
    add_background_object(create_aquabrick4_699(3320, 496), 3);
    add_background_object(create_aquabrick1_700(3328, 368), 3);
    add_background_object(create_aquabrick3_714(3136, 176), 3);
    add_background_object(create_aquabrick3_714(3008, 176), 3);
    add_background_object(create_aquabrick3_714(3392, 176), 3);
    add_background_object(create_aquabrick3_714(3264, 176), 3);
    add_background_object(create_aquabrick3_714(2880, 176), 3);
    add_background_object(create_aquabrick3_714(3136, 112), 3);
    add_background_object(create_aquabrick3_714(3008, 112), 3);
    add_background_object(create_aquabrick3_714(3392, 112), 3);
    add_background_object(create_aquabrick3_714(3264, 112), 3);
    add_background_object(create_aquabrick3_714(3520, 304), 3);
    add_background_object(create_aquabrick3_714(3520, 240), 3);
    add_background_object(create_aquabrick1_700(3584, 368), 3);
    add_background_object(create_aquabrick1_700(3520, 368), 3);
    add_background_object(create_aquabrick3_714(3520, 176), 3);
    add_background_object(create_aquabrick3_714(3520, 112), 3);
    add_background_object(create_aquaplant1_691(2992, 944), 3);
    add_background_object(create_aquaplant2_716(3216, 816), 3);
    add_background_object(create_aquaplant1_691(3264, 848), 3);
    add_background_object(create_aquaplant1_691(992, 880), 3);
    add_background_object(create_aquaplant2_716(928, 848), 3);
    add_background_object(create_lightray2_687(920, 848), 3);
    add_background_object(create_aquaplant1_691(32, 880), 3);
    add_background_object(create_aquaplant1_691(256, 880), 3);
    add_background_object(create_aquabrick2_728(3768, 840), 3);
    add_background_object(create_aquabrick2_728(3832, 840), 3);
    add_background_object(create_aquabrick13_733(3752, 840), 3);
    add_background_object(create_aquabrick1_700(3832, 856), 3);
    add_background_object(create_aquabrick11_711(3768, 856), 3);
    add_background_object(create_aquabrick6_730(3896, 840), 3);
    add_background_object(create_aquabrick16_707(3888, 856), 3);
    add_background_object(create_aquabrick15_708(3752, 856), 3);
    add_background_object(create_aquabrick1_700(4096, 560), 3);
    add_background_object(create_aquabrick21_698(4288, 432), 3);
    add_background_object(create_aquabrick13_733(4080, 544), 3);
    add_background_object(create_aquabrick15_708(4080, 560), 3);
    add_background_object(create_aquabrick14_715(4272, 432), 3);
    add_background_object(create_aquabrick14_715(4272, 496), 3);
    add_background_object(create_aquabrick2_728(4224, 544), 3);
    add_background_object(create_aquabrick21_698(4288, 368), 3);
    add_background_object(create_aquabrick14_715(4272, 368), 3);
    add_background_object(create_aquabrick3_714(3520, 48), 3);
    add_background_object(create_aquabrick3_714(3008, -16), 3);
    add_background_object(create_aquabrick3_714(3136, 48), 3);
    add_background_object(create_aquabrick3_714(3008, 48), 3);
    add_background_object(create_aquabrick3_714(3392, 48), 3);
    add_background_object(create_aquabrick3_714(3264, 48), 3);
    add_background_object(create_aquabrick3_714(2624, -16), 3);
    add_background_object(create_aquabrick3_714(2496, -16), 3);
    add_background_object(create_aquabrick3_714(2880, -16), 3);
    add_background_object(create_aquabrick3_714(2752, -16), 3);
    add_background_object(create_aquabrick3_714(4160, 1152), 3);
    add_background_object(create_aquabrick3_714(4160, 1216), 3);
    add_background_object(create_aquabrick3_714(4160, 1280), 3);
    add_background_object(create_aquabrick3_714(4160, 1088), 3);
    add_background_object(create_aquabrick3_714(4544, 1152), 3);
    add_background_object(create_aquabrick3_714(4672, 1152), 3);
    add_background_object(create_aquabrick3_714(4800, 1152), 3);
    add_background_object(create_aquabrick1_700(4800, 560), 3);
    add_background_object(create_aquabrick3_714(768, 496), 3);
    add_background_object(create_aquabrick2_728(3736, 568), 3);
    add_background_object(create_aquabrick2_728(3864, 568), 3);
    add_background_object(create_aquabrick13_733(3720, 568), 3);
    add_background_object(create_aquabrick1_700(3800, 584), 3);
    add_background_object(create_aquabrick11_711(3736, 584), 3);
    add_background_object(create_aquabrick6_730(3928, 568), 3);
    add_background_object(create_aquabrick15_708(3720, 584), 3);
    add_background_object(create_aquabrick2_728(3800, 568), 3);
    add_background_object(create_aquabrickarch1_690(3344, 592), 3);
    add_background_object(create_aquabrick1_700(4032, 832), 3);
    add_background_object(create_aquabrick11_711(4096, 832), 3);
    add_background_object(create_aquabrick1_700(4096, 864), 3);
    add_background_object(create_aquabrick11_711(4032, 864), 3);
    add_background_object(create_aquabrick1_700(4032, 896), 3);
    add_background_object(create_aquabrick11_711(4096, 896), 3);
    add_background_object(create_aquabrick1_700(4096, 928), 3);
    add_background_object(create_aquabrick11_711(4032, 928), 3);
    add_background_object(create_aquabrick4_699(4152, 800), 3);
    add_background_object(create_aquabrick1_700(4160, 896), 3);
    add_background_object(create_aquabrick11_711(4224, 896), 3);
    add_background_object(create_aquabrick1_700(4224, 928), 3);
    add_background_object(create_aquabrick11_711(4160, 928), 3);
    add_background_object(create_aquabrick1_700(4224, 864), 3);
    add_background_object(create_aquabrick11_711(4160, 864), 3);
    add_background_object(create_aquabrick2_728(4160, 848), 3);
    add_background_object(create_aquabrick2_728(4224, 848), 3);
    add_background_object(create_aquabrick3_714(4288, 960), 3);
    add_background_object(create_aquabrick3_714(4288, 1024), 3);
    add_background_object(create_aquabrick3_714(4288, 1152), 3);
    add_background_object(create_aquabrick3_714(4288, 1216), 3);
    add_background_object(create_aquabrick3_714(4288, 1280), 3);
    add_background_object(create_aquabrick3_714(4288, 1088), 3);
    add_background_object(create_aquabrick1_700(4288, 896), 3);
    add_background_object(create_aquabrick11_711(4352, 896), 3);
    add_background_object(create_aquabrick1_700(4352, 928), 3);
    add_background_object(create_aquabrick11_711(4288, 928), 3);
    add_background_object(create_aquabrick1_700(4352, 864), 3);
    add_background_object(create_aquabrick11_711(4288, 864), 3);
    add_background_object(create_aquabrick2_728(4288, 848), 3);
    add_background_object(create_aquabrick2_728(4352, 848), 3);
    add_background_object(create_aquabrick3_714(4416, 960), 3);
    add_background_object(create_aquabrick3_714(4416, 1024), 3);
    add_background_object(create_aquabrick3_714(4416, 1152), 3);
    add_background_object(create_aquabrick3_714(4416, 1216), 3);
    add_background_object(create_aquabrick3_714(4416, 1280), 3);
    add_background_object(create_aquabrick3_714(4416, 1088), 3);
    add_background_object(create_aquabrick1_700(4416, 896), 3);
    add_background_object(create_aquabrick11_711(4480, 896), 3);
    add_background_object(create_aquabrick1_700(4480, 928), 3);
    add_background_object(create_aquabrick11_711(4416, 928), 3);
    add_background_object(create_aquabrick1_700(4480, 864), 3);
    add_background_object(create_aquabrick11_711(4416, 864), 3);
    add_background_object(create_aquabrick2_728(4416, 848), 3);
    add_background_object(create_aquabrick2_728(4480, 848), 3);
    add_background_object(create_aquabrick2_728(4344, 712), 3);
    add_background_object(create_aquabrick2_728(4536, 712), 3);
    add_background_object(create_aquabrick13_733(4328, 712), 3);
    add_background_object(create_aquabrick1_700(4536, 728), 3);
    add_background_object(create_aquabrick11_711(4344, 728), 3);
    add_background_object(create_aquabrick6_730(4600, 712), 3);
    add_background_object(create_aquabrick16_707(4592, 728), 3);
    add_background_object(create_aquabrick15_708(4328, 728), 3);
    add_background_object(create_aquabrick2_728(4408, 712), 3);
    add_background_object(create_aquabrick1_700(4408, 728), 3);
    add_background_object(create_aquabrick2_728(4472, 712), 3);
    add_background_object(create_aquabrick11_711(4472, 728), 3);
    add_background_object(create_aquabrick1_700(4928, 592), 3);
    add_background_object(create_aquabrick1_700(4928, 656), 3);
    add_background_object(create_aquabrick1_700(4928, 720), 3);
    add_background_object(create_aquabrick11_711(4928, 624), 3);
    add_background_object(create_aquabrick11_711(4928, 688), 3);
    add_background_object(create_aquabrick4_699(4984, 624), 3);
    add_background_object(create_aquabrick4_699(4984, 688), 3);
    add_background_object(create_aquabrick1_700(4928, 752), 3);
    add_background_object(create_atsewerpipe1_692(6208, 560), 3);
    add_background_object(create_atsewerpipe2_738(4736, 784), 3);
    add_background_object(create_atsewerpipe4_722(4832, 784), 3);
    add_background_object(create_atsewerpipe3_739(4768, 800), 3);
    add_background_object(create_aquabrick16_707(4984, 752), 3);
    add_background_object(create_aquabrick1_700(4864, 752), 3);
    add_background_object(create_aquabrick1_700(4800, 752), 3);
    add_background_object(create_aquabrick1_700(4736, 752), 3);
    add_background_object(create_aquabrick2_728(4800, 736), 3);
    add_background_object(create_aquabrick2_728(4736, 736), 3);
    add_background_object(create_aquabrick13_733(4720, 736), 3);
    add_background_object(create_aquabrick15_708(4720, 752), 3);
    add_background_object(create_aquabrick6_730(4544, 848), 3);
    add_background_object(create_aquabrick14_715(4912, 624), 3);
    add_background_object(create_aquabrick14_715(4912, 688), 3);
    add_background_object(create_aquabrick14_715(4912, 560), 3);
    add_background_object(create_aquabrick1_700(4928, 560), 3);
    add_background_object(create_aquabrick1_700(4864, 560), 3);
    add_background_object(create_aquabrick4_699(4984, 560), 3);
    add_background_object(create_aquabrick2_728(4864, 736), 3);
    add_background_object(create_aquabrick3_714(4928, 960), 3);
    add_background_object(create_aquabrick2_728(4992, 880), 3);
    add_background_object(create_aquabrick2_728(4928, 880), 3);
    add_background_object(create_aquabrick1_700(4928, 896), 3);
    add_background_object(create_aquabrick3_714(4928, 1024), 3);
    add_background_object(create_aquabrick11_711(7552, 1136), 3);
    add_background_object(create_aquabrick3_714(4928, 1152), 3);
    add_background_object(create_atladder_729(4040, 544), 3);
    add_background_object(create_atladder_729(4040, 576), 3);
    add_background_object(create_atladder_729(4040, 608), 3);
    add_background_object(create_atladder_729(4040, 640), 3);
    add_background_object(create_atladder_729(4040, 672), 3);
    add_background_object(create_aquabrick3_714(3648, 304), 3);
    add_background_object(create_aquabrick3_714(3648, 240), 3);
    add_background_object(create_aquabrick1_700(3712, 368), 3);
    add_background_object(create_aquabrick1_700(3648, 368), 3);
    add_background_object(create_aquabrick3_714(3648, 176), 3);
    add_background_object(create_aquabrick3_714(3776, 304), 3);
    add_background_object(create_aquabrick3_714(3776, 240), 3);
    add_background_object(create_aquabrick1_700(3840, 368), 3);
    add_background_object(create_aquabrick1_700(3776, 368), 3);
    add_background_object(create_aquabrick3_714(3776, 176), 3);
    add_background_object(create_aquabrick3_714(3904, 304), 3);
    add_background_object(create_aquabrick3_714(3904, 240), 3);
    add_background_object(create_aquabrick1_700(3968, 368), 3);
    add_background_object(create_aquabrick1_700(3904, 368), 3);
    add_background_object(create_aquabrick3_714(3904, 176), 3);
    add_background_object(create_aquabrick3_714(4160, 304), 3);
    add_background_object(create_aquabrick3_714(4160, 240), 3);
    add_background_object(create_aquabrick1_700(4224, 368), 3);
    add_background_object(create_aquabrick1_700(4160, 368), 3);
    add_background_object(create_aquabrick3_714(4160, 176), 3);
    add_background_object(create_aquabrick3_714(4288, 304), 3);
    add_background_object(create_aquabrick3_714(4288, 240), 3);
    add_background_object(create_aquabrick3_714(4288, 176), 3);
    add_background_object(create_aquabrickarch1_690(4224, 480), 3);
    add_background_object(create_aquabrickarch3_727(4096, 400), 3);
    add_background_object(create_aquabrickarch2_713(4080, 592), 3);
    add_background_object(create_aquabrickarch1_690(4080, 720), 3);
    add_background_object(create_lightray1_680(3576, 400), 3);
    add_background_object(create_lightray2_687(3528, 496), 3);
    add_background_object(create_lightray1_680(3560, 432), 3);
    add_background_object(create_lightray2_687(3688, 432), 3);
    add_background_object(create_lightray1_680(3704, 400), 3);
    add_background_object(create_lightray1_680(3544, 464), 3);
    add_background_object(create_aquaplant2_716(4872, 672), 3);
    add_background_object(create_aquaplant1_691(4728, 704), 3);
    add_background_object(create_aquabrick11_711(4544, 928), 3);
    add_background_object(create_aquabrick1_700(4608, 928), 3);
    add_background_object(create_aquabrick1_700(4736, 928), 3);
    add_background_object(create_aquabrick11_711(4672, 928), 3);
    add_background_object(create_aquabrick11_711(4800, 928), 3);
    add_background_object(create_aquabrick1_700(4864, 928), 3);
    add_background_object(create_aquabrick11_711(4928, 928), 3);
    add_background_object(create_aquabrick1_700(4992, 928), 3);
    add_background_object(create_aquabrick16_707(4536, 864), 3);
    add_background_object(create_aquabrick2_728(4544, 880), 3);
    add_background_object(create_aquabrick6_730(4736, 880), 3);
    add_background_object(create_aquabrick16_707(4728, 896), 3);
    add_background_object(create_aquabrick13_733(4784, 880), 3);
    add_background_object(create_aquabrick15_708(4784, 896), 3);
    add_background_object(create_aquabrick2_728(4736, 912), 3);
    add_background_object(create_aquabrick16_707(3920, 616), 3);
    add_background_object(create_aquabrick21_698(6208, 704), 3);
    add_background_object(create_aquabrick14_715(6192, 736), 3);
    add_background_object(create_atsewerpipe3_739(4800, 800), 3);
    add_background_object(create_atsewerpipe2_738(3752, 616), 3);
    add_background_object(create_atsewerpipe3_739(3784, 632), 3);
    add_background_object(create_atsewerpipe7_740(3816, 632), 3);
    add_background_object(create_atsewerpipe6_693(3832, 664), 3);
    add_background_object(create_atsewerpipe6_693(3832, 696), 3);
    add_background_object(create_atsewerpipe6_693(3832, 728), 3);
    add_background_object(create_atsewerpipe6_693(3832, 792), 3);
    add_background_object(create_atsewerpipe4_722(3912, 648), 3);
    add_background_object(create_atsewerpipe5_741(3880, 664), 3);
    add_background_object(create_atsewerpipe6_693(3880, 696), 3);
    add_background_object(create_atsewerpipe6_693(3880, 728), 3);
    add_background_object(create_atsewerpipe6_693(3880, 792), 3);
    add_background_object(create_atsewerpipe5_741(4496, 816), 3);
    add_background_object(create_atsewerpipe3_739(4528, 816), 3);
    add_background_object(create_atsewerpipe7_740(4560, 816), 3);
    add_background_object(create_atsewerpipe6_693(4576, 848), 3);
    add_background_object(create_atsewerpipe4_722(4216, 768), 3);
    add_background_object(create_atsewerpipe3_739(4176, 784), 3);
    add_background_object(create_atsewerpipe5_741(4232, 736), 3);
    add_background_object(create_atsewerpipe3_739(4264, 736), 3);
    add_background_object(create_atsewerpipe3_739(4296, 736), 3);
    add_background_object(create_atsewerpipe3_739(4184, 784), 3);
    add_background_object(create_aquabrick13_733(6192, 688), 3);
    add_background_object(create_aquabrick2_728(6208, 688), 3);
    add_background_object(create_aquabrick2_728(6272, 688), 3);
    add_background_object(create_atsewerpipe1_692(6336, 560), 3);
    add_background_object(create_aquabrick2_728(6336, 688), 3);
    add_background_object(create_aquabrick2_728(6400, 688), 3);
    add_background_object(create_aquabrick1_700(6400, 560), 3);
    add_background_object(create_aquabrick1_700(6336, 560), 3);
    add_background_object(create_aquabrick1_700(6272, 560), 3);
    add_background_object(create_aquabrick1_700(6208, 560), 3);
    add_background_object(create_aquabrick15_708(6192, 560), 3);
    add_background_object(create_aquabrick21_698(6208, 432), 3);
    add_background_object(create_aquabrick14_715(6192, 496), 3);
    add_background_object(create_aquabrick14_715(6192, 432), 3);
    add_background_object(create_aquabrick1_700(6400, 704), 3);
    add_background_object(create_aquabrick1_700(6336, 704), 3);
    add_background_object(create_aquabrick1_700(6272, 704), 3);
    add_background_object(create_aquabrick1_700(6208, 704), 3);
    add_background_object(create_aquabrick14_715(6192, 704), 3);
    add_background_object(create_aquabrickslope1_719(5952, 864), 3);
    add_background_object(create_aquabrickslope2_720(6080, 896), 3);
    add_background_object(create_aquabrick3_714(4672, 496), 3);
    add_background_object(create_aquabrick3_714(4672, 432), 3);
    add_background_object(create_aquabrick3_714(4800, 496), 3);
    add_background_object(create_aquabrick3_714(4800, 432), 3);
    add_background_object(create_aquabrick4_699(4984, 432), 3);
    add_background_object(create_aquabrick4_699(4984, 496), 3);
    add_background_object(create_aquabrick1_700(4992, 400), 3);
    add_background_object(create_aquabrick1_700(6016, 400), 3);
    add_background_object(create_aquabrick1_700(6144, 400), 3);
    add_background_object(create_aquabrick21_698(6208, 304), 3);
    add_background_object(create_aquabrick3_714(6336, 304), 3);
    add_background_object(create_aquabrick3_714(6208, 304), 3);
    add_background_object(create_aquabrick3_714(6080, 304), 3);
    add_background_object(create_aquabrick11_711(6144, 368), 3);
    add_background_object(create_aquabrick1_700(6080, 368), 3);
    add_background_object(create_aquabrick11_711(6080, 400), 3);
    add_background_object(create_aquabrick11_711(6016, 368), 3);
    add_background_object(create_aquabrick11_711(5952, 400), 3);
    add_background_object(create_aquabrick11_711(4992, 368), 3);
    add_background_object(create_aquabrick1_700(5952, 368), 3);
    add_background_object(create_aquabrick5_706(4864, 304), 3);
    add_background_object(create_aquabrick3_714(5952, 304), 3);
    add_background_object(create_aquabrick3_714(4928, 304), 3);
    add_background_object(create_aquabrick3_714(4416, 368), 3);
    add_background_object(create_aquabrick3_714(4416, 304), 3);
    add_background_object(create_aquabrick3_714(4544, 368), 3);
    add_background_object(create_aquabrick3_714(4544, 304), 3);
    add_background_object(create_aquabrick3_714(4672, 368), 3);
    add_background_object(create_aquabrick3_714(4672, 304), 3);
    add_background_object(create_aquabrick3_714(4736, 368), 3);
    add_background_object(create_aquabrick3_714(4736, 304), 3);
    add_background_object(create_aquabrick3_714(4416, 176), 3);
    add_background_object(create_aquabrick3_714(4544, 176), 3);
    add_background_object(create_aquabrick3_714(4672, 176), 3);
    add_background_object(create_aquabrick3_714(4800, 176), 3);
    add_background_object(create_aquabrick3_714(4928, 176), 3);
    add_background_object(create_aquabrick3_714(5952, 176), 3);
    add_background_object(create_aquabrick3_714(6080, 176), 3);
    add_background_object(create_aquabrick3_714(6208, 176), 3);
    add_background_object(create_aquabrick3_714(6336, 176), 3);
    add_background_object(create_atsewerpipe1_692(6336, 800), 3);
    add_background_object(create_aquabrick2_728(6208, 928), 3);
    add_background_object(create_aquabrick2_728(6272, 928), 3);
    add_background_object(create_aquabrick2_728(6336, 928), 3);
    add_background_object(create_aquabrick2_728(6400, 928), 3);
    add_background_object(create_aquabrick1_700(6400, 944), 3);
    add_background_object(create_aquabrick1_700(6272, 944), 3);
    add_background_object(create_aquabrick1_700(4992, 896), 3);
    add_background_object(create_aquabrick11_711(6336, 944), 3);
    add_background_object(create_aquabrick3_714(5952, 944), 3);
    add_background_object(create_aquabrick3_714(5952, 1008), 3);
    add_background_object(create_aquabrick3_714(5952, 1072), 3);
    add_background_object(create_aquabrick3_714(6080, 1008), 3);
    add_background_object(create_aquabrick3_714(6080, 1072), 3);
    add_background_object(create_aquabrick3_714(6208, 976), 3);
    add_background_object(create_aquabrick3_714(6208, 1040), 3);
    add_background_object(create_aquabrick3_714(6208, 1104), 3);
    add_background_object(create_aquabrick3_714(6080, 1136), 3);
    add_background_object(create_aquabrick3_714(5952, 1136), 3);
    add_background_object(create_aquabrick3_714(4544, 1088), 3);
    add_background_object(create_aquabrick3_714(4672, 1088), 3);
    add_background_object(create_aquabrick3_714(4800, 1088), 3);
    add_background_object(create_aquabrick3_714(4928, 1088), 3);
    add_background_object(create_aquabrick6_730(6464, 688), 3);
    add_background_object(create_aquabrick4_699(6456, 704), 3);
    add_background_object(create_aquabrick4_699(6456, 736), 3);
    add_background_object(create_aquabrick16_707(6456, 560), 3);
    add_background_object(create_aquabrick4_699(6456, 496), 3);
    add_background_object(create_aquabrick4_699(6456, 432), 3);
    add_background_object(create_aquabrick3_714(6464, 304), 3);
    add_background_object(create_aquabrick3_714(6464, 176), 3);
    add_background_object(create_aquabrick3_714(4416, 240), 3);
    add_background_object(create_aquabrick3_714(4544, 240), 3);
    add_background_object(create_aquabrick3_714(4672, 240), 3);
    add_background_object(create_aquabrick3_714(4800, 240), 3);
    add_background_object(create_aquabrick3_714(4928, 240), 3);
    add_background_object(create_aquabrick3_714(5952, 240), 3);
    add_background_object(create_aquabrick3_714(6080, 240), 3);
    add_background_object(create_aquabrick3_714(6208, 240), 3);
    add_background_object(create_aquabrick3_714(6336, 240), 3);
    add_background_object(create_aquabrick3_714(6464, 240), 3);
    add_background_object(create_aquabrick3_714(6592, 304), 3);
    add_background_object(create_aquabrick1_700(5056, 928), 3);
    add_background_object(create_aquabrick6_730(5056, 880), 3);
    add_background_object(create_aquabrick16_707(5048, 896), 3);
    add_background_object(create_aquabrick2_728(5056, 912), 3);
    add_background_object(create_aquabrick11_711(5120, 928), 3);
    add_background_object(create_aquabrick2_728(5120, 912), 3);
    add_background_object(create_aquabrick3_714(5056, 960), 3);
    add_background_object(create_aquabrick3_714(5056, 1024), 3);
    add_background_object(create_aquabrick3_714(5056, 1152), 3);
    add_background_object(create_aquabrick3_714(5184, 960), 3);
    add_background_object(create_aquabrick3_714(5184, 1024), 3);
    add_background_object(create_aquabrick3_714(5184, 1152), 3);
    add_background_object(create_aquabrick3_714(5056, 1088), 3);
    add_background_object(create_aquabrick3_714(5184, 1088), 3);
    add_background_object(create_aquabrick3_714(5312, 960), 3);
    add_background_object(create_aquabrick3_714(5312, 1024), 3);
    add_background_object(create_aquabrick3_714(5312, 1152), 3);
    add_background_object(create_aquabrick3_714(5312, 1088), 3);
    add_background_object(create_aquabrick11_711(5248, 928), 3);
    add_background_object(create_aquabrick21_698(5312, 832), 3);
    add_background_object(create_aquabrick21_698(5312, 704), 3);
    add_background_object(create_aquabrick14_715(5296, 672), 3);
    add_background_object(create_aquabrick14_715(5296, 800), 3);
    add_background_object(create_aquabrick14_715(5296, 864), 3);
    add_background_object(create_aquabrick2_728(5248, 912), 3);
    add_background_object(create_aquabrick1_700(5056, 400), 3);
    add_background_object(create_aquabrick1_700(5056, 368), 3);
    add_background_object(create_aquabrick3_714(5056, 304), 3);
    add_background_object(create_aquabrick3_714(5056, 176), 3);
    add_background_object(create_aquabrick3_714(5056, 240), 3);
    add_background_object(create_aquabrick1_700(5120, 400), 3);
    add_background_object(create_aquabrick11_711(5120, 368), 3);
    add_background_object(create_aquabrick21_698(5312, 576), 3);
    add_background_object(create_aquabrick14_715(5296, 544), 3);
    add_background_object(create_aquabrick14_715(5296, 608), 3);
    add_background_object(create_aquabrick13_733(5264, 744), 3);
    add_background_object(create_aquabrickslope1_719(5312, 528), 3);
    add_background_object(create_aquabrickslope2_720(5440, 560), 3);
    add_background_object(create_aquabrick13_733(5296, 528), 3);
    add_background_object(create_aquabrick5_706(5440, 640), 3);
    add_background_object(create_aquabrickslope1_719(5312, 416), 3);
    add_background_object(create_aquabrickslope2_720(5440, 448), 3);
    add_background_object(create_aquabrick1_700(5184, 400), 3);
    add_background_object(create_aquabrick1_700(5184, 368), 3);
    add_background_object(create_aquabrick3_714(5184, 304), 3);
    add_background_object(create_aquabrick3_714(5184, 176), 3);
    add_background_object(create_aquabrick3_714(5184, 240), 3);
    add_background_object(create_aquabrick1_700(5248, 400), 3);
    add_background_object(create_aquabrick11_711(5248, 368), 3);
    add_background_object(create_aquabrick1_700(5312, 400), 3);
    add_background_object(create_aquabrick1_700(5312, 368), 3);
    add_background_object(create_aquabrick3_714(5312, 304), 3);
    add_background_object(create_aquabrick3_714(5312, 176), 3);
    add_background_object(create_aquabrick3_714(5312, 240), 3);
    add_background_object(create_aquabrick1_700(5376, 400), 3);
    add_background_object(create_aquabrick11_711(5376, 368), 3);
    add_background_object(create_aquabrick3_714(5440, 304), 3);
    add_background_object(create_aquabrick3_714(5440, 176), 3);
    add_background_object(create_aquabrick3_714(5440, 240), 3);
    add_background_object(create_atsewerpipe6_693(5304, 464), 3);
    add_background_object(create_atsewerpipe6_693(5304, 496), 3);
    add_background_object(create_aquabrick11_711(5824, 880), 3);
    add_background_object(create_aquabrick2_728(5824, 864), 3);
    add_background_object(create_aquabrick2_728(5888, 864), 3);
    add_background_object(create_aquabrick1_700(5888, 880), 3);
    add_background_object(create_aquabrick3_714(5824, 912), 3);
    add_background_object(create_aquabrick3_714(5824, 976), 3);
    add_background_object(create_aquabrick3_714(5824, 1040), 3);
    add_background_object(create_aquabrick4_699(5560, 672), 3);
    add_background_object(create_aquabrick1_700(5440, 400), 3);
    add_background_object(create_aquabrick1_700(5440, 368), 3);
    add_background_object(create_aquabrick1_700(5504, 368), 3);
    add_background_object(create_aquabrick11_711(5504, 400), 3);
    add_background_object(create_aquabrick16_707(5560, 496), 3);
    add_background_object(create_aquabrick4_699(5560, 432), 3);
    add_background_object(create_aquabrick1_700(5888, 400), 3);
    add_background_object(create_aquabrick11_711(5888, 368), 3);
    add_background_object(create_aquabrick11_711(5824, 400), 3);
    add_background_object(create_aquabrick1_700(5824, 368), 3);
    add_background_object(create_aquabrick3_714(5824, 304), 3);
    add_background_object(create_aquabrick3_714(5824, 176), 3);
    add_background_object(create_aquabrick3_714(5824, 240), 3);
    add_background_object(create_aquabrick1_700(5760, 400), 3);
    add_background_object(create_aquabrick11_711(5760, 368), 3);
    add_background_object(create_aquabrick11_711(5696, 400), 3);
    add_background_object(create_aquabrick1_700(5696, 368), 3);
    add_background_object(create_aquabrick3_714(5696, 304), 3);
    add_background_object(create_aquabrick3_714(5696, 176), 3);
    add_background_object(create_aquabrick3_714(5696, 240), 3);
    add_background_object(create_aquabrick1_700(5632, 400), 3);
    add_background_object(create_aquabrick11_711(5632, 368), 3);
    add_background_object(create_aquabrick11_711(5568, 400), 3);
    add_background_object(create_aquabrick1_700(5568, 368), 3);
    add_background_object(create_aquabrick3_714(5568, 304), 3);
    add_background_object(create_aquabrick3_714(5568, 176), 3);
    add_background_object(create_aquabrick3_714(5568, 240), 3);
    add_background_object(create_aquabrick3_714(5824, 1104), 3);
    add_background_object(create_aquabrick3_714(5824, 1168), 3);
    add_background_object(create_aquabrick11_711(5696, 880), 3);
    add_background_object(create_aquabrick2_728(5696, 864), 3);
    add_background_object(create_aquabrick9_742(5568, 600), 3);
    add_background_object(create_aquabrick2_728(5760, 864), 3);
    add_background_object(create_aquabrick1_700(5760, 880), 3);
    add_background_object(create_aquabrick3_714(5568, 1120), 3);
    add_background_object(create_aquabrick3_714(5440, 1120), 3);
    add_background_object(create_aquabrick3_714(5568, 1184), 3);
    add_background_object(create_aquabrick3_714(5440, 1184), 3);
    add_background_object(create_aquabrick15_708(5296, 432), 3);
    add_background_object(create_aquabrick5_706(5440, 768), 3);
    add_background_object(create_aquabrick4_699(5560, 736), 3);
    add_background_object(create_aquabrick4_699(5560, 800), 3);
    add_background_object(create_aquabrick5_706(5440, 896), 3);
    add_background_object(create_aquabrick5_706(5440, 992), 3);
    add_background_object(create_aquabrick3_714(5312, 1216), 3);
    add_background_object(create_aquabrick3_714(5440, 1248), 3);
    add_background_object(create_aquabrick3_714(5568, 1248), 3);
    add_background_object(create_aquabrick1_700(5568, 1088), 3);
    add_background_object(create_aquabrick1_700(5632, 1088), 3);
    add_background_object(create_aquabrick4_699(5560, 864), 3);
    add_background_object(create_aquabrick4_699(5560, 928), 3);
    add_background_object(create_aquabrick4_699(5560, 992), 3);
    add_background_object(create_aquabrick16_707(5560, 1056), 3);
    add_background_object(create_aquabrick2_728(5568, 1072), 3);
    add_background_object(create_aquabrick2_728(5632, 1072), 3);
    add_background_object(create_aquabrick13_733(5680, 864), 3);
    add_background_object(create_aquabrick14_715(5680, 880), 3);
    add_background_object(create_atsewerpipe3_739(4616, 720), 3);
    add_background_object(create_atsewerpipe4_722(4648, 704), 3);
    add_background_object(create_atsewerpipe6_693(4664, 672), 3);
    add_background_object(create_atsewerpipe6_693(4664, 640), 3);
    add_background_object(create_atsewerpipe5_741(4664, 608), 3);
    add_background_object(create_atsewerpipe3_739(4696, 608), 3);
    add_background_object(create_atsewerpipe4_722(4728, 592), 3);
    add_background_object(create_atsewerpipe2_738(4624, 736), 3);
    add_background_object(create_atsewerpipe3_739(4656, 752), 3);
    add_background_object(create_atsewerpipe3_739(4688, 752), 3);
    add_background_object(create_atsewerpipe6_693(4624, 688), 3);
    add_background_object(create_atsewerpipe6_693(4624, 672), 3);
    add_background_object(create_atsewerpipe7_740(4608, 640), 3);
    add_background_object(create_atsewerpipe3_739(4576, 640), 3);
    add_background_object(create_atsewerpipe3_739(4544, 640), 3);
    add_background_object(create_atsewerpipe2_738(4512, 624), 3);
    add_background_object(create_atsewerpipe2_738(4408, 760), 3);
    add_background_object(create_atsewerpipe3_739(4440, 776), 3);
    add_background_object(create_atsewerpipe3_739(4472, 776), 3);
    add_background_object(create_atsewerpipe4_722(4504, 760), 3);
    add_background_object(create_aquabrick9_742(5592, 608), 3);
    add_background_object(create_atsewerpipe3_739(5584, 504), 3);
    add_background_object(create_atsewerpipe3_739(5616, 504), 3);
    add_background_object(create_atsewerpipe4_722(5648, 488), 3);
    add_background_object(create_atsewerpipe6_693(5664, 456), 3);
    add_background_object(create_atsewerpipe2_738(5632, 432), 3);
    add_background_object(create_atsewerpipe3_739(5680, 448), 3);
    add_background_object(create_atsewerpipe3_739(5712, 448), 3);
    add_background_object(create_atsewerpipe3_739(5744, 448), 3);
    add_background_object(create_atsewerpipe4_722(5776, 432), 3);
    add_background_object(create_atsewerpipe3_739(6160, 704), 3);
    add_background_object(create_atsewerpipe3_739(6128, 704), 3);
    add_background_object(create_atsewerpipe2_738(6096, 688), 3);
    add_background_object(create_atsewerpipe6_693(6096, 656), 3);
    add_background_object(create_atsewerpipe6_693(6096, 624), 3);
    add_background_object(create_atsewerpipe6_693(6096, 592), 3);
    add_background_object(create_atsewerpipe6_693(6096, 560), 3);
    add_background_object(create_atsewerpipe7_740(6080, 528), 3);
    add_background_object(create_atsewerpipe3_739(6048, 528), 3);
    add_background_object(create_atsewerpipe2_738(5984, 512), 3);
    add_background_object(create_atsewerpipe6_693(5984, 480), 3);
    add_background_object(create_atsewerpipe6_693(5984, 448), 3);
    add_background_object(create_atsewerpipe3_739(6160, 568), 3);
    add_background_object(create_atsewerpipe3_739(6128, 568), 3);
    add_background_object(create_atsewerpipe3_739(6096, 568), 3);
    add_background_object(create_atsewerpipe3_739(6064, 568), 3);
    add_background_object(create_atsewerpipe2_738(6032, 552), 3);
    add_background_object(create_atsewerpipe6_693(6032, 520), 3);
    add_background_object(create_atsewerpipe3_739(6016, 528), 3);
    add_background_object(create_atsewerpipe5_741(6032, 488), 3);
    add_background_object(create_atsewerpipe3_739(6064, 488), 3);
    add_background_object(create_atsewerpipe3_739(6096, 488), 3);
    add_background_object(create_atsewerpipe4_722(6128, 472), 3);
    add_background_object(create_atsewerpipe6_693(6144, 440), 3);
    add_background_object(create_aquabrick3_714(512, 496), 3);
    add_background_object(create_aquabrick3_714(640, 496), 3);
    add_background_object(create_aquabrick3_714(384, 496), 3);
    add_background_object(create_aquabrick3_714(256, 496), 3);
    add_background_object(create_aquabrick3_714(768, 496), 3);
    add_background_object(create_aquabrick3_714(640, 432), 3);
    add_background_object(create_aquabrick3_714(768, 368), 3);
    add_background_object(create_atcolumn_726(6592, 432), 3);
    add_background_object(create_atcolumn_726(6592, 528), 3);
    add_background_object(create_atcolumn_726(6592, 624), 3);
    add_background_object(create_atcolumn_726(6592, 720), 3);
    add_background_object(create_atcolumn_726(6592, 816), 3);
    add_background_object(create_atcolumn_726(6592, 912), 3);
    add_background_object(create_atcolumn_726(6592, 1008), 3);
    add_background_object(create_atcolumn_726(6592, 1104), 3);
    add_background_object(create_atcolumn_726(6592, 1200), 3);
    add_background_object(create_atcolumn_726(6592, 1296), 3);
    add_background_object(create_aquabrick21_698(6912, 432), 3);
    add_background_object(create_aquabrick14_715(6896, 496), 3);
    add_background_object(create_aquabrick14_715(6896, 432), 3);
    add_background_object(create_aquabrick21_698(6784, 560), 3);
    add_background_object(create_aquabrick14_715(6768, 624), 3);
    add_background_object(create_aquabrick14_715(6768, 560), 3);
    add_background_object(create_aquabrick21_698(6784, 688), 3);
    add_background_object(create_aquabrick14_715(6768, 752), 3);
    add_background_object(create_aquabrick14_715(6768, 688), 3);
    add_background_object(create_aquabrick21_698(6784, 816), 3);
    add_background_object(create_aquabrick14_715(6768, 880), 3);
    add_background_object(create_aquabrick14_715(6768, 816), 3);
    add_background_object(create_aquabrick21_698(6784, 944), 3);
    add_background_object(create_aquabrick14_715(6768, 1008), 3);
    add_background_object(create_aquabrick14_715(6768, 944), 3);
    add_background_object(create_aquabrick5_706(6336, 976), 3);
    add_background_object(create_aquabrick3_714(6208, 1168), 3);
    add_background_object(create_aquabrick6_730(6464, 928), 3);
    add_background_object(create_aquabrick4_699(6456, 944), 3);
    add_background_object(create_aquabrick4_699(6456, 1008), 3);
    add_background_object(create_aquabrick4_699(6456, 1072), 3);
    add_background_object(create_aquabrick4_699(6456, 1136), 3);
    add_background_object(create_aquabrick1_700(6208, 800), 3);
    add_background_object(create_aquabrick15_708(6192, 800), 3);
    add_background_object(create_aquabrick1_700(6272, 800), 3);
    add_background_object(create_aquabrick1_700(6336, 800), 3);
    add_background_object(create_aquabrick1_700(6400, 800), 3);
    add_background_object(create_aquabrick16_707(6456, 800), 3);
    add_background_object(create_aquabrick1_700(6400, 1232), 3);
    add_background_object(create_aquabrick1_700(6336, 1232), 3);
    add_background_object(create_aquabrick1_700(6272, 1232), 3);
    add_background_object(create_aquabrick1_700(6208, 1232), 3);
    add_background_object(create_aquabrick4_699(6456, 1200), 3);
    add_background_object(create_aquabrick16_707(6456, 1232), 3);
    add_background_object(create_aquabrick21_698(6784, 1072), 3);
    add_background_object(create_aquabrick14_715(6768, 1072), 3);
    add_background_object(create_aquabrick5_706(6080, 1232), 3);
    add_background_object(create_aquabrick3_714(6080, 1168), 3);
    add_background_object(create_aquabrick3_714(5952, 1200), 3);
    add_background_object(create_aquabrick3_714(5824, 1232), 3);
    add_background_object(create_aquabrick3_714(5952, 1264), 3);
    add_background_object(create_aquabrick3_714(5952, 1328), 3);
    add_background_object(create_aquabrick3_714(5952, 1392), 3);
    add_background_object(create_aquabrick4_699(6200, 1264), 3);
    add_background_object(create_aquabrick4_699(6200, 1328), 3);
    add_background_object(create_aquabrick4_699(6200, 1392), 3);
    add_background_object(create_aquabrick2_728(6336, 1440), 3);
    add_background_object(create_aquabrick2_728(6272, 1440), 3);
    add_background_object(create_aquabrick2_728(6208, 1440), 3);
    add_background_object(create_aquabrick2_728(6400, 1440), 3);
    add_background_object(create_aquabrick6_730(6464, 1440), 3);
    add_background_object(create_aquabrick5_706(6848, 1072), 3);
    add_background_object(create_aquabrick5_706(6848, 944), 3);
    add_background_object(create_aquabrick5_706(6848, 816), 3);
    add_background_object(create_aquabrick5_706(6848, 688), 3);
    add_background_object(create_aquabrick3_714(6912, 368), 3);
    add_background_object(create_aquabrick3_714(6912, 624), 3);
    add_background_object(create_aquabrick3_714(6912, 560), 3);
    add_background_object(create_aquabrick3_714(7040, 496), 3);
    add_background_object(create_aquabrick3_714(7040, 432), 3);
    add_background_object(create_aquabrick3_714(7040, 368), 3);
    add_background_object(create_aquabrick3_714(7040, 624), 3);
    add_background_object(create_aquabrick3_714(7040, 560), 3);
    add_background_object(create_aquabrick3_714(6720, 304), 3);
    add_background_object(create_aquabrick13_733(6768, 544), 3);
    add_background_object(create_aquabrick2_728(6784, 544), 3);
    add_background_object(create_aquabrick2_728(6848, 544), 3);
    add_background_object(create_aquabrick1_700(7104, 1360), 3);
    add_background_object(create_aquabrick1_700(7040, 1360), 3);
    add_background_object(create_aquabrick13_733(7024, 1344), 3);
    add_background_object(create_aquabrick2_728(7040, 1344), 3);
    add_background_object(create_aquabrick15_708(7024, 1360), 3);
    add_background_object(create_aquabrick2_728(7104, 1344), 3);
    add_background_object(create_aquabrick4_699(6968, 1072), 3);
    add_background_object(create_aquabrick4_699(6968, 1008), 3);
    add_background_object(create_aquabrick4_699(6968, 944), 3);
    add_background_object(create_aquabrick4_699(6968, 880), 3);
    add_background_object(create_aquabrick4_699(6968, 816), 3);
    add_background_object(create_aquabrick4_699(6968, 752), 3);
    add_background_object(create_aquabrick4_699(6968, 688), 3);
    add_background_object(create_atcolumn_726(7136, 1104), 3);
    add_background_object(create_atcolumn_726(7136, 1200), 3);
    add_background_object(create_aquabrick3_714(7168, 1392), 3);
    add_background_object(create_aquabrick1_700(7232, 1360), 3);
    add_background_object(create_aquabrick1_700(7168, 1360), 3);
    add_background_object(create_aquabrick2_728(7168, 1344), 3);
    add_background_object(create_aquabrick2_728(7232, 1344), 3);
    add_background_object(create_atcolumn_726(7136, 1008), 3);
    add_background_object(create_atcolumn_726(7136, 912), 3);
    add_background_object(create_atcolumn_726(7136, 816), 3);
    add_background_object(create_atcolumn_726(7136, 720), 3);
    add_background_object(create_aquabrick1_700(6976, 688), 3);
    add_background_object(create_aquabrick3_714(7168, 496), 3);
    add_background_object(create_aquabrick3_714(7168, 432), 3);
    add_background_object(create_aquabrick3_714(7168, 368), 3);
    add_background_object(create_aquabrick3_714(7168, 624), 3);
    add_background_object(create_aquabrick3_714(7168, 560), 3);
    add_background_object(create_lightray1_680(5880, 432), 3);
    add_background_object(create_lightray1_680(5864, 464), 3);
    add_background_object(create_lightray2_687(5832, 528), 3);
    add_background_object(create_lightray1_680(5848, 496), 3);
    add_background_object(create_lightray1_680(6776, 432), 3);
    add_background_object(create_lightray1_680(6760, 464), 3);
    add_background_object(create_lightray2_687(6744, 496), 3);
    add_background_object(create_aquaplant1_691(6776, 512), 3);
    add_background_object(create_aquabrick3_714(5696, 1104), 3);
    add_background_object(create_aquabrick3_714(5696, 1168), 3);
    add_background_object(create_aquabrick3_714(5696, 1232), 3);
    add_background_object(create_aquabrick14_715(5680, 944), 3);
    add_background_object(create_aquabrick14_715(5680, 1008), 3);
    add_background_object(create_aquabrick1_700(6848, 1168), 3);
    add_background_object(create_aquabrick1_700(6784, 1168), 3);
    add_background_object(create_aquabrick1_700(6912, 1168), 3);
    add_background_object(create_aquabrick4_699(6968, 1136), 3);
    add_background_object(create_aquabrick14_715(6768, 1136), 3);
    add_background_object(create_lightray1_680(6048, 432), 3);
    add_background_object(create_lightray1_680(6032, 464), 3);
    add_background_object(create_lightray2_687(6016, 496), 3);
    add_background_object(create_aquabrick3_714(7296, 1392), 3);
    add_background_object(create_aquabrick14_715(7280, 1296), 3);
    add_background_object(create_aquabrick14_715(7280, 1232), 3);
    add_background_object(create_aquabrick3_714(7424, 1648), 3);
    add_background_object(create_aquabrick3_714(7424, 1584), 3);
    add_background_object(create_aquabrick14_715(7280, 1168), 3);
    add_background_object(create_aquabrick14_715(7280, 1104), 3);
    add_background_object(create_aquabrick1_700(7296, 688), 3);
    add_background_object(create_aquabrick1_700(7360, 688), 3);
    add_background_object(create_aquabrick3_714(7296, 496), 3);
    add_background_object(create_aquabrick3_714(7296, 432), 3);
    add_background_object(create_aquabrick3_714(7296, 368), 3);
    add_background_object(create_aquabrick3_714(7296, 624), 3);
    add_background_object(create_aquabrick3_714(7296, 560), 3);
    add_background_object(create_aquabrick3_714(6976, 176), 3);
    add_background_object(create_aquabrick3_714(6976, 240), 3);
    add_background_object(create_aquabrick3_714(6976, 304), 3);
    add_background_object(create_aquabrick3_714(7104, 176), 3);
    add_background_object(create_aquabrick3_714(7104, 240), 3);
    add_background_object(create_aquabrick3_714(7104, 304), 3);
    add_background_object(create_aquabrick3_714(7232, 176), 3);
    add_background_object(create_aquabrick3_714(7232, 240), 3);
    add_background_object(create_aquabrick3_714(7232, 304), 3);
    add_background_object(create_aquabrick3_714(3648, 112), 3);
    add_background_object(create_aquabrick3_714(3776, 112), 3);
    add_background_object(create_aquabrick3_714(3904, 112), 3);
    add_background_object(create_aquabrick3_714(4160, 112), 3);
    add_background_object(create_aquabrick3_714(4288, 112), 3);
    add_background_object(create_aquabrick3_714(4416, 112), 3);
    add_background_object(create_aquabrick3_714(4544, 112), 3);
    add_background_object(create_aquabrick3_714(4672, 112), 3);
    add_background_object(create_aquabrick3_714(4800, 112), 3);
    add_background_object(create_aquabrick3_714(4928, 112), 3);
    add_background_object(create_aquabrick3_714(5952, 112), 3);
    add_background_object(create_aquabrick3_714(6080, 112), 3);
    add_background_object(create_aquabrick3_714(5056, 112), 3);
    add_background_object(create_aquabrick3_714(5184, 112), 3);
    add_background_object(create_aquabrick3_714(5312, 112), 3);
    add_background_object(create_aquabrick3_714(5440, 112), 3);
    add_background_object(create_aquabrick3_714(5824, 112), 3);
    add_background_object(create_aquabrick3_714(5696, 112), 3);
    add_background_object(create_aquabrick3_714(5568, 112), 3);
    add_background_object(create_aquabrickslope1_719(7296, 1056), 3);
    add_background_object(create_aquabrickslope2_720(7424, 1088), 3);
    add_background_object(create_aquabrick14_715(7280, 1072), 3);
    add_background_object(create_aquabrick13_733(7280, 1056), 3);
    add_background_object(create_aquabrick3_714(7424, 1712), 3);
    add_background_object(create_aquabrick3_714(5824, 1296), 3);
    add_background_object(create_aquabrick3_714(5824, 1360), 3);
    add_background_object(create_aquabrick3_714(5696, 1296), 3);
    add_background_object(create_aquabrick3_714(7424, 1776), 3);
    add_background_object(create_aquabrick3_714(7424, 1808), 3);
    add_background_object(create_aquabrick3_714(4544, 1216), 3);
    add_background_object(create_aquabrick3_714(4672, 1216), 3);
    add_background_object(create_aquabrick3_714(4800, 1216), 3);
    add_background_object(create_aquabrick3_714(4928, 1216), 3);
    add_background_object(create_aquabrick3_714(5056, 1216), 3);
    add_background_object(create_aquabrick3_714(5184, 1216), 3);
    add_background_object(create_aquabrick3_714(4544, 1280), 3);
    add_background_object(create_aquabrick3_714(4672, 1280), 3);
    add_background_object(create_aquabrick3_714(4800, 1280), 3);
    add_background_object(create_aquabrick3_714(4928, 1280), 3);
    add_background_object(create_aquabrick3_714(5056, 1280), 3);
    add_background_object(create_aquabrick3_714(5184, 1280), 3);
    add_background_object(create_aquabrick3_714(5312, 1280), 3);
    add_background_object(create_aquabrick3_714(5440, 1312), 3);
    add_background_object(create_aquabrick3_714(5568, 1312), 3);
    add_background_object(create_aquabrick3_714(5696, 1360), 3);
    add_background_object(create_aquabrick2_728(7552, 1120), 3);
    add_background_object(create_aquabrick1_700(7616, 1136), 3);
    add_background_object(create_aquabrick2_728(7616, 1120), 3);
    add_background_object(create_aquabrick11_711(7680, 1136), 3);
    add_background_object(create_aquabrick2_728(7680, 1120), 3);
    add_background_object(create_aquabrick11_711(7808, 1136), 3);
    add_background_object(create_aquabrick2_728(7808, 1120), 3);
    add_background_object(create_aquabrick1_700(7872, 1136), 3);
    add_background_object(create_aquabrick2_728(7872, 1120), 3);
    add_background_object(create_atwaterfaucet_743(7760, 856), 3);
    add_background_object(create_atwaterfaucet4_744(1040, 1000), 3);
    add_background_object(create_atwaterfaucet2_745(7808, 856), 3);
    add_background_object(create_atwaterfaucet3_705(7904, 784), 3);
    add_background_object(create_aquabrick13_733(7792, 1120), 3);
    add_background_object(create_aquabrick6_730(7744, 1120), 3);
    add_background_object(create_aquabrick15_708(7792, 1136), 3);
    add_background_object(create_aquabrick16_707(7736, 1136), 3);
    add_background_object(create_aquabrick2_728(7744, 1168), 3);
    add_background_object(create_watervent_746(7744, 1168), 3);
    add_background_object(create_aquabrick2_728(7872, 848), 3);
    add_background_object(create_aquabrick13_733(7856, 848), 3);
    add_background_object(create_aquabrick11_711(7872, 864), 3);
    add_background_object(create_aquabrick15_708(7856, 864), 3);
    add_background_object(create_aquabrick1_700(7424, 688), 3);
    add_background_object(create_aquabrick1_700(7488, 688), 3);
    add_background_object(create_aquabrick3_714(7424, 496), 3);
    add_background_object(create_aquabrick3_714(7424, 432), 3);
    add_background_object(create_aquabrick3_714(7424, 368), 3);
    add_background_object(create_aquabrick3_714(7424, 624), 3);
    add_background_object(create_aquabrick3_714(7424, 560), 3);
    add_background_object(create_aquabrick3_714(7424, 624), 3);
    add_background_object(create_aquabrick1_700(7552, 688), 3);
    add_background_object(create_aquabrick1_700(7616, 688), 3);
    add_background_object(create_aquabrick3_714(7552, 496), 3);
    add_background_object(create_aquabrick3_714(7552, 432), 3);
    add_background_object(create_aquabrick3_714(7552, 368), 3);
    add_background_object(create_aquabrick3_714(7552, 624), 3);
    add_background_object(create_aquabrick3_714(7552, 560), 3);
    add_background_object(create_aquabrick1_700(7680, 688), 3);
    add_background_object(create_aquabrick1_700(7744, 688), 3);
    add_background_object(create_aquabrick3_714(7680, 496), 3);
    add_background_object(create_aquabrick3_714(7680, 432), 3);
    add_background_object(create_aquabrick3_714(7680, 368), 3);
    add_background_object(create_aquabrick3_714(7680, 624), 3);
    add_background_object(create_aquabrick3_714(7680, 560), 3);
    add_background_object(create_aquabrick3_714(7680, 624), 3);
    add_background_object(create_aquabrick3_714(7552, 624), 3);
    add_background_object(create_atwaterfaucet3_705(7904, 720), 3);
    add_background_object(create_aquabrick1_700(7808, 688), 3);
    add_background_object(create_aquabrick1_700(7872, 688), 3);
    add_background_object(create_aquabrick3_714(7808, 496), 3);
    add_background_object(create_aquabrick3_714(7808, 432), 3);
    add_background_object(create_aquabrick3_714(7808, 368), 3);
    add_background_object(create_aquabrick3_714(7808, 624), 3);
    add_background_object(create_aquabrick3_714(7808, 560), 3);
    add_background_object(create_aquabrick3_714(7936, 496), 3);
    add_background_object(create_aquabrick3_714(7936, 432), 3);
    add_background_object(create_aquabrick3_714(7936, 368), 3);
    add_background_object(create_aquabrick3_714(7936, 624), 3);
    add_background_object(create_aquabrick3_714(7936, 560), 3);
    add_background_object(create_aquabrick3_714(7808, 624), 3);
    add_background_object(create_aquabrick11_711(7936, 1136), 3);
    add_background_object(create_aquabrick2_728(7936, 1120), 3);
    add_background_object(create_aquabrick1_700(8000, 1136), 3);
    add_background_object(create_aquabrick2_728(8000, 1120), 3);
    add_background_object(create_aquabrickslope1_719(7936, 848), 3);
    add_background_object(create_aquabrickslope2_720(8064, 880), 3);
    add_background_object(create_aquabrick2_728(8192, 912), 3);
    add_background_object(create_aquabrick11_711(8256, 928), 3);
    add_background_object(create_aquabrick2_728(8256, 912), 3);
    add_background_object(create_aquabrick11_711(8384, 928), 3);
    add_background_object(create_aquabrick21_698(8192, 1088), 3);
    add_background_object(create_aquabrick2_728(7872, 1328), 3);
    add_background_object(create_aquabrick1_700(7808, 1344), 3);
    add_background_object(create_aquabrick2_728(7808, 1328), 3);
    add_background_object(create_aquabrick1_700(7936, 1344), 3);
    add_background_object(create_aquabrick2_728(7936, 1328), 3);
    add_background_object(create_aquabrick14_715(8176, 1120), 3);
    add_background_object(create_aquabrick11_711(8000, 1344), 3);
    add_background_object(create_aquabrick1_700(8000, 1168), 3);
    add_background_object(create_aquabrick1_700(7936, 1168), 3);
    add_background_object(create_aquabrick6_730(8064, 1120), 3);
    add_background_object(create_aquabrick4_699(8056, 1136), 3);
    add_background_object(create_aquabrick1_700(7872, 1168), 3);
    add_background_object(create_aquabrick1_700(7808, 1168), 3);
    add_background_object(create_aquabrick5_706(7680, 1296), 3);
    add_background_object(create_aquabrick4_699(7800, 1200), 3);
    add_background_object(create_aquabrick4_699(7800, 1264), 3);
    add_background_object(create_aquabrick4_699(8696, 1248), 3);
    add_background_object(create_aquabrick11_711(7872, 1344), 3);
    add_background_object(create_aquabrickslope3_731(8896, 1456), 3);
    add_background_object(create_aquabrickslope1_719(9152, 1424), 3);
    add_background_object(create_aquabrickslope4_732(9024, 1424), 3);
    add_background_object(create_aquabrickslope2_720(9280, 1456), 3);
    add_background_object(create_aquabrick11_711(8832, 1504), 3);
    add_background_object(create_aquabrick3_714(8704, 1504), 3);
    add_background_object(create_aquabrick3_714(8704, 1568), 3);
    add_background_object(create_aquabrick3_714(8832, 1536), 3);
    add_background_object(create_aquabrick3_714(8832, 1600), 3);
    add_background_object(create_aquabrick3_714(8704, 1632), 3);
    add_background_object(create_aquabrick3_714(8960, 1664), 3);
    add_background_object(create_aquabrick3_714(8960, 1536), 3);
    add_background_object(create_aquabrick3_714(8960, 1600), 3);
    add_background_object(create_aquabrick3_714(9024, 1536), 3);
    add_background_object(create_aquabrick3_714(9152, 1536), 3);
    add_background_object(create_aquabrick3_714(9088, 1600), 3);
    add_background_object(create_aquabrick3_714(9216, 1600), 3);
    add_background_object(create_aquabrick3_714(9088, 1664), 3);
    add_background_object(create_aquabrick3_714(9216, 1664), 3);
    add_background_object(create_aquabrick3_714(9216, 1536), 3);
    add_background_object(create_aquabrick3_714(8832, 1664), 3);
    add_background_object(create_aquabrick3_714(9344, 1600), 3);
    add_background_object(create_aquabrick3_714(9344, 1664), 3);
    add_background_object(create_aquabrick11_711(9216, 1504), 3);
    add_background_object(create_aquabrick11_711(9088, 1504), 3);
    add_background_object(create_aquabrick3_714(7936, 1376), 3);
    add_background_object(create_aquabrick3_714(7808, 1376), 3);
    add_background_object(create_aquabrick3_714(8064, 1376), 3);
    add_background_object(create_aquabrick3_714(8192, 1376), 3);
    add_background_object(create_aquabrick3_714(8192, 1344), 3);
    add_background_object(create_aquabrick19_735(9408, 1304), 3);
    add_background_object(create_aquabrick20_737(9408, 1304), 3);
    add_background_object(create_aquabrick1_700(9408, 1504), 3);
    add_background_object(create_aquabrick3_714(9600, 1504), 3);
    add_background_object(create_aquabrick3_714(9472, 1504), 3);
    add_background_object(create_aquabrick3_714(9472, 1568), 3);
    add_background_object(create_aquabrick3_714(9472, 1632), 3);
    add_background_object(create_aquabrick3_714(9600, 1568), 3);
    add_background_object(create_aquabrick3_714(9600, 1632), 3);
    add_background_object(create_aquabrick14_715(9584, 1248), 3);
    add_background_object(create_aquabrick2_728(8320, 912), 3);
    add_background_object(create_aquabrick2_728(8384, 912), 3);
    add_background_object(create_aquabrick1_700(8192, 928), 3);
    add_background_object(create_aquabrick1_700(8320, 928), 3);
    add_background_object(create_aquabrick11_711(6208, 944), 3);
    add_background_object(create_aquabrickslope1_719(7936, 672), 3);
    add_background_object(create_aquabrickslope2_720(8064, 704), 3);
    add_background_object(create_aquabrick3_714(7936, 624), 3);
    add_background_object(create_atsewerpipe1_692(8192, 784), 3);
    add_background_object(create_aquabrick1_700(8256, 752), 3);
    add_background_object(create_aquabrick11_711(8192, 752), 3);
    add_background_object(create_aquabrick3_714(8192, 496), 3);
    add_background_object(create_aquabrick3_714(8192, 560), 3);
    add_background_object(create_aquabrick3_714(8192, 624), 3);
    add_background_object(create_aquabrick3_714(8064, 688), 3);
    add_background_object(create_aquabrick3_714(8192, 688), 3);
    add_background_object(create_aquabrick1_700(8384, 752), 3);
    add_background_object(create_aquabrick11_711(8320, 752), 3);
    add_background_object(create_aquabrick10_701(7968, 688), 3);
    add_background_object(create_aquabrick3_714(8064, 496), 3);
    add_background_object(create_aquabrick3_714(8064, 560), 3);
    add_background_object(create_aquabrick3_714(8064, 624), 3);
    add_background_object(create_aquabrick5_706(8320, 624), 3);
    add_background_object(create_aquabrick5_706(8320, 496), 3);
    add_background_object(create_aquabrick5_706(8064, 368), 3);
    add_background_object(create_aquabrick16_707(8440, 752), 3);
    add_background_object(create_aquabrick4_699(8440, 688), 3);
    add_background_object(create_aquabrick4_699(8440, 624), 3);
    add_background_object(create_aquabrick4_699(8440, 560), 3);
    add_background_object(create_aquabrick4_699(8440, 496), 3);
    add_background_object(create_lightray1_680(7800, 720), 3);
    add_background_object(create_lightray1_680(7784, 752), 3);
    add_background_object(create_lightray2_687(7768, 784), 3);
    add_background_object(create_aquabrick3_714(8576, 960), 3);
    add_background_object(create_aquabrick11_711(8768, 864), 3);
    add_background_object(create_aquabrick2_728(8704, 848), 3);
    add_background_object(create_aquabrick1_700(8704, 864), 3);
    add_background_object(create_aquabrick3_714(8704, 960), 3);
    add_background_object(create_aquabrickslope3_731(8448, 880), 3);
    add_background_object(create_aquabrickslope4_732(8576, 848), 3);
    add_background_object(create_aquabrick3_714(8704, 896), 3);
    add_background_object(create_aquabrick21_698(8832, 768), 3);
    add_background_object(create_aquabrick14_715(8816, 768), 3);
    add_background_object(create_aquabrick15_708(8816, 832), 3);
    add_background_object(create_aquabrick2_728(8768, 848), 3);
    add_background_object(create_aquaplant1_691(7816, 824), 3);
    add_background_object(create_atsewerpipe6_693(5560, 528), 3);
    add_background_object(create_atsewerpipe6_693(5560, 560), 3);
    add_background_object(create_atsewerpipe6_693(6200, 592), 3);
    add_background_object(create_atsewerpipe6_693(6200, 624), 3);
    add_background_object(create_atsewerpipe6_693(6200, 656), 3);
    add_background_object(create_atsewerpipe6_693(6456, 592), 3);
    add_background_object(create_atsewerpipe6_693(6456, 624), 3);
    add_background_object(create_atsewerpipe6_693(6456, 656), 3);
    add_background_object(create_atsewerpipe6_693(6200, 832), 3);
    add_background_object(create_atsewerpipe6_693(6200, 864), 3);
    add_background_object(create_atsewerpipe6_693(6200, 896), 3);
    add_background_object(create_atsewerpipe6_693(6456, 832), 3);
    add_background_object(create_atsewerpipe6_693(6456, 864), 3);
    add_background_object(create_atsewerpipe6_693(6456, 896), 3);
    add_background_object(create_atsewerpipe6_693(8184, 816), 3);
    add_background_object(create_atsewerpipe6_693(8184, 848), 3);
    add_background_object(create_atsewerpipe6_693(8184, 880), 3);
    add_background_object(create_atsewerpipe6_693(8440, 816), 3);
    add_background_object(create_atsewerpipe6_693(8440, 848), 3);
    add_background_object(create_atsewerpipe6_693(8440, 880), 3);
    add_background_object(create_atsewerpipe6_693(8440, 784), 3);
    add_background_object(create_atsewerpipe6_693(8184, 784), 3);
    add_background_object(create_aquabrick13_733(8816, 752), 3);
    add_background_object(create_atsewerpipe8_704(8720, 592), 3);
    add_background_object(create_atsewerpipe11_703(8720, 432), 3);
    add_background_object(create_atsewerpipe9_689(8592, 432), 3);
    add_background_object(create_atsewerpipe9_689(8464, 432), 3);
    add_background_object(create_aquabrick3_714(8960, 800), 3);
    add_background_object(create_aquabrick3_714(8960, 832), 3);
    add_background_object(create_aquabrick3_714(9088, 800), 3);
    add_background_object(create_aquadirt_712(8832, 752), 3);
    add_background_object(create_aquadirt2_697(8848, 744), 3);
    add_background_object(create_aquabrick3_714(9088, 832), 3);
    add_background_object(create_aquatree1_724(8992, 608), 3);
    add_background_object(create_aquabrick3_714(320, 688), 3);
    add_background_object(create_aquabrick10_701(384, 992), 3);
    add_background_object(create_aquabrickslope1_719(256, 912), 3);
    add_background_object(create_aquabrickslope2_720(384, 944), 3);
    add_background_object(create_aquabrick3_714(192, 688), 3);
    add_background_object(create_aquabrick3_714(192, 624), 3);
    add_background_object(create_aquabrick1_700(192, 752), 3);
    add_background_object(create_aquabrick3_714(192, 560), 3);
    add_background_object(create_aquabrick3_714(192, 496), 3);
    add_background_object(create_aquabrick3_714(0, 688), 3);
    add_background_object(create_aquabrick3_714(0, 624), 3);
    add_background_object(create_aquabrick1_700(64, 752), 3);
    add_background_object(create_aquabrick1_700(0, 752), 3);
    add_background_object(create_aquabrick3_714(0, 560), 3);
    add_background_object(create_aquabrick3_714(0, 496), 3);
    add_background_object(create_aquabrick1_700(128, 1184), 3);
    add_background_object(create_aquabrick3_714(128, 1216), 3);
    add_background_object(create_aquabrick2_728(-64, 912), 3);
    add_background_object(create_aquabrick2_728(0, 912), 3);
    add_background_object(create_aquabrick1_700(-64, 928), 3);
    add_background_object(create_aquabrick11_711(0, 928), 3);
    add_background_object(create_aquabrick3_714(0, 1216), 3);
    add_background_object(create_lightray1_680(56, 784), 3);
    add_background_object(create_lightray2_687(40, 816), 3);
    add_background_object(create_aquabrick16_707(120, 752), 3);
    add_background_object(create_aquabrick15_708(176, 752), 3);
    add_background_object(create_aquabrick14_715(176, 688), 3);
    add_background_object(create_aquabrick4_699(120, 688), 3);
    add_background_object(create_aquabrick4_699(120, 624), 3);
    add_background_object(create_aquabrick14_715(176, 624), 3);
    add_background_object(create_aquabrick4_699(120, 560), 3);
    add_background_object(create_aquabrick14_715(176, 560), 3);
    add_background_object(create_aquabrick4_699(120, 496), 3);
    add_background_object(create_aquabrick14_715(176, 496), 3);
    add_background_object(create_aquabrick3_714(384, 432), 3);
    add_background_object(create_aquabrick3_714(320, 432), 3);
    add_background_object(create_aquabrick3_714(384, 368), 3);
    add_background_object(create_aquabrick3_714(256, 368), 3);
    add_background_object(create_aquabrick3_714(192, 432), 3);
    add_background_object(create_aquabrick3_714(192, 368), 3);
    add_background_object(create_aquabrick3_714(0, 432), 3);
    add_background_object(create_aquabrick3_714(0, 368), 3);
    add_background_object(create_aquabrick4_699(120, 432), 3);
    add_background_object(create_aquabrick14_715(176, 432), 3);
    add_background_object(create_aquabrick4_699(120, 368), 3);
    add_background_object(create_aquabrick14_715(176, 368), 3);
    add_background_object(create_aquabrick3_714(384, 304), 3);
    add_background_object(create_aquabrick3_714(320, 304), 3);
    add_background_object(create_aquabrick3_714(192, 304), 3);
    add_background_object(create_aquabrick3_714(0, 304), 3);
    add_background_object(create_aquabrick4_699(120, 304), 3);
    add_background_object(create_aquabrick14_715(176, 304), 3);
    add_background_object(create_aquabrick3_714(384, 240), 3);
    add_background_object(create_aquabrick3_714(256, 240), 3);
    add_background_object(create_aquabrick3_714(192, 240), 3);
    add_background_object(create_aquabrick3_714(0, 240), 3);
    add_background_object(create_aquabrick4_699(120, 240), 3);
    add_background_object(create_aquabrick14_715(176, 240), 3);
    add_background_object(create_aquabrick3_714(384, 176), 3);
    add_background_object(create_aquabrick3_714(320, 176), 3);
    add_background_object(create_aquabrick3_714(384, 112), 3);
    add_background_object(create_aquabrick3_714(256, 112), 3);
    add_background_object(create_aquabrick3_714(192, 176), 3);
    add_background_object(create_aquabrick3_714(192, 112), 3);
    add_background_object(create_aquabrick3_714(0, 176), 3);
    add_background_object(create_aquabrick3_714(0, 112), 3);
    add_background_object(create_aquabrick4_699(120, 176), 3);
    add_background_object(create_aquabrick14_715(176, 176), 3);
    add_background_object(create_aquabrick4_699(120, 112), 3);
    add_background_object(create_aquabrick14_715(176, 112), 3);
    add_background_object(create_aquabrick3_714(384, 48), 3);
    add_background_object(create_aquabrick3_714(256, 48), 3);
    add_background_object(create_aquabrick3_714(192, 48), 3);
    add_background_object(create_aquabrick3_714(0, 48), 3);
    add_background_object(create_aquabrick4_699(120, 48), 3);
    add_background_object(create_aquabrick14_715(176, 48), 3);
    add_background_object(create_aquabrick3_714(384, -16), 3);
    add_background_object(create_aquabrick3_714(256, -16), 3);
    add_background_object(create_aquabrick3_714(192, -16), 3);
    add_background_object(create_aquabrick3_714(0, -16), 3);
    add_background_object(create_aquabrick4_699(120, -16), 3);
    add_background_object(create_aquabrick14_715(176, -16), 3);
    add_background_object(create_aquabrick6_730(64, 912), 3);
    add_background_object(create_aquabrick4_699(56, 928), 3);
    add_background_object(create_aquabrick4_699(56, 992), 3);
    add_background_object(create_aquabrick4_699(56, 1120), 3);
    add_background_object(create_aquabrick2_728(128, 1168), 3);
    add_background_object(create_aquabrick13_733(240, 912), 3);
    add_background_object(create_aquabrick14_715(240, 928), 3);
    add_background_object(create_aquabrick14_715(240, 992), 3);
    add_background_object(create_aquabrick14_715(240, 1120), 3);
    add_background_object(create_aquabrick2_728(192, 1168), 3);
    add_background_object(create_aquabrick3_714(896, 1280), 3);
    add_background_object(create_aquabrick3_714(2432, 1280), 3);
    add_background_object(create_aquabrick3_714(896, 1344), 3);
    add_background_object(create_aquabrick3_714(2432, 1344), 3);
    add_background_object(create_aquabrick3_714(768, 1280), 3);
    add_background_object(create_aquabrick3_714(768, 1344), 3);
    add_background_object(create_aquabrick3_714(640, 1280), 3);
    add_background_object(create_aquabrick3_714(640, 1344), 3);
    add_background_object(create_aquabrick3_714(512, 1280), 3);
    add_background_object(create_aquabrick3_714(512, 1344), 3);
    add_background_object(create_aquabrick3_714(384, 1280), 3);
    add_background_object(create_aquabrick3_714(384, 1344), 3);
    add_background_object(create_aquabrick3_714(256, 1280), 3);
    add_background_object(create_aquabrick3_714(256, 1344), 3);
    add_background_object(create_aquabrick3_714(128, 1280), 3);
    add_background_object(create_aquabrick3_714(128, 1344), 3);
    add_background_object(create_aquabrick3_714(0, 1280), 3);
    add_background_object(create_aquabrick3_714(0, 1344), 3);
    add_background_object(create_aquabrick4_699(56, 1056), 3);
    add_background_object(create_aquabrick14_715(240, 1056), 3);
    add_background_object(create_aquabrick1_700(64, 1184), 3);
    add_background_object(create_aquabrick2_728(64, 1168), 3);
    add_background_object(create_aquabrick3_714(2688, 1088), 3);
    add_background_object(create_aquabrick3_714(2688, 1152), 3);
    add_background_object(create_aquabrick3_714(2688, 1216), 3);
    add_background_object(create_aquabrick3_714(2688, 1280), 3);
    add_background_object(create_aquabrick11_711(2752, 1056), 3);
    add_background_object(create_aquabrick3_714(2560, 1088), 3);
    add_background_object(create_aquabrick3_714(2560, 1152), 3);
    add_background_object(create_aquabrick3_714(2560, 1216), 3);
    add_background_object(create_aquabrick3_714(2560, 1280), 3);
    add_background_object(create_aquabrick1_700(2752, 688), 3);
    add_background_object(create_lightray1_680(2800, 720), 3);
    add_background_object(create_lightray1_680(2784, 752), 3);
    add_background_object(create_lightray1_680(2768, 784), 3);
    add_background_object(create_lightray2_687(2736, 848), 3);
    add_background_object(create_lightray1_680(2752, 816), 3);
    add_background_object(create_aquaplant1_691(1216, 608), 3);
    add_background_object(create_aquabrick1_700(3456, 640), 3);
    add_background_object(create_aquabrick11_711(3520, 640), 3);
    add_background_object(create_aquabrick1_700(3520, 608), 3);
    add_background_object(create_aquabrick11_711(3456, 608), 3);
    add_background_object(create_aquabrick14_715(3440, 608), 3);
    add_background_object(create_aquabrick4_699(3576, 608), 3);
    add_background_object(create_aquabrick1_700(3456, 704), 3);
    add_background_object(create_aquabrick11_711(3520, 704), 3);
    add_background_object(create_aquabrick1_700(3520, 672), 3);
    add_background_object(create_aquabrick11_711(3456, 672), 3);
    add_background_object(create_aquabrick14_715(3440, 672), 3);
    add_background_object(create_aquabrick4_699(3576, 672), 3);
    add_background_object(create_aquabrick16_707(3320, 624), 3);
    add_background_object(create_aquabrickarch1_690(3344, 656), 3);
    add_background_object(create_aquabrickarch1_690(3344, 720), 3);
    add_background_object(create_aquabrickarch1_690(3344, 784), 3);
    add_background_object(create_aquabrickarch1_690(3344, 848), 3);
    add_background_object(create_aquabrickarch1_690(3344, 912), 3);
    add_background_object(create_aquabrickarch1_690(3344, 976), 3);
    add_background_object(create_aquabrick1_700(7488, 720), 3);
    add_background_object(create_aquabrick1_700(7488, 752), 3);
    add_background_object(create_aquabrick1_700(7488, 816), 3);
    add_background_object(create_aquabrick1_700(7488, 848), 3);
    add_background_object(create_aquabrick1_700(7488, 880), 3);
    add_background_object(create_aquabrick1_700(7488, 912), 3);
    add_background_object(create_aquabrick1_700(7424, 912), 3);
    add_background_object(create_aquabrick1_700(7360, 912), 3);
    add_background_object(create_aquabrick13_733(7344, 896), 3);
    add_background_object(create_aquabrick2_728(7360, 896), 3);
    add_background_object(create_aquabrick14_715(7472, 720), 3);
    add_background_object(create_aquabrick15_708(7344, 912), 3);
    add_background_object(create_aquabrick4_699(7544, 720), 3);
    add_background_object(create_aquabrick4_699(7544, 848), 3);
    add_background_object(create_aquabrick6_730(3584, 848), 3);
    add_background_object(create_aquabrick13_733(3440, 848), 3);
    add_background_object(create_aquabrick2_728(3456, 848), 3);
    add_background_object(create_aquabrick2_728(3520, 848), 3);
    add_background_object(create_aquabrick2_728(1088, 1040), 3);
    add_background_object(create_aquabrick1_700(1024, 1056), 3);
    add_background_object(create_aquabrick11_711(1088, 1056), 3);
    add_background_object(create_aquabrick2_728(1152, 1040), 3);
    add_background_object(create_aquabrick2_728(1216, 1040), 3);
    add_background_object(create_aquabrick1_700(1152, 1056), 3);
    add_background_object(create_aquabrick11_711(1216, 1056), 3);
    add_background_object(create_aquabrick2_728(1280, 1040), 3);
    add_background_object(create_aquabrick2_728(1344, 1040), 3);
    add_background_object(create_aquabrick1_700(1280, 1056), 3);
    add_background_object(create_aquabrick11_711(1344, 1056), 3);
    add_background_object(create_aquabrick2_728(1408, 1040), 3);
    add_background_object(create_aquabrick2_728(1472, 1040), 3);
    add_background_object(create_aquabrick1_700(1408, 1056), 3);
    add_background_object(create_aquabrick11_711(1472, 1056), 3);
    add_background_object(create_aquabrick2_728(1536, 1040), 3);
    add_background_object(create_aquabrick2_728(1600, 1040), 3);
    add_background_object(create_aquabrick1_700(1536, 1056), 3);
    add_background_object(create_aquabrick11_711(1600, 1056), 3);
    add_background_object(create_aquabrick3_714(1024, 1088), 3);
    add_background_object(create_aquabrick3_714(1024, 1152), 3);
    add_background_object(create_aquabrick3_714(1024, 1216), 3);
    add_background_object(create_aquabrick3_714(1024, 1280), 3);
    add_background_object(create_aquabrick3_714(1024, 1344), 3);
    add_background_object(create_aquabrick3_714(1152, 1088), 3);
    add_background_object(create_aquabrick3_714(1152, 1152), 3);
    add_background_object(create_aquabrick3_714(1152, 1216), 3);
    add_background_object(create_aquabrick3_714(1152, 1280), 3);
    add_background_object(create_aquabrick3_714(1152, 1344), 3);
    add_background_object(create_aquabrick3_714(1280, 1088), 3);
    add_background_object(create_aquabrick3_714(1280, 1152), 3);
    add_background_object(create_aquabrick3_714(1280, 1216), 3);
    add_background_object(create_aquabrick3_714(1280, 1280), 3);
    add_background_object(create_aquabrick3_714(1280, 1344), 3);
    add_background_object(create_aquabrick3_714(1408, 1088), 3);
    add_background_object(create_aquabrick3_714(1408, 1152), 3);
    add_background_object(create_aquabrick3_714(1408, 1216), 3);
    add_background_object(create_aquabrick3_714(1408, 1280), 3);
    add_background_object(create_aquabrick3_714(1408, 1344), 3);
    add_background_object(create_aquabrick3_714(1536, 1088), 3);
    add_background_object(create_aquabrick3_714(1536, 1152), 3);
    add_background_object(create_aquabrick3_714(1536, 1216), 3);
    add_background_object(create_aquabrick3_714(1536, 1280), 3);
    add_background_object(create_aquabrick3_714(1536, 1344), 3);
    add_background_object(create_aquabrick3_714(2176, 1088), 3);
    add_background_object(create_aquabrick3_714(2176, 1152), 3);
    add_background_object(create_aquabrick3_714(2176, 1216), 3);
    add_background_object(create_aquabrick3_714(2176, 1280), 3);
    add_background_object(create_aquabrick3_714(2176, 1344), 3);
    add_background_object(create_aquabrick3_714(2304, 1088), 3);
    add_background_object(create_aquabrick3_714(2304, 1152), 3);
    add_background_object(create_aquabrick3_714(2304, 1216), 3);
    add_background_object(create_aquabrick3_714(2304, 1280), 3);
    add_background_object(create_aquabrick3_714(2304, 1344), 3);
    add_background_object(create_aquabrick3_714(1024, 80), 3);
    add_background_object(create_aquabrick3_714(1024, 208), 3);
    add_background_object(create_aquabrick1_700(1088, 272), 3);
    add_background_object(create_aquabrick1_700(1024, 272), 3);
    add_background_object(create_aquabrick3_714(1024, 144), 3);
    add_background_object(create_aquabrick3_714(1152, 80), 3);
    add_background_object(create_aquabrick3_714(1152, 208), 3);
    add_background_object(create_aquabrick1_700(1216, 272), 3);
    add_background_object(create_aquabrick1_700(1152, 272), 3);
    add_background_object(create_aquabrick3_714(1152, 144), 3);
    add_background_object(create_aquabrick21_698(1792, 816), 3);
    add_background_object(create_aquabrick6_730(1024, 912), 3);
    add_background_object(create_aquabrick5_706(2496, 704), 3);
    add_background_object(create_aquabrick4_699(2616, 704), 3);
    add_background_object(create_aquabrick5_706(2496, 832), 3);
    add_background_object(create_aquabrick4_699(2616, 768), 3);
    add_background_object(create_aquabrick1_700(1856, 944), 3);
    add_background_object(create_aquabrick3_714(1280, 208), 3);
    add_background_object(create_aquabrick1_700(1344, 272), 3);
    add_background_object(create_aquabrick1_700(1280, 272), 3);
    add_background_object(create_aquabrick3_714(1280, 144), 3);
    add_background_object(create_aquabrick21_698(1792, 688), 3);
    add_background_object(create_aquabrick5_706(896, 656), 3);
    add_background_object(create_aquabrick3_714(896, 208), 3);
    add_background_object(create_aquabrick5_706(896, 960), 3);
    add_background_object(create_aquabrickslope4_732(768, 912), 3);
    add_background_object(create_aquabrick4_699(1016, 992), 3);
    add_background_object(create_aquabrick16_707(1016, 928), 3);
    add_background_object(create_aquabrick4_699(1016, 960), 3);
    add_background_object(create_atwaterfaucet4_744(1040, 968), 3);
    add_background_object(create_aquabrick2_728(1024, 1040), 3);
    add_background_object(create_aquabrick2_728(1664, 1040), 3);
    add_background_object(create_aquabrick2_728(1728, 1040), 3);
    add_background_object(create_aquabrick1_700(1664, 1056), 3);
    add_background_object(create_aquabrick11_711(1728, 1056), 3);
    add_background_object(create_aquabrick3_714(1664, 1088), 3);
    add_background_object(create_aquabrick3_714(1664, 1152), 3);
    add_background_object(create_aquabrick3_714(1664, 1216), 3);
    add_background_object(create_aquabrick3_714(1664, 1280), 3);
    add_background_object(create_aquabrick3_714(1664, 1344), 3);
    add_background_object(create_aquabrick2_728(1792, 1040), 3);
    add_background_object(create_aquabrick2_728(1856, 1040), 3);
    add_background_object(create_aquabrick1_700(1792, 1056), 3);
    add_background_object(create_aquabrick11_711(1856, 1056), 3);
    add_background_object(create_aquabrick3_714(1792, 1088), 3);
    add_background_object(create_aquabrick3_714(1792, 1152), 3);
    add_background_object(create_aquabrick3_714(1792, 1216), 3);
    add_background_object(create_aquabrick3_714(1792, 1280), 3);
    add_background_object(create_aquabrick3_714(1792, 1344), 3);
    add_background_object(create_aquabrick2_728(1920, 1040), 3);
    add_background_object(create_aquabrick2_728(1984, 1040), 3);
    add_background_object(create_aquabrick1_700(1920, 1056), 3);
    add_background_object(create_aquabrick11_711(1984, 1056), 3);
    add_background_object(create_aquabrick3_714(1920, 1088), 3);
    add_background_object(create_aquabrick3_714(1920, 1152), 3);
    add_background_object(create_aquabrick3_714(1920, 1216), 3);
    add_background_object(create_aquabrick3_714(1920, 1280), 3);
    add_background_object(create_aquabrick3_714(1920, 1344), 3);
    add_background_object(create_aquabrick3_714(1920, 624), 3);
    add_background_object(create_aquabrick3_714(1920, 560), 3);
    add_background_object(create_aquabrick3_714(1920, 752), 3);
    add_background_object(create_aquabrick3_714(1920, 688), 3);
    add_background_object(create_aquabrick3_714(1920, 816), 3);
    add_background_object(create_aquabrick1_700(1920, 944), 3);
    add_background_object(create_aquabrick1_700(1984, 944), 3);
    add_background_object(create_aquabrick2_728(2048, 1040), 3);
    add_background_object(create_aquabrick2_728(2112, 1040), 3);
    add_background_object(create_aquabrick1_700(2048, 1056), 3);
    add_background_object(create_aquabrick11_711(2112, 1056), 3);
    add_background_object(create_aquabrick11_711(2176, 1056), 3);
    add_background_object(create_aquabrick3_714(2048, 1088), 3);
    add_background_object(create_aquabrick3_714(2048, 1152), 3);
    add_background_object(create_aquabrick3_714(2048, 1216), 3);
    add_background_object(create_aquabrick3_714(2048, 1280), 3);
    add_background_object(create_aquabrick3_714(2048, 1344), 3);
    add_background_object(create_aquabrick1_700(2048, 944), 3);
    add_background_object(create_aquabrick1_700(2112, 944), 3);
    add_background_object(create_aquabrick5_706(896, 272), 3);
    add_background_object(create_aquabrick5_706(896, 400), 3);
    add_background_object(create_aquabrick5_706(896, 528), 3);
    add_background_object(create_aquabrick4_699(1016, 304), 3);
    add_background_object(create_aquabrick4_699(1016, 368), 3);
    add_background_object(create_aquabrick4_699(1016, 432), 3);
    add_background_object(create_aquabrick4_699(1016, 496), 3);
    add_background_object(create_aquabrick4_699(1016, 560), 3);
    add_background_object(create_aquabrick4_699(1016, 688), 3);
    add_background_object(create_aquabrick16_707(1016, 752), 3);
    add_background_object(create_aquabrick3_714(1280, 80), 3);
    add_background_object(create_aquabrick3_714(1408, 208), 3);
    add_background_object(create_aquabrick1_700(1472, 272), 3);
    add_background_object(create_aquabrick1_700(1408, 272), 3);
    add_background_object(create_aquabrick3_714(1408, 144), 3);
    add_background_object(create_aquabrick3_714(1408, 80), 3);
    add_background_object(create_aquabrick3_714(1664, 208), 3);
    add_background_object(create_aquabrick1_700(1728, 272), 3);
    add_background_object(create_aquabrick1_700(1664, 272), 3);
    add_background_object(create_aquabrick3_714(1664, 144), 3);
    add_background_object(create_aquabrick3_714(1664, 80), 3);
    add_background_object(create_aquabrick21_698(1792, 304), 3);
    add_background_object(create_aquabrick14_715(1776, 304), 3);
    add_background_object(create_aquabrick14_715(1776, 688), 3);
    add_background_object(create_aquabrick14_715(1776, 368), 3);
    add_background_object(create_aquabrick3_714(1792, 240), 3);
    add_background_object(create_aquabrick3_714(1920, 496), 3);
    add_background_object(create_aquabrick3_714(1792, 176), 3);
    add_background_object(create_aquabrick3_714(1920, 432), 3);
    add_background_object(create_aquabrick3_714(1792, 112), 3);
    add_background_object(create_aquabrick3_714(1920, 368), 3);
    add_background_object(create_aquabrick14_715(1776, 752), 3);
    add_background_object(create_aquabrick14_715(1776, 816), 3);
    add_background_object(create_aquabrick2_728(1344, 864), 3);
    add_background_object(create_aquabrick1_700(1344, 944), 3);
    add_background_object(create_aquabrick11_711(1408, 944), 3);
    add_background_object(create_aquabrick13_733(1328, 864), 3);
    add_background_object(create_aquabrick15_708(1328, 944), 3);
    add_background_object(create_aquabrick2_728(1408, 864), 3);
    add_background_object(create_aquabrick2_728(1216, 640), 3);
    add_background_object(create_aquabrick1_700(1024, 656), 3);
    add_background_object(create_aquabrick1_700(1216, 656), 3);
    add_background_object(create_aquabrick11_711(1152, 656), 3);
    add_background_object(create_aquabrick6_730(1280, 640), 3);
    add_background_object(create_aquabrick16_707(1272, 656), 3);
    add_background_object(create_aquabrick2_728(1152, 640), 3);
    add_background_object(create_aquabrick3_714(2048, 368), 3);
    add_background_object(create_aquabrick3_714(2176, 368), 3);
    add_background_object(create_aquabrick3_714(1536, 208), 3);
    add_background_object(create_aquabrick1_700(1600, 272), 3);
    add_background_object(create_aquabrick1_700(1536, 272), 3);
    add_background_object(create_aquabrick3_714(1536, 144), 3);
    add_background_object(create_aquabrick3_714(1536, 80), 3);
    add_background_object(create_aquabrick1_700(1792, 944), 3);
    add_background_object(create_aquabrick1_700(1664, 944), 3);
    add_background_object(create_aquabrick2_728(1664, 864), 3);
    add_background_object(create_aquabrick2_728(1728, 864), 3);
    add_background_object(create_aquabrick1_700(1464, 656), 3);
    add_background_object(create_aquabrick1_700(1656, 656), 3);
    add_background_object(create_aquabrick11_711(1592, 656), 3);
    add_background_object(create_aquabrick13_733(1448, 640), 3);
    add_background_object(create_aquabrick6_730(1720, 640), 3);
    add_background_object(create_aquabrick16_707(1712, 656), 3);
    add_background_object(create_aquabrick15_708(1448, 656), 3);
    add_background_object(create_aquabrick3_714(512, 432), 3);
    add_background_object(create_aquabrick3_714(640, 368), 3);
    add_background_object(create_aquabrick3_714(512, 368), 3);
    add_background_object(create_aquabrick3_714(768, 240), 3);
    add_background_object(create_aquabrick3_714(512, 304), 3);
    add_background_object(create_aquabrick3_714(640, 304), 3);
    add_background_object(create_aquabrick3_714(768, 304), 3);
    add_background_object(create_aquabrick3_714(640, 240), 3);
    add_background_object(create_aquabrick3_714(768, 176), 3);
    add_background_object(create_aquabrick3_714(512, 240), 3);
    add_background_object(create_aquabrick3_714(640, 176), 3);
    add_background_object(create_aquabrick3_714(512, 176), 3);
    add_background_object(create_aquabrick3_714(768, 112), 3);
    add_background_object(create_aquabrick3_714(640, 112), 3);
    add_background_object(create_aquabrick3_714(768, 48), 3);
    add_background_object(create_aquabrick3_714(512, 112), 3);
    add_background_object(create_aquabrick3_714(640, 48), 3);
    add_background_object(create_aquabrick3_714(512, 48), 3);
    add_background_object(create_aquabrick21_698(1792, 432), 3);
    add_background_object(create_aquabrick14_715(1776, 496), 3);
    add_background_object(create_aquabrick21_698(1792, 560), 3);
    add_background_object(create_aquabrick14_715(1776, 560), 3);
    add_background_object(create_aquabrick14_715(1776, 624), 3);
    add_background_object(create_aquabrick3_714(2176, 304), 3);
    add_background_object(create_aquabrick3_714(1920, 304), 3);
    add_background_object(create_aquabrick3_714(2048, 304), 3);
    add_background_object(create_aquabrick3_714(1920, 240), 3);
    add_background_object(create_aquabrick3_714(1920, 176), 3);
    add_background_object(create_aquabrick3_714(1920, 112), 3);
    add_background_object(create_aquabrick3_714(2048, 240), 3);
    add_background_object(create_aquabrick3_714(2048, 176), 3);
    add_background_object(create_aquabrick3_714(2048, 112), 3);
    add_background_object(create_aquabrick3_714(2176, 240), 3);
    add_background_object(create_aquabrick3_714(2176, 176), 3);
    add_background_object(create_aquabrick3_714(2176, 112), 3);
    add_background_object(create_aquabrick3_714(896, 16), 3);
    add_background_object(create_aquabrick3_714(1024, 16), 3);
    add_background_object(create_aquabrick3_714(1152, 16), 3);
    add_background_object(create_aquabrick3_714(1280, 16), 3);
    add_background_object(create_aquabrick3_714(1408, 16), 3);
    add_background_object(create_aquabrick3_714(1664, 16), 3);
    add_background_object(create_aquabrick3_714(1792, 48), 3);
    add_background_object(create_aquabrick3_714(1536, 16), 3);
    add_background_object(create_aquabrick3_714(1920, 48), 3);
    add_background_object(create_aquabrick3_714(2048, 48), 3);
    add_background_object(create_aquabrick3_714(2176, 48), 3);
    add_background_object(create_aquabrick16_707(1016, 624), 3);
    add_background_object(create_aquabrick2_728(1024, 640), 3);
    add_background_object(create_atladder_729(1736, 640), 3);
    add_background_object(create_atladder_729(1736, 672), 3);
    add_background_object(create_atladder_729(1736, 704), 3);
    add_background_object(create_atladder_729(1736, 736), 3);
    add_background_object(create_atladder_729(1736, 768), 3);
    add_background_object(create_atladder_729(1736, 784), 3);
    add_background_object(create_aquabrick11_711(1728, 944), 3);
    add_background_object(create_aquabrick11_711(1088, 656), 3);
    add_background_object(create_aquabrick2_728(1088, 640), 3);
    add_background_object(create_aquabrick2_728(1536, 448), 3);
    add_background_object(create_aquabrick1_700(1536, 464), 3);
    add_background_object(create_aquabrick11_711(1728, 464), 3);
    add_background_object(create_aquabrick13_733(1520, 448), 3);
    add_background_object(create_aquabrick15_708(1520, 464), 3);
    add_background_object(create_aquabrick15_708(1776, 432), 3);
    add_background_object(create_aquabrick2_728(1728, 448), 3);
    add_background_object(create_aquabrick11_711(1600, 464), 3);
    add_background_object(create_aquabrick2_728(1600, 448), 3);
    add_background_object(create_aquabrick2_728(1664, 448), 3);
    add_background_object(create_aquabrick1_700(1664, 464), 3);
    add_background_object(create_lightray1_680(1464, 304), 3);
    add_background_object(create_lightray1_680(1448, 336), 3);
    add_background_object(create_lightray2_687(1432, 368), 3);
    add_background_object(create_lightray1_680(1272, 304), 3);
    add_background_object(create_lightray1_680(1224, 400), 3);
    add_background_object(create_lightray2_687(1208, 432), 3);
    add_background_object(create_lightray1_680(1256, 336), 3);
    add_background_object(create_lightray1_680(1240, 368), 3);
    add_background_object(create_aquabrick11_711(1528, 656), 3);
    add_background_object(create_aquabrick21_698(2368, 832), 3);
    add_background_object(create_aquabrick21_698(2368, 704), 3);
    add_background_object(create_aquabrick16_707(2616, 832), 3);
    add_background_object(create_aquabrick17_734(2624, 856), 3);
    add_background_object(create_aquabrick18_736(2624, 856), 3);
    add_background_object(create_aquabrick15_708(2352, 832), 3);
    add_background_object(create_aquabrick20_737(2176, 856), 3);
    add_background_object(create_aquabrick19_735(2176, 856), 3);
    add_background_object(create_aquabrick14_715(2352, 768), 3);
    add_background_object(create_aquabrick14_715(2352, 704), 3);
    add_background_object(create_aquabrick22_747(2368, 576), 3);
    add_background_object(create_aquabrick23_748(2496, 576), 3);
    add_background_object(create_aquabrick21_698(2752, 560), 3);
    add_background_object(create_aquabrick21_698(2752, 432), 3);
    add_background_object(create_aquabrick5_706(2048, 816), 3);
    add_background_object(create_aquabrick5_706(2048, 688), 3);
    add_background_object(create_aquabrick5_706(2048, 560), 3);
    add_background_object(create_aquabrick3_714(2624, 368), 3);
    add_background_object(create_aquabrick3_714(2624, 304), 3);
    add_background_object(create_aquabrick3_714(2624, 240), 3);
    add_background_object(create_aquabrick3_714(2752, 176), 3);
    add_background_object(create_aquabrick3_714(2624, 176), 3);
    add_background_object(create_aquabrick3_714(2496, 368), 3);
    add_background_object(create_aquabrick3_714(2496, 304), 3);
    add_background_object(create_aquabrick3_714(2496, 240), 3);
    add_background_object(create_aquabrick3_714(2368, 368), 3);
    add_background_object(create_aquabrick3_714(2368, 304), 3);
    add_background_object(create_aquabrick3_714(2368, 240), 3);
    add_background_object(create_aquabrick3_714(2496, 176), 3);
    add_background_object(create_aquabrick3_714(2368, 176), 3);
    add_background_object(create_aquabrick3_714(2304, 368), 3);
    add_background_object(create_aquabrick3_714(2304, 304), 3);
    add_background_object(create_aquabrick3_714(2304, 240), 3);
    add_background_object(create_aquabrick3_714(2304, 176), 3);
    add_background_object(create_aquabrick1_700(2688, 432), 3);
    add_background_object(create_aquabrick1_700(2624, 432), 3);
    add_background_object(create_aquabrick1_700(2560, 432), 3);
    add_background_object(create_aquabrick1_700(2496, 432), 3);
    add_background_object(create_aquabrick1_700(2432, 432), 3);
    add_background_object(create_aquabrick1_700(2368, 432), 3);
    add_background_object(create_aquabrick1_700(2304, 432), 3);
    add_background_object(create_aquabrick1_700(2240, 432), 3);
    add_background_object(create_aquabrick1_700(2176, 432), 3);
    add_background_object(create_aquabrick5_706(2048, 432), 3);
    add_background_object(create_aquabrick16_707(2168, 944), 3);
    add_background_object(create_aquabrick4_699(2168, 752), 3);
    add_background_object(create_aquabrick4_699(2168, 816), 3);
    add_background_object(create_aquabrick4_699(2168, 624), 3);
    add_background_object(create_aquabrick4_699(2168, 688), 3);
    add_background_object(create_aquabrick4_699(2168, 496), 3);
    add_background_object(create_aquabrick4_699(2168, 560), 3);
    add_background_object(create_aquabrick7_749(2352, 560), 3);
    add_background_object(create_aquabrick8_750(2496, 560), 3);
    add_background_object(create_aquabrick4_699(2168, 464), 3);
    add_background_object(create_aquabrick5_706(2752, 1088), 3);
    add_background_object(create_aquabrick3_714(2944, 1152), 3);
    add_background_object(create_aquabrick3_714(2816, 1152), 3);
    add_background_object(create_aquabrick14_715(2928, 1056), 3);
    add_background_object(create_aquabrick1_700(2880, 1120), 3);
    add_background_object(create_aquabrick6_730(2880, 1040), 3);
    add_background_object(create_aquabrick4_699(2872, 1056), 3);
    add_background_object(create_aquabrick2_728(2880, 1104), 3);
    add_background_object(create_aquabrick15_708(2736, 688), 3);
    add_background_object(create_aquabrick14_715(2736, 624), 3);
    add_background_object(create_aquabrick14_715(2736, 560), 3);
    add_background_object(create_aquabrick14_715(2736, 496), 3);
    add_background_object(create_aquabrick14_715(2736, 464), 3);
    add_background_object(create_aquabrick4_699(2168, 880), 3);
    add_background_object(create_aquabrick3_714(1920, 880), 3);
    add_background_object(create_aquabrick1_700(1408, 912), 3);
    add_background_object(create_aquabrick11_711(1344, 912), 3);
    add_background_object(create_aquabrick1_700(1664, 912), 3);
    add_background_object(create_aquabrick11_711(1408, 880), 3);
    add_background_object(create_aquabrick1_700(1728, 880), 3);
    add_background_object(create_aquabrick11_711(1664, 880), 3);
    add_background_object(create_aquabrick11_711(1728, 912), 3);
    add_background_object(create_aquabrick1_700(1344, 880), 3);
    add_background_object(create_aquabrick14_715(1328, 880), 3);
    add_background_object(create_aquabrick3_714(5824, 1424), 3);
    add_background_object(create_aquabrick3_714(5952, 1456), 3);
    add_background_object(create_aquabrick3_714(6080, 1488), 3);
    add_background_object(create_aquabrick3_714(5824, 1488), 3);
    add_background_object(create_aquabrick3_714(5952, 1520), 3);
    add_background_object(create_aquabrick3_714(6208, 1488), 3);
    add_background_object(create_aquabrick3_714(6080, 1552), 3);
    add_background_object(create_aquabrick3_714(6208, 1552), 3);
    add_background_object(create_aquabrick1_700(6400, 1456), 3);
    add_background_object(create_aquabrick1_700(6336, 1456), 3);
    add_background_object(create_aquabrick1_700(6272, 1456), 3);
    add_background_object(create_aquabrick1_700(6208, 1456), 3);
    add_background_object(create_aquabrick5_706(6336, 1488), 3);
    add_background_object(create_aquabrick4_699(6456, 1456), 3);
    add_background_object(create_aquabrick4_699(6456, 1520), 3);
    add_background_object(create_aquabrick21_698(7040, 1392), 3);
    add_background_object(create_aquabrick14_715(7024, 1456), 3);
    add_background_object(create_aquabrick14_715(7024, 1392), 3);
    add_background_object(create_aquabrick21_698(7360, 1456), 3);
    add_background_object(create_aquabrick21_698(7360, 1584), 3);
    add_background_object(create_aquabrick1_700(7168, 1456), 3);
    add_background_object(create_aquabrick1_700(7232, 1456), 3);
    add_background_object(create_aquabrick1_700(7296, 1456), 3);
    add_background_object(create_aquabrick3_714(5952, 1584), 3);
    add_background_object(create_aquabrick3_714(6080, 1616), 3);
    add_background_object(create_aquabrick3_714(6208, 1616), 3);
    add_background_object(create_aquabrick3_714(6080, 1680), 3);
    add_background_object(create_aquabrick3_714(6208, 1680), 3);
    add_background_object(create_aquabrick5_706(6336, 1616), 3);
    add_background_object(create_aquabrick4_699(6456, 1584), 3);
    add_background_object(create_aquabrick1_700(6464, 1648), 3);
    add_background_object(create_aquabrick1_700(6464, 1712), 3);
    add_background_object(create_aquabrick1_700(6528, 1712), 3);
    add_background_object(create_aquabrick1_700(6528, 1680), 3);
    add_background_object(create_aquabrick2_728(6464, 1632), 3);
    add_background_object(create_aquabrick2_728(6528, 1632), 3);
    add_background_object(create_aquabrick1_700(6592, 1648), 3);
    add_background_object(create_aquabrick1_700(6592, 1712), 3);
    add_background_object(create_aquabrick1_700(6656, 1680), 3);
    add_background_object(create_aquabrick2_728(6592, 1632), 3);
    add_background_object(create_aquabrick2_728(6656, 1632), 3);
    add_background_object(create_aquabrick11_711(6464, 1680), 3);
    add_background_object(create_aquabrick11_711(6528, 1648), 3);
    add_background_object(create_aquabrick11_711(6592, 1680), 3);
    add_background_object(create_aquabrick11_711(6656, 1648), 3);
    add_background_object(create_aquabrick1_700(6656, 1712), 3);
    add_background_object(create_aquabrick1_700(6720, 1648), 3);
    add_background_object(create_aquabrick1_700(6720, 1712), 3);
    add_background_object(create_aquabrick1_700(6784, 1680), 3);
    add_background_object(create_aquabrick2_728(6720, 1632), 3);
    add_background_object(create_aquabrick2_728(6784, 1632), 3);
    add_background_object(create_aquabrick11_711(6720, 1680), 3);
    add_background_object(create_aquabrick11_711(6784, 1648), 3);
    add_background_object(create_aquabrick1_700(6784, 1712), 3);
    add_background_object(create_aquabrick3_714(6208, 1744), 3);
    add_background_object(create_aquabrick3_714(6208, 1808), 3);
    add_background_object(create_aquabrick3_714(6336, 1744), 3);
    add_background_object(create_aquabrick3_714(6336, 1808), 3);
    add_background_object(create_aquabrick3_714(6464, 1744), 3);
    add_background_object(create_aquabrick3_714(6464, 1808), 3);
    add_background_object(create_aquabrick3_714(6592, 1744), 3);
    add_background_object(create_aquabrick3_714(6592, 1808), 3);
    add_background_object(create_aquabrick3_714(6720, 1744), 3);
    add_background_object(create_aquabrick3_714(6720, 1808), 3);
    add_background_object(create_aquabrick3_714(6848, 1744), 3);
    add_background_object(create_aquabrick3_714(6848, 1808), 3);
    add_background_object(create_aquabrick1_700(6848, 1712), 3);
    add_background_object(create_aquabrick11_711(6848, 1680), 3);
    add_background_object(create_aquabrick1_700(6912, 1680), 3);
    add_background_object(create_aquabrick1_700(6912, 1712), 3);
    add_background_object(create_aquabrickslope1_719(6848, 1632), 3);
    add_background_object(create_aquabrickslope2_720(6976, 1664), 3);
    add_background_object(create_aquabrick3_714(6976, 1744), 3);
    add_background_object(create_aquabrick3_714(6976, 1808), 3);
    add_background_object(create_aquabrick3_714(7104, 1744), 3);
    add_background_object(create_aquabrick3_714(7104, 1808), 3);
    add_background_object(create_aquabrick3_714(7232, 1744), 3);
    add_background_object(create_aquabrick3_714(7232, 1808), 3);
    add_background_object(create_aquabrick1_700(7040, 1584), 3);
    add_background_object(create_aquabrick1_700(7104, 1584), 3);
    add_background_object(create_aquabrick15_708(7024, 1584), 3);
    add_background_object(create_aquabrick14_715(7024, 1520), 3);
    add_background_object(create_aquabrick1_700(7168, 1584), 3);
    add_background_object(create_aquabrick3_714(7360, 1808), 3);
    add_background_object(create_aquabrick3_714(7360, 1744), 3);
    add_background_object(create_aquabrick1_700(7104, 1712), 3);
    add_background_object(create_aquabrick2_728(7104, 1696), 3);
    add_background_object(create_aquabrick1_700(7168, 1712), 3);
    add_background_object(create_aquabrick2_728(7168, 1696), 3);
    add_background_object(create_aquabrick1_700(7232, 1712), 3);
    add_background_object(create_aquabrick2_728(7232, 1696), 3);
    add_background_object(create_aquabrick1_700(7296, 1712), 3);
    add_background_object(create_aquabrick21_698(7360, 1616), 3);
    add_background_object(create_aquabrick6_730(7232, 1568), 3);
    add_background_object(create_aquabrick16_707(7224, 1584), 3);
    add_background_object(create_aquabrick14_715(7344, 1616), 3);
    add_background_object(create_aquabrick14_715(7344, 1552), 3);
    add_background_object(create_aquabrick14_715(7344, 1488), 3);
    add_background_object(create_aquabrick15_708(7344, 1680), 3);
    add_background_object(create_aquabrick2_728(7296, 1696), 3);
    add_background_object(create_aquabrick4_699(7160, 1488), 3);
    add_background_object(create_aquabrick16_707(7160, 1552), 3);
    add_background_object(create_aquabrick2_728(7168, 1568), 3);
    add_background_object(create_atcolumn_726(6592, 1392), 3);
    add_background_object(create_atcolumn_726(6592, 1488), 3);
    add_background_object(create_atsewerpipe9_689(6896, 1392), 3);
    add_background_object(create_atsewerpipe9_689(6768, 1392), 3);
    add_background_object(create_aquabrick3_714(4032, 304), 3);
    add_background_object(create_aquabrick3_714(4032, 240), 3);
    add_background_object(create_aquabrick1_700(4096, 368), 3);
    add_background_object(create_aquabrick1_700(4032, 368), 3);
    add_background_object(create_aquabrick3_714(4032, 176), 3);
    add_background_object(create_aquabrick3_714(4032, 112), 3);
    add_background_object(create_aquabrick2_728(4160, 544), 3);
    add_background_object(create_aquabrick2_728(4096, 544), 3);
    add_background_object(create_lightray2_687(4120, 464), 3);
    add_background_object(create_lightray1_680(4152, 400), 3);
    add_background_object(create_aquaplant1_691(3480, 496), 3);
    add_background_object(create_aquaplant1_691(4104, 512), 3);
    add_background_object(create_lightray1_680(4136, 432), 3);
    add_background_object(create_aquaplant2_716(1152, 576), 3);
    add_background_object(create_aquaplant1_691(1112, 608), 3);
    add_background_object(create_aquaplant1_691(1408, 832), 3);
    add_background_object(create_aquaplant1_691(1704, 832), 3);
    add_background_object(create_aquaplant1_691(1480, 608), 3);
    add_background_object(create_aquabrickarch2_713(2192, 464), 3);
    add_background_object(create_aquabrickarch1_690(2192, 592), 3);
    add_background_object(create_aquabrickarch1_690(2192, 656), 3);
    add_background_object(create_aquabrickarch1_690(2192, 720), 3);
    add_background_object(create_aquabrickarch1_690(2192, 784), 3);
    add_background_object(create_aquabrickarch1_690(2192, 848), 3);
    add_background_object(create_aquabrickarch1_690(2192, 912), 3);
    add_background_object(create_atwaterfaucet2_745(5248, 760), 3);
    add_background_object(create_atwaterfaucet_743(5200, 760), 3);
    add_background_object(create_aquabrick14_715(5296, 736), 3);
    add_background_object(create_aquabrick1_700(5184, 960), 3);
    add_background_object(create_aquabrick11_711(5120, 960), 3);
    add_background_object(create_aquabrick11_711(5248, 960), 3);
    add_background_object(create_aquabrick6_730(5184, 912), 3);
    add_background_object(create_aquabrick16_707(5176, 928), 3);
    add_background_object(create_aquabrick15_708(5232, 928), 3);
    add_background_object(create_aquabrick13_733(5232, 912), 3);
    add_background_object(create_aquabrick2_728(5184, 944), 3);
    add_background_object(create_watervent_746(5184, 944), 3);
    add_background_object(create_aquabrick14_715(3536, 880), 3);
    add_background_object(create_aquabrick4_699(3480, 880), 3);
    add_background_object(create_watervent_746(3488, 944), 3);
    add_background_object(create_aquabrick14_715(3536, 640), 3);
    add_background_object(create_aquabrick4_699(3480, 640), 3);
    add_background_object(create_watervent_746(3488, 704), 3);
    add_background_object(create_aquabrick14_715(3024, 1008), 3);
    add_background_object(create_aquabrick4_699(2968, 1008), 3);
    add_background_object(create_watervent_746(2976, 1072), 3);
    add_background_object(create_aquabrick14_715(4112, 816), 3);
    add_background_object(create_aquabrick4_699(4056, 816), 3);
    add_background_object(create_watervent_746(4064, 880), 3);
    add_background_object(create_aquabrick14_715(4368, 448), 3);
    add_background_object(create_aquabrick4_699(4312, 448), 3);
    add_background_object(create_watervent_746(4320, 512), 3);
    add_background_object(create_aquabrick14_715(4368, 384), 3);
    add_background_object(create_aquabrick4_699(4312, 384), 3);
    add_background_object(create_aquabrick14_715(6352, 960), 3);
    add_background_object(create_aquabrick4_699(6296, 960), 3);
    add_background_object(create_watervent_746(6304, 1024), 3);
    add_background_object(create_aquabrick14_715(6352, 736), 3);
    add_background_object(create_aquabrick4_699(6296, 736), 3);
    add_background_object(create_watervent_746(6304, 800), 3);
    add_background_object(create_aquabrick14_715(6352, 496), 3);
    add_background_object(create_aquabrick4_699(6296, 496), 3);
    add_background_object(create_watervent_746(6304, 560), 3);
    add_background_object(create_aquabrick14_715(6352, 432), 3);
    add_background_object(create_aquabrick4_699(6296, 432), 3);
    add_background_object(create_aquabrick24_751(1472, 880), 3);
    add_background_object(create_aquabrick25_752(1472, 864), 3);
    add_background_object(create_aquabrick13_733(1648, 864), 3);
    add_background_object(create_aquabrick14_715(1648, 880), 3);
    add_background_object(create_aquabrick15_708(1648, 944), 3);
    add_background_object(create_aquabrick3_714(2240, 1056), 3);
    add_background_object(create_aquabrick3_714(2368, 1056), 3);
    add_background_object(create_aquabrick3_714(2496, 1056), 3);
    add_background_object(create_aquabrick3_714(2624, 1056), 3);
    add_background_object(create_aquabrick11_711(3200, 1056), 3);
    add_background_object(create_aquabrick1_700(3264, 1056), 3);
    add_background_object(create_aquabrick6_730(8832, 752), 3);
    add_background_object(create_aquadirt_712(8896, 752), 3);
    add_background_object(create_aquadirt2_697(8920, 744), 3);
    add_background_object(create_aquabrick3_714(9216, 768), 3);
    add_background_object(create_aquabrick3_714(9216, 832), 3);
    add_background_object(create_aquabrick14_715(9200, 704), 3);
    add_background_object(create_aquabrick13_733(9200, 688), 3);
    add_background_object(create_aquabrick3_714(9344, 704), 3);
    add_background_object(create_aquabrick3_714(9344, 768), 3);
    add_background_object(create_aquabrick3_714(9344, 832), 3);
    add_background_object(create_aquadirt_712(9216, 688), 3);
    add_background_object(create_aquadirt2_697(9232, 680), 3);
    add_background_object(create_aquadirt_712(9280, 688), 3);
    add_background_object(create_aquadirt2_697(9304, 680), 3);
    add_background_object(create_aquabrick5_706(8064, 240), 3);
    add_background_object(create_aquabrick4_699(8184, 304), 3);
    add_background_object(create_aquabrick4_699(8184, 240), 3);
    add_background_object(create_aquabrick3_714(7936, 304), 3);
    add_background_object(create_aquabrick3_714(7936, 240), 3);
    add_background_object(create_aquabrick5_706(8064, 112), 3);
    add_background_object(create_aquabrick4_699(8184, 176), 3);
    add_background_object(create_aquabrick4_699(8184, 112), 3);
    add_background_object(create_aquabrick3_714(7936, 176), 3);
    add_background_object(create_aquabrick3_714(7936, 112), 3);
    add_background_object(create_aquabrick5_706(8064, -16), 3);
    add_background_object(create_aquabrick4_699(8184, 48), 3);
    add_background_object(create_aquabrick4_699(8184, -16), 3);
    add_background_object(create_aquabrick3_714(7936, 48), 3);
    add_background_object(create_aquabrick3_714(7936, -16), 3);
    add_background_object(create_aquabrick1_700(8384, 496), 3);
    add_background_object(create_aquabrick1_700(8320, 496), 3);
    add_background_object(create_aquabrick1_700(8256, 496), 3);
    add_background_object(create_aquabrick1_700(8192, 496), 3);
    add_background_object(create_aquabrick5_706(8064, 400), 3);
    add_background_object(create_aquabrick4_699(8184, 368), 3);
    add_background_object(create_aquabrick6_730(8448, 480), 3);
    add_background_object(create_aquabrick6_730(9216, 688), 3);
    add_background_object(create_aquadirt_712(8384, 480), 3);
    add_background_object(create_aquadirt_712(8320, 480), 3);
    add_background_object(create_aquadirt_712(8256, 480), 3);
    add_background_object(create_aquadirt_712(8192, 480), 3);
    add_background_object(create_aquabrick4_699(8184, 432), 3);
    add_background_object(create_aquabrick13_733(8432, 480), 3);
    add_background_object(create_aquadirt2_697(8368, 472), 3);
    add_background_object(create_aquadirt2_697(8304, 472), 3);
    add_background_object(create_aquadirt2_697(8224, 472), 3);
    add_background_object(create_aquabrick3_714(9472, 704), 3);
    add_background_object(create_aquabrick3_714(9472, 768), 3);
    add_background_object(create_aquabrick3_714(9472, 832), 3);
    add_background_object(create_aquadirt2_697(9432, 680), 3);
    add_background_object(create_atsewerpipe6_693(2416, 464), 3);
    add_background_object(create_atsewerpipe2_738(2416, 496), 3);
    add_background_object(create_atsewerpipe3_739(2448, 512), 3);
    add_background_object(create_atsewerpipe3_739(2480, 512), 3);
    add_background_object(create_atsewerpipe3_739(2512, 512), 3);
    add_background_object(create_atsewerpipe3_739(2544, 512), 3);
    add_background_object(create_atsewerpipe4_722(2576, 496), 3);
    add_background_object(create_atsewerpipe5_741(2592, 464), 3);
    add_background_object(create_atsewerpipe7_740(2624, 464), 3);
    add_background_object(create_atsewerpipe6_693(2640, 496), 3);
    add_background_object(create_atsewerpipe6_693(2640, 528), 3);
    add_background_object(create_atsewerpipe2_738(2640, 560), 3);
    add_background_object(create_atsewerpipe3_739(2704, 576), 3);
    add_background_object(create_atsewerpipe3_739(2704, 536), 3);
    add_background_object(create_atsewerpipe5_741(2672, 536), 3);
    add_background_object(create_atsewerpipe6_693(2672, 568), 3);
    add_background_object(create_atsewerpipe6_693(2672, 600), 3);
    add_background_object(create_atsewerpipe6_693(2672, 632), 3);
    add_background_object(create_atsewerpipe2_738(2672, 664), 3);
    add_background_object(create_atsewerpipe3_739(2704, 680), 3);
    add_background_object(create_atsewerpipe3_739(2672, 576), 3);
    add_background_object(create_aquadirt_712(1464, 640), 3);
    add_background_object(create_aquadirt_712(1528, 640), 3);
    add_background_object(create_aquadirt_712(1592, 640), 3);
    add_background_object(create_aquadirt_712(1656, 640), 3);
    add_background_object(create_aquaplant1_691(1664, 608), 3);
    add_background_object(create_aquaplant2_716(1624, 576), 3);
    add_background_object(create_aquadirt_712(3200, 880), 3);
    add_background_object(create_aquadirt_712(3264, 880), 3);
    add_background_object(create_aquadirt2_697(3200, 872), 3);
    add_background_object(create_aquadirt2_697(3264, 872), 3);
    add_background_object(create_aquabrick1_700(7488, 784), 3);
    add_background_object(create_aquabrick4_699(7544, 784), 3);
    add_background_object(create_aquabrick14_715(7472, 784), 3);
    add_background_object(create_aquabrick14_715(7472, 848), 3);
    add_background_object(create_aquabrick2_728(7424, 896), 3);
    add_background_object(create_aquabrick16_707(7544, 912), 3);
    add_background_object(create_aquadirt3_725(9344, 680), 3);
    add_background_object(create_aquadirt4_721(9472, 672), 3);
    add_background_object(create_aquadirt5_717(9728, 656), 3);
    add_background_object(create_aquadirt4_721(9600, 656), 3);
    add_background_object(create_aquadirt6_702(9600, 688), 3);
    add_background_object(create_aquadirt4_721(8960, 736), 3);
    add_background_object(create_aquabrick3_714(9600, 704), 3);
    add_background_object(create_aquabrick3_714(9728, 704), 3);
    add_background_object(create_aquabrick3_714(9600, 768), 3);
    add_background_object(create_aquabrick2_728(9632, 536), 3);
    add_background_object(create_aquabrick13_733(9616, 536), 3);
    add_background_object(create_aquabrick2_728(9696, 536), 3);
    add_background_object(create_aquabrick2_728(9760, 536), 3);
    add_background_object(create_aquabrick3_714(9728, 768), 3);
    add_background_object(create_aquabrick3_714(9600, 832), 3);
    add_background_object(create_aquabrick3_714(9728, 832), 3);
    add_background_object(create_aquadirt3_725(9856, 664), 3);
    add_background_object(create_aquabrick3_714(9856, 704), 3);
    add_background_object(create_aquabrick3_714(9856, 768), 3);
    add_background_object(create_aquabrick3_714(9856, 832), 3);
    add_background_object(create_aquabrick1_700(9888, 520), 3);
    add_background_object(create_aquabrick1_700(9952, 520), 3);
    add_background_object(create_aquabrick14_715(9872, 488), 3);
    add_background_object(create_aquabrick2_728(9824, 536), 3);
    add_background_object(create_aquadirt5_717(9984, 672), 3);
    add_background_object(create_aquabrick2_728(9888, 408), 3);
    add_background_object(create_aquabrick13_733(9872, 408), 3);
    add_background_object(create_aquabrick2_728(9952, 408), 3);
    add_background_object(create_aquabrick1_700(9952, 424), 3);
    add_background_object(create_aquabrick1_700(9888, 424), 3);
    add_background_object(create_aquabrick14_715(9872, 424), 3);
    add_background_object(create_aquabrick3_714(10016, 456), 3);
    add_background_object(create_aquabrick1_700(10016, 520), 3);
    add_background_object(create_aquabrick1_700(10080, 520), 3);
    add_background_object(create_aquabrick1_700(10016, 424), 3);
    add_background_object(create_aquabrick1_700(10080, 424), 3);
    add_background_object(create_aquabrick2_728(10016, 408), 3);
    add_background_object(create_aquabrick2_728(10080, 408), 3);
    add_background_object(create_atsewerpipe6_693(10016, 584), 3);
    add_background_object(create_atsewerpipe6_693(10016, 616), 3);
    add_background_object(create_atsewerpipe6_693(10016, 552), 3);
    add_background_object(create_aquabrick3_714(9984, 704), 3);
    add_background_object(create_aquabrick3_714(9984, 768), 3);
    add_background_object(create_aquadirt_712(10112, 688), 3);
    add_background_object(create_aquabrick6_730(10240, 688), 3);
    add_background_object(create_aquabrick13_733(10224, 688), 3);
    add_background_object(create_aquadirt2_697(10160, 680), 3);
    add_background_object(create_aquabrick5_706(10112, 704), 3);
    add_background_object(create_aquabrick4_699(10232, 704), 3);
    add_background_object(create_aquabrick6_730(10144, 408), 3);
    add_background_object(create_aquabrick4_699(10136, 424), 3);
    add_background_object(create_aquabrick4_699(10136, 488), 3);
    add_background_object(create_atsewerpipe2_738(10024, 552), 3);
    add_background_object(create_atsewerpipe3_739(10088, 568), 3);
    add_background_object(create_atsewerpipe3_739(10056, 568), 3);
    add_background_object(create_aquabrick13_733(9408, 240), 3);
    add_background_object(create_aquabrick6_730(9424, 240), 3);
    add_background_object(create_aquadirt5_717(9552, 224), 3);
    add_background_object(create_aquabrick6_730(9680, 240), 3);
    add_background_object(create_aquabrick13_733(9664, 240), 3);
    add_background_object(create_aquabrick1_700(9424, 256), 3);
    add_background_object(create_aquabrick1_700(9488, 256), 3);
    add_background_object(create_aquabrick1_700(9552, 256), 3);
    add_background_object(create_aquabrick1_700(9616, 256), 3);
    add_background_object(create_aquabrick16_707(9672, 256), 3);
    add_background_object(create_aquabrick15_708(9408, 256), 3);
    add_background_object(create_aquabrick5_706(9024, 896), 3);
    add_background_object(create_aquabrick1_700(9152, 896), 3);
    add_background_object(create_aquabrick1_700(9216, 896), 3);
    add_background_object(create_aquabrick1_700(9280, 896), 3);
    add_background_object(create_aquabrick1_700(9344, 896), 3);
    add_background_object(create_aquabrick1_700(9408, 896), 3);
    add_background_object(create_aquabrick1_700(9088, 992), 3);
    add_background_object(create_aquabrick1_700(8768, 992), 3);
    add_background_object(create_aquabrick1_700(8704, 992), 3);
    add_background_object(create_aquabrick4_699(9144, 928), 3);
    add_background_object(create_aquabrick1_700(8640, 992), 3);
    add_background_object(create_aquabrick1_700(8576, 992), 3);
    add_background_object(create_aquabrick1_700(8512, 992), 3);
    add_background_object(create_aquabrick2_728(8192, 1040), 3);
    add_background_object(create_aquabrick1_700(8192, 1056), 3);
    add_background_object(create_aquabrick13_733(8176, 1040), 3);
    add_background_object(create_aquabrickslope1_719(8256, 1040), 3);
    add_background_object(create_aquabrickslope2_720(8384, 1072), 3);
    add_background_object(create_aquabrick10_701(8480, 960), 3);
    add_background_object(create_aquabrick3_714(7424, 1520), 3);
    add_background_object(create_aquabrick3_714(7424, 1456), 3);
    add_background_object(create_aquabrick3_714(7424, 1392), 3);
    add_background_object(create_aquabrick23_748(8576, 1120), 3);
    add_background_object(create_aquabrick11_711(8512, 1120), 3);
    add_background_object(create_aquabrick2_728(8512, 1104), 3);
    add_background_object(create_aquabrick11_711(8576, 1120), 3);
    add_background_object(create_aquabrick8_750(8576, 1104), 3);
    add_background_object(create_aquabrick3_714(8320, 1184), 3);
    add_background_object(create_aquabrick3_714(8576, 1504), 3);
    add_background_object(create_aquabrick3_714(8320, 1248), 3);
    add_background_object(create_aquabrick3_714(8320, 1312), 3);
    add_background_object(create_aquabrick3_714(8320, 1376), 3);
    add_background_object(create_aquabrick3_714(8448, 1248), 3);
    add_background_object(create_aquabrick3_714(8448, 1312), 3);
    add_background_object(create_aquabrick3_714(8448, 1376), 3);
    add_background_object(create_aquabrick3_714(8576, 1568), 3);
    add_background_object(create_aquabrick3_714(8576, 1632), 3);
    add_background_object(create_aquabrick3_714(8448, 1440), 3);
    add_background_object(create_aquabrick3_714(8448, 1504), 3);
    add_background_object(create_aquabrick3_714(8448, 1568), 3);
    add_background_object(create_aquabrick3_714(8448, 1632), 3);
    add_background_object(create_aquabrickslope3_731(8896, 1296), 3);
    add_background_object(create_aquabrickslope4_732(9024, 1264), 3);
    add_background_object(create_aquabrickslope2_720(9280, 1296), 3);
    add_background_object(create_aquabrick16_707(9400, 1344), 3);
    add_background_object(create_aquabrick15_708(8880, 1344), 3);
    add_background_object(create_aquabrick1_700(8960, 1312), 3);
    add_background_object(create_aquabrick1_700(8896, 1312), 3);
    add_background_object(create_aquabrick11_711(8896, 1280), 3);
    add_background_object(create_aquabrick1_700(8960, 1280), 3);
    add_background_object(create_aquabrick14_715(8880, 1280), 3);
    add_background_object(create_aquabrick14_715(8880, 1216), 3);
    add_background_object(create_aquabrick14_715(8880, 1152), 3);
    add_background_object(create_aquabrick14_715(8880, 1088), 3);
    add_background_object(create_aquabrick14_715(8880, 1024), 3);
    add_background_object(create_aquabrick5_706(9024, 1024), 3);
    add_background_object(create_aquabrick5_706(9024, 1152), 3);
    add_background_object(create_aquabrick1_700(9024, 1280), 3);
    add_background_object(create_aquabrick1_700(9088, 1280), 3);
    add_background_object(create_aquabrick3_714(8896, 960), 3);
    add_background_object(create_aquabrick3_714(8896, 896), 3);
    add_background_object(create_aquabrick1_700(8832, 992), 3);
    add_background_object(create_aquabrick4_699(9144, 992), 3);
    add_background_object(create_aquabrick4_699(9144, 1056), 3);
    add_background_object(create_aquabrick4_699(9144, 1120), 3);
    add_background_object(create_aquabrick4_699(9144, 1184), 3);
    add_background_object(create_aquabrick16_707(9144, 1248), 3);
    add_background_object(create_aquabrickslope1_719(9152, 1264), 3);
    add_background_object(create_aquabrick6_730(9408, 1328), 3);
    add_background_object(create_aquabrick21_698(9600, 1152), 3);
    add_background_object(create_aquabrick14_715(9584, 1120), 3);
    add_background_object(create_aquabrick14_715(9584, 1184), 3);
    add_background_object(create_aquabrick3_714(9728, 1408), 3);
    add_background_object(create_aquabrick3_714(9728, 1472), 3);
    add_background_object(create_aquabrick3_714(9728, 1344), 3);
    add_background_object(create_aquabrick3_714(9728, 1600), 3);
    add_background_object(create_aquabrick3_714(9728, 1664), 3);
    add_background_object(create_aquabrick3_714(9728, 1536), 3);
    add_background_object(create_aquabrick1_700(9472, 896), 3);
    add_background_object(create_aquabrick1_700(9536, 896), 3);
    add_background_object(create_aquabrick1_700(9600, 896), 3);
    add_background_object(create_aquabrick1_700(9664, 896), 3);
    add_background_object(create_aquabrick1_700(9728, 896), 3);
    add_background_object(create_aquabrick1_700(9792, 896), 3);
    add_background_object(create_aquabrick1_700(9856, 896), 3);
    add_background_object(create_aquabrick1_700(9920, 896), 3);
    add_background_object(create_aquabrick1_700(9600, 1120), 3);
    add_background_object(create_aquabrick1_700(9664, 1120), 3);
    add_background_object(create_aquabrick2_728(9600, 1104), 3);
    add_background_object(create_aquabrick13_733(9584, 1104), 3);
    add_background_object(create_aquabrick2_728(9664, 1104), 3);
    add_background_object(create_aquabrick3_714(9728, 1216), 3);
    add_background_object(create_aquabrick3_714(9728, 1152), 3);
    add_background_object(create_aquabrick1_700(9728, 1120), 3);
    add_background_object(create_aquabrick2_728(9728, 1104), 3);
    add_background_object(create_aquabrick1_700(9368, 1152), 3);
    add_background_object(create_aquabrick1_700(9304, 1152), 3);
    add_background_object(create_aquabrick13_733(9288, 1136), 3);
    add_background_object(create_aquabrick2_728(9304, 1136), 3);
    add_background_object(create_aquabrick15_708(9288, 1152), 3);
    add_background_object(create_aquabrick2_728(9368, 1136), 3);
    add_background_object(create_aquabrick16_707(9424, 1152), 3);
    add_background_object(create_aquabrick6_730(9432, 1136), 3);
    add_background_object(create_aquabrick3_714(10624, 0), 3);
    add_background_object(create_aquabrick3_714(10624, 64), 3);
    add_background_object(create_aquabrick21_698(10496, 0), 3);
    add_background_object(create_aquabrick3_714(10624, 128), 3);
    add_background_object(create_aquabrick3_714(10624, 192), 3);
    add_background_object(create_aquabrick21_698(10496, 128), 3);
    add_background_object(create_aquabrick1_700(10368, 224), 3);
    add_background_object(create_aquabrick1_700(10432, 224), 3);
    add_background_object(create_aquabrick14_715(10480, 0), 3);
    add_background_object(create_aquabrick14_715(10480, 64), 3);
    add_background_object(create_aquabrick14_715(10480, 128), 3);
    add_background_object(create_aquabrick15_708(10480, 192), 3);
    add_background_object(create_aquabrick15_708(10352, 224), 3);
    add_background_object(create_aquabrick13_733(10352, 208), 3);
    add_background_object(create_aquabrick5_706(10112, 768), 3);
    add_background_object(create_aquabrick4_699(10232, 768), 3);
    add_background_object(create_aquabrick4_699(10232, 832), 3);
    add_background_object(create_aquabrick1_700(9984, 896), 3);
    add_background_object(create_aquabrick1_700(10048, 896), 3);
    add_background_object(create_aquabrick1_700(10112, 896), 3);
    add_background_object(create_aquabrick1_700(10176, 896), 3);
    add_background_object(create_aquabrick16_707(10232, 896), 3);
    add_background_object(create_aquabrick3_714(9984, 832), 3);
    add_background_object(create_aquabrick3_714(9856, 1280), 3);
    add_background_object(create_aquabrick3_714(9856, 1216), 3);
    add_background_object(create_aquabrick3_714(9856, 1152), 3);
    add_background_object(create_aquabrick1_700(9856, 1120), 3);
    add_background_object(create_aquabrick1_700(9920, 1120), 3);
    add_background_object(create_aquabrick2_728(9856, 1104), 3);
    add_background_object(create_aquabrick2_728(9920, 1104), 3);
    add_background_object(create_aquabrick3_714(9984, 1280), 3);
    add_background_object(create_aquabrick3_714(9984, 1216), 3);
    add_background_object(create_aquabrick3_714(9984, 1152), 3);
    add_background_object(create_aquabrick1_700(10048, 1120), 3);
    add_background_object(create_aquabrick2_728(10048, 1104), 3);
    add_background_object(create_aquabrick3_714(10112, 1280), 3);
    add_background_object(create_aquabrick3_714(10112, 1216), 3);
    add_background_object(create_aquabrick3_714(10112, 1152), 3);
    add_background_object(create_aquabrick1_700(10112, 1120), 3);
    add_background_object(create_aquabrick2_728(10112, 1104), 3);
    add_background_object(create_aquabrick6_730(9792, 1104), 3);
    add_background_object(create_aquabrick13_733(9840, 1104), 3);
    add_background_object(create_aquabrick15_708(9840, 1120), 3);
    add_background_object(create_aquabrick16_707(9784, 1120), 3);
    add_background_object(create_aquabrick6_730(9984, 1104), 3);
    add_background_object(create_aquabrick13_733(10032, 1104), 3);
    add_background_object(create_aquabrick15_708(10032, 1120), 3);
    add_background_object(create_aquabrick16_707(9976, 1120), 3);
    add_background_object(create_aquabrick2_728(9984, 1136), 3);
    add_background_object(create_aquabrick2_728(9792, 1136), 3);
    add_background_object(create_watervent_746(9792, 1136), 3);
    add_background_object(create_watervent_746(9984, 1136), 3);
    add_background_object(create_atwaterfaucet2_745(10256, 776), 3);
    add_background_object(create_aquabrick6_730(10176, 1104), 3);
    add_background_object(create_aquabrick16_707(10168, 1120), 3);
    add_background_object(create_aquabrick3_714(10240, 1280), 3);
    add_background_object(create_aquabrick3_714(10240, 1216), 3);
    add_background_object(create_aquabrick3_714(10240, 1152), 3);
    add_background_object(create_aquadirt5_717(10192, 1104), 3);
    add_background_object(create_aquabrick13_733(10304, 1120), 3);
    add_background_object(create_aquabrick6_730(10320, 1120), 3);
    add_background_object(create_aquabrick13_733(10368, 1120), 3);
    add_background_object(create_aquabrick6_730(10384, 1120), 3);
    add_background_object(create_aquabrick3_714(10368, 1280), 3);
    add_background_object(create_aquabrick3_714(10368, 1216), 3);
    add_background_object(create_aquabrick3_714(10368, 1152), 3);
    add_background_object(create_aquadirt_712(10496, 1136), 3);
    add_background_object(create_aquabrick3_714(10496, 1280), 3);
    add_background_object(create_aquabrick3_714(10496, 1216), 3);
    add_background_object(create_aquabrick3_714(10496, 1152), 3);
    add_background_object(create_aquadirt2_697(10560, 1128), 3);
    add_background_object(create_aquaplant1_691(8904, 720), 3);
    add_background_object(create_aquaplant2_716(9712, 592), 3);
    add_background_object(create_aquaplant1_691(9896, 632), 3);
    add_background_object(create_aquabrick3_714(10624, 1280), 3);
    add_background_object(create_aquabrick3_714(10624, 1216), 3);
    add_background_object(create_aquabrick3_714(10624, 1152), 3);
    add_background_object(create_aquabrick3_714(10752, 1280), 3);
    add_background_object(create_aquabrick3_714(10752, 1216), 3);
    add_background_object(create_aquabrick3_714(10752, 1152), 3);
    add_background_object(create_aquabrick3_714(9856, 1408), 3);
    add_background_object(create_aquabrick3_714(9856, 1344), 3);
    add_background_object(create_aquabrick3_714(9984, 1408), 3);
    add_background_object(create_aquabrick3_714(9984, 1344), 3);
    add_background_object(create_aquabrick3_714(10112, 1408), 3);
    add_background_object(create_aquabrick3_714(10112, 1344), 3);
    add_background_object(create_aquabrick3_714(10240, 1408), 3);
    add_background_object(create_aquabrick3_714(10240, 1344), 3);
    add_background_object(create_aquabrick3_714(10368, 1408), 3);
    add_background_object(create_aquabrick3_714(10368, 1344), 3);
    add_background_object(create_aquabrick3_714(10496, 1408), 3);
    add_background_object(create_aquabrick3_714(10496, 1344), 3);
    add_background_object(create_aquabrick3_714(10624, 1408), 3);
    add_background_object(create_aquabrick3_714(10624, 1344), 3);
    add_background_object(create_aquabrick3_714(10752, 1408), 3);
    add_background_object(create_aquabrick3_714(10752, 1344), 3);
    add_background_object(create_aquabrick3_714(9856, 1472), 3);
    add_background_object(create_aquabrick3_714(9984, 1472), 3);
    add_background_object(create_aquabrick3_714(10112, 1472), 3);
    add_background_object(create_aquabrick3_714(10240, 1472), 3);
    add_background_object(create_aquabrick3_714(10368, 1472), 3);
    add_background_object(create_aquabrick3_714(10496, 1472), 3);
    add_background_object(create_aquabrick3_714(10624, 1472), 3);
    add_background_object(create_aquabrick3_714(10752, 1472), 3);
    add_background_object(create_aquabrick3_714(9856, 1600), 3);
    add_background_object(create_aquabrick3_714(9856, 1536), 3);
    add_background_object(create_aquabrick3_714(9984, 1600), 3);
    add_background_object(create_aquabrick3_714(9984, 1536), 3);
    add_background_object(create_aquabrick3_714(10112, 1600), 3);
    add_background_object(create_aquabrick3_714(10112, 1536), 3);
    add_background_object(create_aquabrick3_714(10240, 1600), 3);
    add_background_object(create_aquabrick3_714(10240, 1536), 3);
    add_background_object(create_aquabrick3_714(10368, 1600), 3);
    add_background_object(create_aquabrick3_714(10368, 1536), 3);
    add_background_object(create_aquabrick3_714(10496, 1600), 3);
    add_background_object(create_aquabrick3_714(10496, 1536), 3);
    add_background_object(create_aquabrick3_714(10624, 1600), 3);
    add_background_object(create_aquabrick3_714(10624, 1536), 3);
    add_background_object(create_aquabrick3_714(10752, 1600), 3);
    add_background_object(create_aquabrick3_714(10752, 1536), 3);
    add_background_object(create_aquabrick3_714(7936, 1440), 3);
    add_background_object(create_aquabrick3_714(7808, 1440), 3);
    add_background_object(create_aquabrick3_714(8064, 1440), 3);
    add_background_object(create_aquabrick3_714(8192, 1440), 3);
    add_background_object(create_aquabrick3_714(7680, 1424), 3);
    add_background_object(create_aquabrick3_714(7552, 1424), 3);
    add_background_object(create_aquabrick3_714(8320, 1440), 3);
    add_background_object(create_aquabrick3_714(7936, 1504), 3);
    add_background_object(create_aquabrick3_714(7808, 1504), 3);
    add_background_object(create_aquabrick3_714(8064, 1504), 3);
    add_background_object(create_aquabrick3_714(8192, 1504), 3);
    add_background_object(create_aquabrick3_714(7680, 1488), 3);
    add_background_object(create_aquabrick3_714(7552, 1488), 3);
    add_background_object(create_aquabrick3_714(8320, 1504), 3);
    add_background_object(create_aquabrick3_714(7936, 1568), 3);
    add_background_object(create_aquabrick3_714(7808, 1568), 3);
    add_background_object(create_aquabrick3_714(8064, 1568), 3);
    add_background_object(create_aquabrick3_714(8192, 1568), 3);
    add_background_object(create_aquabrick3_714(7680, 1552), 3);
    add_background_object(create_aquabrick3_714(7552, 1552), 3);
    add_background_object(create_aquabrick3_714(8320, 1568), 3);
    add_background_object(create_aquabrick3_714(7936, 1632), 3);
    add_background_object(create_aquabrick3_714(7808, 1632), 3);
    add_background_object(create_aquabrick3_714(8064, 1632), 3);
    add_background_object(create_aquabrick3_714(8192, 1632), 3);
    add_background_object(create_aquabrick3_714(7680, 1616), 3);
    add_background_object(create_aquabrick3_714(7552, 1616), 3);
    add_background_object(create_aquabrick3_714(8320, 1632), 3);
    add_background_object(create_aquabrick3_714(7936, 1696), 3);
    add_background_object(create_aquabrick3_714(7808, 1696), 3);
    add_background_object(create_aquabrick3_714(8064, 1696), 3);
    add_background_object(create_aquabrick3_714(8192, 1696), 3);
    add_background_object(create_aquabrick3_714(7680, 1680), 3);
    add_background_object(create_aquabrick3_714(7552, 1680), 3);
    add_background_object(create_aquabrick3_714(8320, 1696), 3);
    add_background_object(create_aquabrick3_714(7936, 1760), 3);
    add_background_object(create_aquabrick3_714(7808, 1760), 3);
    add_background_object(create_aquabrick3_714(8064, 1760), 3);
    add_background_object(create_aquabrick3_714(8192, 1760), 3);
    add_background_object(create_aquabrick3_714(7680, 1744), 3);
    add_background_object(create_aquabrick3_714(7552, 1744), 3);
    add_background_object(create_aquabrick3_714(8320, 1760), 3);
    add_background_object(create_aquabrick3_714(8704, 1696), 3);
    add_background_object(create_aquabrick3_714(8576, 1696), 3);
    add_background_object(create_aquabrick3_714(8448, 1696), 3);
    add_background_object(create_aquabrick3_714(8704, 1760), 3);
    add_background_object(create_aquabrick3_714(8576, 1760), 3);
    add_background_object(create_aquabrick3_714(8448, 1760), 3);
    add_background_object(create_aquabrick3_714(7424, 1328), 3);
    add_background_object(create_aquabrick3_714(7424, 1264), 3);
    add_background_object(create_aquabrick3_714(7424, 1200), 3);
    add_background_object(create_aquabrick6_730(10368, 208), 3);
    add_background_object(create_aquadirt_712(10384, 208), 3);
    add_background_object(create_aquadirt_712(10416, 208), 3);
    add_background_object(create_aquadirt2_697(10400, 200), 3);
    add_background_object(create_lightray1_680(10344, 0), 3);
    add_background_object(create_lightray1_680(10328, 32), 3);
    add_background_object(create_lightray1_680(10312, 64), 3);
    add_background_object(create_lightray2_687(10296, 96), 3);
    add_background_object(create_lightray1_680(10104, 0), 3);
    add_background_object(create_lightray1_680(10088, 32), 3);
    add_background_object(create_lightray1_680(10072, 64), 3);
    add_background_object(create_lightray2_687(10024, 160), 3);
    add_background_object(create_lightray1_680(10056, 96), 3);
    add_background_object(create_lightray1_680(10040, 128), 3);
    add_background_object(create_lightray2_687(9888, 64), 3);
    add_background_object(create_lightray1_680(9920, 0), 3);
    add_background_object(create_lightray1_680(9904, 32), 3);
    add_background_object(create_lightray1_680(9792, 0), 3);
    add_background_object(create_lightray1_680(9776, 32), 3);
    add_background_object(create_lightray2_687(9728, 128), 3);
    add_background_object(create_lightray1_680(9760, 64), 3);
    add_background_object(create_lightray1_680(9744, 96), 3);
    add_background_object(create_lightray2_687(9512, 64), 3);
    add_background_object(create_lightray1_680(9544, 0), 3);
    add_background_object(create_lightray1_680(9528, 32), 3);
    add_background_object(create_lightray1_680(9200, 0), 3);
    add_background_object(create_lightray1_680(9184, 32), 3);
    add_background_object(create_lightray1_680(9168, 64), 3);
    add_background_object(create_lightray2_687(9120, 160), 3);
    add_background_object(create_lightray1_680(9152, 96), 3);
    add_background_object(create_lightray1_680(9136, 128), 3);
    add_background_object(create_lightray2_687(8984, 64), 3);
    add_background_object(create_lightray1_680(9016, 0), 3);
    add_background_object(create_lightray1_680(9000, 32), 3);
    add_background_object(create_lightray1_680(8888, 0), 3);
    add_background_object(create_lightray1_680(8872, 32), 3);
    add_background_object(create_lightray2_687(8824, 128), 3);
    add_background_object(create_lightray1_680(8856, 64), 3);
    add_background_object(create_lightray1_680(8840, 96), 3);
    add_background_object(create_aquabrick21_698(10496, 256), 3);
    add_background_object(create_aquabrick3_714(10624, 256), 3);
    add_background_object(create_aquabrick3_714(10624, 320), 3);
    add_background_object(create_aquabrick14_715(10480, 256), 3);
    add_background_object(create_aquabrick14_715(10480, 320), 3);
    add_background_object(create_aquabrickarch2_713(9408, 288), 3);
    add_background_object(create_aquabrickarch3_727(9520, 288), 3);
    add_background_object(create_aquabrickarch1_690(9408, 416), 3);
    add_background_object(create_aquabrickarch1_690(9408, 480), 3);
    add_background_object(create_aquabrickarch1_690(9408, 544), 3);
    add_background_object(create_aquabrickarch1_690(9408, 608), 3);
    add_background_object(create_aquabrickarch1_690(9648, 416), 3);
    add_background_object(create_aquabrickarch3_727(10080, 928), 3);
    add_background_object(create_aquabrickarch2_713(9168, 928), 3);
    add_background_object(create_aquabrickarch1_690(9168, 1056), 3);
    add_background_object(create_aquabrickarch1_690(9168, 1120), 3);
    add_background_object(create_aquabrickarch1_690(9168, 1184), 3);
    add_background_object(create_lightray1_680(9400, 928), 3);
    add_background_object(create_lightray1_680(9384, 960), 3);
    add_background_object(create_lightray2_687(9368, 992), 3);
    add_background_object(create_lightray1_680(9720, 928), 3);
    add_background_object(create_lightray1_680(9704, 960), 3);
    add_background_object(create_lightray2_687(9688, 992), 3);
    add_background_object(create_lightray1_680(9912, 928), 3);
    add_background_object(create_lightray1_680(9896, 960), 3);
    add_background_object(create_lightray2_687(9880, 992), 3);
    add_background_object(create_aquadirt4_721(10752, 1120), 3);
    add_background_object(create_aquadirt4_721(10880, 1104), 3);
    add_background_object(create_aquadirt3_725(10624, 1128), 3);
    add_background_object(create_aquadirt6_702(10880, 1136), 3);
    add_background_object(create_aquabrick3_714(10880, 1280), 3);
    add_background_object(create_aquabrick3_714(10880, 1216), 3);
    add_background_object(create_aquabrick3_714(10880, 1152), 3);
    add_background_object(create_aquabrick3_714(10880, 1408), 3);
    add_background_object(create_aquabrick3_714(10880, 1344), 3);
    add_background_object(create_aquabrick3_714(10880, 1472), 3);
    add_background_object(create_aquabrick3_714(10880, 1600), 3);
    add_background_object(create_aquabrick3_714(10880, 1536), 3);
    add_background_object(create_aquadirt4_721(11008, 1088), 3);
    add_background_object(create_aquabrick3_714(11008, 1280), 3);
    add_background_object(create_aquabrick3_714(11008, 1216), 3);
    add_background_object(create_aquabrick3_714(11008, 1152), 3);
    add_background_object(create_aquabrick3_714(11008, 1408), 3);
    add_background_object(create_aquabrick3_714(11008, 1344), 3);
    add_background_object(create_aquabrick3_714(11008, 1472), 3);
    add_background_object(create_aquabrick3_714(11008, 1600), 3);
    add_background_object(create_aquabrick3_714(11008, 1536), 3);
    add_background_object(create_aquabrick3_714(7936, 1824), 3);
    add_background_object(create_aquabrick3_714(7808, 1824), 3);
    add_background_object(create_aquabrick3_714(8064, 1824), 3);
    add_background_object(create_aquabrick3_714(8192, 1824), 3);
    add_background_object(create_aquabrick3_714(7680, 1808), 3);
    add_background_object(create_aquabrick3_714(7552, 1808), 3);
    add_background_object(create_aquabrick3_714(8320, 1824), 3);
    add_background_object(create_aquabrick3_714(8704, 1824), 3);
    add_background_object(create_aquabrick3_714(8576, 1824), 3);
    add_background_object(create_aquabrick3_714(8448, 1824), 3);
    add_background_object(create_aquabrick3_714(8960, 1728), 3);
    add_background_object(create_aquabrick3_714(9088, 1728), 3);
    add_background_object(create_aquabrick3_714(9216, 1728), 3);
    add_background_object(create_aquabrick3_714(8832, 1728), 3);
    add_background_object(create_aquabrick3_714(9344, 1728), 3);
    add_background_object(create_aquabrick3_714(9472, 1696), 3);
    add_background_object(create_aquabrick3_714(9600, 1696), 3);
    add_background_object(create_aquabrick3_714(9728, 1728), 3);
    add_background_object(create_aquabrick3_714(8960, 1792), 3);
    add_background_object(create_aquabrick3_714(9088, 1792), 3);
    add_background_object(create_aquabrick3_714(9216, 1792), 3);
    add_background_object(create_aquabrick3_714(8832, 1792), 3);
    add_background_object(create_aquabrick3_714(9344, 1792), 3);
    add_background_object(create_aquabrick3_714(9472, 1760), 3);
    add_background_object(create_aquabrick3_714(9600, 1760), 3);
    add_background_object(create_aquabrick3_714(9728, 1792), 3);
    add_background_object(create_aquabrick3_714(8960, 1856), 3);
    add_background_object(create_aquabrick3_714(9088, 1856), 3);
    add_background_object(create_aquabrick3_714(9216, 1856), 3);
    add_background_object(create_aquabrick3_714(8832, 1856), 3);
    add_background_object(create_aquabrick3_714(9344, 1856), 3);
    add_background_object(create_aquabrick3_714(9472, 1824), 3);
    add_background_object(create_aquabrick3_714(9600, 1824), 3);
    add_background_object(create_aquabrick3_714(9728, 1856), 3);
    add_background_object(create_aquabrick3_714(9856, 1664), 3);
    add_background_object(create_aquabrick3_714(9984, 1664), 3);
    add_background_object(create_aquabrick3_714(10112, 1664), 3);
    add_background_object(create_aquabrick3_714(10240, 1664), 3);
    add_background_object(create_aquabrick3_714(10368, 1664), 3);
    add_background_object(create_aquabrick3_714(10496, 1664), 3);
    add_background_object(create_aquabrick3_714(10624, 1664), 3);
    add_background_object(create_aquabrick3_714(10752, 1664), 3);
    add_background_object(create_aquabrick3_714(9856, 1792), 3);
    add_background_object(create_aquabrick3_714(9856, 1728), 3);
    add_background_object(create_aquabrick3_714(9984, 1792), 3);
    add_background_object(create_aquabrick3_714(9984, 1728), 3);
    add_background_object(create_aquabrick3_714(10112, 1792), 3);
    add_background_object(create_aquabrick3_714(10112, 1728), 3);
    add_background_object(create_aquabrick3_714(10240, 1792), 3);
    add_background_object(create_aquabrick3_714(10240, 1728), 3);
    add_background_object(create_aquabrick3_714(10368, 1792), 3);
    add_background_object(create_aquabrick3_714(10368, 1728), 3);
    add_background_object(create_aquabrick3_714(10496, 1792), 3);
    add_background_object(create_aquabrick3_714(10496, 1728), 3);
    add_background_object(create_aquabrick3_714(10624, 1792), 3);
    add_background_object(create_aquabrick3_714(10624, 1728), 3);
    add_background_object(create_aquabrick3_714(10752, 1792), 3);
    add_background_object(create_aquabrick3_714(10752, 1728), 3);
    add_background_object(create_aquabrick3_714(10880, 1664), 3);
    add_background_object(create_aquabrick3_714(10880, 1792), 3);
    add_background_object(create_aquabrick3_714(10880, 1728), 3);
    add_background_object(create_aquabrick3_714(11008, 1664), 3);
    add_background_object(create_aquabrick3_714(11008, 1792), 3);
    add_background_object(create_aquabrick3_714(11008, 1728), 3);
    add_background_object(create_aquabrick3_714(9856, 1856), 3);
    add_background_object(create_aquabrick3_714(9984, 1856), 3);
    add_background_object(create_aquabrick3_714(10112, 1856), 3);
    add_background_object(create_aquabrick3_714(10240, 1856), 3);
    add_background_object(create_aquabrick3_714(10368, 1856), 3);
    add_background_object(create_aquabrick3_714(10496, 1856), 3);
    add_background_object(create_aquabrick3_714(10624, 1856), 3);
    add_background_object(create_aquabrick3_714(10752, 1856), 3);
    add_background_object(create_aquabrick3_714(10880, 1856), 3);
    add_background_object(create_aquabrick3_714(11008, 1856), 3);
    add_background_object(create_aquatree1_724(10472, 992), 3);
    add_background_object(create_aquadirt3_725(11136, 1080), 3);
    add_background_object(create_aquabrick3_714(11136, 1280), 3);
    add_background_object(create_aquabrick3_714(11136, 1216), 3);
    add_background_object(create_aquabrick3_714(11136, 1408), 3);
    add_background_object(create_aquabrick3_714(11136, 1344), 3);
    add_background_object(create_aquabrick3_714(11136, 1472), 3);
    add_background_object(create_aquabrick3_714(11136, 1600), 3);
    add_background_object(create_aquabrick3_714(11136, 1536), 3);
    add_background_object(create_aquabrick3_714(11136, 1664), 3);
    add_background_object(create_aquabrick3_714(11136, 1792), 3);
    add_background_object(create_aquabrick3_714(11136, 1728), 3);
    add_background_object(create_aquabrick3_714(11136, 1856), 3);
    add_background_object(create_aquabrick1_700(10496, 384), 3);
    add_background_object(create_aquabrick1_700(10560, 384), 3);
    add_background_object(create_aquabrick15_708(10480, 384), 3);
    add_background_object(create_aquabrick1_700(10624, 384), 3);
    add_background_object(create_aquabrick1_700(10688, 384), 3);
    add_background_object(create_aquabrick21_698(10752, 640), 3);
    add_background_object(create_aquabrick3_714(10752, 256), 3);
    add_background_object(create_aquabrick3_714(10752, 192), 3);
    add_background_object(create_aquabrick3_714(11008, 192), 3);
    add_background_object(create_aquabrick3_714(10752, 128), 3);
    add_background_object(create_aquabrick3_714(11008, 128), 3);
    add_background_object(create_aquabrick3_714(10752, 64), 3);
    add_background_object(create_aquabrick3_714(11008, 64), 3);
    add_background_object(create_aquabrick3_714(10752, 0), 3);
    add_background_object(create_aquabrick3_714(11008, 0), 3);
    add_background_object(create_aquabrick14_715(10736, 608), 3);
    add_background_object(create_aquabrick1_700(10688, 736), 3);
    add_background_object(create_aquabrick15_708(10736, 672), 3);
    add_background_object(create_aquabrick11_711(10688, 704), 3);
    add_background_object(create_aquabrick11_711(10624, 736), 3);
    add_background_object(create_aquabrick1_700(10624, 704), 3);
    add_background_object(create_aquabrick1_700(10560, 736), 3);
    add_background_object(create_aquabrick11_711(10560, 704), 3);
    add_background_object(create_aquabrick14_715(10480, 704), 3);
    add_background_object(create_aquabrick13_733(10480, 688), 3);
    add_background_object(create_aquabrick6_730(10496, 688), 3);
    add_background_object(create_aquadirt_712(10672, 688), 3);
    add_background_object(create_aquadirt_712(10624, 688), 3);
    add_background_object(create_aquadirt_712(10512, 688), 3);
    add_background_object(create_aquadirt2_697(10520, 680), 3);
    add_background_object(create_aquadirt2_697(10664, 680), 3);
    add_background_object(create_aquabrick1_700(10560, 768), 3);
    add_background_object(create_aquabrick1_700(10624, 768), 3);
    add_background_object(create_aquabrick1_700(10688, 768), 3);
    add_background_object(create_aquabrick15_708(10480, 768), 3);
    add_background_object(create_aquabrick1_700(10752, 768), 3);
    add_background_object(create_aquabrick1_700(10816, 768), 3);
    add_background_object(create_aquabrick1_700(11008, 768), 3);
    add_background_object(create_aquabrick1_700(11072, 768), 3);
    add_background_object(create_aquabrick3_714(11008, 640), 3);
    add_background_object(create_aquabrick3_714(11008, 704), 3);
    add_background_object(create_aquabrick1_700(11008, 608), 3);
    add_background_object(create_aquabrick1_700(11072, 608), 3);
    add_background_object(create_aquabrick1_700(11136, 768), 3);
    add_background_object(create_aquabrick1_700(11200, 768), 3);
    add_background_object(create_aquabrick3_714(11136, 192), 3);
    add_background_object(create_aquabrick3_714(11136, 128), 3);
    add_background_object(create_aquabrick3_714(11136, 64), 3);
    add_background_object(create_aquabrick3_714(11136, 0), 3);
    add_background_object(create_aquabrick21_698(11136, 512), 3);
    add_background_object(create_aquabrick14_715(11120, 512), 3);
    add_background_object(create_aquabrick2_728(11008, 592), 3);
    add_background_object(create_aquabrick2_728(10816, 592), 3);
    add_background_object(create_aquabrick2_728(10752, 592), 3);
    add_background_object(create_aquabrick3_714(10880, 160), 3);
    add_background_object(create_aquabrick3_714(10880, 128), 3);
    add_background_object(create_aquabrick3_714(10880, 64), 3);
    add_background_object(create_aquabrick3_714(10880, 0), 3);
    add_background_object(create_aquabrick1_700(10880, 768), 3);
    add_background_object(create_aquabrick1_700(10944, 768), 3);
    add_background_object(create_aquabrick3_714(10880, 640), 3);
    add_background_object(create_aquabrick3_714(10880, 704), 3);
    add_background_object(create_aquabrick1_700(10880, 512), 3);
    add_background_object(create_aquabrick1_700(10944, 512), 3);
    add_background_object(create_aquabrick1_700(10880, 608), 3);
    add_background_object(create_aquabrick1_700(10944, 608), 3);
    add_background_object(create_aquabrick2_728(10944, 592), 3);
    add_background_object(create_aquabrick2_728(10880, 592), 3);
    add_background_object(create_aquabrick1_700(11328, 640), 3);
    add_background_object(create_aquabrick3_714(11264, 576), 3);
    add_background_object(create_aquabrick3_714(11264, 512), 3);
    add_background_object(create_aquabrick3_714(11264, 448), 3);
    add_background_object(create_aquabrick3_714(11264, 384), 3);
    add_background_object(create_aquabrick3_714(11264, 160), 3);
    add_background_object(create_aquabrick3_714(11264, 128), 3);
    add_background_object(create_aquabrick3_714(11264, 64), 3);
    add_background_object(create_aquabrick3_714(11264, 0), 3);
    add_background_object(create_aquabrick21_698(11136, 384), 3);
    add_background_object(create_aquabrick14_715(11120, 448), 3);
    add_background_object(create_aquabrick1_700(11136, 384), 3);
    add_background_object(create_aquabrick1_700(11200, 384), 3);
    add_background_object(create_aquabrick14_715(11120, 384), 3);
    add_background_object(create_aquabrick13_733(11120, 368), 3);
    add_background_object(create_aquabrick2_728(11136, 368), 3);
    add_background_object(create_aquabrick21_698(11264, 288), 3);
    add_background_object(create_aquabrick14_715(11248, 256), 3);
    add_background_object(create_aquabrick14_715(11248, 320), 3);
    add_background_object(create_aquabrick2_728(11200, 368), 3);
    add_background_object(create_aquabrick1_700(11200, 224), 3);
    add_background_object(create_aquabrick1_700(11136, 224), 3);
    add_background_object(create_aquabrick1_700(11072, 224), 3);
    add_background_object(create_aquabrick1_700(11008, 224), 3);
    add_background_object(create_aquabrick5_706(10880, 384), 3);
    add_background_object(create_aquabrick5_706(10880, 256), 3);
    add_background_object(create_aquabrick4_699(11000, 256), 3);
    add_background_object(create_aquabrick4_699(11000, 320), 3);
    add_background_object(create_aquabrick4_699(11000, 384), 3);
    add_background_object(create_aquabrick4_699(11000, 448), 3);
    add_background_object(create_aquabrick16_707(11000, 512), 3);
    add_background_object(create_aquabrick15_708(11120, 576), 3);
    add_background_object(create_aquabrick2_728(11072, 592), 3);
    add_background_object(create_atladder_729(11080, 368), 3);
    add_background_object(create_atladder_729(11080, 400), 3);
    add_background_object(create_atladder_729(11080, 432), 3);
    add_background_object(create_atladder_729(11080, 464), 3);
    add_background_object(create_atladder_729(11080, 496), 3);
    add_background_object(create_atsewerpipe3_739(11024, 312), 3);
    add_background_object(create_atsewerpipe4_722(11056, 296), 3);
    add_background_object(create_atsewerpipe5_741(11072, 264), 3);
    add_background_object(create_atsewerpipe3_739(11104, 264), 3);
    add_background_object(create_atsewerpipe3_739(11136, 264), 3);
    add_background_object(create_atsewerpipe3_739(11168, 264), 3);
    add_background_object(create_atsewerpipe3_739(11200, 264), 3);
    add_background_object(create_atsewerpipe3_739(11216, 264), 3);
    add_background_object(create_atsewerpipe6_693(11184, 256), 3);
    add_background_object(create_atsewerpipe2_738(11184, 288), 3);
    add_background_object(create_atsewerpipe3_739(11216, 304), 3);
    add_background_object(create_aquadirt_712(10576, 688), 3);
    add_background_object(create_aquadirt2_697(10584, 680), 3);
    add_background_object(create_switchbase_710(10560, 672), 3);
    add_background_object(create_aquabrickarch3_727(10560, 416), 3);
    add_background_object(create_aquabrick13_733(10736, 592), 3);
    add_background_object(create_aquabrick1_700(11392, 640), 3);
    add_background_object(create_aquabrick1_700(11456, 640), 3);
    add_background_object(create_aquabrick14_715(6896, 1104), 3);
    add_background_object(create_aquabrick4_699(6840, 1104), 3);
    add_background_object(create_watervent_746(6848, 1168), 3);
    add_background_object(create_aquabrick14_715(6896, 1040), 3);
    add_background_object(create_aquabrick4_699(6840, 1040), 3);
    add_background_object(create_aquabrick14_715(6896, 880), 3);
    add_background_object(create_aquabrick4_699(6840, 880), 3);
    add_background_object(create_watervent_746(6848, 944), 3);
    add_background_object(create_aquabrick14_715(6896, 816), 3);
    add_background_object(create_aquabrick4_699(6840, 816), 3);
    add_background_object(create_aquabrick14_715(6896, 656), 3);
    add_background_object(create_aquabrick4_699(6840, 656), 3);
    add_background_object(create_watervent_746(6848, 720), 3);
    add_background_object(create_aquabrick14_715(6896, 592), 3);
    add_background_object(create_aquabrick4_699(6840, 592), 3);
    add_background_object(create_aquabrick3_714(11264, 1280), 3);
    add_background_object(create_aquabrick3_714(11264, 1216), 3);
    add_background_object(create_aquabrick3_714(11264, 1408), 3);
    add_background_object(create_aquabrick3_714(11264, 1344), 3);
    add_background_object(create_aquabrick3_714(11264, 1472), 3);
    add_background_object(create_aquabrick3_714(11264, 1600), 3);
    add_background_object(create_aquabrick3_714(11264, 1536), 3);
    add_background_object(create_aquabrick3_714(11264, 1664), 3);
    add_background_object(create_aquabrick3_714(11264, 1792), 3);
    add_background_object(create_aquabrick3_714(11264, 1728), 3);
    add_background_object(create_aquabrick3_714(11264, 1856), 3);
    add_background_object(create_aquabrick3_714(11520, 1280), 3);
    add_background_object(create_aquabrick3_714(11520, 1216), 3);
    add_background_object(create_aquabrick3_714(11520, 1344), 3);
    add_background_object(create_aquabrick3_714(11520, 1472), 3);
    add_background_object(create_aquabrick3_714(11520, 1408), 3);
    add_background_object(create_aquabrick3_714(11520, 1536), 3);
    add_background_object(create_aquabrick3_714(11520, 1664), 3);
    add_background_object(create_aquabrick3_714(11520, 1600), 3);
    add_background_object(create_aquabrick3_714(11520, 1728), 3);
    add_background_object(create_aquabrick1_700(11264, 1024), 3);
    add_background_object(create_aquabrick1_700(11328, 1024), 3);
    add_background_object(create_aquabrick2_728(11264, 1008), 3);
    add_background_object(create_aquabrick13_733(11248, 1008), 3);
    add_background_object(create_aquabrick14_715(11248, 1024), 3);
    add_background_object(create_aquabrick2_728(11512, 880), 3);
    add_background_object(create_aquabrick2_728(11576, 880), 3);
    add_background_object(create_aquabrick6_730(11640, 880), 3);
    add_background_object(create_aquadirt_712(11840, 880), 3);
    add_background_object(create_aquadirt_712(11968, 880), 3);
    add_background_object(create_aquabrick3_714(11904, 896), 3);
    add_background_object(create_aquabrick3_714(11904, 960), 3);
    add_background_object(create_aquadirt2_697(11992, 872), 3);
    add_background_object(create_aquadirt4_721(12032, 864), 3);
    add_background_object(create_aquabrick3_714(12032, 896), 3);
    add_background_object(create_aquabrick3_714(12032, 960), 3);
    add_background_object(create_aquadirt5_717(12160, 864), 3);
    add_background_object(create_aquabrick3_714(12160, 896), 3);
    add_background_object(create_aquabrick3_714(12160, 960), 3);
    add_background_object(create_aquabrickarch3_727(11096, 800), 3);
    add_background_object(create_aquabrick5_706(11392, 512), 3);
    add_background_object(create_aquabrick5_706(11392, 384), 3);
    add_background_object(create_aquabrick5_706(11392, 256), 3);
    add_background_object(create_aquabrick5_706(11392, 128), 3);
    add_background_object(create_aquabrick5_706(11392, 0), 3);
    add_background_object(create_aquabrick16_707(11512, 640), 3);
    add_background_object(create_aquabrick4_699(11512, 576), 3);
    add_background_object(create_aquabrick4_699(11512, 512), 3);
    add_background_object(create_aquabrick4_699(11512, 448), 3);
    add_background_object(create_aquabrick4_699(11512, 384), 3);
    add_background_object(create_aquabrick4_699(11512, 320), 3);
    add_background_object(create_aquabrick4_699(11512, 256), 3);
    add_background_object(create_aquabrick4_699(11512, 192), 3);
    add_background_object(create_aquabrick4_699(11512, 128), 3);
    add_background_object(create_aquabrick4_699(11512, 64), 3);
    add_background_object(create_aquabrick4_699(11512, 0), 3);
    add_background_object(create_aquabrick2_728(11384, 880), 3);
    add_background_object(create_aquabrick2_728(11448, 880), 3);
    add_background_object(create_aquabrick3_714(11392, 1280), 3);
    add_background_object(create_aquabrick3_714(11392, 1216), 3);
    add_background_object(create_aquabrick3_714(11392, 1408), 3);
    add_background_object(create_aquabrick3_714(11392, 1344), 3);
    add_background_object(create_aquabrick3_714(11392, 1472), 3);
    add_background_object(create_aquabrick3_714(11392, 1600), 3);
    add_background_object(create_aquabrick3_714(11392, 1536), 3);
    add_background_object(create_aquabrick3_714(11392, 1664), 3);
    add_background_object(create_aquabrick3_714(11392, 1792), 3);
    add_background_object(create_aquabrick3_714(11392, 1728), 3);
    add_background_object(create_aquabrick3_714(11392, 1856), 3);
    add_background_object(create_aquabrick21_698(12416, 768), 3);
    add_background_object(create_aquabrick14_715(12400, 768), 3);
    add_background_object(create_aquabrick21_698(12416, 640), 3);
    add_background_object(create_aquabrick14_715(12400, 640), 3);
    add_background_object(create_aquabrick14_715(12400, 704), 3);
    add_background_object(create_aquabrick21_698(12416, 512), 3);
    add_background_object(create_aquabrick14_715(12400, 512), 3);
    add_background_object(create_aquabrick14_715(12400, 576), 3);
    add_background_object(create_aquabrick3_714(12416, 896), 3);
    add_background_object(create_aquabrick3_714(12416, 960), 3);
    add_background_object(create_aquabrick3_714(12288, 352), 3);
    add_background_object(create_aquabrick3_714(12288, 416), 3);
    add_background_object(create_aquabrick1_700(12352, 480), 3);
    add_background_object(create_aquabrick1_700(12288, 480), 3);
    add_background_object(create_aquabrick3_714(12160, 352), 3);
    add_background_object(create_aquabrick3_714(12160, 416), 3);
    add_background_object(create_aquabrick1_700(12224, 480), 3);
    add_background_object(create_aquabrick1_700(12160, 480), 3);
    add_background_object(create_aquabrick21_698(12032, 352), 3);
    add_background_object(create_aquabrick1_700(12096, 480), 3);
    add_background_object(create_aquabrick1_700(12032, 480), 3);
    add_background_object(create_aquabrick15_708(12016, 480), 3);
    add_background_object(create_aquabrick14_715(12016, 416), 3);
    add_background_object(create_aquabrick14_715(12016, 352), 3);
    add_background_object(create_aquabrick3_714(12416, 224), 3);
    add_background_object(create_aquabrick3_714(12416, 288), 3);
    add_background_object(create_aquabrick3_714(12288, 224), 3);
    add_background_object(create_aquabrick3_714(12288, 288), 3);
    add_background_object(create_aquabrick3_714(12160, 224), 3);
    add_background_object(create_aquabrick3_714(12160, 288), 3);
    add_background_object(create_aquabrick21_698(12032, 224), 3);
    add_background_object(create_aquabrick14_715(12016, 288), 3);
    add_background_object(create_aquabrick14_715(12016, 224), 3);
    add_background_object(create_aquabrick3_714(12416, 96), 3);
    add_background_object(create_aquabrick3_714(12416, 160), 3);
    add_background_object(create_aquabrick3_714(12288, 96), 3);
    add_background_object(create_aquabrick3_714(12288, 160), 3);
    add_background_object(create_aquabrick3_714(12160, 96), 3);
    add_background_object(create_aquabrick3_714(12160, 160), 3);
    add_background_object(create_aquabrick21_698(12032, 96), 3);
    add_background_object(create_aquabrick14_715(12016, 160), 3);
    add_background_object(create_aquabrick14_715(12016, 96), 3);
    add_background_object(create_aquabrick3_714(12416, -32), 3);
    add_background_object(create_aquabrick3_714(12416, 32), 3);
    add_background_object(create_aquabrick3_714(12288, -32), 3);
    add_background_object(create_aquabrick3_714(12288, 32), 3);
    add_background_object(create_aquabrick3_714(12160, -32), 3);
    add_background_object(create_aquabrick3_714(12160, 32), 3);
    add_background_object(create_aquabrick21_698(12032, -32), 3);
    add_background_object(create_aquabrick14_715(12016, 32), 3);
    add_background_object(create_aquabrick14_715(12016, -32), 3);
    add_background_object(create_aquabrick3_714(11904, 1024), 3);
    add_background_object(create_aquabrick3_714(12032, 1024), 3);
    add_background_object(create_aquabrick3_714(12160, 1024), 3);
    add_background_object(create_aquabrick3_714(12416, 1024), 3);
    add_background_object(create_aquabrick5_706(11136, 640), 3);
    add_background_object(create_aquabrick4_699(11256, 704), 3);
    add_background_object(create_aquabrick4_699(11256, 640), 3);
    add_background_object(create_aquabrick1_700(11264, 640), 3);
    add_background_object(create_aquabrick16_707(11256, 768), 3);
    add_background_object(create_aquabrick3_714(12288, 896), 3);
    add_background_object(create_aquabrick3_714(12288, 960), 3);
    add_background_object(create_aquabrick3_714(12288, 1024), 3);
    add_background_object(create_aquabrick13_733(11368, 880), 3);
    add_background_object(create_aquabrick2_728(11328, 1008), 3);
    add_background_object(create_aquadirt_712(12288, 880), 3);
    add_background_object(create_aquadirt_712(12352, 880), 3);
    add_background_object(create_aquabrick14_715(12400, 832), 3);
    add_background_object(create_aquadirt2_697(12320, 872), 3);
    add_background_object(create_aquabrick3_714(11648, 896), 3);
    add_background_object(create_aquabrick3_714(11648, 960), 3);
    add_background_object(create_aquabrick3_714(11776, 896), 3);
    add_background_object(create_aquabrick3_714(11776, 960), 3);
    add_background_object(create_aquabrick3_714(11648, 1024), 3);
    add_background_object(create_aquabrick3_714(11776, 1024), 3);
    add_background_object(create_aquadirt_712(11712, 880), 3);
    add_background_object(create_aquadirt2_697(11664, 872), 3);
    add_background_object(create_aquadirt2_697(11744, 872), 3);
    add_background_object(create_aquadirt2_697(11816, 872), 3);
    add_background_object(create_aquabrick1_700(11392, 1024), 3);
    add_background_object(create_aquabrick2_728(11392, 1008), 3);
    add_background_object(create_aquabrick1_700(11456, 1024), 3);
    add_background_object(create_aquabrick2_728(11456, 1008), 3);
    add_background_object(create_aquabrick6_730(11520, 1008), 3);
    add_background_object(create_aquabrick4_699(11512, 1024), 3);
    add_background_object(create_aquabrick14_715(11640, 896), 3);
    add_background_object(create_aquabrick14_715(11640, 960), 3);
    add_background_object(create_aquabrick14_715(11640, 1024), 3);
    add_background_object(create_atwaterfaucet4_744(11408, 1120), 3);
    add_background_object(create_atwaterfaucet4_744(11408, 1144), 3);
    add_background_object(create_aquabrick2_728(10896, 1152), 3);
    add_background_object(create_aquabrick2_728(10832, 1152), 3);
    add_background_object(create_aquabrick2_728(10768, 1152), 3);
    add_background_object(create_aquabrick2_728(10704, 1152), 3);
    add_background_object(create_aquabrick2_728(10640, 1152), 3);
    add_background_object(create_aquabrick2_728(10576, 1152), 3);
    add_background_object(create_aquabrick2_728(10512, 1152), 3);
    add_background_object(create_aquabrick2_728(10448, 1152), 3);
    add_background_object(create_aquabrick2_728(10384, 1152), 3);
    add_background_object(create_aquabrick2_728(10320, 1152), 3);
    add_background_object(create_aquabrick2_728(10256, 1152), 3);
    add_background_object(create_aquabrick2_728(10192, 1152), 3);
    add_background_object(create_aquabrick3_714(11648, 1216), 3);
    add_background_object(create_aquabrick3_714(11776, 1216), 3);
    add_background_object(create_aquabrick3_714(11904, 1216), 3);
    add_background_object(create_aquabrick2_728(10960, 1152), 3);
    add_background_object(create_aquabrick1_700(11392, 1056), 3);
    add_background_object(create_aquabrick1_700(11328, 1088), 3);
    add_background_object(create_aquabrick11_711(11328, 1056), 3);
    add_background_object(create_aquabrick11_711(11392, 1088), 3);
    add_background_object(create_aquabrick16_707(11512, 1088), 3);
    add_background_object(create_aquabrick15_708(11640, 1088), 3);
    add_background_object(create_watervent_746(10320, 1152), 3);
    add_background_object(create_aquaplant1_691(10280, 744), 3);
    add_background_object(create_aquadirt_712(11904, 880), 3);
    add_background_object(create_aquabrick3_714(11648, 1280), 3);
    add_background_object(create_aquabrick3_714(11776, 1280), 3);
    add_background_object(create_aquabrick3_714(11904, 1280), 3);
    add_background_object(create_aquabrick3_714(11648, 1344), 3);
    add_background_object(create_aquabrick3_714(11776, 1344), 3);
    add_background_object(create_aquabrick3_714(11904, 1344), 3);
    add_background_object(create_aquabrick3_714(12032, 1216), 3);
    add_background_object(create_aquabrick3_714(12160, 1216), 3);
    add_background_object(create_aquabrick3_714(12288, 1216), 3);
    add_background_object(create_aquabrick3_714(12032, 1280), 3);
    add_background_object(create_aquabrick3_714(12160, 1280), 3);
    add_background_object(create_aquabrick3_714(12288, 1280), 3);
    add_background_object(create_aquabrick3_714(12032, 1344), 3);
    add_background_object(create_aquabrick3_714(12160, 1344), 3);
    add_background_object(create_aquabrick3_714(12288, 1344), 3);
    add_background_object(create_aquabrick3_714(12416, 1216), 3);
    add_background_object(create_aquabrick3_714(12416, 1280), 3);
    add_background_object(create_aquabrick3_714(12416, 1344), 3);
    add_background_object(create_aquabrick1_700(11712, 1088), 3);
    add_background_object(create_aquabrick1_700(11776, 1088), 3);
    add_background_object(create_aquabrick1_700(11840, 1088), 3);
    add_background_object(create_aquabrick1_700(11904, 1088), 3);
    add_background_object(create_aquabrick1_700(11968, 1088), 3);
    add_background_object(create_aquabrick1_700(12032, 1088), 3);
    add_background_object(create_aquabrick1_700(12096, 1088), 3);
    add_background_object(create_aquabrick1_700(12160, 1088), 3);
    add_background_object(create_aquabrick1_700(12224, 1088), 3);
    add_background_object(create_aquabrick1_700(12288, 1088), 3);
    add_background_object(create_aquabrick1_700(12352, 1088), 3);
    add_background_object(create_aquabrick1_700(12416, 1088), 3);
    add_background_object(create_aquabrick1_700(12480, 1088), 3);
    add_background_object(create_aquabrick1_700(11264, 1184), 3);
    add_background_object(create_aquabrick1_700(11328, 1184), 3);
    add_background_object(create_aquabrick1_700(11392, 1184), 3);
    add_background_object(create_aquabrick1_700(11456, 1184), 3);
    add_background_object(create_aquabrick1_700(11520, 1184), 3);
    add_background_object(create_aquabrick1_700(11584, 1184), 3);
    add_background_object(create_aquabrick1_700(11648, 1184), 3);
    add_background_object(create_aquabrick1_700(11712, 1184), 3);
    add_background_object(create_aquabrick1_700(11776, 1184), 3);
    add_background_object(create_aquabrick1_700(11840, 1184), 3);
    add_background_object(create_aquabrick1_700(11904, 1184), 3);
    add_background_object(create_aquabrick1_700(11968, 1184), 3);
    add_background_object(create_aquabrick1_700(12032, 1184), 3);
    add_background_object(create_aquabrick1_700(12096, 1184), 3);
    add_background_object(create_aquabrick1_700(12160, 1184), 3);
    add_background_object(create_aquabrick1_700(12224, 1184), 3);
    add_background_object(create_aquabrick1_700(12288, 1184), 3);
    add_background_object(create_aquabrick1_700(12352, 1184), 3);
    add_background_object(create_aquabrick1_700(12416, 1184), 3);
    add_background_object(create_aquabrick1_700(12480, 1184), 3);
    add_background_object(create_aquabrick1_700(448, 816), 3);
    add_background_object(create_aquabrick1_700(384, 816), 3);
    add_background_object(create_aquabrick1_700(256, 752), 3);
    add_background_object(create_aquabrick1_700(320, 752), 3);
    add_background_object(create_aquabrick14_715(368, 784), 3);
    add_background_object(create_aquabrick1_700(11328, 1152), 3);
    add_background_object(create_aquabrick11_711(11328, 1120), 3);
    add_background_object(create_aquabrick14_715(11248, 1088), 3);
    add_background_object(create_aquabrick4_699(11384, 1120), 3);
    add_background_object(create_aquabrick1_700(11264, 1120), 3);
    add_background_object(create_aquabrick2_728(11024, 1152), 3);
    add_background_object(create_aquabrick2_728(11088, 1152), 3);
    add_background_object(create_aquabrick2_728(11152, 1152), 3);
    add_background_object(create_aquabrick2_728(11216, 1152), 3);
    add_background_object(create_aquabrick11_711(11264, 1152), 3);
    add_background_object(create_aquabrick3_714(11104, 1168), 3);
    add_background_object(create_atsewerpipe6_693(3832, 760), 3);
    add_background_object(create_atsewerpipe6_693(3880, 760), 3);
    add_background_object(create_aquabrick3_714(7552, 1296), 3);
    add_background_object(create_aquabrick3_714(7552, 1360), 3);
    add_background_object(create_aquabrick3_714(7552, 1168), 3);
    add_background_object(create_aquabrick3_714(7552, 1232), 3);
    add_background_object(create_aquabrick21_698(8192, 1216), 3);
    add_background_object(create_aquabrick14_715(8176, 1184), 3);
    add_background_object(create_aquabrick14_715(8176, 1248), 3);
    add_background_object(create_aquabrick2_728(8000, 1328), 3);
    add_background_object(create_aquabrick14_715(8176, 1312), 3);
    add_background_object(create_aquabrick6_730(8064, 1328), 3);
    add_background_object(create_aquabrick16_707(8056, 1344), 3);
    add_background_object(create_aquabrick2_728(8064, 1376), 3);
    add_background_object(create_aquabrick2_728(8128, 1376), 3);
    add_background_object(create_atsewerpipe6_693(8272, 984), 3);
    add_background_object(create_atsewerpipe6_693(8544, 1048), 3);
    add_background_object(create_atsewerpipe5_741(7968, 1088), 3);
    add_background_object(create_atsewerpipe3_739(8000, 1088), 3);
    add_background_object(create_atsewerpipe3_739(8064, 1088), 3);
    add_background_object(create_atsewerpipe4_722(8096, 1072), 3);
    add_background_object(create_atsewerpipe5_741(8112, 1040), 3);
    add_background_object(create_atsewerpipe3_739(8144, 1040), 3);
    add_background_object(create_atsewerpipe6_693(8040, 1088), 3);
    add_background_object(create_atsewerpipe6_693(8040, 1056), 3);
    add_background_object(create_atsewerpipe6_693(8040, 1024), 3);
    add_background_object(create_atsewerpipe5_741(8040, 992), 3);
    add_background_object(create_atsewerpipe3_739(8072, 992), 3);
    add_background_object(create_atsewerpipe3_739(8104, 992), 3);
    add_background_object(create_atsewerpipe3_739(8136, 992), 3);
    add_background_object(create_atsewerpipe4_722(8168, 976), 3);
    add_background_object(create_atsewerpipe3_739(8032, 1088), 3);
    add_background_object(create_atsewerpipe3_739(8848, 1280), 3);
    add_background_object(create_atsewerpipe3_739(8816, 1280), 3);
    add_background_object(create_atsewerpipe2_738(8784, 1264), 3);
    add_background_object(create_atsewerpipe6_693(8784, 1232), 3);
    add_background_object(create_atsewerpipe6_693(8784, 1200), 3);
    add_background_object(create_atsewerpipe6_693(8784, 1168), 3);
    add_background_object(create_atsewerpipe6_693(8784, 1136), 3);
    add_background_object(create_atsewerpipe7_740(8768, 1104), 3);
    add_background_object(create_atsewerpipe3_739(8736, 1104), 3);
    add_background_object(create_atsewerpipe2_738(8672, 1088), 3);
    add_background_object(create_atsewerpipe6_693(8672, 1056), 3);
    add_background_object(create_atsewerpipe6_693(8672, 1024), 3);
    add_background_object(create_atsewerpipe3_739(8848, 1144), 3);
    add_background_object(create_atsewerpipe3_739(8816, 1144), 3);
    add_background_object(create_atsewerpipe3_739(8784, 1144), 3);
    add_background_object(create_atsewerpipe3_739(8752, 1144), 3);
    add_background_object(create_atsewerpipe2_738(8720, 1128), 3);
    add_background_object(create_atsewerpipe6_693(8720, 1096), 3);
    add_background_object(create_atsewerpipe3_739(8704, 1104), 3);
    add_background_object(create_atsewerpipe5_741(8720, 1064), 3);
    add_background_object(create_atsewerpipe3_739(8752, 1064), 3);
    add_background_object(create_atsewerpipe3_739(8784, 1064), 3);
    add_background_object(create_atsewerpipe4_722(8816, 1048), 3);
    add_background_object(create_lightray1_680(8720, 1040), 3);
    add_background_object(create_lightray2_687(8704, 1072), 3);
    add_background_object(create_aquadirt2_697(11888, 872), 3);
    add_background_object(create_aquabrick3_714(12416, 1800), 3);
    add_background_object(create_aquabrick21_698(2368, 960), 3);
    add_background_object(create_aquabrick5_706(2496, 960), 3);
    add_background_object(create_aquabrick1_700(2688, 1056), 3);
    add_background_object(create_aquabrick1_700(2624, 1056), 3);
    add_background_object(create_aquabrick1_700(2304, 1056), 3);
    add_background_object(create_aquabrick1_700(2240, 1056), 3);
    add_background_object(create_aquabrick21_698(9600, 1408), 3);
    add_background_object(create_aquabrick1_700(9472, 1504), 3);
    add_background_object(create_aquabrick1_700(9536, 1504), 3);
    add_background_object(create_aquabrick5_706(8576, 1376), 3);
    add_background_object(create_aquabrick5_706(8576, 1408), 3);
    add_background_object(create_aquabrick1_700(8768, 1504), 3);
    add_background_object(create_aquabrick11_711(8704, 1504), 3);
    add_background_object(create_aquabrick2_728(8832, 1488), 3);
    add_background_object(create_aquabrick2_728(8768, 1488), 3);
    add_background_object(create_aquabrick4_699(8696, 1312), 3);
    add_background_object(create_aquabrick4_699(8696, 1376), 3);
    add_background_object(create_aquabrick4_699(8696, 1440), 3);
    add_background_object(create_aquabrick2_728(8704, 1488), 3);
    add_background_object(create_aquabrick32_753(8720, 1424), 3);
    add_background_object(create_aquabrick3_714(7680, 1376), 3);
    add_background_object(create_aquabrick11_711(3520, 1024), 3);
    add_background_object(create_aquabrick11_711(3456, 1056), 3);
    add_background_object(create_aquabrick1_700(3520, 1056), 3);
    add_background_object(create_aquabrick21_698(4032, 960), 3);
    add_background_object(create_aquabrick21_698(3968, 1088), 3);
    add_background_object(create_aquabrick3_714(4032, 1152), 3);
    add_background_object(create_aquabrick3_714(3904, 1152), 3);
    add_background_object(create_aquabrick1_700(3904, 1120), 3);
    add_background_object(create_aquabrick1_700(3648, 1120), 3);
    add_background_object(create_aquabrick5_706(3520, 1088), 3);
    add_background_object(create_aquabrick3_714(3584, 1152), 3);
    add_background_object(create_aquabrick3_714(3456, 1152), 3);
    add_background_object(create_athandlebar_754(3104, 656), 3);
    add_background_object(create_athandlebar_754(3232, 656), 3);
    add_background_object(create_aquabrick3_714(5952, -16), 3);
    add_background_object(create_aquabrick3_714(6080, -16), 3);
    add_background_object(create_aquabrick3_714(5824, -16), 3);
    add_background_object(create_aquabrick3_714(5696, -16), 3);
    add_background_object(create_aquabrick3_714(3136, -16), 3);
    add_background_object(create_aquabrick3_714(3264, -16), 3);
    add_background_object(create_aquabrick3_714(3392, -16), 3);
    add_background_object(create_aquabrick3_714(3520, -16), 3);
    add_background_object(create_aquabrick3_714(5440, -16), 3);
    add_background_object(create_aquabrick3_714(5568, -16), 3);
    add_background_object(create_aquabrick3_714(5312, -16), 3);
    add_background_object(create_aquabrick3_714(5184, -16), 3);
    add_background_object(create_aquabrick3_714(5056, -16), 3);
    add_background_object(create_aquabrick3_714(4928, -16), 3);
    add_background_object(create_aquabrick3_714(4032, 48), 3);
    add_background_object(create_aquabrick3_714(3648, 48), 3);
    add_background_object(create_aquabrick3_714(3904, 48), 3);
    add_background_object(create_aquabrick3_714(3776, 48), 3);
    add_background_object(create_aquabrick3_714(3648, -16), 3);
    add_background_object(create_aquabrick3_714(3776, -16), 3);
    add_background_object(create_aquabrick3_714(3904, -16), 3);
    add_background_object(create_aquabrick3_714(4032, -16), 3);
    add_background_object(create_aquabrick3_714(4416, 48), 3);
    add_background_object(create_aquabrick3_714(4288, 48), 3);
    add_background_object(create_aquabrick3_714(4160, 48), 3);
    add_background_object(create_aquabrick3_714(4160, -16), 3);
    add_background_object(create_aquabrick3_714(4288, -16), 3);
    add_background_object(create_aquabrick3_714(4416, -16), 3);
    add_background_object(create_aquabrick3_714(4544, 48), 3);
    add_background_object(create_aquabrick3_714(4544, -16), 3);
    add_background_object(create_aquabrick3_714(4672, 48), 3);
    add_background_object(create_aquabrick3_714(4672, -16), 3);
    add_background_object(create_aquabrick3_714(4800, 48), 3);
    add_background_object(create_aquabrick3_714(4800, -16), 3);
    add_background_object(create_aquabrick3_714(5952, 48), 3);
    add_background_object(create_aquabrick3_714(6080, 48), 3);
    add_background_object(create_aquabrick3_714(5824, 48), 3);
    add_background_object(create_aquabrick3_714(5696, 48), 3);
    add_background_object(create_aquabrick3_714(5440, 48), 3);
    add_background_object(create_aquabrick3_714(5568, 48), 3);
    add_background_object(create_aquabrick3_714(5312, 48), 3);
    add_background_object(create_aquabrick3_714(5184, 48), 3);
    add_background_object(create_aquabrick3_714(5056, 48), 3);
    add_background_object(create_aquabrick3_714(4928, 48), 3);
    add_background_object(create_aquabrick5_706(6208, 48), 3);
    add_background_object(create_aquabrick2_728(6656, 128), 3);
    add_background_object(create_aquabrick1_700(6656, 144), 3);
    add_background_object(create_aquabrick2_728(6592, 128), 3);
    add_background_object(create_aquabrick1_700(6592, 144), 3);
    add_background_object(create_aquabrick2_728(6464, 128), 3);
    add_background_object(create_aquabrick2_728(6528, 128), 3);
    add_background_object(create_aquabrick1_700(6528, 144), 3);
    add_background_object(create_aquabrick1_700(6464, 144), 3);
    add_background_object(create_aquabrick2_728(6336, 128), 3);
    add_background_object(create_aquabrick2_728(6400, 128), 3);
    add_background_object(create_aquabrick1_700(6400, 144), 3);
    add_background_object(create_aquabrick1_700(6336, 144), 3);
    add_background_object(create_aquabrick4_699(6328, 48), 3);
    add_background_object(create_aquabrick1_700(6336, -16), 3);
    add_background_object(create_aquabrick1_700(6336, 16), 3);
    add_background_object(create_aquabrick1_700(6400, 16), 3);
    add_background_object(create_aquabrick11_711(6400, -16), 3);
    add_background_object(create_aquabrick1_700(6464, -16), 3);
    add_background_object(create_aquabrick1_700(6464, 16), 3);
    add_background_object(create_aquabrick1_700(6528, 16), 3);
    add_background_object(create_aquabrick11_711(6528, -16), 3);
    add_background_object(create_aquabrick5_706(6208, -16), 3);
    add_background_object(create_aquabrick1_700(6592, -16), 3);
    add_background_object(create_aquabrick1_700(6592, 16), 3);
    add_background_object(create_aquabrick1_700(6656, 16), 3);
    add_background_object(create_aquabrick11_711(6656, -16), 3);
    add_background_object(create_aquabrick1_700(6720, -16), 3);
    add_background_object(create_aquabrick1_700(6720, 16), 3);
    add_background_object(create_aquabrick1_700(6784, 16), 3);
    add_background_object(create_aquabrick11_711(6784, -16), 3);
    add_background_object(create_aquabrick14_715(6896, 368), 3);
    add_background_object(create_aquabrick3_714(6912, 304), 3);
    add_background_object(create_aquabrick14_715(6896, 304), 3);
    add_background_object(create_aquabrick14_715(6896, 240), 3);
    add_background_object(create_aquabrick14_715(6896, 176), 3);
    add_background_object(create_aquabrick6_730(6720, 128), 3);
    add_background_object(create_aquabrick4_699(6712, 144), 3);
    add_background_object(create_aquabrick4_699(6712, 208), 3);
    add_background_object(create_aquabrick4_699(6712, 272), 3);
    add_background_object(create_aquabrick5_706(6592, 176), 3);
    add_background_object(create_aquabrick13_733(6896, 160), 3);
    add_background_object(create_aquabrick6_730(6912, 160), 3);
    add_background_object(create_aquabrick3_714(7360, 176), 3);
    add_background_object(create_aquabrick3_714(7360, 240), 3);
    add_background_object(create_aquabrick3_714(7360, 304), 3);
    add_background_object(create_aquabrick3_714(7488, 176), 3);
    add_background_object(create_aquabrick3_714(7488, 240), 3);
    add_background_object(create_aquabrick3_714(7488, 304), 3);
    add_background_object(create_aquabrick3_714(7488, -16), 3);
    add_background_object(create_aquabrick3_714(7488, 48), 3);
    add_background_object(create_aquabrick3_714(7488, 112), 3);
    add_background_object(create_aquabrick3_714(7616, 176), 3);
    add_background_object(create_aquabrick3_714(7616, 240), 3);
    add_background_object(create_aquabrick3_714(7616, 304), 3);
    add_background_object(create_aquabrick3_714(7616, -16), 3);
    add_background_object(create_aquabrick3_714(7616, 48), 3);
    add_background_object(create_aquabrick3_714(7616, 112), 3);
    add_background_object(create_aquadirt4_721(6928, 144), 3);
    add_background_object(create_aquadirt5_717(7056, 144), 3);
    add_background_object(create_aquadirt3_725(7184, 152), 3);
    add_background_object(create_aquabrick21_698(7360, 48), 3);
    add_background_object(create_aquabrick14_715(7344, 112), 3);
    add_background_object(create_aquabrick21_698(7360, -16), 3);
    add_background_object(create_aquabrick14_715(7344, 48), 3);
    add_background_object(create_aquabrick1_700(6848, -16), 3);
    add_background_object(create_aquabrick1_700(6848, 16), 3);
    add_background_object(create_aquabrick13_733(7312, 160), 3);
    add_background_object(create_aquabrick6_730(7328, 160), 3);
    add_background_object(create_aquaplant1_691(7040, 112), 3);
    add_background_object(create_lightray1_680(7200, 48), 3);
    add_background_object(create_lightray1_680(7184, 80), 3);
    add_background_object(create_lightray2_687(7168, 112), 3);
    add_background_object(create_lightray1_680(6904, 48), 3);
    add_background_object(create_lightray2_687(6888, 80), 3);
    add_background_object(create_lightray1_680(6456, 48), 3);
    add_background_object(create_lightray2_687(6440, 80), 3);
    add_background_object(create_lightray1_680(6680, 48), 3);
    add_background_object(create_lightray2_687(6664, 80), 3);
    add_background_object(create_aquabrick3_714(7744, 176), 3);
    add_background_object(create_aquabrick3_714(7744, 240), 3);
    add_background_object(create_aquabrick3_714(7744, 304), 3);
    add_background_object(create_aquabrick3_714(7744, -16), 3);
    add_background_object(create_aquabrick3_714(7744, 48), 3);
    add_background_object(create_aquabrick3_714(7744, 112), 3);
    add_background_object(create_aquabrick3_714(7872, 176), 3);
    add_background_object(create_aquabrick3_714(7872, 240), 3);
    add_background_object(create_aquabrick3_714(7872, 304), 3);
    add_background_object(create_aquabrick3_714(7872, -16), 3);
    add_background_object(create_aquabrick3_714(7872, 48), 3);
    add_background_object(create_aquabrick3_714(7872, 112), 3);
    add_background_object(create_aquabrick2_728(6720, 288), 3);
    add_background_object(create_aquabrick2_728(6784, 288), 3);
    add_background_object(create_aquabrick6_730(6848, 288), 3);
    add_background_object(create_aquabrick14_715(7344, -16), 3);
    add_background_object(create_aquabrick4_699(6904, -16), 3);
    add_background_object(create_lightray1_680(7200, 16), 3);
    add_background_object(create_aquabrick1_700(6944, 16), 3);
    add_background_object(create_aquabrick11_711(6944, -16), 3);
    add_background_object(create_aquabrick1_700(7008, -16), 3);
    add_background_object(create_aquabrick1_700(7008, 16), 3);
    add_background_object(create_aquabrick14_715(6928, -16), 3);
    add_background_object(create_aquabrick1_700(7072, 16), 3);
    add_background_object(create_aquabrick11_711(7072, -16), 3);
    add_background_object(create_aquabrick1_700(7136, -16), 3);
    add_background_object(create_aquabrick1_700(7136, 16), 3);
    add_background_object(create_aquabrick1_700(7200, 16), 3);
    add_background_object(create_aquabrick11_711(7200, -16), 3);
    add_background_object(create_aquabrick1_700(7264, -16), 3);
    add_background_object(create_aquabrick1_700(7264, 16), 3);
    add_background_object(create_aquabrick4_699(7320, -16), 3);
    add_background_object(create_aquabrick1_700(6944, -48), 3);
    add_background_object(create_aquabrick11_711(6944, -80), 3);
    add_background_object(create_aquabrick1_700(7008, -80), 3);
    add_background_object(create_aquabrick1_700(7008, -48), 3);
    add_background_object(create_aquabrick14_715(6928, -80), 3);
    add_background_object(create_aquabrick1_700(7072, -48), 3);
    add_background_object(create_aquabrick11_711(7072, -80), 3);
    add_background_object(create_aquabrick1_700(7136, -80), 3);
    add_background_object(create_aquabrick1_700(7136, -48), 3);
    add_background_object(create_aquabrick1_700(7200, -48), 3);
    add_background_object(create_aquabrick11_711(7200, -80), 3);
    add_background_object(create_aquabrick1_700(7264, -80), 3);
    add_background_object(create_aquabrick1_700(7264, -48), 3);
    add_background_object(create_aquabrick4_699(7320, -80), 3);
    add_object(create_objectdigspot_755(10544, 1104), 3);
    add_object(create_objectdigspot_755(10688, 656), 3);
    add_object(create_objectdigspot_755(10424, 176), 3);
    add_object(create_objectdigspot_755(10144, 656), 3);
    add_object(create_objectdigspot_755(8328, 448), 3);
    add_object(create_objectdigspot_755(3248, 848), 3);
    add_object(create_switchdoor_756(10352, 688), 3);
    add_object(create_switchdoor_756(10256, 688), 3);
    add_object(create_monitorwoodshield_342(8256, 448), 3);
    add_object(create_monitorrings_424(9312, 552), 3);
    add_object(create_playerstartingpoint_375(157, 45), 3);
    add_object(create_laddertop_374(-132, 991), 3);
    add_object(create_jellyspring_757(5624, 1071), 3);
    add_object(create_gimmickhangingidlesensor_758(3137, 680), 3);
    add_object(create_objectcrystal_296(861, 890), 3);
    add_object(create_objectcrystal_296(781, 914), 3);
    add_object(create_objectcrystal_296(3677, 514), 3);
    add_object(create_objectcrystal_296(3845, 514), 3);
    add_object(create_objectcrystal_296(3757, 514), 3);
    add_object(create_objectcrystal_296(3717, 514), 3);
    add_object(create_objectcrystal_296(3141, 858), 3);
    add_object(create_objectcrystal_296(3133, 818), 3);
    add_object(create_objectcrystal_296(3141, 778), 3);
    add_object(create_objectcrystal_296(3133, 738), 3);
    add_object(create_objectcrystal_296(701, 954), 3);
    add_object(create_enemylimiter_367(4213, 834), 3);
    add_object(create_enemylimiter_367(4533, 834), 3);
    add_object(create_enemylimiter_367(4565, 834), 3);
    add_object(create_enemylimiter_367(4245, 834), 3);
    add_object(create_enemyslime_759(4503, 701), 3);
    add_object(create_enemylimiter_367(4589, 698), 3);
    add_object(create_enemylimiter_367(4557, 698), 3);
    add_object(create_enemylimiter_367(4373, 698), 3);
    add_object(create_enemylimiter_367(4405, 698), 3);
    add_object(create_enemyslime_759(4223, 837), 3);
    add_object(create_enemyfirefly_760(3743, 746), 3);
    add_object(create_monitorrings_424(4800, 704), 3);
    add_object(create_objectcrystal_296(4773, 714), 3);
    add_object(create_objectcrystal_296(4797, 682), 3);
    add_object(create_objectcrystal_296(4837, 682), 3);
    add_object(create_objectcrystal_296(4861, 714), 3);
    add_object(create_enemylimiter_367(4581, 866), 3);
    add_object(create_enemylimiter_367(4613, 866), 3);
    add_object(create_enemylimiter_367(5021, 866), 3);
    add_object(create_enemylimiter_367(5053, 866), 3);
    add_object(create_enemyslime_759(4935, 869), 3);
    add_object(create_laddertop_374(4060, 567), 3);
    add_object(create_monitorbomb_582(4752, 880), 3);
    add_object(create_objectpetal_319(3681, 1049), 3);
    add_object(create_objectpetal_319(3937, 1049), 3);
    add_object(create_objectpetal_319(3761, 1081), 3);
    add_object(create_objectpetal_319(3857, 1081), 3);
    add_object(create_breakableaquabrick_761(3848, 648), 3);
    add_object(create_breakableaquabrick_761(3848, 776), 3);
    add_object(create_breakableaquabrick_761(3848, 712), 3);
    add_object(create_objectcrystal_296(4469, 658), 3);
    add_object(create_objectcrystal_296(4509, 658), 3);
    add_object(create_objectcrystal_296(4429, 658), 3);
    add_object(create_yellowspringupright_450(5072, 880), 3);
    add_object(create_yellowspringupleft_449(5264, 712), 3);
    add_object(create_aquabrickplatform_762(5072, 608), 3);
    add_object(create_aquabrickplatform_762(5136, 608), 3);
    add_object(create_aquabrickplatform_762(5200, 608), 3);
    add_object(create_aquabrickplatform_762(5008, 608), 3);
    add_object(create_yellowspringright_452(5008, 576), 3);
    add_object(create_aquabrickplatform_762(5232, 608), 3);
    add_object(create_collapsingplatform_763(5568, 671), 3);
    add_object(create_axelplatformmaker1_764(6624, 352), 3);
    add_object(create_axelplatformmaker2_765(7168, 1360), 3);
    add_object(create_monitorwatershield_344(6824, 512), 3);
    add_object(create_waterjet_766(7776, 1104), 3);
    add_object(create_waterjet_766(7776, 1040), 3);
    add_object(create_waterjet_766(7776, 976), 3);
    add_object(create_waterjet_766(7776, 912), 3);
    add_object(create_objectcrystal_296(5341, 506), 3);
    add_object(create_objectcrystal_296(5365, 498), 3);
    add_object(create_objectcrystal_296(5389, 514), 3);
    add_object(create_objectcrystal_296(5421, 514), 3);
    add_object(create_objectcrystal_296(5445, 538), 3);
    add_object(create_objectcrystal_296(5477, 538), 3);
    add_object(create_objectcrystal_296(5493, 562), 3);
    add_object(create_objectcrystal_296(5517, 554), 3);
    add_object(create_objectcrystal_296(5541, 570), 3);
    add_object(create_objectpetal_319(5273, 585), 3);
    add_object(create_objectpetal_319(5201, 585), 3);
    add_object(create_objectpetal_319(5129, 585), 3);
    add_object(create_enemyfirefly_760(3799, 514), 3);
    add_object(create_enemyfirefly_760(8943, 706), 3);
    add_object(create_enemyfirefly_760(9063, 666), 3);
    add_object(create_enemyfirefly_760(9191, 626), 3);
    add_object(create_enemyfirefly_760(5119, 498), 3);
    add_object(create_jellyspring_757(152, 1167), 3);
    add_object(create_jellyspring_757(3128, 1039), 3);
    add_object(create_enemyfirefly_760(3399, 794), 3);
    add_object(create_objectpetal_319(2977, 953), 3);
    add_object(create_objectpetal_319(3041, 953), 3);
    add_object(create_enemyfirefly_760(5191, 482), 3);
    add_object(create_objectcrystal_296(3885, 514), 3);
    add_object(create_objectcrystal_296(3925, 514), 3);
    add_object(create_monitorcrystals_341(7440, 864), 3);
    add_object(create_breakableaquabrick_761(2160, 976), 3);
    add_object(create_breakableaquabrick_761(2096, 976), 3);
    add_object(create_breakableaquabrick_761(2032, 976), 3);
    add_object(create_breakableaquabrick_761(1968, 976), 3);
    add_object(create_enemyfirefly_760(1431, 778), 3);
    add_object(create_laddertop_374(1756, 663), 3);
    add_object(create_redspringupright_455(1040, 608), 3);
    add_object(create_breakableaquabrick_761(1904, 976), 3);
    add_object(create_breakableaquabrick_761(1840, 976), 3);
    add_object(create_yellowspringup_451(2896, 1088), 3);
    add_object(create_objectcrystal_296(7197, 1514), 3);
    add_object(create_objectcrystal_296(7197, 1554), 3);
    add_object(create_objectcrystal_296(7229, 1514), 3);
    add_object(create_objectcrystal_296(7229, 1554), 3);
    add_object(create_objectcrystal_296(7261, 1514), 3);
    add_object(create_objectcrystal_296(7261, 1554), 3);
    add_object(create_objectcrystal_296(7293, 1514), 3);
    add_object(create_objectcrystal_296(7293, 1554), 3);
    add_object(create_objectcrystal_296(7325, 1514), 3);
    add_object(create_objectcrystal_296(7325, 1554), 3);
    add_object(create_objectcrystal_296(7261, 1594), 3);
    add_object(create_objectcrystal_296(7261, 1634), 3);
    add_object(create_objectcrystal_296(7293, 1594), 3);
    add_object(create_objectcrystal_296(7293, 1634), 3);
    add_object(create_objectcrystal_296(7325, 1594), 3);
    add_object(create_objectcrystal_296(7325, 1634), 3);
    add_object(create_objectcrystal_296(7261, 1674), 3);
    add_object(create_objectcrystal_296(7293, 1674), 3);
    add_object(create_objectcrystal_296(7325, 1674), 3);
    add_object(create_objectcrystal_296(7165, 1634), 3);
    add_object(create_objectcrystal_296(7197, 1634), 3);
    add_object(create_objectcrystal_296(7229, 1634), 3);
    add_object(create_objectcrystal_296(7165, 1674), 3);
    add_object(create_objectcrystal_296(7197, 1674), 3);
    add_object(create_objectcrystal_296(7229, 1674), 3);
    add_object(create_objectcrystal_296(7101, 1634), 3);
    add_object(create_objectcrystal_296(7133, 1634), 3);
    add_object(create_objectcrystal_296(7101, 1674), 3);
    add_object(create_objectcrystal_296(7133, 1674), 3);
    add_object(create_redspringright_458(6480, 1600), 3);
    add_object(create_monitorcrystals_341(4160, 512), 3);
    add_object(create_waterjet_766(5216, 816), 3);
    add_object(create_waterjet_766(5216, 880), 3);
    add_object(create_waterjetback_767(3008, 1008), 3);
    add_object(create_objectcrystal_296(7685, 1002), 3);
    add_object(create_objectcrystal_296(7693, 962), 3);
    add_object(create_objectcrystal_296(7701, 922), 3);
    add_object(create_objectcrystal_296(7717, 882), 3);
    add_object(create_objectcrystal_296(7741, 850), 3);
    add_object(create_objectcrystal_296(1517, 850), 3);
    add_object(create_objectcrystal_296(1549, 866), 3);
    add_object(create_objectcrystal_296(1573, 890), 3);
    add_object(create_objectcrystal_296(1589, 922), 3);
    add_object(create_objectcrystal_296(1597, 954), 3);
    add_object(create_waterjetback_767(3520, 640), 3);
    add_object(create_waterjetback_767(3520, 880), 3);
    add_object(create_waterjetback_767(4096, 816), 3);
    add_object(create_waterjetback_767(4352, 384), 3);
    add_object(create_waterjetback_767(4352, 448), 3);
    add_object(create_waterjetback_767(6336, 432), 3);
    add_object(create_waterjetback_767(6336, 496), 3);
    add_object(create_waterjetback_767(6336, 736), 3);
    add_object(create_waterjetback_767(6336, 960), 3);
    add_object(create_aquatreeoverlay_768(8328, 386), 3);
    add_object(create_aquatreeoverlay_768(9328, 594), 3);
    add_object(create_gimmickhangingidlesensor_758(3265, 680), 3);
    add_object(create_objectcrystal_296(1293, 386), 3);
    add_object(create_objectcrystal_296(1333, 362), 3);
    add_object(create_objectcrystal_296(1373, 346), 3);
    add_object(create_objectcrystal_296(1413, 330), 3);
    add_object(create_objectcrystal_296(1453, 322), 3);
    add_object(create_objectcrystal_296(1501, 322), 3);
    add_object(create_objectcrystal_296(1541, 330), 3);
    add_object(create_objectcrystal_296(1581, 338), 3);
    add_object(create_objectcrystal_296(1621, 346), 3);
    add_object(create_objectcrystal_296(1661, 354), 3);
    add_object(create_objectcodec_371(1570, 421), 3);
    add_object(create_redspringleft_459(1760, 416), 3);
    add_object(create_redspringleft_459(1760, 384), 3);
    add_object(create_redspringleft_459(1760, 352), 3);
    add_object(create_redspringleft_459(1760, 320), 3);
    add_object(create_objectpetal_319(9057, 793), 3);
    add_object(create_objectpetal_319(9121, 793), 3);
    add_object(create_objectpetal_319(8993, 793), 3);
    add_object(create_objectpetal_319(9185, 793), 3);
    add_object(create_jellyspring_757(9456, 687), 3);
    add_object(create_objectwhispmaker_769(8984, 640), 3);
    add_object(create_objectwhispmaker_769(8624, 776), 3);
    add_object(create_objectwhispmaker_769(9432, 568), 3);
    add_object(create_objectwhispmaker_769(8384, 368), 3);
    add_object(create_objectwhispmaker_769(5952, 720), 3);
    add_object(create_objectwhispmaker_769(8688, 544), 3);
    add_object(create_objectwhispmaker_769(9584, 408), 3);
    add_object(create_enemyfirefly_760(9839, 610), 3);
    add_object(create_objectwhispmaker_769(9552, 120), 3);
    add_object(create_objectcrystal_296(9653, 218), 3);
    add_object(create_objectcrystal_296(9621, 210), 3);
    add_object(create_objectcrystal_296(9581, 202), 3);
    add_object(create_objectcrystal_296(9541, 202), 3);
    add_object(create_objectcrystal_296(9501, 210), 3);
    add_object(create_objectcrystal_296(9461, 218), 3);
    add_object(create_objectcrystal_296(9437, 306), 3);
    add_object(create_objectcrystal_296(9629, 306), 3);
    add_object(create_objectcrystal_296(9485, 306), 3);
    add_object(create_objectcrystal_296(9581, 306), 3);
    add_object(create_objectcrystal_296(9533, 306), 3);
    add_object(create_objectcrystal_296(9677, 306), 3);
    add_object(create_waterjet_766(9824, 1072), 3);
    add_object(create_waterjet_766(9824, 1008), 3);
    add_object(create_waterjet_766(9824, 944), 3);
    add_object(create_waterjet_766(10016, 1072), 3);
    add_object(create_waterjet_766(10016, 1008), 3);
    add_object(create_waterjet_766(10016, 944), 3);
    add_object(create_waterjet_766(10352, 832), 3);
    add_object(create_waterjet_766(10352, 896), 3);
    add_object(create_waterjet_766(10352, 960), 3);
    add_object(create_waterjet_766(10352, 1024), 3);
    add_object(create_waterjet_766(10352, 1088), 3);
    add_object(create_monitorcrate_426(7824, 1296), 3);
    add_object(create_monitorcrystals_341(7888, 1296), 3);
    add_object(create_monitorkeystone_581(7856, 1296), 3);
    add_object(create_objectwhispmaker_769(10328, 584), 3);
    add_object(create_objectwhispmaker_769(10288, 336), 3);
    add_object(create_enemyfirefly_760(10735, 1082), 3);
    add_object(create_enemyfirefly_760(10799, 994), 3);
    add_object(create_enemyfirefly_760(10863, 1066), 3);
    add_object(create_enemyfirefly_760(10927, 1010), 3);
    add_object(create_enemyfirefly_760(11015, 1042), 3);
    add_object(create_objectwhispmaker_769(10608, 1048), 3);
    add_object(create_objectwhispmaker_769(10864, 1016), 3);
    add_object(create_monitorkeystone_581(10392, 176), 3);
    add_object(create_objectcrystal_296(10565, 594), 3);
    add_object(create_objectcrystal_296(10605, 570), 3);
    add_object(create_objectcrystal_296(10645, 594), 3);
    add_object(create_objectcrystal_296(10141, 586), 3);
    add_object(create_objectcrystal_296(10213, 570), 3);
    add_object(create_objectcrystal_296(10253, 586), 3);
    add_object(create_objectcrystal_296(10181, 602), 3);
    add_object(create_objectcrystal_296(10517, 1034), 3);
    add_object(create_objectcrystal_296(10549, 1058), 3);
    add_object(create_objectcrystal_296(10589, 1018), 3);
    add_object(create_objectcrystal_296(10637, 1034), 3);
    add_object(create_objectcrystal_296(9437, 122), 3);
    add_object(create_objectcrystal_296(9485, 146), 3);
    add_object(create_objectcrystal_296(9405, 146), 3);
    add_object(create_objectcrystal_296(10685, 586), 3);
    add_object(create_laddertop_374(11100, 391), 3);
    add_object(create_objectcodec_371(11170, 301), 3);
    add_object(create_monitor1up_427(11216, 336), 3);
    add_object(create_switchpressureplate_770(10560, 672), 3);
    add_object(create_waterjetback_767(6880, 1104), 3);
    add_object(create_waterjetback_767(6880, 1040), 3);
    add_object(create_waterjetback_767(6880, 880), 3);
    add_object(create_waterjetback_767(6880, 816), 3);
    add_object(create_waterjetback_767(6880, 656), 3);
    add_object(create_waterjetback_767(6880, 592), 3);
    add_object(create_enemyslime_759(9727, 1093), 3);
    add_object(create_enemylimiter_367(9813, 1090), 3);
    add_object(create_enemylimiter_367(9781, 1090), 3);
    add_object(create_enemylimiter_367(9605, 1090), 3);
    add_object(create_enemylimiter_367(9637, 1090), 3);
    add_object(create_enemyslime_759(9783, 525), 3);
    add_object(create_enemylimiter_367(9877, 522), 3);
    add_object(create_enemylimiter_367(9845, 522), 3);
    add_object(create_enemylimiter_367(9637, 522), 3);
    add_object(create_enemylimiter_367(9669, 522), 3);
    add_object(create_enemyslime_759(10079, 397), 3);
    add_object(create_enemylimiter_367(10165, 394), 3);
    add_object(create_enemylimiter_367(10133, 394), 3);
    add_object(create_enemylimiter_367(9925, 394), 3);
    add_object(create_enemylimiter_367(9893, 394), 3);
    add_object(create_minibossironwormbase_771(11968, 896), 3);
    add_object(create_switchdoor2_772(11488, 896), 3);
    add_object(create_switchpressureplate_770(11592, 864), 3);
    add_object(create_cameratriggerboss_441(11704, 672), 3);
    add_object(create_breakableaquabrick_761(12480, 1120), 3);
    add_object(create_breakableaquabrick_761(12448, 1120), 3);
    add_object(create_yellowspringupleft_449(3816, 808), 3);
    add_object(create_yellowspringupright_450(3600, 656), 3);
    add_object(create_yellowspringup_451(3408, 1024), 3);
    add_object(create_yellowspringup_451(3376, 1024), 3);
    add_object(create_yellowspringup_451(3344, 1024), 3);
    add_object(create_yellowspringup_451(8080, 1360), 3);
    add_object(create_yellowspringup_451(8112, 1360), 3);
    add_object(create_yellowspringup_451(8144, 1360), 3);
    add_object(create_objectcrystal_296(8333, 1026), 3);
    add_object(create_objectcrystal_296(8365, 1042), 3);
    add_object(create_objectcrystal_296(8397, 1058), 3);
    add_object(create_objectcrystal_296(8429, 1074), 3);
    add_object(create_objectcrystal_296(8461, 1082), 3);
    add_object(create_objectcrystal_296(8493, 1082), 3);
    add_object(create_objectcrystal_296(8525, 1082), 3);
    add_object(create_objectcrystal_296(8301, 1018), 3);
    add_object(create_objectcrystal_296(9157, 1394), 3);
    add_object(create_objectcrystal_296(9117, 1394), 3);
    add_object(create_objectcrystal_296(9197, 1394), 3);
    add_object(create_objectcrystal_296(9077, 1402), 3);
    add_object(create_objectcrystal_296(9237, 1402), 3);
    add_object(create_objectcrystal_296(9037, 1418), 3);
    add_object(create_objectcrystal_296(9277, 1418), 3);
    add_object(create_objectcrystal_296(8997, 1442), 3);
    add_object(create_objectcrystal_296(9317, 1442), 3);
    add_object(create_objectcrystal_296(8957, 1458), 3);
    add_object(create_objectcrystal_296(9357, 1458), 3);
    add_object(create_objectpetal_319(9321, 1105), 3);
    add_object(create_objectpetal_319(9417, 1105), 3);
    add_object(create_objectpetal_319(9369, 1105), 3);
    add_object(create_monitorcrystals_341(12368, 848), 3);
    add_object(create_monitorcrystals_341(12336, 848), 3);
    add_object(create_monitorbomb_582(8784, 816), 3);
    add_object(create_objectcrystal_296(7821, 1034), 3);
    add_object(create_objectcrystal_296(7853, 1034), 3);
    add_object(create_objectcrystal_296(7885, 1034), 3);
    add_object(create_objectcrystal_296(7917, 1034), 3);
    add_object(create_objectcodec_371(6282, 1357), 3);
    add_object(create_objectdigspot_755(1552, 608), 3);
    add_object(create_monitorkeystone_581(7408, 864), 3);
    add_object(create_monitorkeystone_581(3504, 496), 3);
    add_object(create_monitorkeystone_581(6264, 1408), 3);
    add_object(create_objectpetal_319(6569, 65), 3);
    add_object(create_objectpetal_319(6617, 65), 3);
    add_object(create_objectpetal_319(6617, 113), 3);
    add_object(create_objectpetal_319(6569, 113), 3);
    add_object(create_yellowspringupright_450(6736, 256), 3);
    add_object(create_monitorcrystals_341(7312, 128), 3);
    add_object(create_monitorcrystals_341(6352, 96), 3);
    add_object(create_monitorcrystals_341(6416, 96), 3);
    add_object(create_monitorcrystals_341(6480, 96), 3);
    add_object(create_objectcrystal_296(6933, 138), 3);
    add_object(create_objectcrystal_296(6965, 130), 3);
    add_object(create_objectcrystal_296(7005, 122), 3);
    add_object(create_objectcrystal_296(7045, 122), 3);
    add_object(create_objectcrystal_296(7085, 122), 3);
    add_object(create_objectcrystal_296(7125, 130), 3);
    add_object(create_objectcrystal_296(7165, 138), 3);
    add_object(create_objectcrystal_296(7205, 138), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_aquabrick21_698(6784, 304), 4);
    add_background_object(create_aquabrick21_698(10752, 384), 4);
    add_background_object(create_aquabrick1_700(6592, 400), 4);
    add_background_object(create_aquabrick11_711(6592, 368), 4);
    add_background_object(create_aquabrick1_700(6656, 368), 4);
    add_background_object(create_aquabrick1_700(6656, 400), 4);
    add_background_object(create_aquabrick1_700(6720, 400), 4);
    add_background_object(create_aquabrick11_711(6720, 368), 4);
    add_background_object(create_aquabrick1_700(7104, 1360), 4);
    add_background_object(create_aquabrick2_728(7104, 1344), 4);
    add_background_object(create_aquabrick1_700(7232, 1360), 4);
    add_background_object(create_aquabrick1_700(7168, 1360), 4);
    add_background_object(create_aquabrick2_728(7168, 1344), 4);
    add_background_object(create_aquabrick2_728(7232, 1344), 4);
    add_background_object(create_aquabrick3_714(7168, 1392), 4);
    add_background_object(create_aquabrick1_700(7040, 688), 4);
    add_background_object(create_aquabrick1_700(7104, 688), 4);
    add_background_object(create_aquabrick1_700(7168, 688), 4);
    add_background_object(create_aquabrick1_700(7232, 688), 4);
    add_background_object(create_aquabrick3_714(7040, 624), 4);
    add_background_object(create_aquabrick3_714(7168, 624), 4);
    add_background_object(create_aquabrick1_700(7296, 688), 4);
    add_background_object(create_aquabrick1_700(6976, 688), 4);
    add_background_object(create_aquabrick3_714(6912, 624), 4);
    add_background_object(create_aquabrick3_714(7296, 624), 4);
    add_background_object(create_aquabrick3_714(7040, 624), 4);
    add_background_object(create_aquabrick3_714(7168, 624), 4);
    add_background_object(create_aquabrick3_714(7040, 496), 4);
    add_background_object(create_aquabrick3_714(7040, 432), 4);
    add_background_object(create_aquabrick3_714(7040, 368), 4);
    add_background_object(create_aquabrick3_714(7040, 560), 4);
    add_background_object(create_aquabrick3_714(7168, 496), 4);
    add_background_object(create_aquabrick3_714(7168, 432), 4);
    add_background_object(create_aquabrick3_714(7168, 368), 4);
    add_background_object(create_aquabrick3_714(7168, 560), 4);
    add_background_object(create_aquabrick3_714(7296, 496), 4);
    add_background_object(create_aquabrick3_714(7296, 432), 4);
    add_background_object(create_aquabrick3_714(7296, 368), 4);
    add_background_object(create_aquabrick3_714(7296, 560), 4);
    add_background_object(create_aquabrick3_714(6976, 176), 4);
    add_background_object(create_aquabrick3_714(6976, 240), 4);
    add_background_object(create_aquabrick3_714(6976, 304), 4);
    add_background_object(create_aquabrick3_714(7104, 176), 4);
    add_background_object(create_aquabrick3_714(7104, 240), 4);
    add_background_object(create_aquabrick3_714(7104, 304), 4);
    add_background_object(create_aquabrick3_714(7232, 176), 4);
    add_background_object(create_aquabrick3_714(7232, 240), 4);
    add_background_object(create_aquabrick3_714(7232, 304), 4);
    add_background_object(create_aquabrick21_698(7040, 1392), 4);
    add_background_object(create_aquabrick1_700(6528, 1712), 4);
    add_background_object(create_aquabrick1_700(6528, 1680), 4);
    add_background_object(create_aquabrick2_728(6528, 1632), 4);
    add_background_object(create_aquabrick1_700(6592, 1648), 4);
    add_background_object(create_aquabrick1_700(6592, 1712), 4);
    add_background_object(create_aquabrick1_700(6656, 1680), 4);
    add_background_object(create_aquabrick2_728(6592, 1632), 4);
    add_background_object(create_aquabrick2_728(6656, 1632), 4);
    add_background_object(create_aquabrick11_711(6528, 1648), 4);
    add_background_object(create_aquabrick11_711(6592, 1680), 4);
    add_background_object(create_aquabrick11_711(6656, 1648), 4);
    add_background_object(create_aquabrick1_700(6656, 1712), 4);
    add_background_object(create_aquabrick1_700(6720, 1648), 4);
    add_background_object(create_aquabrick1_700(6720, 1712), 4);
    add_background_object(create_aquabrick2_728(6720, 1632), 4);
    add_background_object(create_aquabrick11_711(6720, 1680), 4);
    add_background_object(create_aquabrick3_714(6464, 1744), 4);
    add_background_object(create_aquabrick3_714(6464, 1808), 4);
    add_background_object(create_aquabrick3_714(6592, 1744), 4);
    add_background_object(create_aquabrick3_714(6592, 1808), 4);
    add_background_object(create_aquabrick3_714(6720, 1744), 4);
    add_background_object(create_aquabrick3_714(6720, 1808), 4);
    add_background_object(create_aquabrick1_700(10752, 544), 4);
    add_background_object(create_aquabrick1_700(10880, 544), 4);
    add_background_object(create_aquabrick1_700(10752, 576), 4);
    add_background_object(create_aquabrick1_700(10880, 576), 4);
    add_background_object(create_aquabrick1_700(10752, 512), 4);
    add_background_object(create_aquabrick1_700(10752, 608), 4);
    add_background_object(create_aquabrick1_700(10880, 608), 4);
    add_background_object(create_aquabrick14_715(10736, 544), 4);
    add_background_object(create_aquabrick4_699(10936, 544), 4);
    add_background_object(create_aquabrick1_700(10880, 512), 4);
    add_background_object(create_aquabrick1_700(10944, 608), 4);
    add_background_object(create_aquabrick2_728(10944, 592), 4);
    add_background_object(create_aquabrick1_700(10816, 544), 4);
    add_background_object(create_aquabrick1_700(10816, 576), 4);
    add_background_object(create_aquabrick1_700(10816, 608), 4);
    add_background_object(create_aquabrick1_700(10816, 512), 4);
    add_background_object(create_aquabrick11_711(10496, 736), 4);
    add_background_object(create_aquabrick1_700(10496, 704), 4);
    add_background_object(create_aquabrick1_700(10496, 768), 4);
    add_background_object(create_aquabrick14_715(10480, 704), 4);
    add_background_object(create_aquabrick15_708(10480, 768), 4);
    add_background_object(create_aquabrick14_715(10736, 480), 4);
    add_background_object(create_aquabrick14_715(10736, 416), 4);
    add_background_object(create_aquabrick2_728(11512, 880), 4);
    add_background_object(create_aquabrick2_728(11576, 880), 4);
    add_background_object(create_aquabrick6_730(11640, 880), 4);
    add_background_object(create_aquabrick2_728(11384, 880), 4);
    add_background_object(create_aquabrick2_728(11448, 880), 4);
    add_background_object(create_aquabrick13_733(11368, 880), 4);
    add_background_object(create_aquabrick3_714(6464, 304), 4);
    add_background_object(create_aquabrick3_714(6592, 304), 4);
    add_background_object(create_aquabrick3_714(6720, 304), 4);
    add_background_object(create_aquabrick2_728(6848, 288), 4);
    add_background_object(create_aquabrick5_706(6336, 304), 4);
    add_background_object(create_aquabrick21_698(6464, 304), 4);
    add_background_object(create_aquabrick1_700(6528, 400), 4);
    add_background_object(create_aquabrick1_700(6528, 368), 4);
    add_background_object(create_aquabrick11_711(6464, 368), 4);
    add_background_object(create_aquabrick1_700(6464, 400), 4);
    add_background_object(create_aquabrick1_700(6912, 688), 4);
    add_background_object(create_aquabrick1_700(7360, 688), 4);
    add_background_object(create_aquabrick1_700(7424, 688), 4);
    add_background_object(create_aquabrick3_714(7424, 624), 4);
    add_background_object(create_aquabrick1_700(7488, 688), 4);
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
    add_object(create_hazardspikesup_773(-208, 392), 5);
    add_object(create_hazardspikesdown_774(-168, 392), 5);
    add_object(create_hazardspikesleft_775(-128, 392), 5);
    add_object(create_hazardspikesright_776(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(11920, 903), 5);
    add_object(create_cameralimitbossleft_438(11368, 784), 5);
    add_object(create_cameralimitbossright_439(12479, 792), 5);
    add_object(create_cameralimitbosstop_440(11920, 600), 5);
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
    add_object(create_monitorkeystone_581(-216, 80), 5);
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
    add_object(create_guiair_777(-16, 96), 6);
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_16, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_16, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_16, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_16, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_16, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_16, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_16, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_16, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_16, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_16, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_16, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_16, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_16, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_16, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_16, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_16, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_16, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_16, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_16, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_16, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_16, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_16, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_16, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_16, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_16, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_16, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_16, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_16, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_16, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_16, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_16, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_16, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_16, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_16, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_16, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_16, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_16, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_16, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_16, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_16, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_16, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_16, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_16, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_16, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_16, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_16, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_16, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_16, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_16, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_16, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_16, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_16, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_16, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_16, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    not_always_1681_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1682_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1559_13 = loop_count;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1552_16 = loop_count;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1683_16 = loop_count;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1531_16 = loop_count;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1602_16 = loop_count;
    not_always_1680_16 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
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
    not_always_1530_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1621_16 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    not_always_1548_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_4388()
{
    // event 1516_17
    {
        if (!(group_main_engine_1)) goto event_1516_17_end;
        gimmickswingplatform_786_instances.clear_selection();
        for (ObjectIterator it(gimmickswingplatform_786_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingchain_785_instances.clear_selection();
        for (ObjectIterator it(gimmickswingchain_785_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingbase_784_instances.clear_selection();
        for (ObjectIterator it(gimmickswingbase_784_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1516_17_end: ;
}
void Frames::loop_order_swing_17()
{
    event_func_4388();
}
void Frames::event_func_4389()
{
    // event 1736_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1736_17_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        global_values->set(4, 10);
        global_values->set(5, ((Active*)get_instance(sign_368_instances))->get_x());
        global_values->set(6, ((Active*)get_instance(sign_368_instances))->get_y()-16);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
    }
    event_1736_17_end: ;
}
void Frames::loop_next_act_17()
{
    event_func_4389();
}
void Frames::event_func_4390()
{
    // event 1930_17
    {
        if (!(group_main_engine_1)) goto event_1930_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1930_17_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0_ogg_124, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1930_17_end: ;
}
void Frames::event_func_4391()
{
    // event 1931_17
    {
        if (!(group_main_engine_1)) goto event_1931_17_end;
        if (!((global_values->get(4)) >= (10))) goto event_1931_17_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0b_ogg_128, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1931_17_end: ;
}
void Frames::loop_play_music_5_17()
{
    event_func_4390();
    event_func_4391();
}
void Frames::event_func_4392()
{
    // event 1599_17
    {
        if (!(group_main_engine_1)) goto event_1599_17_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1599_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)-1))) goto event_1599_17_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1599_17_end: ;
}
void Frames::loop_gansekijr_floor_17()
{
    event_func_4392();
}
void Frames::event_func_4393()
{
    // event 1514_17
    {
        if (!(group_main_engine_1)) goto event_1514_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1514_17_end;
        FrameObject * single_instance_1514_17_0; single_instance_1514_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingchain_785(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1514_17_0 == NULL)
                    single_instance_1514_17_0 = new_obj;
            }
        }
        if (single_instance_1514_17_0 == NULL) {
            single_instance_1514_17_0 = add_object(create_gimmickswingchain_785(0, 0), 0);
            single_instance_1514_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1514_17_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1514_17_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1514_17_0))->alterables->values.set(2, (loop_spawn_swing_link_index+1)*16);
        ((Active*)((Active*)single_instance_1514_17_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1514_17_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
    }
    event_1514_17_end: ;
}
void Frames::loop_spawn_swing_link_17()
{
    event_func_4393();
}
void Frames::event_func_4394()
{
    // event 1515_17
    {
        if (!(group_main_engine_1)) goto event_1515_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1515_17_end;
        FrameObject * single_instance_1515_17_0; single_instance_1515_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingplatform_786(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1515_17_0 == NULL)
                    single_instance_1515_17_0 = new_obj;
            }
        }
        if (single_instance_1515_17_0 == NULL) {
            single_instance_1515_17_0 = add_object(create_gimmickswingplatform_786(0, 0), 0);
            single_instance_1515_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(2, (((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0)+1)*16);
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(6, ((Active*)single_instance_1515_17_0)->alterables->values.get(2)*2*3.14159);
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(8, ((Active*)single_instance_1515_17_0)->get_x());
        ((Active*)((Active*)single_instance_1515_17_0))->alterables->values.set(9, ((Active*)single_instance_1515_17_0)->get_y());
    }
    event_1515_17_end: ;
}
void Frames::loop_spawn_swing_platform_17()
{
    event_func_4394();
}
void Frames::event_func_4395()
{
    // event 1513_17
    {
        if (!(group_main_engine_1)) goto event_1513_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1513_17_end;
        FrameObject * single_instance_1513_17_0; single_instance_1513_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingbase_784(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_17_0 == NULL)
                    single_instance_1513_17_0 = new_obj;
            }
        }
        if (single_instance_1513_17_0 == NULL) {
            single_instance_1513_17_0 = add_object(create_gimmickswingbase_784(0, 0), 0);
            single_instance_1513_17_0->destroy();
        }
    }
    event_1513_17_end: ;
}
void Frames::loop_spawn_swing_base_17()
{
    event_func_4395();
}
void Frames::event_func_4396()
{
    // event 1512_17
    {
        if (!(group_main_engine_1)) goto event_1512_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1512_17_end;
        {
            loop_spawn_swing_base_running = true;
            int times = int(1);
            loop_spawn_swing_base_index = 0;
            while (loop_spawn_swing_base_index < times) {
                loop_spawn_swing_base_17();
                if (!loop_spawn_swing_base_running) break;
                loop_spawn_swing_base_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
        {
            loop_spawn_swing_link_running = true;
            int times = int(((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0));
            loop_spawn_swing_link_index = 0;
            while (loop_spawn_swing_link_index < times) {
                loop_spawn_swing_link_17();
                if (!loop_spawn_swing_link_running) break;
                loop_spawn_swing_link_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
        {
            loop_spawn_swing_platform_running = true;
            int times = int(1);
            loop_spawn_swing_platform_index = 0;
            while (loop_spawn_swing_platform_index < times) {
                loop_spawn_swing_platform_17();
                if (!loop_spawn_swing_platform_running) break;
                loop_spawn_swing_platform_index++;
            }
        }
        // {}
        // {(835, 2): 'gimmickswingspawner1_835_instances', (2326, 2): 'gimmickswingspawner2_849_instances', (32808, 2): 'qualifier_26', (848, 2): 'gimmickswingspawner1_835_instances', (2426, 2): 'jcwaterstream3_2426_instances', (849, 2): 'gimmickswingspawner2_849_instances', (2428, 2): 'jcwaterstream5_2428_instances', (2429, 2): 'jcwaterstream2_2429_instances', (2425, 2): 'jcwaterstream4_2425_instances', (2427, 2): 'jcwaterstream6_2427_instances', (2432, 2): 'jcwaterstream1_2432_instances'}
    }
    event_1512_17_end: ;
}
void Frames::loop_spawn_swing_17()
{
    event_func_4396();
}
void Frames::loop_wrapper_sound_kick1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
