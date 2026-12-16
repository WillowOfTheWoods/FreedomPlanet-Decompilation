#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17055()
{
    // event 1721_73
    {
        if (!(group_main_engine_1)) goto event_1721_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (117))) goto event_1721_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        laddertopmaker_3858_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_laddertopmaker_3858(-200, 0), 2);
            laddertopmaker_3858_instances.add_back();
        }
        for (ObjectIterator it(laddertopmaker_3858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1721_73_end: ;
}
void Frames::event_func_17056()
{
    // event 1722_73
    {
        if (!(group_main_engine_1)) goto event_1722_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (118))) goto event_1722_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        laddermaker_3844_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_laddermaker_3844(-200, 0), 2);
            laddermaker_3844_instances.add_back();
        }
        for (ObjectIterator it(laddermaker_3844_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1722_73_end: ;
}
void Frames::event_func_17057()
{
    // event 1723_73
    {
        if (!(group_main_engine_1)) goto event_1723_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (119))) goto event_1723_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objectspiketrapmask_3852_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectspiketrapmask_3852(-200, 0), 2);
            objectspiketrapmask_3852_instances.add_back();
        }
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1723_73_end: ;
}
void Frames::event_func_17058()
{
    // event 1724_73
    {
        if (!(group_main_engine_1)) goto event_1724_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (120))) goto event_1724_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objectplatformmaker1_3854_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectplatformmaker1_3854(-200, 0), 2);
            objectplatformmaker1_3854_instances.add_back();
        }
        for (ObjectIterator it(objectplatformmaker1_3854_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1724_73_end: ;
}
void Frames::event_func_17059()
{
    // event 1725_73
    {
        if (!(group_main_engine_1)) goto event_1725_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (121))) goto event_1725_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objectplatformmaker2_3855_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectplatformmaker2_3855(-200, 0), 2);
            objectplatformmaker2_3855_instances.add_back();
        }
        for (ObjectIterator it(objectplatformmaker2_3855_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1725_73_end: ;
}
void Frames::event_func_17060()
{
    // event 1726_73
    {
        if (!(group_main_engine_1)) goto event_1726_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (122))) goto event_1726_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        gimmickspikechainmaker_3859_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickspikechainmaker_3859(-200, 0), 2);
            gimmickspikechainmaker_3859_instances.add_back();
        }
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1726_73_end: ;
}
void Frames::event_func_17061()
{
    // event 1727_73
    {
        if (!(group_main_engine_1)) goto event_1727_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (123))) goto event_1727_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        gimmickhangingidlebar_3843_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickhangingidlebar_3843(-200, 0), 2);
            gimmickhangingidlebar_3843_instances.add_back();
        }
        for (ObjectIterator it(gimmickhangingidlebar_3843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1727_73_end: ;
}
void Frames::event_func_17062()
{
    // event 1728_73
    {
        if (!(group_main_engine_1)) goto event_1728_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (200))) goto event_1728_73_end;
        if (!((startlocationmaker_3846_instances.size()) > (0))) goto event_1728_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1728_73_end: ;
}
void Frames::event_func_17063()
{
    // event 1729_73
    {
        if (!(group_main_engine_1)) goto event_1729_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (200))) goto event_1729_73_end;
        if (!((startlocationmaker_3846_instances.size()) == (0))) goto event_1729_73_end;
        startlocationmaker_3846_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_startlocationmaker_3846(-200, 0), 2);
            startlocationmaker_3846_instances.add_back();
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1729_73_end: ;
}
void Frames::event_func_17064()
{
    // event 1730_73
    {
        if (!(group_main_engine_1)) goto event_1730_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (201))) goto event_1730_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objecttargetmaker_3845_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objecttargetmaker_3845(-200, 0), 2);
            objecttargetmaker_3845_instances.add_back();
        }
        for (ObjectIterator it(objecttargetmaker_3845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1730_73_end: ;
}
void Frames::event_func_17065()
{
    // event 1731_73
    {
        if (!(group_main_engine_1)) goto event_1731_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (202))) goto event_1731_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objectmonitormaker_3847_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectmonitormaker_3847(-200, 0), 2);
            objectmonitormaker_3847_instances.add_back();
        }
        for (ObjectIterator it(objectmonitormaker_3847_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1731_73_end: ;
}
void Frames::event_func_17066()
{
    // event 1732_73
    {
        if (!(group_main_engine_1)) goto event_1732_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (203))) goto event_1732_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        objectbombmaker_3848_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectbombmaker_3848(-200, 0), 2);
            objectbombmaker_3848_instances.add_back();
        }
        for (ObjectIterator it(objectbombmaker_3848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1732_73_end: ;
}
void Frames::loop_create_73()
{
    event_func_17010();
    event_func_17011();
    event_func_17012();
    event_func_17013();
    event_func_17014();
    event_func_17015();
    event_func_17016();
    event_func_17017();
    event_func_17018();
    event_func_17019();
    event_func_17020();
    event_func_17021();
    event_func_17022();
    event_func_17023();
    event_func_17024();
    event_func_17025();
    event_func_17026();
    event_func_17027();
    event_func_17028();
    event_func_17029();
    event_func_17030();
    event_func_17031();
    event_func_17032();
    event_func_17033();
    event_func_17034();
    event_func_17035();
    event_func_17036();
    event_func_17037();
    event_func_17038();
    event_func_17039();
    event_func_17040();
    event_func_17041();
    event_func_17042();
    event_func_17043();
    event_func_17044();
    event_func_17045();
    event_func_17046();
    event_func_17047();
    event_func_17048();
    event_func_17049();
    event_func_17050();
    event_func_17051();
    event_func_17052();
    event_func_17053();
    event_func_17054();
    event_func_17055();
    event_func_17056();
    event_func_17057();
    event_func_17058();
    event_func_17059();
    event_func_17060();
    event_func_17061();
    event_func_17062();
    event_func_17063();
    event_func_17064();
    event_func_17065();
    event_func_17066();
}
void Frames::event_func_17067()
{
    // event 1533_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1533_73_end;
        if (!((((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272)) > (0))) goto event_1533_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, 3-loop_load_index);
        {
            loop_create_running = true;
            int times = int(1);
            loop_create_index = 0;
            while (loop_create_index < times) {
                loop_create_73();
                if (!loop_create_running) break;
                loop_create_index++;
            }
        }
        // {}
        // {}
    }
    event_1533_73_end: ;
}
void Frames::event_func_17068()
{
    // event 1534_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1534_73_end;
        if (!((((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272)) > (0))) goto event_1534_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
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
            minibossgolem_1268_instances.clear_selection();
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
            airventplatform_2690_instances.clear_selection();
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
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            qualifier_29.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1534_73_end: ;
}
void Frames::event_func_17069()
{
    // event 1656_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1656_73_end;
        if (!((((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272)) > (0))) goto event_1656_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, ((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272));
        {
            loop_create_running = true;
            int times = int(1);
            loop_create_index = 0;
            while (loop_create_index < times) {
                loop_create_73();
                if (!loop_create_running) break;
                loop_create_index++;
            }
        }
        // {}
        // {}
    }
    event_1656_73_end: ;
}
void Frames::event_func_17070()
{
    // event 1657_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_load_map_1)) goto event_1657_73_end;
        if (!((((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_id_272)) > (0))) goto event_1657_73_end;
        {
            qualifier_7.clear_selection();
            for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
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
            minibossgolem_1268_instances.clear_selection();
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
            airventplatform_2690_instances.clear_selection();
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
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
            qualifier_29.clear_selection();
            for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(29))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->set_x(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_x_273));
            ((Active*)*it)->set_y(((INI*)get_instance(ini_3871_instances))->get_value_int(str_object_271+number_to_string(loop_load_index), str_y_274));
        }
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(29);
        }
    }
    event_1657_73_end: ;
}
void Frames::loop_load_73()
{
    event_func_17067();
    event_func_17068();
    event_func_17069();
    event_func_17070();
}
void Frames::event_func_17071()
{
    // event 1375_73
    {
        if (!(group_main_engine_1)) goto event_1375_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1375_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1375_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1375_73_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringup_457_instances)) goto event_1375_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -18);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1375_73_0; single_instance_1375_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringup_457_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1375_73_0 == NULL)
                    single_instance_1375_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1375_73_0 == NULL) {
            single_instance_1375_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1375_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1375_73_0))->set_layer(((Active*)get_single(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1375_73_end: ;
}
void Frames::event_func_17072()
{
    // event 1379_73
    {
        if (!(group_main_engine_1)) goto event_1379_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1379_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1379_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1379_73_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupright_455_instances)) goto event_1379_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1379_73_0; single_instance_1379_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1379_73_0 == NULL)
                    single_instance_1379_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1379_73_0 == NULL) {
            single_instance_1379_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1379_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1379_73_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, 5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1379_73_end: ;
}
void Frames::event_func_17073()
{
    // event 1380_73
    {
        if (!(group_main_engine_1)) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1380_73_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringupright_455_instances)) goto event_1380_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1380_73_0; single_instance_1380_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupright_455_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1380_73_0 == NULL)
                    single_instance_1380_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1380_73_0 == NULL) {
            single_instance_1380_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1380_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1380_73_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, 5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1380_73_end: ;
}
void Frames::event_func_17074()
{
    // event 1381_73
    {
        if (!(group_main_engine_1)) goto event_1381_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1381_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1381_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1381_73_end;
        playersensorbottombig_414_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, redspringupleft_456_instances)) goto event_1381_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1381_73_0; single_instance_1381_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupleft_456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1381_73_0 == NULL)
                    single_instance_1381_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1381_73_0 == NULL) {
            single_instance_1381_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1381_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1381_73_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, -5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1381_73_end: ;
}
void Frames::event_func_17075()
{
    // event 1382_73
    {
        if (!(group_main_engine_1)) goto event_1382_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1382_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1382_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1382_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1382_73_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringupleft_456_instances)) goto event_1382_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -14);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1382_73_0; single_instance_1382_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringupleft_456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1382_73_0 == NULL)
                    single_instance_1382_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1382_73_0 == NULL) {
            single_instance_1382_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1382_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1382_73_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, -5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1382_73_end: ;
}
void Frames::event_func_17076()
{
    // event 1383_73
    {
        if (!(group_main_engine_1)) goto event_1383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1383_73_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringup_451_instances)) goto event_1383_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -11);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1383_73_0; single_instance_1383_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringup_451_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1383_73_0 == NULL)
                    single_instance_1383_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1383_73_0 == NULL) {
            single_instance_1383_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1383_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1383_73_0))->set_layer(((Active*)get_single(yellowspringup_451_instances, default_active_instance))->layer->index+1-1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1383_73_end: ;
}
void Frames::event_func_17077()
{
    // event 1387_73
    {
        if (!(group_main_engine_1)) goto event_1387_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1387_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1387_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1387_73_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupright_450_instances)) goto event_1387_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1387_73_0; single_instance_1387_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupright_450_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1387_73_0 == NULL)
                    single_instance_1387_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1387_73_0 == NULL) {
            single_instance_1387_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1387_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1387_73_0))->set_layer(((Active*)get_single(yellowspringupright_450_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, 5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1387_73_end: ;
}
void Frames::event_func_17078()
{
    // event 1388_73
    {
        if (!(group_main_engine_1)) goto event_1388_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1388_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) <= (0))) goto event_1388_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1388_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1388_73_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringupright_450_instances)) goto event_1388_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1388_73_0; single_instance_1388_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupright_450_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1388_73_0 == NULL)
                    single_instance_1388_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1388_73_0 == NULL) {
            single_instance_1388_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1388_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1388_73_0))->set_layer(((Active*)get_single(yellowspringupright_450_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, 5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1388_73_end: ;
}
void Frames::event_func_17079()
{
    // event 1389_73
    {
        if (!(group_main_engine_1)) goto event_1389_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_1389_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1389_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1389_73_end;
        playersensorbottombig_414_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, yellowspringupleft_449_instances)) goto event_1389_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1389_73_0; single_instance_1389_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1389_73_0 == NULL)
                    single_instance_1389_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1389_73_0 == NULL) {
            single_instance_1389_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1389_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1389_73_0))->set_layer(((Active*)get_single(yellowspringupleft_449_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, -5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1389_73_end: ;
}
void Frames::event_func_17080()
{
    // event 1390_73
    {
        if (!(group_main_engine_1)) goto event_1390_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_1390_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1390_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1390_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1390_73_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringupleft_449_instances)) goto event_1390_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -9);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 40);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1390_73_0; single_instance_1390_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringupleft_449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_489(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1390_73_0 == NULL)
                    single_instance_1390_73_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1390_73_0 == NULL) {
            single_instance_1390_73_0 = add_object(create_effectsspringbeam_489(0, 0), 0);
            single_instance_1390_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1390_73_0))->set_layer(((Active*)get_single(yellowspringupleft_449_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(14, -5);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1390_73_end: ;
}
void Frames::loop_player01_interruption_control_73()
{
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_17071();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_17072();
    event_func_17073();
    event_func_17074();
    event_func_17075();
    event_func_17076();
    event_func_3034();
    event_func_3035();
    event_func_3036();
    event_func_17077();
    event_func_17078();
    event_func_17079();
    event_func_17080();
}
void Frames::event_func_17081()
{
    // event 69_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_69_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(0, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(1, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(2, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(3, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(4, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(5, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(6, str_player01allsensors_63);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->strings.set(7, str_player01allsensors_63);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playercharactersensor_400_instances))->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        ((Active*)get_instance(playercharactersensor_400_instances))->set_direction(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13)/MathHelper()/11.25);
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
        }
    }
    event_69_73_end: ;
}
void Frames::loop_player01allsensors_73()
{
    event_func_17081();
    loop_player01detectsensormain_13();
    loop_player01detectsensorleft_13();
    loop_player01detectsensorright_13();
    loop_player01detectsensortop_13();
    loop_player01detectsensorbottom_13();
    loop_player01detectsensorslope_13();
    loop_player01detectsensorangles_13();
    loop_player01detectsensoredges_13();
}
void Frames::loop_wrapper_sound_kick1_73(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_73(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_73(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_73(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_73(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_unlock_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_process_call_reset_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_73(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_73(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_73(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_73(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_73(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_73(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_73(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_73(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_73(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_73(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_73(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_73();
}
void Frames::loop_wrapper_play_music_6_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_73();
}
void Frames::loop_wrapper_sound_go0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_process_call_me_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_73();
}
void Frames::loop_wrapper_play_music_8_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_cyclone0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_17082()
{
    // event 1165_73
    {
        if (!(group_main_engine_1)) goto event_1165_73_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1165_73_end;
        if (((Active*)col_instance_2)->is_near_border(-50)) goto event_1165_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {}
    }
    event_1165_73_end: ;
}
void Frames::col_6_73()
{
    event_func_17082();
}
void Frames::event_func_17083()
{
    // event 1567_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1567_73_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1567_73_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_TARGETHIT_145, -1, 1);
        effectsconfetti_2912_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
        FrameObject * single_instance_1567_73_1; single_instance_1567_73_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1567_73_1 == NULL)
                single_instance_1567_73_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(6);
    }
    event_1567_73_end: ;
}
void Frames::col_9_73()
{
    event_func_17083();
}
void Frames::event_func_17084()
{
    // event 1567_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1567_73_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(6))) goto event_1567_73_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        media.play_id(SOUND_COMMON_TARGETHIT_145, -1, 1);
        effectsconfetti_2912_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_2912(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_2912_instances.add_back();
        }
        for (ObjectIterator it(effectsconfetti_2912_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
        FrameObject * single_instance_1567_73_1; single_instance_1567_73_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1567_73_1 == NULL)
                single_instance_1567_73_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(6);
    }
    event_1567_73_end: ;
}
void Frames::col_13_73()
{
    event_func_17084();
}
void Frames::test_collisions_73()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_73);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, objecttarget_384_instances, 16777216, 1, (EventFunction)&Frames::col_9_73);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = objecttarget_384_instances.begin(); it1 != objecttarget_384_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_73();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_17085()
{
    // event 40_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_40_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_40_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_40_73_end;
        if (not_always_40_73 > loop_count) {
            not_always_40_73 = loop_count + 2;
            goto event_40_73_end;
        }
        not_always_40_73 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_40_73_end: ;
}
void Frames::event_func_17086()
{
    // event 41_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_41_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_41_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (5))) goto event_41_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (0))) goto event_41_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_41_73_end;
        if (not_always_41_73 > loop_count) {
            not_always_41_73 = loop_count + 2;
            goto event_41_73_end;
        }
        not_always_41_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_41_73_end: ;
}
void Frames::event_func_17087()
{
    // event 42_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_42_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (2))) goto event_42_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) != (0))) goto event_42_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_42_73_end;
        if (not_always_42_73 > loop_count) {
            not_always_42_73 = loop_count + 2;
            goto event_42_73_end;
        }
        not_always_42_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_42_73_end: ;
}
void Frames::event_func_17088()
{
    // event 43_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_43_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (0))) goto event_43_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_43_73_end;
        if (not_always_43_73 > loop_count) {
            not_always_43_73 = loop_count + 2;
            goto event_43_73_end;
        }
        not_always_43_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.05688);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -6);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0217);
            ((Active*)*it)->alterables->values.set(15, 0.12);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_43_73_end: ;
}
void Frames::event_func_17089()
{
    // event 44_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_44_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) != (0))) goto event_44_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_44_73_end;
        if (not_always_44_73 > loop_count) {
            not_always_44_73 = loop_count + 2;
            goto event_44_73_end;
        }
        not_always_44_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 6);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.05688);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -6);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0217);
            ((Active*)*it)->alterables->values.set(15, 0.12);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_44_73_end: ;
}
void Frames::event_func_17090()
{
    // event 47_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_47_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (1))) goto event_47_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_47_73_end;
        if (not_always_47_73 > loop_count) {
            not_always_47_73 = loop_count + 2;
            goto event_47_73_end;
        }
        not_always_47_73 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_47_73_end: ;
}
void Frames::event_func_17091()
{
    // event 48_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_48_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_48_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (1))) goto event_48_73_end;
        if (once_condition_48_73) goto event_48_73_end;
        once_condition_48_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        }
    }
    event_48_73_end: ;
}
void Frames::event_func_17092()
{
    // event 49_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_49_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_49_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_49_73_end;
        if (once_condition_49_73) goto event_49_73_end;
        once_condition_49_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        }
    }
    event_49_73_end: ;
}
void Frames::event_func_17093()
{
    // event 50_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_50_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_50_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_50_73_end;
        if (once_condition_50_73) goto event_50_73_end;
        once_condition_50_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        }
    }
    event_50_73_end: ;
}
void Frames::event_func_17094()
{
    // event 51_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_51_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_51_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_51_73_end;
        if (once_condition_51_73) goto event_51_73_end;
        once_condition_51_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        }
    }
    event_51_73_end: ;
}
void Frames::event_func_17095()
{
    // event 53_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_53_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_53_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (0))) goto event_53_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_53_73_end;
        if (not_always_53_73 > loop_count) {
            not_always_53_73 = loop_count + 2;
            goto event_53_73_end;
        }
        not_always_53_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_53_73_end: ;
}
void Frames::event_func_17096()
{
    // event 54_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_54_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_54_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) != (0))) goto event_54_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_54_73_end;
        if (not_always_54_73 > loop_count) {
            not_always_54_73 = loop_count + 2;
            goto event_54_73_end;
        }
        not_always_54_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_54_73_end: ;
}
void Frames::event_func_17097()
{
    // event 65_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_65_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_65_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_65_73_end;
        if (not_always_65_73 > loop_count) {
            not_always_65_73 = loop_count + 2;
            goto event_65_73_end;
        }
        not_always_65_73 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_65_73_end: ;
}
void Frames::event_func_17098()
{
    // event 66_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_66_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_66_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_66_73_end;
        if (not_always_66_73 > loop_count) {
            not_always_66_73 = loop_count + 2;
            goto event_66_73_end;
        }
        not_always_66_73 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_66_73_end: ;
}
void Frames::event_func_17099()
{
    // event 67_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_67_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (5))) goto event_67_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(5)) == (0))) goto event_67_73_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (0))) goto event_67_73_end;
        if (not_always_67_73 > loop_count) {
            not_always_67_73 = loop_count + 2;
            goto event_67_73_end;
        }
        not_always_67_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(2, 4.5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(5, 0.20312);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(9, 0.5);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_67_73_end: ;
}
void Frames::event_func_17100()
{
    // event 159_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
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
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13));
    }
    event_159_73_end: ;
}
void Frames::event_func_17101()
{
    // event 161_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) >= (0))) goto event_161_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_161_73_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(10, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_161_73_end: ;
}
void Frames::event_func_17102()
{
    // event 162_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_162_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_162_73_end: ;
}
void Frames::event_func_17103()
{
    // event 163_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(21)) == (1))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (0))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (-1.75))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (42))) goto event_163_73_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_163_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 1);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, 180);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, 180);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(405, 2): 'playeractionvaluesb_405_instances'}
    }
    event_163_73_end: ;
}
void Frames::event_func_17104()
{
    // event 164_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_164_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_164_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_164_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 2);
        }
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
        // {(405, 2): 'playeractionvaluesb_405_instances'}
    }
    event_164_73_end: ;
}
void Frames::event_func_17105()
{
    // event 165_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_165_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_165_73_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_165_73_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_165_73_end;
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
        // {(405, 2): 'playeractionvaluesb_405_instances'}
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances', (405, 2): 'playeractionvaluesb_405_instances'}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(13, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(13));
    }
    event_165_73_end: ;
}
