#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20119()
{
    // event 1658_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1658_84_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
    }
    event_1658_84_end: ;
}
void Frames::event_func_20120()
{
    // event 1659_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1659_84_end;
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(0);
        }
    }
    event_1659_84_end: ;
}
void Frames::event_func_20121()
{
    // event 1660_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1660_84_end;
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale2_3075_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1660_84_0: ;
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale3_3076_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_84_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1660_84_1: ;
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale4_3077_instances, it.current_index));
            if (parent == NULL) goto pos_end_1660_84_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -18);
            pos_end_1660_84_2: ;
        }
    }
    event_1660_84_end: ;
}
void Frames::event_func_20122()
{
    // event 1661_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1661_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (28))) goto event_1661_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) != (34))) goto event_1661_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 20-((Active*)*it)->alterables->values.get(8)*6);
            ((Active*)*it)->alterables->values.set(6, 2-((Active*)*it)->alterables->values.get(8)*0.2);
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1661_84_end: ;
}
void Frames::event_func_20123()
{
    // event 1662_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1662_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1662_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1662_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+0.15, 0));
        }
    }
    event_1662_84_end: ;
}
void Frames::event_func_20124()
{
    // event 1663_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1663_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (28))) goto event_1663_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (31))) goto event_1663_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossholodragonneck_3080_instances, default_active_instance))->alterables->values.get(3)-250)*0.05);
    }
    event_1663_84_end: ;
}
void Frames::event_func_20125()
{
    // event 1664_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1664_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1664_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossholodragonpupil_3079_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1664_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%5) == (1))) goto event_1664_84_end;
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1664_84_end: ;
}
void Frames::event_func_20126()
{
    // event 1665_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1665_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (28))) goto event_1665_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (200))) goto event_1665_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1665_84_end: ;
}
void Frames::event_func_20127()
{
    // event 1666_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1666_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1666_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (19))) goto event_1666_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (23))) goto event_1666_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1666_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1666_84_end: ;
}
void Frames::event_func_20128()
{
    // event 1667_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1667_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (30))) goto event_1667_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (33))) goto event_1667_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1667_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1667_84_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1667_84_end;
        FrameObject * single_instance_1667_84_0; single_instance_1667_84_0 = pick_random(npcmerc_1299_instances);
        if (single_instance_1667_84_0 == NULL) goto event_1667_84_end;
        ((Active*)((Active*)single_instance_1667_84_0))->force_animation(10);
    }
    event_1667_84_end: ;
}
void Frames::event_func_20129()
{
    // event 1668_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1668_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (30))) goto event_1668_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (33))) goto event_1668_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1668_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (1))) goto event_1668_84_end;
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(4)) { it.deselect(); continue; }
        }
        if (!npcshieldguard_4104_instances.has_selection()) goto event_1668_84_end;
        FrameObject * single_instance_1668_84_0; single_instance_1668_84_0 = pick_random(npcshieldguard_4104_instances);
        if (single_instance_1668_84_0 == NULL) goto event_1668_84_end;
        ((Active*)((Active*)single_instance_1668_84_0))->set_direction(2);
    }
    event_1668_84_end: ;
}
void Frames::event_func_20130()
{
    // event 1669_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1669_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1669_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1669_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(3);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1669_84_end: ;
}
void Frames::event_func_20131()
{
    // event 1670_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1670_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1670_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1670_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        ((Active*)get_instance(npcgong_653_instances))->force_frame(12);
    }
    event_1670_84_end: ;
}
void Frames::event_func_20132()
{
    // event 1671_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1671_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1671_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1671_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(3);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1671_84_end: ;
}
void Frames::event_func_20133()
{
    // event 1672_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1672_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1672_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (110))) goto event_1672_84_end;
        media.play_id(SOUND_DRAGONROAR_4_334, -1, 1);
    }
    event_1672_84_end: ;
}
void Frames::event_func_20134()
{
    // event 1673_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1673_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1673_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (110))) goto event_1673_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (140))) goto event_1673_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+1, 12));
        }
    }
    event_1673_84_end: ;
}
void Frames::event_func_20135()
{
    // event 1674_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1674_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1674_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (140))) goto event_1674_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
    }
    event_1674_84_end: ;
}
void Frames::event_func_20136()
{
    // event 1675_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1675_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (30))) goto event_1675_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (190))) goto event_1675_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(39);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(15);
    }
    event_1675_84_end: ;
}
void Frames::event_func_20137()
{
    // event 1676_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1676_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1676_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (1))) goto event_1676_84_end;
        media.play_id(SOUND_DRAGONROAR_4_334, -1, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1676_84_end: ;
}
void Frames::event_func_20138()
{
    // event 1677_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1677_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1677_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (1))) goto event_1677_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (32))) goto event_1677_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+1, 12));
        }
    }
    event_1677_84_end: ;
}
void Frames::event_func_20139()
{
    // event 1678_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1678_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1678_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (32))) goto event_1678_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
    }
    event_1678_84_end: ;
}
void Frames::event_func_20140()
{
    // event 1679_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1679_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (32))) goto event_1679_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1679_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1679_84_end: ;
}
void Frames::event_func_20141()
{
    // event 1680_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1680_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (20))) goto event_1680_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1680_84_end: ;
}
void Frames::event_func_20142()
{
    // event 1681_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1681_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1681_84_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1681_84_end;
        if (!((media.get_channel_position(-1 +20)) < (500))) goto event_1681_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(39);
    }
    event_1681_84_end: ;
}
void Frames::event_func_20143()
{
    // event 1682_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1682_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1682_84_end;
        if (!((media.get_channel_position(-1 +20)) > (1800))) goto event_1682_84_end;
        if (!((media.get_channel_position(-1 +20)) < (2400))) goto event_1682_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(39);
    }
    event_1682_84_end: ;
}
void Frames::event_func_20144()
{
    // event 1683_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1683_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1683_84_end;
        if (!((media.get_channel_position(-1 +20)) > (2400))) goto event_1683_84_end;
        if (!((media.get_channel_position(-1 +20)) < (2800))) goto event_1683_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(40);
    }
    event_1683_84_end: ;
}
void Frames::event_func_20145()
{
    // event 1684_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1684_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1684_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (60))) goto event_1684_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.3, 10));
        }
    }
    event_1684_84_end: ;
}
void Frames::event_func_20146()
{
    // event 1685_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1685_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1685_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1685_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_max(((Active*)*it)->alterables->values.get(6)-0.3, 2));
        }
    }
    event_1685_84_end: ;
}
void Frames::event_func_20147()
{
    // event 1686_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1686_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (34))) goto event_1686_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1686_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1686_84_end: ;
}
void Frames::event_func_20148()
{
    // event 1687_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1687_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1687_84_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1687_84_end;
        if (!((media.get_channel_position(-1 +20)) < (700))) goto event_1687_84_end;
        if (once_condition_1687_84) goto event_1687_84_end;
        once_condition_1687_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(31);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
    }
    event_1687_84_end: ;
}
void Frames::event_func_20149()
{
    // event 1688_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1688_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1688_84_end;
        if (!((media.get_channel_position(-1 +20)) > (700))) goto event_1688_84_end;
        if (!((media.get_channel_position(-1 +20)) < (1600))) goto event_1688_84_end;
        if (once_condition_1688_84) goto event_1688_84_end;
        once_condition_1688_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(9);
    }
    event_1688_84_end: ;
}
void Frames::event_func_20150()
{
    // event 1689_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1689_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1689_84_end;
        if (!((media.get_channel_position(-1 +20)) > (1600))) goto event_1689_84_end;
        if (!((media.get_channel_position(-1 +20)) < (2100))) goto event_1689_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(9);
    }
    event_1689_84_end: ;
}
void Frames::event_func_20151()
{
    // event 1690_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1690_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1690_84_end;
        if (!((media.get_channel_position(-1 +20)) > (2100))) goto event_1690_84_end;
        if (!((media.get_channel_position(-1 +20)) < (3300))) goto event_1690_84_end;
        if (once_condition_1690_84) goto event_1690_84_end;
        once_condition_1690_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(9);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(31);
        ((Active*)get_instance(npcmayor_4060_instances))->restore_frame();
        ((Active*)get_instance(npcmayor_4060_instances))->restore_speed();
    }
    event_1690_84_end: ;
}
void Frames::event_func_20152()
{
    // event 1691_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1691_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1691_84_end;
        if (!((media.get_channel_position(-1 +20)) > (3300))) goto event_1691_84_end;
        if (!((media.get_channel_position(-1 +20)) < (4300))) goto event_1691_84_end;
        if (once_condition_1691_84) goto event_1691_84_end;
        once_condition_1691_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(0);
    }
    event_1691_84_end: ;
}
void Frames::event_func_20153()
{
    // event 1692_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1692_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1692_84_end;
        if (!((media.get_channel_position(-1 +20)) > (4300))) goto event_1692_84_end;
        if (once_condition_1692_84) goto event_1692_84_end;
        once_condition_1692_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 3);
    }
    event_1692_84_end: ;
}
void Frames::event_func_20154()
{
    // event 1693_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1693_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1693_84_end;
        if (once_condition_1693_84) goto event_1693_84_end;
        once_condition_1693_84 = true;
        ((Active*)get_instance(npcmayor_4060_instances))->force_animation(5);
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(0);
        ((Active*)get_instance(npcmayor_4060_instances))->force_frame(3);
    }
    event_1693_84_end: ;
}
void Frames::event_func_20155()
{
    // event 1694_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1694_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1694_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (50))) goto event_1694_84_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(bossholodragoneye_3078_instances, default_active_instance))->get_x()+cos_deg(get_min(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*10-20, 200))*-80);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(bossholodragoneye_3078_instances, default_active_instance))->get_y()-sin_deg(get_min(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*10-20, 200))*-80);
    }
    event_1694_84_end: ;
}
void Frames::event_func_20156()
{
    // event 1695_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1695_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1695_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1695_84_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcmayor_4060_instances));
            if (parent == NULL) goto pos_end_1695_84_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1695_84_0: ;
        }
    }
    event_1695_84_end: ;
}
void Frames::event_func_20157()
{
    // event 1696_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1696_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1696_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1696_84_end;
        media.play_id(SOUND_DRAGONROAR2_330, -1, 1);
    }
    event_1696_84_end: ;
}
void Frames::event_func_20158()
{
    // event 1697_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1697_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1697_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1697_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (160))) goto event_1697_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+2, 24));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
    }
    event_1697_84_end: ;
}
void Frames::event_func_20159()
{
    // event 1698_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1698_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1698_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1698_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 0));
        }
    }
    event_1698_84_end: ;
}
void Frames::event_func_20160()
{
    // event 1699_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1699_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (36))) goto event_1699_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1699_84_end;
        media.play_id(SOUND_DRAGONROAR_5_331, -1, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(player_406_instances))->set_x(0);
    }
    event_1699_84_end: ;
}
void Frames::event_func_20161()
{
    // event 1700_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1700_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (37))) goto event_1700_84_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-0.15, -15));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+get_max(((Active*)get_single(bossholodragonneck_3080_instances, default_active_instance))->alterables->values.get(3)-250, 2680))*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_single(bossholodragonneck_3080_instances, default_active_instance))->alterables->values.get(4))*0.05);
    }
    event_1700_84_end: ;
}
void Frames::event_func_20162()
{
    // event 1701_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1701_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (37))) goto event_1701_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (320))) goto event_1701_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1701_84_end: ;
}
void Frames::event_func_20163()
{
    // event 1702_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1702_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (37))) goto event_1702_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (388))) goto event_1702_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+50);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_right()+110);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(frame_right()+80);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(16);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1702_84_end: ;
}
void Frames::event_func_20164()
{
    // event 1703_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1703_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1703_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+height-global_values->get(17)*0.5-8)*0.05);
    }
    event_1703_84_end: ;
}
void Frames::event_func_20165()
{
    // event 1704_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1704_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1704_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (60))) goto event_1704_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1704_84_end: ;
}
void Frames::event_func_20166()
{
    // event 1705_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1705_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1705_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (70))) goto event_1705_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1705_84_end: ;
}
void Frames::event_func_20167()
{
    // event 1706_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1706_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1706_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (85))) goto event_1706_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1706_84_end: ;
}
void Frames::event_func_20168()
{
    // event 1707_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1707_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1707_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (60))) goto event_1707_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1707_84_end: ;
}
void Frames::event_func_20169()
{
    // event 1708_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1708_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1708_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (70))) goto event_1708_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1708_84_end: ;
}
void Frames::event_func_20170()
{
    // event 1709_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1709_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1709_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (85))) goto event_1709_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(57);
        }
    }
    event_1709_84_end: ;
}
void Frames::event_func_20171()
{
    // event 1710_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1710_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (38))) goto event_1710_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_1710_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1710_84_end: ;
}
void Frames::event_func_20172()
{
    // event 1711_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1711_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1711_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (23))) goto event_1711_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (25))) goto event_1711_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1711_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1711_84_end: ;
}
void Frames::event_func_20173()
{
    // event 1712_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1712_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1712_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (25))) goto event_1712_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (30))) goto event_1712_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1712_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1712_84_end: ;
}
void Frames::event_func_20174()
{
    // event 1713_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1713_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (40))) goto event_1713_84_end;
        if (once_condition_1713_84) goto event_1713_84_end;
        once_condition_1713_84 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(51);
            ((Active*)*it)->set_x(2970);
            ((Active*)*it)->set_y(1322);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1713_84_end: ;
}
void Frames::event_func_20175()
{
    // event 1714_84
    bool or_result_1714_84 = false;
    bool or_temp_result_1714_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1714_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (39))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1714_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (25))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1714_84_0_end;
        or_result_1714_84 = true;
        or_temp_result_1714_84_0 = true;
    }
    or_event_1714_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1714_84_0) {
        dialogbox_585_instances.save_selection();
        themagister_2128_instances.save_selection();
    }
    // event 1714_84
    bool or_temp_result_1714_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1714_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (20))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1714_84_1_end;
        or_result_1714_84 = true;
        or_temp_result_1714_84_1 = true;
        or_event_1714_84_1_end: ;
        if (or_temp_result_1714_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1714_84) goto or_final_or_event_1714_84_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1714_84_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1714_84_0 || or_temp_result_1714_84_1) {
            themagister_2128_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(33);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    or_final_or_event_1714_84_1_end: ;
}
void Frames::event_func_20176()
{
    // event 1715_84
    bool or_result_1715_84 = false;
    bool or_temp_result_1715_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1715_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (39))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (25))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1715_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (25))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1715_84_0_end;
        or_result_1715_84 = true;
        or_temp_result_1715_84_0 = true;
    }
    or_event_1715_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1715_84_0) {
        dialogbox_585_instances.save_selection();
        themagister_2128_instances.save_selection();
    }
    // event 1715_84
    bool or_temp_result_1715_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1715_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (25))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1715_84_1_end;
        or_result_1715_84 = true;
        or_temp_result_1715_84_1 = true;
        or_event_1715_84_1_end: ;
        if (or_temp_result_1715_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1715_84) goto or_final_or_event_1715_84_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1715_84_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1715_84_0 || or_temp_result_1715_84_1) {
            themagister_2128_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1715_84_1_end: ;
}
void Frames::event_func_20177()
{
    // event 1716_84
    bool or_result_1716_84 = false;
    bool or_temp_result_1716_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1716_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (39))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (30))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1716_84_0_end;
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (25))) { it.deselect(); continue; }
        }
        if (!dialogbox_585_instances.has_selection()) goto or_event_1716_84_0_end;
        or_result_1716_84 = true;
        or_temp_result_1716_84_0 = true;
    }
    or_event_1716_84_0_end: ;
    dialogbox_585_instances.clear_saved_selection();
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1716_84_0) {
        dialogbox_585_instances.save_selection();
        themagister_2128_instances.save_selection();
    }
    // event 1716_84
    bool or_temp_result_1716_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto or_event_1716_84_1_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (30))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1716_84_1_end;
        or_result_1716_84 = true;
        or_temp_result_1716_84_1 = true;
        or_event_1716_84_1_end: ;
        if (or_temp_result_1716_84_1) {
            themagister_2128_instances.save_selection();
        }
        if (!or_result_1716_84) goto or_final_or_event_1716_84_1_end;
        themagister_2128_instances.empty_selection();
        dialogbox_585_instances.empty_selection();
        if (or_temp_result_1716_84_0) {
            dialogbox_585_instances.restore_selection();
        }
        if (or_temp_result_1716_84_0 || or_temp_result_1716_84_1) {
            themagister_2128_instances.restore_selection();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    or_final_or_event_1716_84_1_end: ;
}
void Frames::event_func_20178()
{
    // event 1717_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1717_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (40))) goto event_1717_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*9+((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x())*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*9+((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()+30)*0.1);
    }
    event_1717_84_end: ;
}
void Frames::event_func_20179()
{
    // event 1718_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1718_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (40))) goto event_1718_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1718_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_22_05_ogg_314, 28-1);
        media.play(str_data_voices_42+global_strings->get(11)+str_to_to_21_03_ogg_315, 29-1);
    }
    event_1718_84_end: ;
}
void Frames::event_func_20180()
{
    // event 1719_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1719_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (41))) goto event_1719_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1719_84_end;
        media.play_id(SOUND_LILAC_DIVEKICKA_405, -1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_speed(25);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(25);
        }
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1719_84_end: ;
}
void Frames::event_func_20181()
{
    // event 1720_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1720_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (41))) goto event_1720_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1720_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(19);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        media.play_id(SOUND_LILAC_DIVEKICKB_2_396, -1, 1);
    }
    event_1720_84_end: ;
}
void Frames::event_func_20182()
{
    // event 1721_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1721_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (41))) goto event_1721_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (30))) goto event_1721_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-3);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+10);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 10);
    }
    event_1721_84_end: ;
}
void Frames::event_func_20183()
{
    // event 1722_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1722_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (41))) goto event_1722_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (30))) goto event_1722_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (1515))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1722_84_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1515);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1722_84_end: ;
}
void Frames::event_func_20184()
{
    // event 1723_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1723_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (42))) goto event_1723_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (20))) goto event_1723_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(57);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 29);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1723_84_end: ;
}
void Frames::event_func_20185()
{
    // event 1724_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1724_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (29))) goto event_1724_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1724_84_end: ;
}
void Frames::event_func_20186()
{
    // event 1725_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1725_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (44))) goto event_1725_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1725_84_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+10);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1725_84_end: ;
}
void Frames::event_func_20187()
{
    // event 1726_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1726_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (44))) goto event_1726_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1726_84_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1726_84_end: ;
}
void Frames::event_func_20188()
{
    // event 1727_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1727_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (44))) goto event_1727_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1727_84_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+6);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(40);
        }
    }
    event_1727_84_end: ;
}
void Frames::event_func_20189()
{
    // event 1728_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1728_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (44))) goto event_1728_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1728_84_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(9);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1728_84_end: ;
}
void Frames::event_func_20190()
{
    // event 1729_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1729_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (44))) goto event_1729_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1729_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()-30))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1729_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(27);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1729_84_end: ;
}
void Frames::event_func_20191()
{
    // event 1730_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1730_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1730_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (30))) goto event_1730_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (32))) goto event_1730_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1730_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1730_84_end: ;
}
void Frames::event_func_20192()
{
    // event 1731_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1731_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1731_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (32))) goto event_1731_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1731_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(10, frame_top()-160);
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+90);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(11, 0);
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        npcpanguleftarm_3098_instances.clear_selection();
        spread_value(npcpanguleftarm_3098_instances, 0, 0);
        npcpangurightarm_3099_instances.clear_selection();
        spread_value(npcpangurightarm_3099_instances, 0, 0);
    }
    event_1731_84_end: ;
}
void Frames::event_func_20193()
{
    // event 1732_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1732_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (46))) goto event_1732_84_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(10, 4);
    }
    event_1732_84_end: ;
}
void Frames::event_func_20194()
{
    // event 1733_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1733_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (46))) goto event_1733_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (40))) goto event_1733_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 1);
    }
    event_1733_84_end: ;
}
void Frames::event_func_20195()
{
    // event 1734_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1734_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (46))) goto event_1734_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1734_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1734_84_end: ;
}
void Frames::event_func_20196()
{
    // event 1735_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1735_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (46))) goto event_1735_84_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(10)) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-80))) goto event_1735_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1735_84_end: ;
}
void Frames::event_func_20197()
{
    // event 1736_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1736_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (47))) goto event_1736_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (16))) goto event_1736_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->force_frame(3);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1736_84_end: ;
}
void Frames::event_func_20198()
{
    // event 1737_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1737_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1737_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (33))) goto event_1737_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (16))) goto event_1737_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1737_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1737_84_end: ;
}
void Frames::event_func_20199()
{
    // event 1738_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1738_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1738_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (34))) goto event_1738_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1738_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1738_84_end: ;
}
void Frames::event_func_20200()
{
    // event 1739_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1739_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (48))) goto event_1739_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1739_84_end;
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_PLBLOCK_VANISH_329, -1, 1);
    }
    event_1739_84_end: ;
}
void Frames::event_func_20201()
{
    // event 1740_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1740_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (48))) goto event_1740_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_1740_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1740_84_end: ;
}
void Frames::event_func_20202()
{
    // event 1741_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1741_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1741_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (35))) goto event_1741_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (40))) goto event_1741_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (14))) goto event_1741_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1741_84_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1741_84_end: ;
}
void Frames::event_func_20203()
{
    // event 1742_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1742_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1742_84_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1742_84_end;
        if (!((media.get_channel_position(-1 +20)) < (1200))) goto event_1742_84_end;
        if (once_condition_1742_84) goto event_1742_84_end;
        once_condition_1742_84 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(37);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1742_84_end: ;
}
void Frames::event_func_20204()
{
    // event 1743_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1743_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1743_84_end;
        if (!((media.get_channel_position(-1 +20)) > (1200))) goto event_1743_84_end;
        if (once_condition_1743_84) goto event_1743_84_end;
        once_condition_1743_84 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1743_84_end: ;
}
void Frames::event_func_20205()
{
    // event 1744_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1744_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (38))) goto event_1744_84_end;
        if (once_condition_1744_84) goto event_1744_84_end;
        once_condition_1744_84 = true;
        {
            ((Active*)get_instance(npcgong_653_instances))->set_global_position(3836, 1442);
            pos_end_1744_84_0: ;
        }
        ((Active*)get_instance(npcgong_653_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_652_instances))->set_layer(2-1);
        ((Active*)get_instance(gongshield_652_instances))->move_back();
        ((Active*)get_instance(npcgong_653_instances))->set_direction(16);
        ((Active*)get_instance(npcgong_653_instances))->force_frame(18);
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
        magisterletter_4125_instances.clear_selection();
        for (ObjectIterator it(magisterletter_4125_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_layer(2-1);
        {
            ((Active*)get_instance(npcmayor_4060_instances))->set_global_position(3836, 1496);
            pos_end_1744_84_1: ;
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcmayor_4060_instances))->set_direction(16);
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+100);
        }
        npcshieldguard_4104_instances.clear_selection();
        for (ObjectIterator it(npcshieldguard_4104_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-500);
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
        {
            ((Active*)get_instance(npcstofficer_283_instances))->set_global_position(3289, 1477);
            pos_end_1744_84_2: ;
        }
    }
    event_1744_84_end: ;
}
void Frames::event_func_20206()
{
    // event 1745_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1745_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (38))) goto event_1745_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+3700)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1430)*0.05);
    }
    event_1745_84_end: ;
}
void Frames::event_func_20207()
{
    // event 1746_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1746_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (39))) goto event_1746_84_end;
        if (!((((Active*)get_instance(npcmayor_4060_instances))->alterables->values.get(1)) < (10))) goto event_1746_84_end;
        ((Active*)get_instance(npcmayor_4060_instances))->set_x(((Active*)get_instance(npcmayor_4060_instances))->get_x()-4);
        ((Active*)get_instance(npcmayor_4060_instances))->set_y(((Active*)get_instance(npcmayor_4060_instances))->get_y()-4);
        ((Active*)get_instance(npcmayor_4060_instances))->alterables->values.add(1, 1);
    }
    event_1746_84_end: ;
}
void Frames::event_func_20208()
{
    // event 1747_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1747_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (39))) goto event_1747_84_end;
        if (once_condition_1747_84) goto event_1747_84_end;
        once_condition_1747_84 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1747_84_end: ;
}
void Frames::event_func_20209()
{
    // event 1748_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1748_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1748_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (40))) goto event_1748_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1748_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1748_84_end: ;
}
void Frames::event_func_20210()
{
    // event 1749_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1749_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (50))) goto event_1749_84_end;
        if (not_always_1749_84 > loop_count) {
            not_always_1749_84 = loop_count + 2;
            goto event_1749_84_end;
        }
        not_always_1749_84 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1749_84_end: ;
}
void Frames::event_func_20211()
{
    // event 1750_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1750_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (50))) goto event_1750_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    event_1750_84_end: ;
}
void Frames::event_func_20212()
{
    // event 1751_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1751_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (50))) goto event_1751_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1751_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        next_frame = (index+1-0)-1 + 0;    
    
        global_values->set(4, 1);
    }
    event_1751_84_end: ;
}
void Frames::event_func_20213()
{
    // event 1752_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1752_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1752_84_end;
        if (once_condition_1752_84) goto event_1752_84_end;
        once_condition_1752_84 = true;
        ((Active*)get_instance(npcstofficer_283_instances))->set_layer(8-1);
        ((Active*)get_instance(npcstofficer_283_instances))->set_x(frame_left()+90);
        ((Active*)get_instance(npcstofficer_283_instances))->set_direction(0);
        ((Active*)get_instance(npcstofficer_283_instances))->set_y(frame_bottom()+50);
    }
    event_1752_84_end: ;
}
void Frames::event_func_20214()
{
    // event 1753_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1753_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1753_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (10))) goto event_1753_84_end;
        ((Active*)get_instance(npcstofficer_283_instances))->set_y(((Active*)get_instance(npcstofficer_283_instances))->get_y()-5);
    }
    event_1753_84_end: ;
}
void Frames::event_func_20215()
{
    // event 1754_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1754_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1754_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1754_84_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(5);
        media.play_id(SOUND_WANGH_2_362, -1, 1);
    }
    event_1754_84_end: ;
}
void Frames::event_func_20216()
{
    // event 1755_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1755_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1755_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1755_84_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_1755_84_end: ;
}
void Frames::event_func_20217()
{
    // event 1756_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1756_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1756_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (45))) goto event_1756_84_end;
        ((Active*)get_instance(npcstofficer_283_instances))->set_y(((Active*)get_instance(npcstofficer_283_instances))->get_y()+6);
    }
    event_1756_84_end: ;
}
void Frames::event_func_20218()
{
    // event 1757_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_army_of_shang_tu_1)) goto event_1757_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (51))) goto event_1757_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_1757_84_end;
        global_values->set(4, 1);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1757_84_end: ;
}
