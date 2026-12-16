#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_810()
{
    // event 118_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_118_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) <= (0))) goto event_118_5_end;
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(8);
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_118_5_end: ;
}
void Frames::event_func_811()
{
    // event 119_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_119_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(4)) > (0))) goto event_119_5_end;
        recordcolon2_197_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_197_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(true);
        ((Counter*)get_instance(crystalrecord_205_instances))->set_visible(true);
        ((Active*)get_instance(active11_199_instances))->set_visible(true);
        ((Active*)get_instance(recordback_191_instances))->set_visible(true);
    }
    event_119_5_end: ;
}
void Frames::event_func_812()
{
    // event 120_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_120_5_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
        }
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(1, ((Active*)get_instance(stagename_201_instances))->alterables->values.get(23));
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(2, ((Active*)get_instance(stagename_201_instances))->alterables->values.get(24));
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(21, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(21)*7+((Active*)get_instance(stagename_201_instances))->alterables->values.get(1))*0.125);
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(22, (((Active*)get_instance(stagename_201_instances))->alterables->values.get(22)*7+((Active*)get_instance(stagename_201_instances))->alterables->values.get(2))*0.125);
    }
    event_120_5_end: ;
}
void Frames::event_func_813()
{
    // event 121_5
    {
        if (!(group_return_to_stage_selection_1)) goto event_121_5_end;
        if (!((((Active*)get_instance(return_116_instances))->get_x()) <= (((Active*)get_instance(return_116_instances))->alterables->values.get(0)))) goto event_121_5_end;
            group_return_to_stage_selection_1 = false;
    
        if (!group_stage_selection_1) {
            group_stage_selection_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(crystalcursor_78_instances))->set_y(-80);
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(23, 0);
    }
    event_121_5_end: ;
}
void Frames::event_func_814()
{
    // event 122_5
    {
        if (!(group_update_records_1)) goto event_122_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*3)+1)) != (0))) goto event_122_5_end;
        if (not_always_122_5 > loop_count) {
            not_always_122_5 = loop_count + 2;
            goto event_122_5_end;
        }
        not_always_122_5 = loop_count + 2;
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(0);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(true);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(true);
    }
    event_122_5_end: ;
}
void Frames::event_func_815()
{
    // event 123_5
    {
        if (!(group_update_records_1)) goto event_123_5_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(3, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*3)+1)) == (0))) goto event_123_5_end;
        ((Active*)get_instance(recordlabel_198_instances))->set_direction(8);
        ((Counter*)get_instance(timerecordmin_207_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordsec_206_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_204_instances))->set_visible(false);
    }
    event_123_5_end: ;
}
void Frames::event_func_816()
{
    // event 125_5
    {
        if (!(group_transition_1)) goto event_125_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_125_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_125_5_end;
        next_frame = 12 + 0;    
    
    }
    event_125_5_end: ;
}
void Frames::event_func_817()
{
    // event 126_5
    {
        if (!(group_transition_1)) goto event_126_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_126_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_126_5_end;
        next_frame = 6 + 0;    
    
    }
    event_126_5_end: ;
}
void Frames::event_func_818()
{
    // event 127_5
    {
        if (!(group_transition_1)) goto event_127_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_127_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_127_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (0))) goto event_127_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 16 + 0;    
    
        global_values->set(11, 17);
    }
    event_127_5_end: ;
}
void Frames::event_func_819()
{
    // event 128_5
    {
        if (!(group_transition_1)) goto event_128_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_128_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_128_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (1))) goto event_128_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 20 + 0;    
    
        global_values->set(11, 21);
    }
    event_128_5_end: ;
}
void Frames::event_func_820()
{
    // event 129_5
    {
        if (!(group_transition_1)) goto event_129_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_129_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_129_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (2))) goto event_129_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 24 + 0;    
    
        global_values->set(11, 25);
    }
    event_129_5_end: ;
}
void Frames::event_func_821()
{
    // event 130_5
    {
        if (!(group_transition_1)) goto event_130_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_130_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_130_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (3))) goto event_130_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 29 + 0;    
    
        global_values->set(11, 30);
    }
    event_130_5_end: ;
}
void Frames::event_func_822()
{
    // event 131_5
    {
        if (!(group_transition_1)) goto event_131_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_131_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_131_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (4))) goto event_131_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 35 + 0;    
    
        global_values->set(11, 36);
    }
    event_131_5_end: ;
}
void Frames::event_func_823()
{
    // event 132_5
    {
        if (!(group_transition_1)) goto event_132_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_132_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_132_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (5))) goto event_132_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 39 + 0;    
    
        global_values->set(11, 40);
    }
    event_132_5_end: ;
}
void Frames::event_func_824()
{
    // event 133_5
    {
        if (!(group_transition_1)) goto event_133_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_133_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_133_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (6))) goto event_133_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 44 + 0;    
    
        global_values->set(11, 45);
    }
    event_133_5_end: ;
}
void Frames::event_func_825()
{
    // event 134_5
    {
        if (!(group_transition_1)) goto event_134_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_134_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_134_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (7))) goto event_134_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 50 + 0;    
    
        global_values->set(11, 51);
    }
    event_134_5_end: ;
}
void Frames::event_func_826()
{
    // event 135_5
    {
        if (!(group_transition_1)) goto event_135_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_135_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_135_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (8))) goto event_135_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 56 + 0;    
    
        global_values->set(11, 57);
    }
    event_135_5_end: ;
}
void Frames::event_func_827()
{
    // event 136_5
    {
        if (!(group_transition_1)) goto event_136_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_136_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_136_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (9))) goto event_136_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 59 + 0;    
    
        global_values->set(11, 60);
    }
    event_136_5_end: ;
}
void Frames::event_func_828()
{
    // event 137_5
    {
        if (!(group_transition_1)) goto event_137_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_137_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_137_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (10))) goto event_137_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 65 + 0;    
    
        global_values->set(11, 66);
    }
    event_137_5_end: ;
}
void Frames::event_func_829()
{
    // event 138_5
    {
        if (!(group_transition_1)) goto event_138_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_138_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_138_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (11))) goto event_138_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 67 + 0;    
    
        global_values->set(11, 68);
    }
    event_138_5_end: ;
}
void Frames::event_func_830()
{
    // event 139_5
    {
        if (!(group_transition_1)) goto event_139_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_139_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_139_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (12))) goto event_139_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 69 + 0;    
    
        global_values->set(11, 70);
    }
    event_139_5_end: ;
}
void Frames::event_func_831()
{
    // event 140_5
    {
        if (!(group_transition_1)) goto event_140_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_140_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_140_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (13))) goto event_140_5_end;
        global_values->set(4, 0);
        global_values->set(0, 0);
        next_frame = 71 + 0;    
    
        global_values->set(11, 72);
    }
    event_140_5_end: ;
}
void Frames::event_func_832()
{
    // event 141_5
    {
        if (!(group_transition_1)) goto event_141_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_141_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_141_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) == (14))) goto event_141_5_end;
        global_values->set(4, 1);
        global_values->set(0, 0);
        next_frame = 73 + 0;    
    
        global_values->set(11, 74);
    }
    event_141_5_end: ;
}
void Frames::event_func_833()
{
    // event 142_5
    {
        if (!(group_transition_1)) goto event_142_5_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_142_5_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (9))) goto event_142_5_end;
        if (!((((Active*)get_instance(stagename_201_instances))->alterables->values.get(0)) != (14))) goto event_142_5_end;
        if (!((global_values->get(1)) == (5))) goto event_142_5_end;
        next_frame = 89 + 0;    
    
    }
    event_142_5_end: ;
}
void Frames::event_func_834()
{
    // event 143_5
    {
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_143_5_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_143_5_end;
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(0, ((Active*)get_single(stageicon1_200_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)get_instance(stagename_201_instances))->force_frame(((Active*)get_instance(stagename_201_instances))->alterables->values.get(0));
    }
    event_143_5_end: ;
}
void Frames::event_func_835()
{
    // event 144_5
    {
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) > (10))) goto event_144_5_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18), 50));
    }
    event_144_5_end: ;
}
void Frames::event_func_836()
{
    // event 145_5
    {
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_145_5_end: ;
}
void Frames::handle_frame_6_events()
{
    test_collisions_5();
    if (next_frame != -1) return;
    event_func_713();
    event_func_714();
    event_func_715();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_717();
    event_func_718();
    event_func_719();
    event_func_720();
    event_func_721();
    event_func_722();
    group_fade_in_1_end: ;
    event_func_723();
    if (!group_setup_stage_ids_normal_1) goto group_setup_stage_ids_normal_1_end;
    event_func_724();
    event_func_725();
    event_func_726();
    event_func_727();
    event_func_728();
    event_func_729();
    event_func_730();
    event_func_731();
    event_func_732();
    event_func_733();
    event_func_734();
    event_func_735();
    event_func_736();
    event_func_737();
    event_func_738();
    event_func_739();
    event_func_740();
    event_func_741();
    event_func_742();
    event_func_743();
    event_func_744();
    group_setup_stage_ids_normal_1_end: ;
    if (!group_setup_stage_ids_demo_mode_1) goto group_setup_stage_ids_demo_mode_1_end;
    event_func_745();
    event_func_746();
    event_func_747();
    event_func_748();
    event_func_749();
    group_setup_stage_ids_demo_mode_1_end: ;
    event_func_750();
    if (!group_demo_mode_1) goto group_demo_mode_1_end;
    event_func_751();
    event_func_752();
    event_func_753();
    event_func_754();
    event_func_755();
    event_func_756();
    event_func_757();
    group_demo_mode_1_end: ;
    event_func_758();
    event_func_759();
    event_func_760();
    if (!group_stage_selection_1) goto group_stage_selection_1_end;
    event_func_761();
    event_func_762();
    event_func_763();
    event_func_764();
    event_func_765();
    event_func_766();
    event_func_767();
    event_func_768();
    event_func_769();
    event_func_770();
    event_func_771();
    event_func_772();
    event_func_773();
    event_func_774();
    event_func_775();
    event_func_776();
    event_func_777();
    event_func_778();
    event_func_779();
    event_func_780();
    event_func_781();
    event_func_782();
    event_func_783();
    event_func_784();
    event_func_785();
    event_func_786();
    event_func_787();
    event_func_788();
    event_func_789();
    event_func_790();
    event_func_791();
    event_func_792();
    group_stage_selection_1_end: ;
    if (!group_confirm_selection_1) goto group_confirm_selection_1_end;
    event_func_793();
    event_func_794();
    event_func_795();
    event_func_796();
    event_func_797();
    event_func_798();
    event_func_799();
    group_confirm_selection_1_end: ;
    if (!group_start_1) goto group_start_1_end;
    event_func_800();
    event_func_801();
    event_func_802();
    event_func_803();
    event_func_804();
    event_func_805();
    event_func_806();
    event_func_807();
    event_func_808();
    group_start_1_end: ;
    if (!group_return_to_stage_selection_1) goto group_return_to_stage_selection_1_end;
    event_func_809();
    event_func_810();
    event_func_811();
    event_func_812();
    event_func_813();
    group_return_to_stage_selection_1_end: ;
    if (!group_update_records_1) goto group_update_records_1_end;
    event_func_814();
    event_func_815();
    group_update_records_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_672();
    event_func_816();
    event_func_817();
    event_func_818();
    event_func_819();
    event_func_820();
    event_func_821();
    event_func_822();
    event_func_823();
    event_func_824();
    event_func_825();
    event_func_826();
    event_func_827();
    event_func_828();
    event_func_829();
    event_func_830();
    event_func_831();
    event_func_832();
    event_func_833();
    group_transition_1_end: ;
    event_func_834();
    event_func_835();
    event_func_836();
    event_func_422();
    event_func_423();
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_6_pre_events()
{
}
void Frames::event_func_837()
{
    // event 1_5
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
    }
    event_1_5_end: ;
}
void Frames::event_func_838()
{
    // event 2_5
    {
        set_display_center(320+(106-global_values->get(19)*53), -1);
        ((TextBlitter*)get_instance(helpmessage_214_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(0, ((Active*)get_instance(return_116_instances))->get_x());
    }
    event_2_5_end: ;
}
void Frames::event_func_839()
{
    // event 3_5
    {
        {
            loop_game_reset_running = true;
            int times = int(1);
            loop_game_reset_index = 0;
            while (loop_game_reset_index < times) {
                loop_game_reset_5();
                if (!loop_game_reset_running) break;
                loop_game_reset_index++;
            }
        }
        // {}
        // {}
    }
    event_3_5_end: ;
}
void Frames::event_func_840()
{
    // event 4_5
    {
        if (!(!media.is_channel_playing(32-1))) goto event_4_5_end;
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        media.play(str_data_bgm_m_menu1_ogg_36, 32-1, 0);
    }
    event_4_5_end: ;
}
void Frames::event_func_841()
{
    // event 5_5
    {
        if (!((global_values->get(32)) == (1))) goto event_5_5_end;
        ((TextBlitter*)get_instance(helpmessage_214_instances))->set_text(((Text*)get_instance(listhelpmessage_208_instances))->get_paragraph(1));
        ((Active*)get_instance(iconb_212_instances))->set_visible(true);
        ((Active*)get_instance(icona_213_instances))->set_visible(true);
    }
    event_5_5_end: ;
}
void Frames::event_func_842()
{
    // event 6_5
    {
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->set_size(((SystemBox*)*it)->alterables->values.get(0)*4, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->get_x());
        }
        ((SystemBox*)get_instance(bg1layer1_138_instances))->alterables->values.set(3, 0.8);
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_x());
        }
        ((SystemBox*)get_instance(bg1layer2_139_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg1layer3_140_instances))->alterables->values.set(3, 0);
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(4, ((SystemBox*)*it)->get_y());
        }
        ((SystemBox*)get_instance(bg2layer3_144_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg2layer2_143_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg2layer1_142_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg2layer4_145_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg1layer4_141_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg3layer1_146_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg3layer2_147_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg3layer3_148_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg3layer4_149_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg4layer4_153_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg4layer3_152_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg4layer2_151_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg4layer1_150_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg5layer4_157_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg5layer3_156_instances))->alterables->values.set(3, -5);
        ((SystemBox*)get_instance(bg5layer2_155_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg5layer1_154_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bg6layer4_161_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg6layer3_160_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg6layer2_159_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg6layer1_158_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(bgalayer1_165_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bgalayer2_166_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bgalayer3_167_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg7layer3_164_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg7layer2_163_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg7layer1_162_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg8layer1_168_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg8layer2_169_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg8layer3_170_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg9layer1_171_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg9layer2_172_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg9layer3_173_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg10layer1_174_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(bg10layer2_175_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg10layer3_176_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg10layer4_177_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg11layer1_178_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(bg11layer2_179_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg12layer2_184_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(bg11layer3_180_instances))->alterables->values.set(3, 0);
        ((SystemBox*)get_instance(bg11layer4_181_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg12layer4_188_instances))->alterables->values.set(3, -0.5);
        ((SystemBox*)get_instance(bg14layer1_182_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(bg13layer1_186_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(bg12layer1_183_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(bg12layer3_185_instances))->alterables->values.set(3, 0.3);
    }
    event_6_5_end: ;
}
void Frames::event_func_843()
{
    // event 12_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(8, 1)) >= (18))) goto event_12_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_195_instances))->alterables->flags.enable(3);
    }
    event_12_5_end: ;
}
void Frames::event_func_844()
{
    // event 13_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(9, 1)) >= (18))) goto event_13_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_195_instances))->alterables->flags.enable(3);
    }
    event_13_5_end: ;
}
void Frames::event_func_845()
{
    // event 14_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(10, 1)) >= (18))) goto event_14_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_195_instances))->alterables->flags.enable(3);
    }
    event_14_5_end: ;
}
void Frames::event_func_846()
{
    // event 15_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(11, 1)) >= (18))) goto event_15_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_195_instances))->alterables->flags.enable(3);
    }
    event_15_5_end: ;
}
void Frames::event_func_847()
{
    // event 16_5
    {
        // group: Unlockables
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(12, 1)) >= (18))) goto event_16_5_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 1, 24);
        ((Active*)get_instance(mahjong_195_instances))->set_visible(true);
        ((Active*)get_instance(mahjong_195_instances))->alterables->flags.enable(3);
    }
    event_16_5_end: ;
}
void Frames::event_func_848()
{
    // event 27_5
    {
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(21, ((Active*)get_instance(stagename_201_instances))->get_x());
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(22, ((Active*)get_instance(stagename_201_instances))->get_y());
        ((Active*)get_instance(start_196_instances))->set_x(frame_right()+80);
        ((Active*)get_instance(yes_120_instances))->set_x(frame_right()+80);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(24, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_y());
        }
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(23, ((Active*)get_instance(stagename_201_instances))->get_x());
        ((Active*)get_instance(stagename_201_instances))->alterables->values.set(24, ((Active*)get_instance(stagename_201_instances))->get_y());
    }
    event_27_5_end: ;
}
void Frames::event_func_849()
{
    // event 29_5
    {
        stageicon1_200_instances.clear_selection();
        spread_value(stageicon1_200_instances, 0, 0);
        spread_value(stageicon1_200_instances, 4, 0);
    }
    event_29_5_end: ;
}
void Frames::event_func_850()
{
    // event 30_5
    {
        // group: Setup stage IDs
        if (!((((Active*)get_instance(recordback_191_instances))->alterables->values.get(0)) == (1))) goto event_30_5_end;
            group_setup_stage_ids_normal_1 = false;
    
        if (!group_setup_stage_ids_demo_mode_1) {
            group_setup_stage_ids_demo_mode_1 = true;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 1);
    }
    event_30_5_end: ;
}
void Frames::event_func_851()
{
    // event 58_5
    {
        if (!((((Active*)get_instance(recordback_191_instances))->alterables->values.get(0)) == (1))) goto event_58_5_end;
        if (!group_demo_mode_1) {
            group_demo_mode_1 = true;
        }
    }
    event_58_5_end: ;
}
void Frames::on_frame_6_start_events()
{
    event_func_837();
    event_func_838();
    event_func_839();
    event_func_840();
    event_func_841();
    event_func_842();
    event_func_843();
    event_func_844();
    event_func_845();
    event_func_846();
    event_func_847();
    event_func_848();
    event_func_849();
    event_func_850();
    event_func_851();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_6_init()
{
    index = 5;
    width = 644;
    height = 800;
    virtual_width = 644;
    virtual_height = 800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_6_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&stageicon1_200_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&bg1layer1_138_instances, &bg1layer2_139_instances, &bg1layer3_140_instances, &bg1layer4_141_instances, &bg2layer1_142_instances, &bg2layer2_143_instances, &bg2layer3_144_instances, &bg2layer4_145_instances, &bg3layer1_146_instances, &bg3layer2_147_instances, &bg3layer3_148_instances, &bg3layer4_149_instances, &bg4layer1_150_instances, &bg4layer2_151_instances, &bg4layer3_152_instances, &bg4layer4_153_instances, &bg5layer1_154_instances, &bg5layer2_155_instances, &bg5layer3_156_instances, &bg5layer4_157_instances, &bg6layer1_158_instances, &bg6layer2_159_instances, &bg6layer3_160_instances, &bg6layer4_161_instances, &bg7layer1_162_instances, &bg7layer2_163_instances, &bg7layer3_164_instances, &bgalayer1_165_instances, &bgalayer2_166_instances, &bgalayer3_167_instances, &bg8layer1_168_instances, &bg8layer2_169_instances, &bg8layer3_170_instances, &bg9layer1_171_instances, &bg9layer2_172_instances, &bg9layer3_173_instances, &bg10layer1_174_instances, &bg10layer2_175_instances, &bg10layer3_176_instances, &bg10layer4_177_instances, &bg11layer1_178_instances, &bg11layer2_179_instances, &bg11layer3_180_instances, &bg11layer4_181_instances, &bg14layer1_182_instances, &bg12layer1_183_instances, &bg12layer2_184_instances, &bg12layer3_185_instances, &bg13layer1_186_instances, &bg13layer2_187_instances, &bg12layer4_188_instances, NULL};
    qualifier_0.set(51, &qualifier_0_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&yes_120_instances, &return_116_instances, &mahjong_195_instances, &stagename_201_instances, NULL};
    qualifier_1.set(4, &qualifier_1_instances[0]);
    add_background_object(create_lockedback_137(208, 56), 0);
    add_background_object(create_bg1layer1_138(208, 56), 0);
    add_background_object(create_bg1layer2_139(208, 56), 0);
    add_background_object(create_bg1layer3_140(208, 56), 0);
    add_background_object(create_bg1layer4_141(208, 56), 0);
    add_background_object(create_bg2layer1_142(208, 104), 0);
    add_background_object(create_bg2layer2_143(208, 104), 0);
    add_background_object(create_bg2layer3_144(208, 104), 0);
    add_background_object(create_bg2layer4_145(208, 104), 0);
    add_background_object(create_bg3layer1_146(208, 152), 0);
    add_background_object(create_bg3layer2_147(208, 152), 0);
    add_background_object(create_bg3layer3_148(208, 152), 0);
    add_background_object(create_bg3layer4_149(208, 152), 0);
    add_background_object(create_bg4layer1_150(208, 200), 0);
    add_background_object(create_bg4layer2_151(208, 200), 0);
    add_background_object(create_bg4layer3_152(208, 200), 0);
    add_background_object(create_bg4layer4_153(208, 200), 0);
    add_background_object(create_bg5layer1_154(208, 248), 0);
    add_background_object(create_bg5layer2_155(208, 248), 0);
    add_background_object(create_bg5layer3_156(208, 248), 0);
    add_background_object(create_bg5layer4_157(208, 248), 0);
    add_background_object(create_bg6layer1_158(208, 296), 0);
    add_background_object(create_bg6layer2_159(208, 296), 0);
    add_background_object(create_bg6layer3_160(208, 296), 0);
    add_background_object(create_bg6layer4_161(208, 296), 0);
    add_background_object(create_bg7layer1_162(208, 344), 0);
    add_background_object(create_bg7layer2_163(208, 344), 0);
    add_background_object(create_bg7layer3_164(208, 344), 0);
    add_background_object(create_bgalayer1_165(208, 728), 0);
    add_background_object(create_bgalayer2_166(208, 728), 0);
    add_background_object(create_bgalayer3_167(208, 728), 0);
    add_background_object(create_bg8layer1_168(208, 392), 0);
    add_background_object(create_bg8layer2_169(208, 392), 0);
    add_background_object(create_bg8layer3_170(208, 392), 0);
    add_background_object(create_bg9layer1_171(208, 440), 0);
    add_background_object(create_bg9layer2_172(208, 440), 0);
    add_background_object(create_bg9layer3_173(208, 440), 0);
    add_background_object(create_bg10layer1_174(208, 488), 0);
    add_background_object(create_bg10layer2_175(208, 488), 0);
    add_background_object(create_bg10layer3_176(208, 488), 0);
    add_background_object(create_bg10layer4_177(208, 488), 0);
    add_background_object(create_bg11layer1_178(208, 536), 0);
    add_background_object(create_bg11layer2_179(208, 536), 0);
    add_background_object(create_bg11layer3_180(208, 536), 0);
    add_background_object(create_bg11layer4_181(208, 536), 0);
    add_background_object(create_bg14layer1_182(208, 680), 0);
    add_background_object(create_bg12layer1_183(208, 584), 0);
    add_background_object(create_bg12layer2_184(208, 584), 0);
    add_background_object(create_bg12layer3_185(208, 584), 0);
    add_background_object(create_bg13layer1_186(208, 632), 0);
    add_background_object(create_bg13layer2_187(208, 632), 0);
    add_background_object(create_bg12layer4_188(208, 584), 0);
    add_background_object(create_quickbackdrop_189(208, 104), 1);
    add_background_object(create_quickbackdrop_189(416, 104), 1);
    add_background_object(create_quickbackdrop_189(0, 120), 1);
    add_background_object(create_quickbackdrop_189(0, 0), 1);
    add_background_object(create_quickbackdrop_189(208, 120), 1);
    add_background_object(create_quickbackdrop_189(416, 120), 1);
    add_background_object(create_quickbackdrop_189(440, 120), 1);
    add_background_object(create_quickbackdrop_189(480, 0), 1);
    add_background_object(create_quickbackdrop_189(416, -72), 1);
    add_background_object(create_quickbackdrop_189(208, -72), 1);
    add_background_object(create_separatormasterobjects2_12(-192, -24), 1);
    add_background_object(create_checkerpattern_190(48, 0), 1);
    add_object(create_recordback_191(248, 152), 1);
    add_object(create_masterlevel_37(-24, 56), 1);
    add_object(create_playerinput_19(-176, 0), 1);
    add_object(create_masterinput_20(-152, 0), 1);
    add_object(create_inputsp1_21(-128, 0), 1);
    add_object(create_globalinputdata_22(-104, 0), 1);
    add_object(create_ringsparkle_193(-73, 167), 1);
    add_object(create_return_116(479, 183), 1);
    add_object(create_mahjong_195(455, 159), 1);
    add_object(create_yes_120(525, 160), 1);
    add_object(create_start_196(524, 135), 1);
    add_object(create_recordcolon2_197(328, 158), 1);
    add_object(create_recordcolon2_197(352, 158), 1);
    add_object(create_recordlabel_198(256, 158), 1);
    add_object(create_active11_199(280, 170), 1);
    add_object(create_guirings_127(-32, -80), 1);
    add_object(create_controllermusic_133(-32, -32), 1);
    add_object(create_playerothers_128(-24, 32), 1);
    add_object(create_guienergy_129(8, -56), 1);
    add_object(create_guilifebasemeter_130(72, -16), 1);
    add_object(create_stageicon1_200(128, 528), 1);
    add_object(create_stageicon1_200(128, 488), 1);
    add_object(create_stageicon1_200(128, 448), 1);
    add_object(create_stageicon1_200(128, 408), 1);
    add_object(create_stageicon1_200(128, 368), 1);
    add_object(create_stageicon1_200(128, 328), 1);
    add_object(create_stageicon1_200(128, 288), 1);
    add_object(create_stageicon1_200(128, 248), 1);
    add_object(create_stageicon1_200(128, 208), 1);
    add_object(create_stageicon1_200(128, 168), 1);
    add_object(create_stageicon1_200(128, 128), 1);
    add_object(create_stageicon1_200(128, 88), 1);
    add_object(create_stageicon1_200(128, 48), 1);
    add_object(create_stagename_201(344, 120), 1);
    add_object(create_guicrystal_126(38, -69), 1);
    add_object(create_crystalcursor_202(211, 269), 1);
    add_object(create_stageselect_203(324, 27), 1);
    add_object(create_timerecordmil_204(380, 169), 1);
    add_object(create_crystalrecord_205(352, 186), 1);
    add_object(create_timerecordsec_206(356, 169), 1);
    add_object(create_timerecordmin_207(332, 169), 1);
    add_object(create_sarassteampluginfreedomplanet_26(-64, -32), 1);
    add_object(create_listhelpmessage_208(-144, 144), 1);
    add_object(create_mapdata_30(-144, 56), 1);
    add_object(create_savedata_28(-32, 0), 1);
    add_object(create_recorddata_34(-64, 0), 1);
    add_object(create_windowcontrol_27(-144, 24), 1);
    add_object(create_mapdata2_32(-144, 64), 1);
    add_background_object(create_quickbackdrop_189(624, 128), 2);
    add_background_object(create_backgroundsystembox2_209(0, 0), 2);
    add_background_object(create_backdrop_210(0, 200), 2);
    add_background_object(create_backdrop_210(176, 200), 2);
    add_background_object(create_backdrop_210(352, 200), 2);
    add_background_object(create_backdrop_210(528, 200), 2);
    add_object(create_fade_55(48, -376), 2);
    add_object(create_fadein_211(176, 0), 2);
    add_object(create_fadein_211(208, 0), 2);
    add_object(create_fadein_211(240, 0), 2);
    add_object(create_fadein_211(272, 0), 2);
    add_object(create_fadein_211(304, 0), 2);
    add_object(create_fadein_211(336, 0), 2);
    add_object(create_fadein_211(368, 0), 2);
    add_object(create_fadein_211(400, 0), 2);
    add_object(create_fadein_211(432, 0), 2);
    add_object(create_fadein_211(464, 0), 2);
    add_object(create_fadein_211(176, 32), 2);
    add_object(create_fadein_211(208, 32), 2);
    add_object(create_fadein_211(240, 32), 2);
    add_object(create_fadein_211(272, 32), 2);
    add_object(create_fadein_211(304, 32), 2);
    add_object(create_fadein_211(336, 32), 2);
    add_object(create_fadein_211(368, 32), 2);
    add_object(create_fadein_211(400, 32), 2);
    add_object(create_fadein_211(432, 32), 2);
    add_object(create_fadein_211(464, 32), 2);
    add_object(create_fadein_211(176, 64), 2);
    add_object(create_fadein_211(208, 64), 2);
    add_object(create_fadein_211(240, 64), 2);
    add_object(create_fadein_211(272, 64), 2);
    add_object(create_fadein_211(304, 64), 2);
    add_object(create_fadein_211(336, 64), 2);
    add_object(create_fadein_211(368, 64), 2);
    add_object(create_fadein_211(400, 64), 2);
    add_object(create_fadein_211(432, 64), 2);
    add_object(create_fadein_211(464, 64), 2);
    add_object(create_fadein_211(176, 96), 2);
    add_object(create_fadein_211(208, 96), 2);
    add_object(create_fadein_211(240, 96), 2);
    add_object(create_fadein_211(272, 96), 2);
    add_object(create_fadein_211(304, 96), 2);
    add_object(create_fadein_211(336, 96), 2);
    add_object(create_fadein_211(368, 96), 2);
    add_object(create_fadein_211(400, 96), 2);
    add_object(create_fadein_211(432, 96), 2);
    add_object(create_fadein_211(464, 96), 2);
    add_object(create_fadein_211(176, 128), 2);
    add_object(create_fadein_211(208, 128), 2);
    add_object(create_fadein_211(240, 128), 2);
    add_object(create_fadein_211(272, 128), 2);
    add_object(create_fadein_211(304, 128), 2);
    add_object(create_fadein_211(336, 128), 2);
    add_object(create_fadein_211(368, 128), 2);
    add_object(create_fadein_211(400, 128), 2);
    add_object(create_fadein_211(432, 128), 2);
    add_object(create_fadein_211(464, 128), 2);
    add_object(create_fadein_211(176, 160), 2);
    add_object(create_fadein_211(208, 160), 2);
    add_object(create_fadein_211(240, 160), 2);
    add_object(create_fadein_211(272, 160), 2);
    add_object(create_fadein_211(304, 160), 2);
    add_object(create_fadein_211(336, 160), 2);
    add_object(create_fadein_211(368, 160), 2);
    add_object(create_fadein_211(400, 160), 2);
    add_object(create_fadein_211(432, 160), 2);
    add_object(create_fadein_211(464, 160), 2);
    add_object(create_iconb_212(447, 223), 2);
    add_object(create_fadein_211(176, 192), 2);
    add_object(create_fadein_211(208, 192), 2);
    add_object(create_fadein_211(240, 192), 2);
    add_object(create_fadein_211(272, 192), 2);
    add_object(create_fadein_211(304, 192), 2);
    add_object(create_fadein_211(336, 192), 2);
    add_object(create_fadein_211(368, 192), 2);
    add_object(create_fadein_211(400, 192), 2);
    add_object(create_fadein_211(432, 192), 2);
    add_object(create_fadein_211(464, 192), 2);
    add_object(create_fadein_211(176, 224), 2);
    add_object(create_fadein_211(208, 224), 2);
    add_object(create_fadein_211(240, 224), 2);
    add_object(create_fadein_211(272, 224), 2);
    add_object(create_fadein_211(304, 224), 2);
    add_object(create_icona_213(127, 223), 2);
    add_object(create_fadein_211(336, 224), 2);
    add_object(create_fadein_211(368, 224), 2);
    add_object(create_fadein_211(400, 224), 2);
    add_object(create_fadein_211(432, 224), 2);
    add_object(create_fadein_211(464, 224), 2);
    add_object(create_fadein_211(144, 0), 2);
    add_object(create_fadein_211(144, 32), 2);
    add_object(create_fadein_211(144, 64), 2);
    add_object(create_fadein_211(144, 96), 2);
    add_object(create_fadein_211(144, 128), 2);
    add_object(create_fadein_211(144, 160), 2);
    add_object(create_fadein_211(144, 192), 2);
    add_object(create_fadein_211(144, 224), 2);
    add_object(create_fadein_211(496, 0), 2);
    add_object(create_fadein_211(496, 32), 2);
    add_object(create_fadein_211(496, 64), 2);
    add_object(create_fadein_211(496, 96), 2);
    add_object(create_fadein_211(496, 128), 2);
    add_object(create_fadein_211(496, 160), 2);
    add_object(create_fadein_211(496, 192), 2);
    add_object(create_fadein_211(496, 224), 2);
    add_object(create_fadein_211(112, 0), 2);
    add_object(create_fadein_211(112, 32), 2);
    add_object(create_fadein_211(112, 64), 2);
    add_object(create_fadein_211(112, 96), 2);
    add_object(create_fadein_211(112, 128), 2);
    add_object(create_fadein_211(112, 160), 2);
    add_object(create_fadein_211(112, 192), 2);
    add_object(create_fadein_211(112, 224), 2);
    add_object(create_helpmessage_214(112, 216), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_game_reset_running = false;
    loop_game_reset_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    not_always_117_5 = loop_count;
    group_transition_1 = false;
    not_always_65_0 = loop_count;
    not_always_23_5 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_102_0 = loop_count;
    group_confirm_selection_1 = false;
    not_always_129_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_99_0 = loop_count;
    once_condition_137_0 = false;
    not_always_96_0 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_fade_in_1 = true;
    not_always_120_0 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_122_5 = loop_count;
    group_demo_mode_1 = false;
    group_sound_events_carol_1 = false;
    group_setup_stage_ids_demo_mode_1 = false;
    group_sound_events_lilac_1 = false;
    group_update_records_1 = false;
    once_condition_62_0 = false;
    group_start_1 = false;
    group_mac_controls_1 = false;
    not_always_98_0 = loop_count;
    not_always_167_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    group_setup_stage_ids_normal_1 = true;
    not_always_139_0 = loop_count;
    not_always_149_0 = loop_count;
    not_always_97_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    group_return_to_stage_selection_1 = false;
    not_always_101_5 = loop_count;
    group_stage_selection_1 = false;
    not_always_100_0 = loop_count;
    not_always_82_5 = loop_count;
    not_always_69_5 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_63_0 = loop_count;
    not_always_83_5 = loop_count;
}
void Frames::test_collisions_6()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_852()
{
    // event 4_6
    {
        ((SystemBox*)get_instance(checkerpattern_190_instances))->set_global_position(((SystemBox*)get_instance(checkerpattern_190_instances))->get_x(), 0-((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.get(0));
        ((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.set(0, (((SystemBox*)get_instance(checkerpattern_190_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
    }
    event_4_6_end: ;
}
void Frames::event_func_853()
{
    // event 10_6
    {
        if (!(group_fade_in_1)) goto event_10_6_end;
        if (!((fadein_211_instances.size()) == (0))) goto event_10_6_end;
            group_fade_in_1 = false;
    
        if (!group_select_1) {
            group_select_1 = true;
        }
    }
    event_10_6_end: ;
}
void Frames::event_func_854()
{
    // event 11_6
    {
        if (!(group_fade_in_1)) goto event_11_6_end;
        fadein_211_instances.clear_selection();
        for (ObjectIterator it(fadein_211_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!fadein_211_instances.has_selection()) goto event_11_6_end;
        if (not_always_11_6 > loop_count) {
            not_always_11_6 = loop_count + 2;
            goto event_11_6_end;
        }
        not_always_11_6 = loop_count + 2;
        backgroundsystembox_229_instances.clear_selection();
        for (ObjectIterator it(backgroundsystembox_229_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_11_6_end: ;
}
void Frames::event_func_855()
{
    // event 24_6
    {
        if (!(group_select_1)) goto event_24_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(false);
    }
    event_24_6_end: ;
}
void Frames::event_func_856()
{
    // event 25_6
    {
        if (!(group_select_1)) goto event_25_6_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(2147483648)) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_25_6_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_25_6_end: ;
}
void Frames::event_func_857()
{
    // event 26_6
    {
        if (!(group_select_1)) goto event_26_6_end;
        characterslot_216_instances.clear_selection();
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)))) { it.deselect(); continue; }
        }
        if (!characterslot_216_instances.has_selection()) goto event_26_6_end;
        for (ObjectIterator it(characterslot_216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_26_6_end: ;
}
void Frames::event_func_858()
{
    // event 27_6
    {
        if (!(group_select_1)) goto event_27_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_27_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
    }
    event_27_6_end: ;
}
void Frames::event_func_859()
{
    // event 28_6
    {
        if (!(group_select_1)) goto event_28_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_28_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_28_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_28_6_end: ;
}
void Frames::event_func_860()
{
    // event 29_6
    {
        if (!(group_select_1)) goto event_29_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_29_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) >= (2))) goto event_29_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_29_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_29_6_end: ;
}
void Frames::event_func_861()
{
    // event 30_6
    {
        if (!(group_select_1)) goto event_30_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_30_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (2))) goto event_30_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 3);
    }
    event_30_6_end: ;
}
void Frames::event_func_862()
{
    // event 31_6
    {
        if (!(group_select_1)) goto event_31_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_31_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_31_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_31_6_end: ;
}
void Frames::event_func_863()
{
    // event 32_6
    {
        if (!(group_select_1)) goto event_32_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_32_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) > (0))) goto event_32_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_32_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, get_max(0, ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)-3));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_32_6_end: ;
}
void Frames::event_func_864()
{
    // event 33_6
    {
        if (!(group_select_1)) goto event_33_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_33_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_33_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_33_6_end: ;
}
void Frames::event_func_865()
{
    // event 34_6
    bool or_result_34_6 = false;
    bool or_temp_result_34_6_0 = false;
    {
        if (!(group_select_1)) goto or_event_34_6_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_34_6_0_end;
        or_result_34_6 = true;
        or_temp_result_34_6_0 = true;
    }
    or_event_34_6_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_34_6_0) {
        playerinput_19_instances.save_selection();
    }
    // event 34_6
    bool or_temp_result_34_6_1 = false;
    {
        if (!(group_select_1)) goto or_event_34_6_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_34_6_1_end;
        or_result_34_6 = true;
        or_temp_result_34_6_1 = true;
        or_event_34_6_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_34_6_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_34_6) goto or_final_or_event_34_6_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_34_6_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_34_6_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_34_6_1_end: ;
}
void Frames::event_func_866()
{
    // event 35_6
    {
        if (!(group_select_1)) goto event_35_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_35_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_35_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(0, 1);
    }
    event_35_6_end: ;
}
void Frames::event_func_867()
{
    // event 36_6
    {
        if (!(group_select_1)) goto event_36_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_36_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_36_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(0, 1);
    }
    event_36_6_end: ;
}
void Frames::event_func_868()
{
    // event 37_6
    {
        if (!(group_select_1)) goto event_37_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) > (10))) goto event_37_6_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18), 50));
    }
    event_37_6_end: ;
}
void Frames::event_func_869()
{
    // event 38_6
    {
        if (!(group_select_1)) goto event_38_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) > (30))) goto event_38_6_end;
        ((Active*)get_instance(character2_219_instances))->set_direction(8);
        ((Active*)get_instance(character1_218_instances))->set_direction(8);
        ((Active*)get_instance(character3_220_instances))->set_direction(8);
        ((Active*)get_instance(character5_222_instances))->set_direction(8);
        ((Active*)get_instance(character4_221_instances))->set_direction(8);
    }
    event_38_6_end: ;
}
void Frames::event_func_870()
{
    // event 39_6
    {
        if (!(group_select_1)) goto event_39_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) < (10))) goto event_39_6_end;
        ((Active*)get_instance(character1_218_instances))->set_direction(0);
        ((Active*)get_instance(character2_219_instances))->set_direction(0);
        ((Active*)get_instance(character3_220_instances))->set_direction(0);
        ((Active*)get_instance(character5_222_instances))->set_direction(0);
        ((Active*)get_instance(character4_221_instances))->set_direction(0);
    }
    event_39_6_end: ;
}
void Frames::event_func_871()
{
    // event 40_6
    {
        if (!(group_select_1)) goto event_40_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_40_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_40_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(charname1_223_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_40_6_end: ;
}
void Frames::event_func_872()
{
    // event 41_6
    {
        if (!(group_select_1)) goto event_41_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_41_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_41_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(charname2_224_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_41_6_end: ;
}
void Frames::event_func_873()
{
    // event 42_6
    {
        if (!(group_select_1)) goto event_42_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_42_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_42_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
        charname4_226_instances.clear_selection();
        for (ObjectIterator it(charname4_226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_42_6_end: ;
}
void Frames::event_func_874()
{
    // event 43_6
    {
        if (!(group_select_1)) goto event_43_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_43_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_43_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
        ((Active*)get_instance(charname3_225_instances))->alterables->values.set(25, 4);
    }
    event_43_6_end: ;
}
void Frames::event_func_875()
{
    // event 44_6
    {
        if (!(group_select_1)) goto event_44_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_44_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_44_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
        charname5_227_instances.clear_selection();
        for (ObjectIterator it(charname5_227_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 4);
        }
    }
    event_44_6_end: ;
}
void Frames::event_func_876()
{
    // event 45_6
    {
        if (!(group_select_1)) goto event_45_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_45_6_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_45_6_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_45_6_end: ;
}
void Frames::event_func_877()
{
    // event 46_6
    {
        if (!(group_select_1)) goto event_46_6_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_46_6_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_46_6_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_46_6_end: ;
}
void Frames::event_func_878()
{
    // event 47_6
    {
        if (!(group_select_1)) goto event_47_6_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_47_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_47_6_end;
        if (((Active*)get_instance(character2_219_instances))->flags & VISIBLE) goto event_47_6_end;
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
    }
    event_47_6_end: ;
}
void Frames::event_func_879()
{
    // event 48_6
    {
        if (!(group_select_1)) goto event_48_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_48_6_end;
        global_values->set(1, 0);
    }
    event_48_6_end: ;
}
void Frames::event_func_880()
{
    // event 49_6
    {
        if (!(group_select_1)) goto event_49_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_49_6_end;
        global_values->set(1, 2);
    }
    event_49_6_end: ;
}
void Frames::event_func_881()
{
    // event 50_6
    {
        if (!(group_select_1)) goto event_50_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_50_6_end;
        global_values->set(1, 1);
    }
    event_50_6_end: ;
}
void Frames::event_func_882()
{
    // event 51_6
    {
        if (!(group_select_1)) goto event_51_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (3))) goto event_51_6_end;
        global_values->set(1, 4);
    }
    event_51_6_end: ;
}
void Frames::event_func_883()
{
    // event 52_6
    {
        if (!(group_select_1)) goto event_52_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (4))) goto event_52_6_end;
        global_values->set(1, 5);
    }
    event_52_6_end: ;
}
void Frames::event_func_884()
{
    // event 53_6
    bool or_result_53_6 = false;
    bool or_temp_result_53_6_0 = false;
    {
        if (!(group_select_1)) goto or_event_53_6_0_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_53_6_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_53_6_0_end;
        or_result_53_6 = true;
        or_temp_result_53_6_0 = true;
    }
    or_event_53_6_0_end: ;
    crystalcursor_78_instances.clear_saved_selection();
    charname1_223_instances.clear_saved_selection();
    if (or_temp_result_53_6_0) {
        crystalcursor_78_instances.save_selection();
        charname1_223_instances.save_selection();
    }
    // event 53_6
    bool or_temp_result_53_6_1 = false;
    {
        if (!(group_select_1)) goto or_event_53_6_1_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_53_6_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_53_6_1_end;
        character4_221_instances.clear_selection();
        for (ObjectIterator it(character4_221_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!character4_221_instances.has_selection()) goto or_event_53_6_1_end;
        or_result_53_6 = true;
        or_temp_result_53_6_1 = true;
    }
    or_event_53_6_1_end: ;
    character4_221_instances.clear_saved_selection();
    if (or_temp_result_53_6_1) {
        crystalcursor_78_instances.save_selection();
        character4_221_instances.save_selection();
        charname1_223_instances.save_selection();
    }
    // event 53_6
    bool or_temp_result_53_6_2 = false;
    {
        if (!(group_select_1)) goto or_event_53_6_2_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_53_6_2_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_53_6_2_end;
        character3_220_instances.clear_selection();
        for (ObjectIterator it(character3_220_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!character3_220_instances.has_selection()) goto or_event_53_6_2_end;
        or_result_53_6 = true;
        or_temp_result_53_6_2 = true;
    }
    or_event_53_6_2_end: ;
    character3_220_instances.clear_saved_selection();
    if (or_temp_result_53_6_2) {
        crystalcursor_78_instances.save_selection();
        character3_220_instances.save_selection();
        charname1_223_instances.save_selection();
    }
    // event 53_6
    bool or_temp_result_53_6_3 = false;
    {
        if (!(group_select_1)) goto or_event_53_6_3_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_53_6_3_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_53_6_3_end;
        character5_222_instances.clear_selection();
        for (ObjectIterator it(character5_222_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!character5_222_instances.has_selection()) goto or_event_53_6_3_end;
        or_result_53_6 = true;
        or_temp_result_53_6_3 = true;
        or_event_53_6_3_end: ;
        character5_222_instances.clear_saved_selection();
        if (or_temp_result_53_6_3) {
            crystalcursor_78_instances.save_selection();
            character5_222_instances.save_selection();
            charname1_223_instances.save_selection();
        }
        if (!or_result_53_6) goto or_final_or_event_53_6_3_end;
        charname1_223_instances.empty_selection();
        character5_222_instances.empty_selection();
        character4_221_instances.empty_selection();
        character3_220_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        if (or_temp_result_53_6_0 || or_temp_result_53_6_1 || or_temp_result_53_6_2 || or_temp_result_53_6_3) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_53_6_2) {
            character3_220_instances.restore_selection();
        }
        if (or_temp_result_53_6_3) {
            character5_222_instances.restore_selection();
        }
        if (or_temp_result_53_6_1) {
            character4_221_instances.restore_selection();
        }
        if (or_temp_result_53_6_0 || or_temp_result_53_6_1 || or_temp_result_53_6_2 || or_temp_result_53_6_3) {
            charname1_223_instances.restore_selection();
        }
            group_select_1 = false;
    
        if (!group_character_selected_1) {
            group_character_selected_1 = true;
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
    }
    or_final_or_event_53_6_3_end: ;
}
void Frames::event_func_885()
{
    // event 54_6
    bool or_result_54_6 = false;
    bool or_temp_result_54_6_0 = false;
    {
        if (!(group_select_1)) goto or_event_54_6_0_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_54_6_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_54_6_0_end;
        or_result_54_6 = true;
        or_temp_result_54_6_0 = true;
    }
    or_event_54_6_0_end: ;
    crystalcursor_78_instances.clear_saved_selection();
    charname1_223_instances.clear_saved_selection();
    if (or_temp_result_54_6_0) {
        crystalcursor_78_instances.save_selection();
        charname1_223_instances.save_selection();
    }
    // event 54_6
    bool or_temp_result_54_6_1 = false;
    {
        if (!(group_select_1)) goto or_event_54_6_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_54_6_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_54_6_1_end;
        or_result_54_6 = true;
        or_temp_result_54_6_1 = true;
        or_event_54_6_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_54_6_1) {
            crystalcursor_78_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_54_6) goto or_final_or_event_54_6_1_end;
        charname1_223_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_54_6_0 || or_temp_result_54_6_1) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_54_6_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_54_6_0) {
            charname1_223_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_select_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        media.stop_channel(32-1);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    or_final_or_event_54_6_1_end: ;
}
void Frames::event_func_886()
{
    // event 55_6
    {
        if (!(group_select_1)) goto event_55_6_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_55_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) != (5))) goto event_55_6_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_55_6_end: ;
}
void Frames::event_func_887()
{
    // event 56_6
    {
        if (!(group_select_1)) goto event_56_6_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_56_6_end;
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
    }
    event_56_6_end: ;
}
void Frames::event_func_888()
{
    // event 57_6
    {
        if (!(group_character_selected_1)) goto event_57_6_end;
        if (!((global_values->get(1)) == (0))) goto event_57_6_end;
        if (not_always_57_6 > loop_count) {
            not_always_57_6 = loop_count + 2;
            goto event_57_6_end;
        }
        not_always_57_6 = loop_count + 2;
        media.play_id(SOUND_LILAC_YES_220, -1, 1);
        ((Active*)get_instance(character1_218_instances))->force_animation(7);
    }
    event_57_6_end: ;
}
void Frames::event_func_889()
{
    // event 58_6
    {
        if (!(group_character_selected_1)) goto event_58_6_end;
        if (!((global_values->get(1)) == (1))) goto event_58_6_end;
        if (not_always_58_6 > loop_count) {
            not_always_58_6 = loop_count + 2;
            goto event_58_6_end;
        }
        not_always_58_6 = loop_count + 2;
        ((Active*)get_instance(character4_221_instances))->force_animation(7);
        media.play_id(SOUND_SPADE_SMARTMOVE_157, -1, 1);
    }
    event_58_6_end: ;
}
void Frames::event_func_890()
{
    // event 59_6
    {
        if (!(group_character_selected_1)) goto event_59_6_end;
        if (!((global_values->get(1)) == (2))) goto event_59_6_end;
        if (not_always_59_6 > loop_count) {
            not_always_59_6 = loop_count + 2;
            goto event_59_6_end;
        }
        not_always_59_6 = loop_count + 2;
        media.play_id(SOUND_CAROL_SWEET_2_221, -1, 1);
        ((Active*)get_instance(character2_219_instances))->force_animation(7);
    }
    event_59_6_end: ;
}
void Frames::event_func_891()
{
    // event 60_6
    {
        if (!(group_character_selected_1)) goto event_60_6_end;
        if (!((global_values->get(1)) == (4))) goto event_60_6_end;
        if (not_always_60_6 > loop_count) {
            not_always_60_6 = loop_count + 2;
            goto event_60_6_end;
        }
        not_always_60_6 = loop_count + 2;
        media.play_id(SOUND_MILLA_YAY_186, -1, 1);
        ((Active*)get_instance(character3_220_instances))->force_animation(7);
    }
    event_60_6_end: ;
}
void Frames::event_func_892()
{
    // event 61_6
    {
        if (!(group_character_selected_1)) goto event_61_6_end;
        if (!((global_values->get(1)) == (5))) goto event_61_6_end;
        if (not_always_61_6 > loop_count) {
            not_always_61_6 = loop_count + 2;
            goto event_61_6_end;
        }
        not_always_61_6 = loop_count + 2;
        media.play_id(SOUND_TORQUE_YESSIR_458, -1, 1);
        ((Active*)get_instance(character5_222_instances))->force_animation(7);
    }
    event_61_6_end: ;
}
void Frames::event_func_893()
{
    // event 62_6
    {
        if (!(group_character_selected_1)) goto event_62_6_end;
        if (!((global_values->get(1)) == (5))) goto event_62_6_end;
        if (!((global_values->get(0)) > (1))) goto event_62_6_end;
        global_values->set(0, 1);
    }
    event_62_6_end: ;
}
void Frames::event_func_894()
{
    // event 63_6
    {
        if (!(group_character_selected_1)) goto event_63_6_end;
        ((Active*)get_instance(charname1_223_instances))->alterables->values.add(0, 1);
    }
    event_63_6_end: ;
}
void Frames::event_func_895()
{
    // event 64_6
    {
        if (!(group_character_selected_1)) goto event_64_6_end;
        if (!((((Active*)get_instance(charname1_223_instances))->alterables->values.get(0)) >= (10))) goto event_64_6_end;
        if (not_always_64_6 > loop_count) {
            not_always_64_6 = loop_count + 2;
            goto event_64_6_end;
        }
        not_always_64_6 = loop_count + 2;
        ((ArrayObject*)get_instance(savedata_28_instances))->save(str_save_37+number_to_string(global_values->get(10))+str_dat_38);
    }
    event_64_6_end: ;
}
void Frames::event_func_896()
{
    // event 65_6
    {
        if (!(group_character_selected_1)) goto event_65_6_end;
        if (!((((Active*)get_instance(charname1_223_instances))->alterables->values.get(0)) >= (20))) goto event_65_6_end;
        if (!((global_values->get(0)) > (0))) goto event_65_6_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
    }
    event_65_6_end: ;
}
void Frames::event_func_897()
{
    // event 66_6
    {
        if (!(group_character_selected_1)) goto event_66_6_end;
        if (!((((Active*)get_instance(charname1_223_instances))->alterables->values.get(0)) >= (20))) goto event_66_6_end;
            group_character_selected_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 3);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 3);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    event_66_6_end: ;
}
void Frames::event_func_898()
{
    // event 68_6
    {
        if (!(group_transition_1)) goto event_68_6_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_68_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (5))) goto event_68_6_end;
        next_frame = 3 + 0;    
    
    }
    event_68_6_end: ;
}
void Frames::event_func_899()
{
    // event 69_6
    {
        if (!(group_transition_1)) goto event_69_6_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_69_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_69_6_end;
        if (!((global_values->get(0)) <= (0))) goto event_69_6_end;
        next_frame = 5 + 0;    
    
    }
    event_69_6_end: ;
}
void Frames::event_func_900()
{
    // event 70_6
    {
        if (!(group_transition_1)) goto event_70_6_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_70_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_70_6_end;
        if (!((global_values->get(0)) == (1))) goto event_70_6_end;
        if (!((global_values->get(1)) != (4))) goto event_70_6_end;
        next_frame = 20 + 0;    
    
        global_values->set(4, 0);
    }
    event_70_6_end: ;
}
void Frames::event_func_901()
{
    // event 71_6
    {
        if (!(group_transition_1)) goto event_71_6_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_71_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_71_6_end;
        if (!((global_values->get(0)) > (0))) goto event_71_6_end;
        if (!((global_values->get(1)) == (4))) goto event_71_6_end;
        next_frame = 16 + 0;    
    
        global_values->set(4, 0);
    }
    event_71_6_end: ;
}
void Frames::event_func_902()
{
    // event 72_6
    {
        if (!(group_transition_1)) goto event_72_6_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_72_6_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) < (5))) goto event_72_6_end;
        if (!((global_values->get(0)) > (1))) goto event_72_6_end;
        if (!((global_values->get(1)) != (4))) goto event_72_6_end;
        next_frame = 84 + 0;    
    
        global_values->set(4, 2);
    }
    event_72_6_end: ;
}
void Frames::handle_frame_7_events()
{
    test_collisions_6();
    if (next_frame != -1) return;
    event_func_852();
    if (!group_fade_in_1) goto group_fade_in_1_end;
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_716();
    event_func_853();
    event_func_854();
    group_fade_in_1_end: ;
    if (!group_select_1) goto group_select_1_end;
    event_func_855();
    event_func_856();
    event_func_857();
    event_func_858();
    event_func_859();
    event_func_860();
    event_func_861();
    event_func_862();
    event_func_863();
    event_func_864();
    event_func_865();
    event_func_866();
    event_func_867();
    event_func_868();
    event_func_869();
    event_func_870();
    event_func_871();
    event_func_872();
    event_func_873();
    event_func_874();
    event_func_875();
    event_func_876();
    event_func_877();
    event_func_878();
    event_func_879();
    event_func_880();
    event_func_881();
    event_func_882();
    event_func_883();
    event_func_884();
    event_func_885();
    event_func_886();
    event_func_887();
    group_select_1_end: ;
    if (!group_character_selected_1) goto group_character_selected_1_end;
    event_func_888();
    event_func_889();
    event_func_890();
    event_func_891();
    event_func_892();
    event_func_893();
    event_func_894();
    event_func_895();
    event_func_896();
    event_func_897();
    group_character_selected_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_672();
    event_func_898();
    event_func_899();
    event_func_900();
    event_func_901();
    event_func_902();
    group_transition_1_end: ;
    event_func_422();
    event_func_423();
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
    event_func_222();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_223();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
}
void Frames::handle_frame_7_pre_events()
{
}
