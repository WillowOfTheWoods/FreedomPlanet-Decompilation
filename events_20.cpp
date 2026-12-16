#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1610()
{
    // event 70_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1 && group_main_engine_global_methods_player_player_movement_initial_movement_1)) goto event_70_13_end;
        if (not_always_70_13 > loop_count) {
            not_always_70_13 = loop_count + 2;
            goto event_70_13_end;
        }
        not_always_70_13 = loop_count + 2;
            group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    
    }
    event_70_13_end: ;
}
void Frames::event_func_1611()
{
    // event 138_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_138_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*10000)/MathHelper()/10000);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*10000)/MathHelper()/10000);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)*10000)/MathHelper()/10000);
    }
    event_138_13_end: ;
}
void Frames::event_func_1612()
{
    // event 139_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_139_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(3)))) goto event_139_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(3));
    }
    event_139_13_end: ;
}
void Frames::event_func_1613()
{
    // event 140_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_140_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(3)))) goto event_140_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(3));
    }
    event_140_13_end: ;
}
void Frames::event_func_1614()
{
    // event 141_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_141_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(7)))) goto event_141_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(7));
    }
    event_141_13_end: ;
}
void Frames::event_func_1615()
{
    // event 142_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_142_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(10, 0);
    }
    event_142_13_end: ;
}
void Frames::event_func_1616()
{
    // event 143_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_143_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (0))) goto event_143_13_end;
        qualifier_10.clear_selection();
        for (QualifierIterator it(qualifier_10); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        // icache destruction
        levellayer1loop03_1102_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        active_2285_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        for (QualifierIterator it(qualifier_11); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_143_13_end: ;
}
void Frames::event_func_1617()
{
    // event 144_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_144_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (1))) goto event_144_13_end;
        qualifier_10.clear_selection();
        for (QualifierIterator it(qualifier_10); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        // icache destruction
        levellayer1loop03_1102_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        active_2285_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        for (QualifierIterator it(qualifier_11); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_144_13_end: ;
}
void Frames::event_func_1618()
{
    // event 145_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_145_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) >= (5))) goto event_145_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) <= (6))) goto event_145_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_145_13_end: ;
}
void Frames::event_func_1619()
{
    // event 146_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_146_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(21, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
    }
    event_146_13_end: ;
}
void Frames::event_func_1620()
{
    // event 147_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_147_13_end;
    }
    event_147_13_end: ;
}
void Frames::event_func_1621()
{
    // event 148_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_148_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(19)) == (1))) goto event_148_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(3, str_player01wallcollision_64);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(4, str_player01wallcollision_64);
        {
            loop_player01wallcollision_running = true;
            int times = int(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))+1);
            loop_player01wallcollision_index = 0;
            while (loop_player01wallcollision_index < times) {
                loop_player01wallcollision_13();
                if (!loop_player01wallcollision_running) break;
                loop_player01wallcollision_index++;
            }
        }
        // {}
        // {}
    }
    event_148_13_end: ;
}
void Frames::event_func_1622()
{
    // event 152_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_152_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_152_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_152_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(1, str_player01up_65);
        {
            loop_player01up_running = true;
            int times = int(10);
            loop_player01up_index = 0;
            while (loop_player01up_index < times) {
                loop_player01up_13();
                if (!loop_player01up_running) break;
                loop_player01up_index++;
            }
        }
        // {}
        // {}
    }
    event_152_13_end: ;
}
void Frames::event_func_1623()
{
    // event 155_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_155_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(19)) == (1))) goto event_155_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_155_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(3, str_player01wallcollision_64);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(4, str_player01wallcollision_64);
        {
            loop_player01wallcollision_running = true;
            int times = int(20);
            loop_player01wallcollision_index = 0;
            while (loop_player01wallcollision_index < times) {
                loop_player01wallcollision_13();
                if (!loop_player01wallcollision_running) break;
                loop_player01wallcollision_index++;
            }
        }
        // {}
        // {}
    }
    event_155_13_end: ;
}
void Frames::event_func_1624()
{
    // event 156_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_156_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(20)) == (1))) goto event_156_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_156_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(2, str_player01down_66);
        {
            loop_player01down_running = true;
            int times = int(10);
            loop_player01down_index = 0;
            while (loop_player01down_index < times) {
                loop_player01down_13();
                if (!loop_player01down_running) break;
                loop_player01down_index++;
            }
        }
        // {}
        // {}
    }
    event_156_13_end: ;
}
void Frames::event_func_1625()
{
    // event 159_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_159_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_159_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_159_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_159_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_159_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_159_13_end: ;
}
void Frames::event_func_1626()
{
    // event 160_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_160_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_160_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_160_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_160_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_160_13_end;
        {
            loop_player01detectsensoredges_running = true;
            int times = int(1);
            loop_player01detectsensoredges_index = 0;
            while (loop_player01detectsensoredges_index < times) {
                loop_player01detectsensoredges_13();
                if (!loop_player01detectsensoredges_running) break;
                loop_player01detectsensoredges_index++;
            }
        }
        // {}
        // {}
    }
    event_160_13_end: ;
}
void Frames::event_func_1627()
{
    // event 161_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_161_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_161_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_161_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_161_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_161_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_161_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_161_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(7, str_player01detectangle_67);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_13();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13));
    }
    event_161_13_end: ;
}
void Frames::event_func_1628()
{
    // event 162_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_162_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_162_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_162_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_162_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_162_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) > (22))) goto event_162_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) < (338))) goto event_162_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(9))));
    }
    event_162_13_end: ;
}
void Frames::event_func_1629()
{
    // event 163_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_163_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_163_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_163_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_163_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_163_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
    }
    event_163_13_end: ;
}
void Frames::event_func_1630()
{
    // event 164_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_164_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 0);
    }
    event_164_13_end: ;
}
void Frames::event_func_1631()
{
    // event 165_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_165_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_165_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_165_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (-1.75))) goto event_165_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_165_13_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_165_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 180);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 180);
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
        // {}
    }
    event_165_13_end: ;
}
void Frames::event_func_1632()
{
    // event 166_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_166_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) == (1))) goto event_166_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_166_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 2);
        {
            loop_player01detectsensoredges_running = true;
            int times = int(1);
            loop_player01detectsensoredges_index = 0;
            while (loop_player01detectsensoredges_index < times) {
                loop_player01detectsensoredges_13();
                if (!loop_player01detectsensoredges_running) break;
                loop_player01detectsensoredges_index++;
            }
        }
        // {}
        // {}
    }
    event_166_13_end: ;
}
void Frames::event_func_1633()
{
    // event 167_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_167_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) == (2))) goto event_167_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_167_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_167_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(7, str_player01detectangle_67);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_13();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13));
    }
    event_167_13_end: ;
}
void Frames::event_func_1634()
{
    // event 168_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_168_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) == (2))) goto event_168_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) < (170))) goto event_168_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))/MathHelper()/0.35)*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(9))));
    }
    event_168_13_end: ;
}
void Frames::event_func_1635()
{
    // event 169_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_169_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) == (2))) goto event_169_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) > (190))) goto event_169_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))/MathHelper()/0.35)*(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(9))));
    }
    event_169_13_end: ;
}
void Frames::event_func_1636()
{
    // event 170_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_170_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) == (3))) goto event_170_13_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(15, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
    }
    event_170_13_end: ;
}
void Frames::event_func_1637()
{
    // event 171_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_171_13_end;
        if (!((((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(15)) > (0))) goto event_171_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_171_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
    }
    event_171_13_end: ;
}
void Frames::event_func_1638()
{
    // event 172_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_172_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_172_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(0, str_player01slopesdown_68);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(5, str_player01slopesdown_68);
        {
            loop_player01slopesdown_running = true;
            int times = int(15);
            loop_player01slopesdown_index = 0;
            while (loop_player01slopesdown_index < times) {
                loop_player01slopesdown_13();
                if (!loop_player01slopesdown_running) break;
                loop_player01slopesdown_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(0, str_player01slopesup_69);
        {
            loop_player01slopesup_running = true;
            int times = int(15);
            loop_player01slopesup_index = 0;
            while (loop_player01slopesup_index < times) {
                loop_player01slopesup_13();
                if (!loop_player01slopesup_running) break;
                loop_player01slopesup_index++;
            }
        }
        // {}
        // {}
    }
    event_172_13_end: ;
}
void Frames::event_func_1639()
{
    // event 177_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_177_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_177_13_end;
        {
            loop_player01detectsensoredges_running = true;
            int times = int(1);
            loop_player01detectsensoredges_index = 0;
            while (loop_player01detectsensoredges_index < times) {
                loop_player01detectsensoredges_13();
                if (!loop_player01detectsensoredges_running) break;
                loop_player01detectsensoredges_index++;
            }
        }
        // {}
        // {}
    }
    event_177_13_end: ;
}
void Frames::event_func_1640()
{
    // event 178_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_178_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_178_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_178_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_178_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(7, str_player01detectangle_67);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_13();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2));
    }
    event_178_13_end: ;
}
void Frames::event_func_1641()
{
    // event 179_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_179_13_end;
        generalanglechanger75_403_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(generalanglechanger75_403_instances, player_406_instances)) goto event_179_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_179_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) >= (((Active*)get_instance(generalanglechanger75_403_instances))->alterables->values.get(0)))) goto event_179_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) <= (((Active*)get_instance(generalanglechanger75_403_instances))->alterables->values.get(1)))) goto event_179_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_instance(generalanglechanger75_403_instances))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(generalanglechanger75_403_instances))->alterables->values.get(2));
    }
    event_179_13_end: ;
}
void Frames::event_func_1642()
{
    // event 180_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_180_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_180_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_180_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_180_13_end;
        if (!((get_abs((360+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))) < (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))))) goto event_180_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 360+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13));
    }
    event_180_13_end: ;
}
void Frames::event_func_1643()
{
    // event 181_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_181_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_181_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_181_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_181_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))) < (45.0))) goto event_181_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))*get_max(0.175, (get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))/MathHelper()/((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(3))))%MathHelper()%360);
    }
    event_181_13_end: ;
}
void Frames::event_func_1644()
{
    // event 182_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_182_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_182_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_182_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_182_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14))) >= (45.0))) goto event_182_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)%MathHelper()%360);
    }
    event_182_13_end: ;
}
void Frames::event_func_1645()
{
    // event 183_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_183_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_183_13_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_183_13_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_183_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)%MathHelper()%360);
    }
    event_183_13_end: ;
}
void Frames::event_func_1646()
{
    // event 186_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_186_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_186_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) >= (75.0))) goto event_186_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) <= (285.0))) goto event_186_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (0.4+get_abs(get_min(cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)), 0))*2))) goto event_186_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*(0-sin_deg(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)))));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*(cos_deg(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)))));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_186_13_end: ;
}
void Frames::event_func_1647()
{
    // event 187_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_187_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_187_13_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (0))) goto event_187_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*(0-sin_deg(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)))));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*(cos_deg(get_floor(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)))));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_187_13_end: ;
}
void Frames::event_func_1648()
{
    // event 188_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_188_13_end;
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
        // {}
    }
    event_188_13_end: ;
}
void Frames::event_func_1649()
{
    // event 189_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_189_13_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_13();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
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
        // {}
    }
    event_189_13_end: ;
}
void Frames::event_func_1650()
{
    // event 190_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_190_13_end;
        player_406_instances.clear_selection();
        layerchangeto0_422_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeto0_422_instances)) goto event_190_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 0);
    }
    event_190_13_end: ;
}
void Frames::event_func_1651()
{
    // event 191_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_191_13_end;
        player_406_instances.clear_selection();
        layerchangeto1_423_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeto1_423_instances)) goto event_191_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
    }
    event_191_13_end: ;
}
void Frames::event_func_1652()
{
    // event 192_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_192_13_end;
        player_406_instances.clear_selection();
        layerchangeswitch_421_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch_421_instances)) goto event_192_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0.0))) goto event_192_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 1);
    }
    event_192_13_end: ;
}
void Frames::event_func_1653()
{
    // event 193_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_193_13_end;
        player_406_instances.clear_selection();
        layerchangeswitch_421_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch_421_instances)) goto event_193_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0.0))) goto event_193_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(15, 0);
    }
    event_193_13_end: ;
}
void Frames::event_func_1654()
{
    // event 194_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_194_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (0))) goto event_194_13_end;
        qualifier_10.clear_selection();
        for (QualifierIterator it(qualifier_10); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        // icache destruction
        levellayer1loop03_1102_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        active_2285_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        for (QualifierIterator it(qualifier_11); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_194_13_end: ;
}
void Frames::event_func_1655()
{
    // event 195_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_195_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(15)) == (1))) goto event_195_13_end;
        qualifier_10.clear_selection();
        for (QualifierIterator it(qualifier_10); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        // icache destruction
        levellayer1loop03_1102_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        active_2285_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        for (QualifierIterator it(qualifier_11); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_195_13_end: ;
}
void Frames::event_func_1656()
{
    // event 196_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_196_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.disable(5);
    }
    event_196_13_end: ;
}
void Frames::event_func_1657()
{
    // event 197_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_197_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) > (80))) goto event_197_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) < (280))) goto event_197_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.enable(5);
    }
    event_197_13_end: ;
}
void Frames::event_func_1658()
{
    // event 198_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_198_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_198_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_198_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_198_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_198_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_198_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_198_13_end: ;
}
void Frames::event_func_1659()
{
    // event 199_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_199_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_199_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_199_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_199_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_199_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_199_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*5), 0.0));
    }
    event_199_13_end: ;
}
void Frames::event_func_1660()
{
    // event 200_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_200_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_200_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_200_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (2))) goto event_200_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_200_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_200_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_200_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*4), 0.0));
    }
    event_200_13_end: ;
}
void Frames::event_func_1661()
{
    // event 201_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_201_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_201_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_201_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (2))) goto event_201_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_201_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_201_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_201_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*4), 0.0));
    }
    event_201_13_end: ;
}
void Frames::event_func_1662()
{
    // event 202_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_202_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (4))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_202_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_202_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_202_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4));
    }
    event_202_13_end: ;
}
void Frames::event_func_1663()
{
    // event 203_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_203_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (4))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_203_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_203_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_203_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4));
    }
    event_203_13_end: ;
}
void Frames::event_func_1664()
{
    // event 204_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_204_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) < (0))) goto event_204_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)+1, 0));
    }
    event_204_13_end: ;
}
void Frames::event_func_1665()
{
    // event 205_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_205_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) > (0))) goto event_205_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)-1, 0));
    }
    event_205_13_end: ;
}
void Frames::event_func_1666()
{
    // event 206_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_206_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (4))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_206_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_206_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (2))) goto event_206_13_end;
        if (!(((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.is_off(5))) goto event_206_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_206_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*8), 2));
    }
    event_206_13_end: ;
}
void Frames::event_func_1667()
{
    // event 207_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_207_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (2))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (3))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (4))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_207_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_207_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (2))) goto event_207_13_end;
        if (!(((Active*)get_instance(playermovementvalues_245_instances))->alterables->flags.is_off(5))) goto event_207_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_207_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*8), 0-2));
    }
    event_207_13_end: ;
}
void Frames::event_func_1668()
{
    // event 208_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_208_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_208_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_208_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_208_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_208_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_208_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4));
    }
    event_208_13_end: ;
}
void Frames::event_func_1669()
{
    // event 209_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_209_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_209_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_209_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (2))) goto event_209_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_209_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) >= (0))) goto event_209_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*4, 2));
    }
    event_209_13_end: ;
}
void Frames::event_func_1670()
{
    // event 210_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_210_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_210_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_210_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_210_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_210_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_210_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4));
    }
    event_210_13_end: ;
}
void Frames::event_func_1671()
{
    // event 211_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_211_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(18)) == (1))) goto event_211_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_211_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (-2))) goto event_211_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_211_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(14)) <= (0))) goto event_211_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(4)*4, -2));
    }
    event_211_13_end: ;
}
void Frames::event_func_1672()
{
    // event 212_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_212_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_212_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_212_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_212_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_212_13_end: ;
}
void Frames::event_func_1673()
{
    // event 213_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_213_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_213_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_213_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_213_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_213_13_end: ;
}
void Frames::event_func_1674()
{
    // event 214_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_214_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_214_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_214_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_214_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_214_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_214_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0), 80));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_214_13_end: ;
}
void Frames::event_func_1675()
{
    // event 215_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_215_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_215_13_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_215_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_215_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_215_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_215_13_end: ;
}
void Frames::event_func_1676()
{
    // event 216_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_216_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_216_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_216_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_216_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_216_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(16)) == (0))) goto event_216_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0), 80));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_216_13_end: ;
}
void Frames::event_func_1677()
{
    // event 217_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_217_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_217_13_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_217_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_217_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_217_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_217_13_end: ;
}
void Frames::event_func_1678()
{
    // event 220_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_220_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_220_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+16))) goto event_220_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+16);
    }
    event_220_13_end: ;
}
void Frames::event_func_1679()
{
    // event 221_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_221_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_221_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-16))) goto event_221_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) != (2))) goto event_221_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)-16);
    }
    event_221_13_end: ;
}
void Frames::event_func_1680()
{
    // event 222_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_222_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_222_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)+32))) goto event_222_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (2))) goto event_222_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)+32);
    }
    event_222_13_end: ;
}
void Frames::event_func_1681()
{
    // event 223_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) != (0))) goto event_223_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) > (35))) goto event_223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) < (325))) goto event_223_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(5)*0.38);
    }
    event_223_13_end: ;
}
void Frames::event_func_1682()
{
    // event 224_13
    bool or_result_224_13 = false;
    bool or_temp_result_224_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto or_event_224_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_224_13_0_end;
        if (!((((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)) == (0))) goto or_event_224_13_0_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (180))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_224_13_0_end;
        or_result_224_13 = true;
        or_temp_result_224_13_0 = true;
    }
    or_event_224_13_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_224_13_0) {
        playermovementvalues_245_instances.save_selection();
    }
    // event 224_13
    bool or_temp_result_224_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto or_event_224_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_224_13_1_end;
        if (!((((Active*)get_single(playermovementvalues_245_instances, default_active_instance))->alterables->values.get(1)) == (0))) goto or_event_224_13_1_end;
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (360-45))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_224_13_1_end;
        or_result_224_13 = true;
        or_temp_result_224_13_1 = true;
        or_event_224_13_1_end: ;
        if (or_temp_result_224_13_1) {
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_224_13) goto or_final_or_event_224_13_1_end;
        playermovementvalues_245_instances.empty_selection();
        if (or_temp_result_224_13_0 || or_temp_result_224_13_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-sin_deg(((Active*)*it)->alterables->values.get(13))*((Active*)*it)->alterables->values.get(5)*0.38);
        }
    }
    or_final_or_event_224_13_1_end: ;
}
void Frames::event_func_1683()
{
    // event 225_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_225_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_225_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(2)))) goto event_225_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_225_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) > (35))) goto event_225_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)) < (325))) goto event_225_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(5));
    }
    event_225_13_end: ;
}
void Frames::event_func_1684()
{
    // event 226_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_226_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_226_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)+((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(8));
    }
    event_226_13_end: ;
}
void Frames::event_func_1685()
{
    // event 227_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_227_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_227_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_227_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) > (-4))) goto event_227_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (0.125))) goto event_227_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)*((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(19));
    }
    event_227_13_end: ;
}
void Frames::event_func_1686()
{
    // event 228_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_228_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_228_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_228_13_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_228_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_228_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_228_13_end: ;
}
void Frames::event_func_1687()
{
    // event 229_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_229_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_229_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_229_13_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_229_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_229_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(13)) >= (30))) goto event_229_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0-((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {}
    }
    event_229_13_end: ;
}
void Frames::event_func_1688()
{
    // event 230_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_230_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_230_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_230_13_end: ;
}
void Frames::event_func_1689()
{
    // event 231_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_231_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)+32))) goto event_231_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_231_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)+32);
    }
    event_231_13_end: ;
}
void Frames::event_func_1690()
{
    // event 232_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_232_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) <= (0))) goto event_232_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (-32))) goto event_232_13_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, -32);
    }
    event_232_13_end: ;
}
void Frames::event_func_1691()
{
    // event 233_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_233_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) > (0))) goto event_233_13_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.sub(10, 1);
            group_main_engine_global_methods_player_player_control_control_1 = false;
    
            group_main_engine_global_methods_player_player_movement_1 = false;
    
    }
    event_233_13_end: ;
}
void Frames::event_func_1692()
{
    // event 234_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_234_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_234_13_end;
        if (not_always_234_13 > loop_count) {
            not_always_234_13 = loop_count + 2;
            goto event_234_13_end;
        }
        not_always_234_13 = loop_count + 2;
        if (!group_main_engine_global_methods_player_player_control_control_1) {
            group_main_engine_global_methods_player_player_control_control_1 = true;
        }
        if (!group_main_engine_global_methods_player_player_movement_1) {
            group_main_engine_global_methods_player_player_movement_1 = true;
        }
    }
    event_234_13_end: ;
}
void Frames::event_func_1693()
{
    // event 235_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_235_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_235_13_end;
        if (not_always_235_13 > loop_count) {
            not_always_235_13 = loop_count + 2;
            goto event_235_13_end;
        }
        not_always_235_13 = loop_count + 2;
        ((Active*)get_instance(guienergy_129_instances))->set_visible(false);
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) {
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = true;
        }
    }
    event_235_13_end: ;
}
void Frames::event_func_1694()
{
    // event 236_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_236_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_236_13_end;
        if (not_always_236_13 > loop_count) {
            not_always_236_13 = loop_count + 2;
            goto event_236_13_end;
        }
        not_always_236_13 = loop_count + 2;
        ((Active*)get_instance(guienergy_129_instances))->set_visible(false);
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) {
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = true;
        }
    }
    event_236_13_end: ;
}
void Frames::event_func_1695()
{
    // event 237_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_237_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_237_13_end;
        if (once_condition_237_13) goto event_237_13_end;
        once_condition_237_13 = true;
            group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    
        if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) {
            group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = true;
        }
        ((Counter*)get_instance(guitimerm_381_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers_379_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_visible(false);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_visible(false);
        ((Counter*)get_instance(guitimers2_380_instances))->set_visible(false);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_visible(false);
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        spread_value(guiweaponslot_478_instances, 0, 0);
        ((Counter*)get_instance(guicrystal_126_instances))->set_x(((Counter*)get_instance(guicrystal_126_instances))->get_x()-40);
        ((Counter*)get_instance(guilives_473_instances))->set_x(((Counter*)get_instance(guilives_473_instances))->get_x()-40);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+40);
        }
        ((Active*)get_instance(guiicon_471_instances))->set_x(((Active*)get_instance(guiicon_471_instances))->get_x()-40);
    }
    event_237_13_end: ;
}
void Frames::event_func_1696()
{
    // event 238_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_238_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_238_13_end;
        if (once_condition_238_13) goto event_238_13_end;
        once_condition_238_13 = true;
        {
            loop_ammo_running = true;
            int times = int(3);
            loop_ammo_index = 0;
            while (loop_ammo_index < times) {
                loop_ammo_13();
                if (!loop_ammo_running) break;
                loop_ammo_index++;
            }
        }
        // {}
        // {}
    }
    event_238_13_end: ;
}
void Frames::event_func_1697()
{
    // event 239_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_239_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_239_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_239_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (26))) goto event_239_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_239_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_239_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_239_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.4, 100));
    }
    event_239_13_end: ;
}
void Frames::event_func_1698()
{
    // event 240_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_240_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(13)) > (0))) goto event_240_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.sub(13, 1);
    }
    event_240_13_end: ;
}
void Frames::event_func_1699()
{
    // event 241_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_241_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_241_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_241_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_241_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_241_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_241_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+1, 100));
    }
    event_241_13_end: ;
}
void Frames::event_func_1700()
{
    // event 242_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_242_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_242_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_242_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (44))) goto event_242_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_242_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_242_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_242_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.25, 100));
    }
    event_242_13_end: ;
}
void Frames::event_func_1701()
{
    // event 243_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_243_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_243_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (20))) goto event_243_13_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_243_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_243_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_243_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, ((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.5);
    }
    event_243_13_end: ;
}
void Frames::event_func_1702()
{
    // event 244_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_244_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_244_13_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_244_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_244_13_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_244_13_end: ;
}
void Frames::event_func_1703()
{
    // event 245_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_245_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_245_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_245_13_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_245_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+0.7, 44));
    }
    event_245_13_end: ;
}
void Frames::event_func_1704()
{
    // event 246_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_246_13_end;
        if (!(((Active*)get_instance(guienergy_129_instances))->alterables->flags.is_on(1))) goto event_246_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) < (100))) goto event_246_13_end;
        ((Active*)get_instance(guienergy_129_instances))->force_animation(0);
        ((Active*)get_instance(guienergy_129_instances))->force_animation(8);
    }
    event_246_13_end: ;
}
void Frames::event_func_1705()
{
    // event 247_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_247_13_end;
        if (!(((Active*)get_instance(guienergy_129_instances))->alterables->flags.is_on(1))) goto event_247_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.disable(1);
    }
    event_247_13_end: ;
}
void Frames::event_func_1706()
{
    // event 248_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_248_13_end;
        if (!((((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)) > (100))) goto event_248_13_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
    }
    event_248_13_end: ;
}
void Frames::event_func_1707()
{
    // event 249_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_249_13_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_249_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_249_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), -1))*7);
    }
    event_249_13_end: ;
}
void Frames::event_func_1708()
{
    // event 250_13
    bool or_result_250_13 = false;
    bool or_temp_result_250_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_250_13_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_250_13_0_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_250_13_0_end;
        or_result_250_13 = true;
        or_temp_result_250_13_0 = true;
    }
    or_event_250_13_0_end: ;
    guienergy_129_instances.clear_saved_selection();
    playermovementvalues_245_instances.clear_saved_selection();
    if (or_temp_result_250_13_0) {
        guienergy_129_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 250_13
    bool or_temp_result_250_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_250_13_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_250_13_1_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_250_13_1_end;
        or_result_250_13 = true;
        or_temp_result_250_13_1 = true;
    }
    or_event_250_13_1_end: ;
    if (or_temp_result_250_13_1) {
        guienergy_129_instances.save_selection();
        playermovementvalues_245_instances.save_selection();
    }
    // event 250_13
    bool or_temp_result_250_13_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_250_13_2_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_250_13_2_end;
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_129_instances.has_selection()) goto or_event_250_13_2_end;
        or_result_250_13 = true;
        or_temp_result_250_13_2 = true;
        or_event_250_13_2_end: ;
        if (or_temp_result_250_13_2) {
            guienergy_129_instances.save_selection();
            playermovementvalues_245_instances.save_selection();
        }
        if (!or_result_250_13) goto or_final_or_event_250_13_2_end;
        playermovementvalues_245_instances.empty_selection();
        guienergy_129_instances.empty_selection();
        if (or_temp_result_250_13_0 || or_temp_result_250_13_1 || or_temp_result_250_13_2) {
            guienergy_129_instances.restore_selection();
        }
        if (or_temp_result_250_13_0 || or_temp_result_250_13_1 || or_temp_result_250_13_2) {
            playermovementvalues_245_instances.restore_selection();
        }
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_FULLENERGY_26, -1, 1);
    }
    or_final_or_event_250_13_2_end: ;
}
void Frames::event_func_1709()
{
    // event 251_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_251_13_end;
        if (((Active*)get_instance(guienergy_129_instances))->test_animation(7)) goto event_251_13_end;
        if (((Active*)get_instance(guienergy_129_instances))->test_animation(11)) goto event_251_13_end;
        if (!(((Active*)get_instance(guienergy_129_instances))->alterables->flags.is_on(0))) goto event_251_13_end;
        ((Active*)get_instance(guienergy_129_instances))->force_animation(1);
    }
    event_251_13_end: ;
}
