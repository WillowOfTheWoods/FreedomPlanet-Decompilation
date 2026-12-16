#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4765()
{
    // event 1555_20
    {
        if (!(group_main_engine_1)) goto event_1555_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(0)) == (1))) goto event_1555_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(2)%MathHelper()%360) > (90))) goto event_1555_20_end;
        if (!((((Active*)get_instance(spiraltunneltop_974_instances))->alterables->values.get(2)%MathHelper()%360) < (270))) goto event_1555_20_end;
        ((Active*)get_instance(spiraltunnelfront_973_instances))->set_visible(true);
        ((Active*)get_instance(spiraltunnelfront_973_instances))->move_front();
    }
    event_1555_20_end: ;
}
void Frames::event_func_4766()
{
    // event 1556_20
    bool or_result_1556_20 = false;
    bool or_temp_result_1556_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1556_20_0_end;
        spiraltunneltop_974_instances.clear_selection();
        for (ObjectIterator it(spiraltunneltop_974_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (720))) { it.deselect(); continue; }
        }
        if (!spiraltunneltop_974_instances.has_selection()) goto or_event_1556_20_0_end;
        or_result_1556_20 = true;
        or_temp_result_1556_20_0 = true;
    }
    or_event_1556_20_0_end: ;
    spiraltunneltop_974_instances.clear_saved_selection();
    if (or_temp_result_1556_20_0) {
        spiraltunneltop_974_instances.save_selection();
    }
    // event 1556_20
    bool or_temp_result_1556_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1556_20_1_end;
        spiraltunneltop_974_instances.clear_selection();
        for (ObjectIterator it(spiraltunneltop_974_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!spiraltunneltop_974_instances.has_selection()) goto or_event_1556_20_1_end;
        or_result_1556_20 = true;
        or_temp_result_1556_20_1 = true;
        or_event_1556_20_1_end: ;
        if (or_temp_result_1556_20_1) {
            spiraltunneltop_974_instances.save_selection();
        }
        if (!or_result_1556_20) goto or_final_or_event_1556_20_1_end;
        spiraltunneltop_974_instances.empty_selection();
        if (or_temp_result_1556_20_0 || or_temp_result_1556_20_1) {
            spiraltunneltop_974_instances.restore_selection();
        }
        for (ObjectIterator it(spiraltunneltop_974_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1556_20_1_end: ;
}
void Frames::event_func_4767()
{
    // event 1557_20
    {
        if (!(group_main_engine_1)) goto event_1557_20_end;
        player_406_instances.clear_selection();
        spiraltunnelbottom_975_instances.clear_selection();
        if (!check_overlap(player_406_instances, spiraltunnelbottom_975_instances)) goto event_1557_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(0)) == (0))) goto event_1557_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1557_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1557_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(spiraltunnelbottom_975_instances))->get_x()))) goto event_1557_20_end;
        ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
    }
    event_1557_20_end: ;
}
void Frames::event_func_4768()
{
    // event 1558_20
    {
        if (!(group_main_engine_1)) goto event_1558_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(0)) == (1))) goto event_1558_20_end;
        ((Active*)get_instance(spiraltunnelfront_973_instances))->set_visible(false);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(spiraltunnelbottom_975_instances))->get_x()+sin_deg(((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(2))*72);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(spiraltunnelbottom_975_instances))->get_y()+((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(2)*0.3);
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.add(2, ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(1));
        ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.set(1, get_min(((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(1)+0.05, 12));
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 6);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(2280, 2): 'levelballtunnel2_2280_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (976, 2): 'spiraltunnelmask_976_instances', (32866, 2): 'qualifier_27', (1049, 2): 'levelballtunnel1_1049_instances'}
    }
    event_1558_20_end: ;
}
void Frames::event_func_4769()
{
    // event 1559_20
    {
        if (!(group_main_engine_1)) goto event_1559_20_end;
        if (!((((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(0)) == (1))) goto event_1559_20_end;
        if (!((get_abs(((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(2))%MathHelper()%360) > (90))) goto event_1559_20_end;
        if (!((get_abs(((Active*)get_instance(spiraltunnelbottom_975_instances))->alterables->values.get(2))%MathHelper()%360) < (270))) goto event_1559_20_end;
        ((Active*)get_instance(spiraltunnelfront_973_instances))->set_visible(true);
        ((Active*)get_instance(spiraltunnelfront_973_instances))->move_front();
    }
    event_1559_20_end: ;
}
void Frames::event_func_4770()
{
    // event 1560_20
    bool or_result_1560_20 = false;
    bool or_temp_result_1560_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1560_20_0_end;
        spiraltunnelbottom_975_instances.clear_selection();
        for (ObjectIterator it(spiraltunnelbottom_975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (-720))) { it.deselect(); continue; }
        }
        if (!spiraltunnelbottom_975_instances.has_selection()) goto or_event_1560_20_0_end;
        or_result_1560_20 = true;
        or_temp_result_1560_20_0 = true;
    }
    or_event_1560_20_0_end: ;
    spiraltunnelbottom_975_instances.clear_saved_selection();
    if (or_temp_result_1560_20_0) {
        spiraltunnelbottom_975_instances.save_selection();
    }
    // event 1560_20
    bool or_temp_result_1560_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1560_20_1_end;
        spiraltunnelbottom_975_instances.clear_selection();
        for (ObjectIterator it(spiraltunnelbottom_975_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!spiraltunnelbottom_975_instances.has_selection()) goto or_event_1560_20_1_end;
        or_result_1560_20 = true;
        or_temp_result_1560_20_1 = true;
        or_event_1560_20_1_end: ;
        if (or_temp_result_1560_20_1) {
            spiraltunnelbottom_975_instances.save_selection();
        }
        if (!or_result_1560_20) goto or_final_or_event_1560_20_1_end;
        spiraltunnelbottom_975_instances.empty_selection();
        if (or_temp_result_1560_20_0 || or_temp_result_1560_20_1) {
            spiraltunnelbottom_975_instances.restore_selection();
        }
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        qualifier_27.clear_selection();
        for (QualifierIterator it(qualifier_27); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(spiraltunnelbottom_975_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    or_final_or_event_1560_20_1_end: ;
}
void Frames::event_func_4771()
{
    // event 1561_20
    {
        if (!(group_main_engine_1)) goto event_1561_20_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_959_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_959_instances)) goto event_1561_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_1561_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (3))) goto event_1561_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_single(halfcorkscrewleft_959_instances, default_active_instance))->get_x()))) goto event_1561_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1561_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (45))) goto event_1561_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 45);
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(halfcorkscrewleft_959_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_1561_20_end: ;
}
void Frames::event_func_4772()
{
    // event 1562_20
    {
        if (!(group_main_engine_1)) goto event_1562_20_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_960_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_960_instances)) goto event_1562_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_1562_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (-3))) goto event_1562_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_single(halfcorkscrewright_960_instances, default_active_instance))->get_x()))) goto event_1562_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1562_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (45))) goto event_1562_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 45);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(halfcorkscrewright_960_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_1562_20_end: ;
}
void Frames::event_func_4773()
{
    // event 1563_20
    {
        if (!(group_main_engine_1)) goto event_1563_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (45))) goto event_1563_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1563_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_1563_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (6))) goto event_1563_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+0.1);
    }
    event_1563_20_end: ;
}
void Frames::event_func_4774()
{
    // event 1564_20
    {
        if (!(group_main_engine_1)) goto event_1564_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (45))) goto event_1564_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1564_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)*-1))) goto event_1564_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-6))) goto event_1564_20_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-0.1);
    }
    event_1564_20_end: ;
}
void Frames::event_func_4775()
{
    // event 1567_20
    {
        if (!(group_main_engine_1)) goto event_1567_20_end;
        breakablerock_969_instances.clear_selection();
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1567_20_end: ;
}
void Frames::event_func_4776()
{
    // event 1568_20
    bool or_result_1568_20 = false;
    bool or_temp_result_1568_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_20_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_20_0_end;
        or_result_1568_20 = true;
        or_temp_result_1568_20_0 = true;
    }
    or_event_1568_20_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_1568_20_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1568_20
    bool or_temp_result_1568_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_20_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_20_1_end;
        or_result_1568_20 = true;
        or_temp_result_1568_20_1 = true;
    }
    or_event_1568_20_1_end: ;
    if (or_temp_result_1568_20_1) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 1568_20
    bool or_temp_result_1568_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_20_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1568_20_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1568_20_2_end;
        or_result_1568_20 = true;
        or_temp_result_1568_20_2 = true;
        or_event_1568_20_2_end: ;
        if (or_temp_result_1568_20_2) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_1568_20) goto or_final_or_event_1568_20_2_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_1568_20_0 || or_temp_result_1568_20_1 || or_temp_result_1568_20_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        breakablerock_969_instances.clear_selection();
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1568_20_2_end: ;
}
void Frames::event_func_4777()
{
    // event 1570_20
    bool or_result_1570_20 = false;
    bool or_temp_result_1570_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1570_20_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1570_20_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablerock_969_instances)) goto or_event_1570_20_0_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_0 = true;
    }
    or_event_1570_20_0_end: ;
    breakablerock_969_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1570_20_0) {
        breakablerock_969_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1570_20
    bool or_temp_result_1570_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1570_20_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1570_20_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablerock_969_instances)) goto or_event_1570_20_1_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_1 = true;
    }
    or_event_1570_20_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1570_20_1) {
        breakablerock_969_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1570_20
    bool or_temp_result_1570_20_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablerock_969_instances)) goto or_event_1570_20_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1570_20_2_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_2 = true;
    }
    or_event_1570_20_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1570_20_2) {
        breakablerock_969_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1570_20
    bool or_temp_result_1570_20_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_3_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_969_instances)) goto or_event_1570_20_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1570_20_3_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_3 = true;
    }
    or_event_1570_20_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1570_20_3) {
        breakablerock_969_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1570_20
    bool or_temp_result_1570_20_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_4_end;
        thunderspark_356_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablerock_969_instances)) goto or_event_1570_20_4_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_4 = true;
    }
    or_event_1570_20_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1570_20_4) {
        breakablerock_969_instances.save_selection();
        thunderspark_356_instances.save_selection();
    }
    // event 1570_20
    bool or_temp_result_1570_20_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1570_20_5_end;
        playerreflect_464_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablerock_969_instances)) goto or_event_1570_20_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1570_20_5_end;
        or_result_1570_20 = true;
        or_temp_result_1570_20_5 = true;
        or_event_1570_20_5_end: ;
        if (or_temp_result_1570_20_5) {
            breakablerock_969_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1570_20) goto or_final_or_event_1570_20_5_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        breakablerock_969_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playerothers_128_instances.empty_selection();
        if (or_temp_result_1570_20_0 || or_temp_result_1570_20_1 || or_temp_result_1570_20_2 || or_temp_result_1570_20_3 || or_temp_result_1570_20_4 || or_temp_result_1570_20_5) {
            breakablerock_969_instances.restore_selection();
        }
        if (or_temp_result_1570_20_0 || or_temp_result_1570_20_1 || or_temp_result_1570_20_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1570_20_3 || or_temp_result_1570_20_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1570_20_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1570_20_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1570_20_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1570_20_0 || or_temp_result_1570_20_1) {
            playerothers_128_instances.restore_selection();
        }
        if (or_temp_result_1570_20_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1570_20_5_end: ;
}
void Frames::event_func_4778()
{
    // event 1571_20
    bool or_result_1571_20 = false;
    bool or_temp_result_1571_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_20_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1571_20_0_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1571_20_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakablerock_969_instances)) goto or_event_1571_20_0_end;
        or_result_1571_20 = true;
        or_temp_result_1571_20_0 = true;
    }
    or_event_1571_20_0_end: ;
    breakablerock_969_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    playerothers_128_instances.clear_saved_selection();
    if (or_temp_result_1571_20_0) {
        breakablerock_969_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
        playerothers_128_instances.save_selection();
    }
    // event 1571_20
    bool or_temp_result_1571_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1571_20_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1571_20_1_end;
        playerothers_128_instances.clear_selection();
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_128_instances.has_selection()) goto or_event_1571_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakablerock_969_instances)) goto or_event_1571_20_1_end;
        or_result_1571_20 = true;
        or_temp_result_1571_20_1 = true;
        or_event_1571_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1571_20_1) {
            breakablerock_969_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
            playerothers_128_instances.save_selection();
        }
        if (!or_result_1571_20) goto or_final_or_event_1571_20_1_end;
        playerothers_128_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        breakablerock_969_instances.empty_selection();
        playermovementvalues_245_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1571_20_0 || or_temp_result_1571_20_1) {
            breakablerock_969_instances.restore_selection();
        }
        if (or_temp_result_1571_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1571_20_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1571_20_0 || or_temp_result_1571_20_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1571_20_0 || or_temp_result_1571_20_1) {
            playerothers_128_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_245_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1571_20_1_end: ;
}
void Frames::event_func_4779()
{
    // event 1572_20
    {
        if (!(group_main_engine_1)) goto event_1572_20_end;
        monitoricon_349_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        if (!check_overlap(monitoricon_349_instances, breakablerock_969_instances)) goto event_1572_20_end;
        for (ObjectIterator it(monitoricon_349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_349_instances.has_selection()) goto event_1572_20_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1572_20_end: ;
}
void Frames::event_func_4780()
{
    // event 1573_20
    {
        if (!(group_main_engine_1)) goto event_1573_20_end;
        breakablerock_969_instances.clear_selection();
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablerock_969_instances.has_selection()) goto event_1573_20_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablerock_969_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerockpiece_372_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablerock_969_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 10), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 10, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerockpiece_372(parent->x + 30, parent->y + 30), parent->layer);
                breakablerockpiece_372_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablerockpiece_372_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablerock_969_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablerock_969_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1573_20_end: ;
}
void Frames::event_func_4781()
{
    // event 1581_20
    {
        if (!(group_main_engine_1)) goto event_1581_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1581_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    event_1581_20_end: ;
}
void Frames::event_func_4782()
{
    // event 1582_20
    {
        if (!(group_main_engine_1)) goto event_1582_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1582_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1582_20_end: ;
}
void Frames::event_func_4783()
{
    // event 1583_20
    {
        if (!(group_main_engine_1)) goto event_1583_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1583_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
    }
    event_1583_20_end: ;
}
void Frames::event_func_4784()
{
    // event 1584_20
    {
        if (!(group_main_engine_1)) goto event_1584_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playercharactersensor_400_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1584_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1584_20_end: ;
}
void Frames::event_func_4785()
{
    // event 1585_20
    {
        if (!(group_main_engine_1)) goto event_1585_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1585_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1585_20_end: ;
}
void Frames::event_func_4786()
{
    // event 1586_20
    {
        if (!(group_main_engine_1)) goto event_1586_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1586_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (10))) goto event_1586_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (11))) goto event_1586_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -40);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1586_20_end: ;
}
void Frames::event_func_4787()
{
    // event 1587_20
    {
        if (!(group_main_engine_1)) goto event_1587_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1587_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1587_20_end: ;
}
void Frames::event_func_4788()
{
    // event 1588_20
    {
        if (!(group_main_engine_1)) goto event_1588_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1588_20_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1588_20_0; single_instance_1588_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1588_20_0 == NULL)
                    single_instance_1588_20_0 = new_obj;
            }
        }
        if (single_instance_1588_20_0 == NULL) {
            single_instance_1588_20_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1588_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1588_20_0))->set_direction(((Active*)get_single(enemyturretus_956_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1588_20_end: ;
}
void Frames::event_func_4789()
{
    // event 1589_20
    {
        if (!(group_main_engine_1)) goto event_1589_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1589_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1589_20_end: ;
}
void Frames::event_func_4790()
{
    // event 1590_20
    {
        if (!(group_main_engine_1)) goto event_1590_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1590_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1590_20_end: ;
}
void Frames::event_func_4791()
{
    // event 1591_20
    bool or_result_1591_20 = false;
    bool or_temp_result_1591_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1591_20_0_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1591_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyturretus_956_instances, qualifier_7)) goto or_event_1591_20_0_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1591_20_0_end;
        or_result_1591_20 = true;
        or_temp_result_1591_20_0 = true;
    }
    or_event_1591_20_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyturretus_956_instances.clear_saved_selection();
    if (or_temp_result_1591_20_0) {
        qualifier_7.save_selection();
        enemyturretus_956_instances.save_selection();
    }
    // event 1591_20
    bool or_temp_result_1591_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1591_20_1_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto or_event_1591_20_1_end;
        or_result_1591_20 = true;
        or_temp_result_1591_20_1 = true;
        or_event_1591_20_1_end: ;
        if (or_temp_result_1591_20_1) {
            enemyturretus_956_instances.save_selection();
        }
        if (!or_result_1591_20) goto or_final_or_event_1591_20_1_end;
        enemyturretus_956_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1591_20_0 || or_temp_result_1591_20_1) {
            enemyturretus_956_instances.restore_selection();
        }
        if (or_temp_result_1591_20_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1591_20_0; single_instance_1591_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1591_20_0 == NULL)
                    single_instance_1591_20_0 = new_obj;
            }
        }
        if (single_instance_1591_20_0 == NULL) {
            single_instance_1591_20_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1591_20_0->destroy();
        }
        FrameObject * single_instance_1591_20_1; single_instance_1591_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_956_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1591_20_1 == NULL)
                    single_instance_1591_20_1 = new_obj;
            }
        }
        if (single_instance_1591_20_1 == NULL) {
            single_instance_1591_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1591_20_1->destroy();
        }
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (956, 2): 'enemyturretus_956_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1591_20_1_end: ;
}
void Frames::event_func_4792()
{
    // event 1593_20
    {
        if (!(group_main_engine_1)) goto event_1593_20_end;
        enemyturretus_956_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_956_instances.has_selection()) goto event_1593_20_end;
        for (ObjectIterator it(enemyturretus_956_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1593_20_end: ;
}
void Frames::event_func_4793()
{
    // event 1597_20
    {
        if (!(group_main_engine_1)) goto event_1597_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1597_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1597_20_end: ;
}
void Frames::event_func_4794()
{
    // event 1598_20
    {
        if (!(group_main_engine_1)) goto event_1598_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1598_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1598_20_end: ;
}
void Frames::event_func_4795()
{
    // event 1599_20
    {
        if (!(group_main_engine_1)) goto event_1599_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1599_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_y()))) goto event_1599_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1599_20_end: ;
}
void Frames::event_func_4796()
{
    // event 1600_20
    {
        if (!(group_main_engine_1)) goto event_1600_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(5)-200))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1600_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1600_20_end: ;
}
void Frames::event_func_4797()
{
    // event 1601_20
    {
        if (!(group_main_engine_1)) goto event_1601_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1601_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_y()))) goto event_1601_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1601_20_end: ;
}
void Frames::event_func_4798()
{
    // event 1602_20
    {
        if (!(group_main_engine_1)) goto event_1602_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(5)+200))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1602_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1602_20_end: ;
}
void Frames::event_func_4799()
{
    // event 1603_20
    {
        if (!(group_main_engine_1)) goto event_1603_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1603_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1603_20_end: ;
}
void Frames::event_func_4800()
{
    // event 1604_20
    {
        if (!(group_main_engine_1)) goto event_1604_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1604_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1604_20_end: ;
}
void Frames::event_func_4801()
{
    // event 1605_20
    {
        if (!(group_main_engine_1)) goto event_1605_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1605_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (10))) goto event_1605_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (11))) goto event_1605_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(4, -2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1605_20_end: ;
}
void Frames::event_func_4802()
{
    // event 1606_20
    {
        if (!(group_main_engine_1)) goto event_1606_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+10-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-10-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1606_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (10))) goto event_1606_20_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (11))) goto event_1606_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1606_20_end: ;
}
void Frames::event_func_4803()
{
    // event 1607_20
    {
        if (!(group_main_engine_1)) goto event_1607_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1607_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)-(((Active*)*it)->alterables->values.get(7)*0.5));
        }
    }
    event_1607_20_end: ;
}
void Frames::event_func_4804()
{
    // event 1608_20
    {
        if (!(group_main_engine_1)) goto event_1608_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1608_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1608_20_end: ;
}
void Frames::event_func_4805()
{
    // event 1609_20
    {
        if (!(group_main_engine_1)) goto event_1609_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1609_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1609_20_end: ;
}
void Frames::event_func_4806()
{
    // event 1610_20
    {
        if (!(group_main_engine_1)) goto event_1610_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+2+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1610_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1610_20_end: ;
}
void Frames::event_func_4807()
{
    // event 1611_20
    {
        if (!(group_main_engine_1)) goto event_1611_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-2+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6))))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1611_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1611_20_end: ;
}
void Frames::event_func_4808()
{
    // event 1612_20
    {
        if (!(group_main_engine_1)) goto event_1612_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (30))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1612_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1612_20_end: ;
}
void Frames::event_func_4809()
{
    // event 1613_20
    {
        if (!(group_main_engine_1)) goto event_1613_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1613_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1613_20_end: ;
}
void Frames::event_func_4810()
{
    // event 1614_20
    {
        if (!(group_main_engine_1)) goto event_1614_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1614_20_end;
        media.play_id(SOUND_ENEMY_DIVE_10, -1, 1);
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1614_20_end: ;
}
void Frames::event_func_4811()
{
    // event 1615_20
    {
        if (!(group_main_engine_1)) goto event_1615_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1615_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1615_20_end: ;
}
void Frames::event_func_4812()
{
    // event 1616_20
    {
        if (!(group_main_engine_1)) goto event_1616_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1616_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1616_20_end: ;
}
void Frames::event_func_4813()
{
    // event 1617_20
    {
        if (!(group_main_engine_1)) goto event_1617_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1617_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1617_20_end: ;
}
void Frames::event_func_4814()
{
    // event 1618_20
    {
        if (!(group_main_engine_1)) goto event_1618_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1618_20_end;
        if (!(test_obstacle(((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_x(), ((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->get_box_index(3)))) goto event_1618_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1618_20_end: ;
}
void Frames::event_func_4815()
{
    // event 1619_20
    {
        if (!(group_main_engine_1)) goto event_1619_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6)+150))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1619_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1619_20_end: ;
}
void Frames::event_func_4816()
{
    // event 1620_20
    {
        if (!(group_main_engine_1)) goto event_1620_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1620_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1620_20_end: ;
}
void Frames::event_func_4817()
{
    // event 1621_20
    {
        if (!(group_main_engine_1)) goto event_1621_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1621_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1621_20_end: ;
}
void Frames::event_func_4818()
{
    // event 1622_20
    {
        if (!(group_main_engine_1)) goto event_1622_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1622_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1622_20_end: ;
}
void Frames::event_func_4819()
{
    // event 1623_20
    {
        if (!(group_main_engine_1)) goto event_1623_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemydragonfly_962_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1623_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1623_20_end: ;
}
void Frames::event_func_4820()
{
    // event 1624_20
    {
        if (!(group_main_engine_1)) goto event_1624_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1624_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1624_20_end: ;
}
void Frames::event_func_4821()
{
    // event 1625_20
    {
        if (!(group_main_engine_1)) goto event_1625_20_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto event_1625_20_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1625_20_end: ;
}
void Frames::event_func_4822()
{
    // event 1626_20
    bool or_result_1626_20 = false;
    bool or_temp_result_1626_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_20_0_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto or_event_1626_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydragonfly_962_instances, qualifier_7)) goto or_event_1626_20_0_end;
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto or_event_1626_20_0_end;
        or_result_1626_20 = true;
        or_temp_result_1626_20_0 = true;
    }
    or_event_1626_20_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydragonfly_962_instances.clear_saved_selection();
    if (or_temp_result_1626_20_0) {
        qualifier_7.save_selection();
        enemydragonfly_962_instances.save_selection();
    }
    // event 1626_20
    bool or_temp_result_1626_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1626_20_1_end;
        enemydragonfly_962_instances.clear_selection();
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydragonfly_962_instances.has_selection()) goto or_event_1626_20_1_end;
        or_result_1626_20 = true;
        or_temp_result_1626_20_1 = true;
        or_event_1626_20_1_end: ;
        if (or_temp_result_1626_20_1) {
            enemydragonfly_962_instances.save_selection();
        }
        if (!or_result_1626_20) goto or_final_or_event_1626_20_1_end;
        qualifier_7.empty_selection();
        enemydragonfly_962_instances.empty_selection();
        if (or_temp_result_1626_20_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1626_20_0 || or_temp_result_1626_20_1) {
            enemydragonfly_962_instances.restore_selection();
        }
        for (ObjectIterator it(enemydragonfly_962_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1626_20_0; single_instance_1626_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydragonfly_962_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_20_0 == NULL)
                    single_instance_1626_20_0 = new_obj;
            }
        }
        if (single_instance_1626_20_0 == NULL) {
            single_instance_1626_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1626_20_0->destroy();
        }
        FrameObject * single_instance_1626_20_1; single_instance_1626_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydragonfly_962_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1626_20_1 == NULL)
                    single_instance_1626_20_1 = new_obj;
            }
        }
        if (single_instance_1626_20_1 == NULL) {
            single_instance_1626_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1626_20_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1626_20_1_end: ;
}
void Frames::event_func_4823()
{
    // event 1628_20
    {
        if (!(group_main_engine_1)) goto event_1628_20_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto event_1628_20_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_834_instances, default_active_instance))->get_box_index(3)-1))) goto event_1628_20_end;
        SavedSelection extra_enemygansekijr_834_instances(enemygansekijr_834_instances);
        // Problem objs: set([(961, 2)])
        {
            loop_gansekijr_floor_running = true;
            int times = int(12);
            loop_gansekijr_floor_index = 0;
            while (loop_gansekijr_floor_index < times) {
                loop_gansekijr_floor_17();
                if (!loop_gansekijr_floor_running) break;
                loop_gansekijr_floor_index++;
            }
        }
        // {(961, 2): 'extra_enemygansekijr_834_instances'}
        // {(961, 2): 'extra_enemygansekijr_834_instances'}
        for (SavedIterator it(extra_enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1628_20_end: ;
}
void Frames::event_func_4824()
{
    // event 1642_20
    bool or_result_1642_20 = false;
    bool or_temp_result_1642_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_20_0_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1642_20_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemygansekijr_834_instances, qualifier_7)) goto or_event_1642_20_0_end;
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1642_20_0_end;
        or_result_1642_20 = true;
        or_temp_result_1642_20_0 = true;
    }
    or_event_1642_20_0_end: ;
    qualifier_7.clear_saved_selection();
    enemygansekijr_834_instances.clear_saved_selection();
    if (or_temp_result_1642_20_0) {
        qualifier_7.save_selection();
        enemygansekijr_834_instances.save_selection();
    }
    // event 1642_20
    bool or_temp_result_1642_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1642_20_1_end;
        enemygansekijr_834_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemygansekijr_834_instances.has_selection()) goto or_event_1642_20_1_end;
        or_result_1642_20 = true;
        or_temp_result_1642_20_1 = true;
        or_event_1642_20_1_end: ;
        if (or_temp_result_1642_20_1) {
            enemygansekijr_834_instances.save_selection();
        }
        if (!or_result_1642_20) goto or_final_or_event_1642_20_1_end;
        enemygansekijr_834_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1642_20_0 || or_temp_result_1642_20_1) {
            enemygansekijr_834_instances.restore_selection();
        }
        if (or_temp_result_1642_20_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemygansekijr_834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1642_20_0; single_instance_1642_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_20_0 == NULL)
                    single_instance_1642_20_0 = new_obj;
            }
        }
        if (single_instance_1642_20_0 == NULL) {
            single_instance_1642_20_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1642_20_0->destroy();
        }
        FrameObject * single_instance_1642_20_1; single_instance_1642_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygansekijr_834_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_20_1 == NULL)
                    single_instance_1642_20_1 = new_obj;
            }
        }
        if (single_instance_1642_20_1 == NULL) {
            single_instance_1642_20_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1642_20_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1642_20_1_end: ;
}
void Frames::event_func_4825()
{
    // event 1655_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1655_20_end;
        if (not_always_1655_20 > loop_count) {
            not_always_1655_20 = loop_count + 2;
            goto event_1655_20_end;
        }
        not_always_1655_20 = loop_count + 2;
        bossserpentinebody_964_instances.clear_selection();
        spread_value(bossserpentinebody_964_instances, 1, 1);
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        frontrock1_963_instances.clear_selection();
        spread_value(frontrock1_963_instances, 0, 0);
        set_display_center(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_x()+40, -1);
        set_display_center(-1, ((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_y()-50);
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min(1, 1.2-(((Active*)*it)->alterables->values.get(1)*0.05)));
        }
            group_pause_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1655_20_end: ;
}
void Frames::event_func_4826()
{
    // event 1656_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1656_20_end;
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!frontrock1_963_instances.has_selection()) goto event_1656_20_end;
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1656_20_end: ;
}
void Frames::event_func_4827()
{
    // event 1657_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1657_20_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) < (200))) goto event_1657_20_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1657_20_end: ;
}
void Frames::event_func_4828()
{
    // event 1658_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1658_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1658_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1658_20_end: ;
}
void Frames::event_func_4829()
{
    // event 1659_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1659_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
        }
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)-(((Active*)*it)->alterables->values.get(1)*4), -30));
            ((Active*)*it)->set_x(((Active*)get_single(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
        }
    }
    event_1659_20_end: ;
}
void Frames::event_func_4830()
{
    // event 1660_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1660_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (120))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1660_20_end;
        {
            loop_serpent_step_running = true;
            int times = int(1);
            loop_serpent_step_index = 0;
            while (loop_serpent_step_index < times) {
                loop_serpent_step_20();
                if (!loop_serpent_step_running) break;
                loop_serpent_step_index++;
            }
        }
        // {}
        // {(966, 2): 'bossserpentinehead_966_instances'}
    }
    event_1660_20_end: ;
}
void Frames::event_func_4831()
{
    // event 1667_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1667_20_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (5))) goto event_1667_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1667_20_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1667_20_end: ;
}
void Frames::event_func_4832()
{
    // event 1668_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1668_20_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (5))) goto event_1668_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1668_20_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1668_20_end: ;
}
void Frames::event_func_4833()
{
    // event 1669_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1669_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1669_20_end;
        if (!((sin_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(0)*4)) > (0.5))) goto event_1669_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1669_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1669_20_end: ;
}
void Frames::event_func_4834()
{
    // event 1670_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1670_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1670_20_end;
        if (!((sin_deg(((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->alterables->values.get(0)*4)) < (-0.5))) goto event_1670_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1670_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1670_20_end: ;
}
void Frames::event_func_4835()
{
    // event 1671_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1671_20_end;
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((sin_deg(((Active*)*it)->alterables->values.get(0)*4)+1)*2);
        }
        {
            loop_serpent_segments_running = true;
            int times = int(bossserpentinebody_964_instances.size());
            loop_serpent_segments_index = 0;
            while (loop_serpent_segments_index < times) {
                loop_serpent_segments_20();
                if (!loop_serpent_segments_running) break;
                loop_serpent_segments_index++;
            }
        }
        // {}
        // {(964, 2): 'bossserpentinebody_964_instances'}
    }
    event_1671_20_end: ;
}
void Frames::event_func_4836()
{
    // event 1672_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1672_20_end;
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!frontrock1_963_instances.has_selection()) goto event_1672_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_963_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1672_20_end;
        {
            ObjectIterator other_it(frontrock1_963_instances);
            for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1672_20_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1672_20_0_end: ;
    }
    event_1672_20_end: ;
}
void Frames::event_func_4837()
{
    // event 1673_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1673_20_end;
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!frontrock1_963_instances.has_selection()) goto event_1673_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_963_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1673_20_end;
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1673_20_end: ;
}
void Frames::event_func_4838()
{
    // event 1675_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1675_20_end;
        frontrock1_963_instances.clear_selection();
        for (ObjectIterator it(frontrock1_963_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!frontrock1_963_instances.has_selection()) goto event_1675_20_end;
        bossserpentinebody_964_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_963_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_964_instances.has_selection()) goto event_1675_20_end;
        for (ObjectIterator it(bossserpentinebody_964_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1675_20_end: ;
}
void Frames::event_func_4839()
{
    // event 1676_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1676_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()+80))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1676_20_end;
        set_display_center(-1, ((Active*)get_single(bossserpentinehead_966_instances, default_active_instance))->get_y()+40);
    }
    event_1676_20_end: ;
}
void Frames::event_func_4840()
{
    // event 1677_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1677_20_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (120))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1677_20_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1 = true;
        }
    }
    event_1677_20_end: ;
}
void Frames::event_func_4841()
{
    // event 1678_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1678_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1678_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1678_20_end: ;
}
void Frames::event_func_4842()
{
    // event 1679_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1679_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1679_20_end;
        if (not_always_1679_20 > loop_count) {
            not_always_1679_20 = loop_count + 2;
            goto event_1679_20_end;
        }
        not_always_1679_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(2881, 297);
            pos_end_1679_20_0: ;
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(0)-40);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(3)+180);
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1679_20_end: ;
}
void Frames::event_func_4843()
{
    // event 1680_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1680_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (122))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1680_20_end;
        set_display_center(-1, frame_bottom()-((frame_bottom()-frame_top())*0.5)-1);
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossserpentinehead_966_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)*it)->alterables->values.get(0)*4)*(120-(((Active*)*it)->alterables->values.get(0)*0.4))+(((Active*)*it)->alterables->values.get(0)*0.7));
            ((Active*)*it)->alterables->values.sub(4, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.02));
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
        set_display_center(frame_right()-((frame_right()-frame_left())*0.5)+1, -1);
    }
    event_1680_20_end: ;
}
void Frames::event_func_4844()
{
    // event 1681_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1681_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (85))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1681_20_end;
        if (not_always_1681_20 > loop_count) {
            not_always_1681_20 = loop_count + 2;
            goto event_1681_20_end;
        }
        not_always_1681_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1681_20_end: ;
}
void Frames::event_func_4845()
{
    // event 1682_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1682_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (114))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1682_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1682_20_end: ;
}
void Frames::event_func_4846()
{
    // event 1683_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1683_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (122))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1683_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1683_20_end: ;
}
void Frames::event_func_4847()
{
    // event 1684_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1684_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1684_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1684_20_end: ;
}
void Frames::event_func_4848()
{
    // event 1685_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1685_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (122))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_animation_finished(11))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1685_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1685_20_end: ;
}
void Frames::event_func_4849()
{
    // event 1686_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1686_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1686_20_end;
        if (not_always_1686_20 > loop_count) {
            not_always_1686_20 = loop_count + 2;
            goto event_1686_20_end;
        }
        not_always_1686_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(2, 2);
        }
    }
    event_1686_20_end: ;
}
void Frames::event_func_4850()
{
    // event 1687_20
    bool or_result_1687_20 = false;
    bool or_temp_result_1687_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto or_event_1687_20_0_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1687_20_0_end;
        or_result_1687_20 = true;
        or_temp_result_1687_20_0 = true;
    }
    or_event_1687_20_0_end: ;
    npcserpentine_965_instances.clear_saved_selection();
    if (or_temp_result_1687_20_0) {
        npcserpentine_965_instances.save_selection();
    }
    // event 1687_20
    bool or_temp_result_1687_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto or_event_1687_20_1_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto or_event_1687_20_1_end;
        or_result_1687_20 = true;
        or_temp_result_1687_20_1 = true;
        or_event_1687_20_1_end: ;
        if (or_temp_result_1687_20_1) {
            npcserpentine_965_instances.save_selection();
        }
        if (!or_result_1687_20) goto or_final_or_event_1687_20_1_end;
        npcserpentine_965_instances.empty_selection();
        if (or_temp_result_1687_20_0 || or_temp_result_1687_20_1) {
            npcserpentine_965_instances.restore_selection();
        }
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 8));
        }
    }
    or_final_or_event_1687_20_1_end: ;
}
void Frames::event_func_4851()
{
    // event 1688_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1688_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1688_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_1688_20_end: ;
}
void Frames::event_func_4852()
{
    // event 1689_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1689_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1689_20_end;
        if (not_always_1689_20 > loop_count) {
            not_always_1689_20 = loop_count + 2;
            goto event_1689_20_end;
        }
        not_always_1689_20 = loop_count + 2;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 8);
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        FrameObject * single_instance_1689_20_0; single_instance_1689_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1689_20_0 == NULL)
                    single_instance_1689_20_0 = new_obj;
            }
        }
        if (single_instance_1689_20_0 == NULL) {
            single_instance_1689_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1689_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1689_20_0))->move_back();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        FrameObject * single_instance_1689_20_1; single_instance_1689_20_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(npcserpentine_965_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_levelbackgroundplane2_883(parent->x + -320, parent->y + 0), parent->layer);
                if (single_instance_1689_20_1 == NULL)
                    single_instance_1689_20_1 = new_obj;
            }
        }
        if (single_instance_1689_20_1 == NULL) {
            single_instance_1689_20_1 = add_object(create_levelbackgroundplane2_883(0, 0), 0);
            single_instance_1689_20_1->destroy();
        }
        ((Active*)((Active*)single_instance_1689_20_1))->set_direction(4);
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(0, ((Active*)single_instance_1689_20_1)->get_x());
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(1, ((Active*)single_instance_1689_20_1)->get_y());
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(2, -5);
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
        ((Active*)((Active*)single_instance_1689_20_1))->alterables->values.set(5, 4);
    }
    event_1689_20_end: ;
}
void Frames::event_func_4853()
{
    // event 1690_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1690_20_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-50))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1690_20_end;
        set_display_center(((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5)+randrange_event(((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5)*2), -1);
        set_display_center(-1, ((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(4)-((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5)+randrange_event(((Active*)get_single(levelbackgroundplane2_883_instances, default_active_instance))->alterables->values.get(5)*2));
    }
    event_1690_20_end: ;
}
void Frames::event_func_4854()
{
    // event 1691_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1691_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1691_20_end;
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 3);
        }
    }
    event_1691_20_end: ;
}
void Frames::event_func_4855()
{
    // event 1692_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1692_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1692_20_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) > (0))) goto event_1692_20_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1692_20_end: ;
}
void Frames::event_func_4856()
{
    // event 1693_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_serpentine_1)) goto event_1693_20_end;
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
        }
        if (!npcserpentine_965_instances.has_selection()) goto event_1693_20_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->alterables->values.get(0)) <= (0))) goto event_1693_20_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_20();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {(965, 2): 'npcserpentine_965_instances'}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 0);
    }
    event_1693_20_end: ;
}
void Frames::event_func_4857()
{
    // event 1694_20
    {
        if (!(group_main_engine_1)) goto event_1694_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3200))) goto event_1694_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (840))) goto event_1694_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(9))) goto event_1694_20_end;
        levelbackgroundplane2_883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_883(-100, 0), 0);
            levelbackgroundplane2_883_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(900);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.enable(9);
    }
    event_1694_20_end: ;
}
void Frames::event_func_4858()
{
    // event 1695_20
    {
        if (!(group_main_engine_1)) goto event_1695_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3200))) goto event_1695_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) >= (840))) goto event_1695_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(9))) goto event_1695_20_end;
        levelbackgroundplane2_883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_883(-100, 0), 0);
            levelbackgroundplane2_883_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(1300);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.enable(9);
    }
    event_1695_20_end: ;
}
void Frames::event_func_4859()
{
    // event 1696_20
    {
        if (!(group_main_engine_1)) goto event_1696_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10800))) goto event_1696_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) <= (750))) goto event_1696_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(8))) goto event_1696_20_end;
        levelbackgroundplane2_883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_883(-100, 0), 0);
            levelbackgroundplane2_883_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-160);
            ((Active*)*it)->set_y(600);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.enable(8);
    }
    event_1696_20_end: ;
}
void Frames::event_func_4860()
{
    // event 1697_20
    {
        if (!(group_main_engine_1)) goto event_1697_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (10800))) goto event_1697_20_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (750))) goto event_1697_20_end;
        if (!(((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.is_off(8))) goto event_1697_20_end;
        levelbackgroundplane2_883_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_883(-100, 0), 0);
            levelbackgroundplane2_883_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-160);
            ((Active*)*it)->set_y(1050);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
        ((Active*)get_instance(spiraltunnelmask_976_instances))->alterables->flags.enable(8);
    }
    event_1697_20_end: ;
}
void Frames::event_func_4861()
{
    // event 1698_20
    {
        if (!(group_main_engine_1)) goto event_1698_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1698_20_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) goto event_1698_20_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 = true;
        }
        minibossrailing_941_instances.clear_selection();
        for (ObjectIterator it(minibossrailing_941_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_1698_20_end: ;
}
void Frames::event_func_4862()
{
    // event 1699_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1699_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1699_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 2.2);
        }
    }
    event_1699_20_end: ;
}
void Frames::event_func_4863()
{
    // event 1700_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1700_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (0))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1700_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1700_20_end: ;
}
void Frames::event_func_4864()
{
    // event 1701_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_1 && group_main_engine_level_specific_methods_bosses_miniboss_wretchnid_wretchnid_main_1)) goto event_1701_20_end;
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!minibosswretchnidbase_970_instances.has_selection()) goto event_1701_20_end;
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
            ((Active*)*it)->alterables->values.add(1, get_abs(cos_deg(((Active*)*it)->alterables->values.get(0)))*((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1701_20_end: ;
}
