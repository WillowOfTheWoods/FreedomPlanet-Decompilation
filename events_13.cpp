#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1063()
{
    // event 43_10
    {
        if (!(group_gallery_1)) goto event_43_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (300))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_43_10_end;
        FrameObject * single_instance_43_10_0; single_instance_43_10_0 = pick_random(mapicon_267_instances);
        if (single_instance_43_10_0 == NULL) goto event_43_10_end;
        ((Active*)((Active*)single_instance_43_10_0))->alterables->values.set(3, 0);
        FrameObject * single_instance_43_10_1; single_instance_43_10_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_193(((Active*)single_instance_43_10_0)->x + 0, ((Active*)single_instance_43_10_0)->y + 0), ((Active*)single_instance_43_10_0)->layer);
            if (single_instance_43_10_1 == NULL)
                single_instance_43_10_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_43_10_1))->set_x(((Active*)single_instance_43_10_1)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_43_10_1))->set_y(((Active*)single_instance_43_10_1)->get_y()-14+randrange_event(29));
        ((Active*)((Active*)single_instance_43_10_1))->alterables->values.set(23, ((Active*)single_instance_43_10_1)->get_x());
        ((Active*)((Active*)single_instance_43_10_1))->alterables->values.set(24, ((Active*)single_instance_43_10_1)->get_y());
        ((Active*)((Active*)single_instance_43_10_1))->alterables->values.set(21, ((Active*)single_instance_43_10_1)->get_x());
        ((Active*)((Active*)single_instance_43_10_1))->alterables->values.set(22, ((Active*)single_instance_43_10_1)->get_y());
    }
    event_43_10_end: ;
}
void Frames::event_func_1064()
{
    // event 44_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_44_10_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ((Active*)get_instance(return_116_instances))->alterables->values.set(24, ((Active*)get_instance(header_268_instances))->get_y()-24);
        ((Active*)get_instance(return_116_instances))->set_y(((Active*)get_instance(header_268_instances))->get_y()-24);
        ((Active*)get_instance(cardselector_282_instances))->set_x(-64);
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(2, ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+(((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0))+1);
    }
    event_44_10_end: ;
}
void Frames::event_func_1065()
{
    // event 45_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_45_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_45_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3+((Active*)*it)->alterables->values.get(0)*0.5)%MathHelper()%40);
        }
    }
    event_45_10_end: ;
}
void Frames::event_func_1066()
{
    // event 46_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_46_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_46_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_46_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_46_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_46_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (-2))) goto event_46_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, -1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
    }
    event_46_10_end: ;
}
void Frames::event_func_1067()
{
    // event 47_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_47_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_47_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_47_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_47_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_47_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (stageicon1_200_instances.size()-1))) goto event_47_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
    }
    event_47_10_end: ;
}
void Frames::event_func_1068()
{
    // event 48_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_48_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_48_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_48_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_48_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_48_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)) > (0))) goto event_48_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_48_10_end: ;
}
void Frames::event_func_1069()
{
    // event 49_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_49_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_49_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_49_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_49_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_49_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)) < (9))) goto event_49_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_49_10_end: ;
}
void Frames::event_func_1070()
{
    // event 50_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_50_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_50_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_50_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_50_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_50_10_end;
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(cardselector_282_instances))->set_visible(false);
    }
    event_50_10_end: ;
}
void Frames::event_func_1071()
{
    // event 51_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_51_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_51_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) < (50))) goto event_51_10_end;
        FrameObject * single_instance_51_10_0; single_instance_51_10_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(mapicon_267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_262(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_51_10_0 == NULL)
                    single_instance_51_10_0 = new_obj;
            }
        }
        if (single_instance_51_10_0 == NULL) {
            single_instance_51_10_0 = add_object(create_sparkle5_262(0, 0), 0);
            single_instance_51_10_0->destroy();
        }
        ((Active*)((Active*)single_instance_51_10_0))->set_x(((Active*)get_single(mapicon_267_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)*20)*12);
        ((Active*)((Active*)single_instance_51_10_0))->set_y(((Active*)get_single(mapicon_267_instances, default_active_instance))->get_y()+12-((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)*0.5);
        ((Active*)((Active*)single_instance_51_10_0))->force_frame(5);
        ((Active*)((Active*)single_instance_51_10_0))->restore_frame();
    }
    event_51_10_end: ;
}
void Frames::event_func_1072()
{
    // event 52_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_52_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_52_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(false);
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)%MathHelper()%11);
        }
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.add(1, 1);
    }
    event_52_10_end: ;
}
void Frames::event_func_1073()
{
    // event 53_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_53_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (50))) goto event_53_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_53_10_end;
        if (!((string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1))) != (2))) goto event_53_10_end;
        if (!((string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1))) != (4))) goto event_53_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(3);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(2, 20, ((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0));
        FrameObject * single_instance_53_10_0; single_instance_53_10_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(mapicon_267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_53_10_0 == NULL)
                    single_instance_53_10_0 = new_obj;
            }
        }
        if (single_instance_53_10_0 == NULL) {
            single_instance_53_10_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_53_10_0->destroy();
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
    }
    event_53_10_end: ;
}
void Frames::event_func_1074()
{
    // event 54_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_54_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (50))) goto event_54_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_54_10_end;
        if (!((string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1))) == (2))) goto event_54_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(2, 20, ((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0));
        FrameObject * single_instance_54_10_0; single_instance_54_10_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(mapicon_267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_54_10_0 == NULL)
                    single_instance_54_10_0 = new_obj;
            }
        }
        if (single_instance_54_10_0 == NULL) {
            single_instance_54_10_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_54_10_0->destroy();
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
    }
    event_54_10_end: ;
}
void Frames::event_func_1075()
{
    // event 55_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_55_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (50))) goto event_55_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_55_10_end;
        if (!((string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1))) == (4))) goto event_55_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(5);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(2, 20, ((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0));
        FrameObject * single_instance_55_10_0; single_instance_55_10_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(mapicon_267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_55_10_0 == NULL)
                    single_instance_55_10_0 = new_obj;
            }
        }
        if (single_instance_55_10_0 == NULL) {
            single_instance_55_10_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_55_10_0->destroy();
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
    }
    event_55_10_end: ;
}
void Frames::event_func_1076()
{
    // event 56_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_56_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) > (100))) goto event_56_10_end;
        ((Active*)get_instance(cardselector_282_instances))->set_visible(true);
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, 0);
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_56_10_end: ;
}
void Frames::event_func_1077()
{
    // event 57_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_57_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_57_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_57_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_57_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_57_10_end;
        if (!((((Active*)get_single(mapicon_267_instances, default_active_instance))->get_direction()) > (1))) goto event_57_10_end;
        media.play_id(SOUND_TURNPAGE_443, -1, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 20, ((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0));
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        FrameObject * single_instance_57_10_0; single_instance_57_10_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(mapicon_267_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_57_10_0 == NULL)
                    single_instance_57_10_0 = new_obj;
            }
        }
        if (single_instance_57_10_0 == NULL) {
            single_instance_57_10_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_57_10_0->destroy();
        }
    }
    event_57_10_end: ;
}
void Frames::event_func_1078()
{
    // event 58_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_58_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_58_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_58_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_58_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_58_10_end;
        if (!((string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)-1), 1))) != (2))) goto event_58_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
        media.play(str_data_bgm_40+right_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), string_size(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1))-1)+str_ogg_41, 32-1, string_to_number(left_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1)));
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(cardselector_282_instances))->alterables->flags.enable(1);
    }
    event_58_10_end: ;
}
void Frames::event_func_1079()
{
    // event 59_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_59_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_59_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_59_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_59_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_59_10_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+right_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), string_size(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1))-1)+str_ogg_41, 32-1, 1);
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(cardselector_282_instances))->alterables->flags.enable(1);
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
    }
    event_59_10_end: ;
}
void Frames::event_func_1080()
{
    // event 60_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_60_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_60_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_60_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_60_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (35))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_60_10_end;
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, 32-1);
    }
    event_60_10_end: ;
}
void Frames::event_func_1081()
{
    // event 61_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_61_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_61_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_61_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_61_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (75))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_61_10_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, 32-1);
    }
    event_61_10_end: ;
}
void Frames::event_func_1082()
{
    // event 62_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_62_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_62_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_62_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_62_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (76))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_62_10_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, 32-1);
    }
    event_62_10_end: ;
}
void Frames::event_func_1083()
{
    // event 63_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_63_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_63_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_63_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_63_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (77))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_63_10_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, 32-1);
    }
    event_63_10_end: ;
}
void Frames::event_func_1084()
{
    // event 64_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_64_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_64_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_64_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_64_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (78))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_64_10_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, 32-1);
    }
    event_64_10_end: ;
}
void Frames::event_func_1085()
{
    // event 65_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_65_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_65_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_65_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_65_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (79))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_65_10_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, 32-1);
    }
    event_65_10_end: ;
}
void Frames::event_func_1086()
{
    // event 66_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_66_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_66_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_66_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_66_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (68))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_66_10_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
        ((Active*)get_instance(npcstofficer_283_instances))->set_visible(true);
        ((Active*)get_instance(npcstofficer_283_instances))->alterables->values.set(0, 50);
        media.play_id(SOUND_WANGH_2_362, 32-1);
    }
    event_66_10_end: ;
}
void Frames::event_func_1087()
{
    // event 67_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_67_10_end;
        if (!((((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)) > (8))) goto event_67_10_end;
        ((Active*)get_instance(npcstofficer_283_instances))->alterables->values.sub(0, 1);
    }
    event_67_10_end: ;
}
void Frames::event_func_1088()
{
    // event 68_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_68_10_end;
        if (!((((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)) == (47))) goto event_68_10_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(5);
    }
    event_68_10_end: ;
}
void Frames::event_func_1089()
{
    // event 69_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_69_10_end;
        if (!((((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)) == (25))) goto event_69_10_end;
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_69_10_end: ;
}
void Frames::event_func_1090()
{
    // event 70_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_70_10_end;
        if (!((((Active*)get_instance(npcstofficer_283_instances))->alterables->values.get(0)) == (8))) goto event_70_10_end;
        ((Active*)get_instance(npcstofficer_283_instances))->set_visible(false);
        ((Active*)get_instance(npcstofficer_283_instances))->alterables->values.set(0, 0);
    }
    event_70_10_end: ;
}
void Frames::event_func_1091()
{
    // event 71_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_71_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_71_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_71_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_71_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_71_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, -2);
        media.stop_channel(32-1);
    }
    event_71_10_end: ;
}
void Frames::event_func_1092()
{
    // event 72_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_72_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_72_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_72_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_72_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_72_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, -2);
        media.stop_channel(32-1);
        ((Active*)get_instance(npcstofficer_283_instances))->force_animation(0);
    }
    event_72_10_end: ;
}
void Frames::event_func_1093()
{
    // event 73_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_73_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (-2))) goto event_73_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_73_10_end;
        if (!(((Active*)get_instance(cardselector_282_instances))->alterables->flags.is_on(1))) goto event_73_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_73_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(cardselector_282_instances))->alterables->flags.disable(1);
    }
    event_73_10_end: ;
}
void Frames::event_func_1094()
{
    // event 74_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_74_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) < (0))) goto event_74_10_end;
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.add(1, 1);
    }
    event_74_10_end: ;
}
void Frames::event_func_1095()
{
    // event 75_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_75_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_75_10_end;
        if (!(!media.is_channel_playing(32-1))) goto event_75_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_75_10_end: ;
}
void Frames::event_func_1096()
{
    // event 76_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_76_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_76_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_76_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_76_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(cardselector_282_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(32))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_76_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_76_10_end;
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
        ((Active*)get_instance(cardselector_282_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(artwork_288_instances))->alterables->flags.toggle(0);
        ((Active*)get_instance(artwork_288_instances))->force_frame(string_to_number(mid_string(((Text*)get_instance(listsongfilenames_273_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1), 1, 2)));
        ((Active*)get_instance(artwork_288_instances))->set_visible(true);
        media.play_id(SOUND_TURNPAGE_443, -1, 1);
        ((Active*)get_instance(artwork_288_instances))->move_front();
        ((Active*)get_instance(cardselector_282_instances))->alterables->flags.disable(1);
    }
    event_76_10_end: ;
}
void Frames::event_func_1097()
{
    // event 77_10
    bool or_result_77_10 = false;
    bool or_temp_result_77_10_0 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_77_10_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_77_10_0_end;
        cardselector_282_instances.clear_selection();
        for (ObjectIterator it(cardselector_282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!cardselector_282_instances.has_selection()) goto or_event_77_10_0_end;
        artwork_288_instances.clear_selection();
        for (ObjectIterator it(artwork_288_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!artwork_288_instances.has_selection()) goto or_event_77_10_0_end;
        or_result_77_10 = true;
        or_temp_result_77_10_0 = true;
    }
    or_event_77_10_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    artwork_288_instances.clear_saved_selection();
    cardselector_282_instances.clear_saved_selection();
    if (or_temp_result_77_10_0) {
        playerinput_19_instances.save_selection();
        artwork_288_instances.save_selection();
        cardselector_282_instances.save_selection();
    }
    // event 77_10
    bool or_temp_result_77_10_1 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_77_10_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_77_10_1_end;
        cardselector_282_instances.clear_selection();
        for (ObjectIterator it(cardselector_282_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!cardselector_282_instances.has_selection()) goto or_event_77_10_1_end;
        artwork_288_instances.clear_selection();
        for (ObjectIterator it(artwork_288_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!artwork_288_instances.has_selection()) goto or_event_77_10_1_end;
        or_result_77_10 = true;
        or_temp_result_77_10_1 = true;
        or_event_77_10_1_end: ;
        if (or_temp_result_77_10_1) {
            playerinput_19_instances.save_selection();
            artwork_288_instances.save_selection();
            cardselector_282_instances.save_selection();
        }
        if (!or_result_77_10) goto or_final_or_event_77_10_1_end;
        cardselector_282_instances.empty_selection();
        artwork_288_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_77_10_0 || or_temp_result_77_10_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_77_10_0 || or_temp_result_77_10_1) {
            artwork_288_instances.restore_selection();
        }
        if (or_temp_result_77_10_0 || or_temp_result_77_10_1) {
            cardselector_282_instances.restore_selection();
        }
        for (ObjectIterator it(artwork_288_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        media.play_id(SOUND_TURNPAGE_443, -1, 1);
        for (ObjectIterator it(cardselector_282_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -2);
        }
        for (ObjectIterator it(artwork_288_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    or_final_or_event_77_10_1_end: ;
}
void Frames::event_func_1098()
{
    // event 80_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_80_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_80_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_80_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (-2))) goto event_80_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, -1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
    }
    event_80_10_end: ;
}
void Frames::event_func_1099()
{
    // event 81_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_81_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_81_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_81_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (achievement_257_instances.size()/MathHelper()/8-1))) goto event_81_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
    }
    event_81_10_end: ;
}
void Frames::event_func_1100()
{
    // event 82_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_82_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_82_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_82_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) >= (0))) goto event_82_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(8)) < (7))) goto event_82_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(8, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_82_10_end: ;
}
void Frames::event_func_1101()
{
    // event 83_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_83_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_83_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_83_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) >= (0))) goto event_83_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(8)) > (0))) goto event_83_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(8, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_83_10_end: ;
}
void Frames::event_func_1102()
{
    // event 84_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_84_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_84_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_84_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (-2))) goto event_84_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, -1);
    }
    event_84_10_end: ;
}
void Frames::event_func_1103()
{
    // event 85_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_85_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_85_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_85_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (3))) goto event_85_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(1, 1);
    }
    event_85_10_end: ;
}
void Frames::event_func_1104()
{
    // event 86_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_86_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_86_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_86_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) < (1))) goto event_86_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 2);
    }
    event_86_10_end: ;
}
void Frames::event_func_1105()
{
    // event 87_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_87_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_87_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_87_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) > (2))) goto event_87_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 1);
    }
    event_87_10_end: ;
}
void Frames::event_func_1106()
{
    // event 88_10
    bool or_result_88_10 = false;
    bool or_temp_result_88_10_0 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_88_10_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_88_10_0_end;
        or_result_88_10 = true;
        or_temp_result_88_10_0 = true;
    }
    or_event_88_10_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_88_10_0) {
        playerinput_19_instances.save_selection();
    }
    // event 88_10
    bool or_temp_result_88_10_1 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_88_10_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_88_10_1_end;
        or_result_88_10 = true;
        or_temp_result_88_10_1 = true;
        or_event_88_10_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_88_10_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_88_10) goto or_final_or_event_88_10_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_88_10_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_88_10_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_88_10_1_end: ;
}
void Frames::event_func_1107()
{
    // event 89_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_89_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(18)) > (10))) goto event_89_10_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18), 50));
    }
    event_89_10_end: ;
}
void Frames::event_func_1108()
{
    // event 90_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_90_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_90_10_end: ;
}
void Frames::event_func_1109()
{
    // event 91_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_91_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_91_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_91_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_91_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_91_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(0)) == (1))) goto event_91_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(0, 0);
    }
    event_91_10_end: ;
}
void Frames::event_func_1110()
{
    // event 92_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_92_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_92_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_92_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_92_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_92_10_end;
        if (!((((Active*)get_instance(return3_279_instances))->alterables->values.get(0)) == (1))) goto event_92_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(0, 0);
    }
    event_92_10_end: ;
}
void Frames::event_func_1111()
{
    // event 93_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_93_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_93_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_93_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (2))) goto event_93_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_93_10_end;
        if (!((((Active*)get_instance(return4_280_instances))->alterables->values.get(0)) == (1))) goto event_93_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(0, 0);
    }
    event_93_10_end: ;
}
void Frames::event_func_1112()
{
    // event 94_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_94_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_94_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_94_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (3))) goto event_94_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_94_10_end;
        if (!((((Active*)get_instance(return5_281_instances))->alterables->values.get(0)) == (1))) goto event_94_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(0, 0);
    }
    event_94_10_end: ;
}
void Frames::event_func_1113()
{
    // event 95_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_95_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_95_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_95_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) >= (0))) goto event_95_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_95_10_end;
        ((Active*)get_instance(return2_278_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(return2_278_instances))->set_direction(1);
        ((Active*)get_instance(return3_279_instances))->set_direction(1);
        ((Active*)get_instance(return4_280_instances))->set_direction(1);
        ((Active*)get_instance(return5_281_instances))->set_direction(1);
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(1, ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3));
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, 2);
    }
    event_95_10_end: ;
}
void Frames::event_func_1114()
{
    // event 96_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_96_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_96_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_96_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_96_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_96_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(1)) == (0))) goto event_96_10_end;
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(0, 1);
    }
    event_96_10_end: ;
}
void Frames::event_func_1115()
{
    // event 97_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_97_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_97_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_97_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_97_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_97_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(1)) == (1))) goto event_97_10_end;
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(0, 1);
    }
    event_97_10_end: ;
}
void Frames::event_func_1116()
{
    // event 98_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_98_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_98_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_98_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_98_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_98_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(1)) == (2))) goto event_98_10_end;
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(0, 1);
    }
    event_98_10_end: ;
}
void Frames::event_func_1117()
{
    // event 99_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_99_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_99_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_99_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_99_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_99_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(1)) == (3))) goto event_99_10_end;
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(0, 1);
    }
    event_99_10_end: ;
}
void Frames::event_func_1118()
{
    // event 100_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_100_10_end;
        if (!(((Active*)get_instance(charname1_223_instances))->alterables->flags.is_on(0))) goto event_100_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_100_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_on(0))) goto event_100_10_end;
        ((Active*)get_instance(charname1_223_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, ((Active*)get_instance(return2_278_instances))->alterables->values.get(1));
        ((Active*)get_instance(return2_278_instances))->set_direction(0);
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return3_279_instances))->set_direction(0);
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return4_280_instances))->set_direction(0);
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return5_281_instances))->set_direction(0);
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return2_278_instances))->alterables->flags.disable(0);
    }
    event_100_10_end: ;
}
void Frames::event_func_1119()
{
    // event 101_10
    bool or_result_101_10 = false;
    bool or_temp_result_101_10_0 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_101_10_0_end;
        charname1_223_instances.clear_selection();
        for (ObjectIterator it(charname1_223_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_223_instances.has_selection()) goto or_event_101_10_0_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_101_10_0_end;
        or_result_101_10 = true;
        or_temp_result_101_10_0 = true;
    }
    or_event_101_10_0_end: ;
    charname1_223_instances.clear_saved_selection();
    crystalcursor_78_instances.clear_saved_selection();
    if (or_temp_result_101_10_0) {
        charname1_223_instances.save_selection();
        crystalcursor_78_instances.save_selection();
    }
    // event 101_10
    bool or_temp_result_101_10_1 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_101_10_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_101_10_1_end;
        crystalcursor_78_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_78_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_78_instances.has_selection()) goto or_event_101_10_1_end;
        or_result_101_10 = true;
        or_temp_result_101_10_1 = true;
        or_event_101_10_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_101_10_1) {
            crystalcursor_78_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_101_10) goto or_final_or_event_101_10_1_end;
        charname1_223_instances.empty_selection();
        crystalcursor_78_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_101_10_0) {
            charname1_223_instances.restore_selection();
        }
        if (or_temp_result_101_10_0 || or_temp_result_101_10_1) {
            crystalcursor_78_instances.restore_selection();
        }
        if (or_temp_result_101_10_1) {
            playerinput_19_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_gallery_main_menu_select_1 = false;
    
        if (!group_gallery_transition_1) {
            group_gallery_transition_1 = true;
        }
        media.stop_channel(32-1);
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 0);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 0);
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
    or_final_or_event_101_10_1_end: ;
}
void Frames::event_func_1120()
{
    // event 102_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_102_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_102_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_102_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_102_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) != (-2))) goto event_102_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_102_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)+2)*30);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)+2)*30);
        }
        ((Active*)get_instance(blackborder_276_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(false);
    }
    event_102_10_end: ;
}
void Frames::event_func_1121()
{
    // event 103_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_103_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_103_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) != (-2))) goto event_103_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_103_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)+2)*25);
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)+2)*25);
        }
    }
    event_103_10_end: ;
}
void Frames::event_func_1122()
{
    // event 104_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_104_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_104_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) != (-2))) goto event_104_10_end;
        if (!(((Active*)get_instance(artwork_288_instances))->alterables->flags.is_off(0))) goto event_104_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_104_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(3, -2);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.enable(3);
    }
    event_104_10_end: ;
}
void Frames::event_func_1123()
{
    // event 105_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_105_10_end;
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(24, ((Active*)get_instance(header_268_instances))->get_y()+32);
        ((Active*)get_instance(return2_278_instances))->set_y(((Active*)get_instance(header_268_instances))->get_y()+32);
        ((Active*)get_instance(return2_278_instances))->set_direction(((Active*)get_instance(return2_278_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return2_278_instances))->force_frame(((Active*)get_instance(return2_278_instances))->alterables->values.get(0));
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(24, ((Active*)get_instance(header_268_instances))->get_y()+56);
        ((Active*)get_instance(return3_279_instances))->set_y(((Active*)get_instance(header_268_instances))->get_y()+56);
        ((Active*)get_instance(return3_279_instances))->set_direction(((Active*)get_instance(return2_278_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return3_279_instances))->force_frame(((Active*)get_instance(return3_279_instances))->alterables->values.get(0));
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(24, ((Active*)get_instance(header_268_instances))->get_y()+80);
        ((Active*)get_instance(return4_280_instances))->set_y(((Active*)get_instance(header_268_instances))->get_y()+80);
        ((Active*)get_instance(return4_280_instances))->set_direction(((Active*)get_instance(return2_278_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return4_280_instances))->force_frame(((Active*)get_instance(return4_280_instances))->alterables->values.get(0));
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(24, ((Active*)get_instance(header_268_instances))->get_y()+104);
        ((Active*)get_instance(return5_281_instances))->set_y(((Active*)get_instance(header_268_instances))->get_y()+104);
        ((Active*)get_instance(return5_281_instances))->set_direction(((Active*)get_instance(return2_278_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return5_281_instances))->force_frame(((Active*)get_instance(return5_281_instances))->alterables->values.get(0));
        icona2_284_instances.clear_selection();
        for (ObjectIterator it(icona2_284_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        iconx_285_instances.clear_selection();
        for (ObjectIterator it(iconx_285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        icona_213_instances.clear_selection();
        for (ObjectIterator it(icona_213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_105_10_end: ;
}
void Frames::event_func_1124()
{
    // event 106_10
    {
        if (!(group_gallery_1)) goto event_106_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) != (-1))) goto event_106_10_end;
        ((Active*)get_instance(arrow1_274_instances))->set_x(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow2_275_instances))->set_x(((Active*)get_instance(arrow2_275_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(arrow1_274_instances))->blend_color.set_semi_transparency(0);
        }
        {
            ((Active*)get_instance(arrow2_275_instances))->blend_color.set_semi_transparency(0);
        }
    }
    event_106_10_end: ;
}
void Frames::event_func_1125()
{
    // event 107_10
    {
        if (!(group_gallery_1)) goto event_107_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-1))) goto event_107_10_end;
        ((Active*)get_instance(arrow1_274_instances))->set_x(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(0)-((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3));
        ((Active*)get_instance(arrow2_275_instances))->set_x(((Active*)get_instance(arrow2_275_instances))->alterables->values.get(0)+((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow1_274_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)*2);
        }
        {
            ((Active*)get_instance(arrow2_275_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(arrow1_274_instances))->alterables->values.set(3, (((Active*)get_instance(arrow1_274_instances))->alterables->values.get(3)+2)%MathHelper()%48);
    }
    event_107_10_end: ;
}
void Frames::event_func_1126()
{
    // event 108_10
    {
        if (!(group_gallery_1)) goto event_108_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_108_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-1))) goto event_108_10_end;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+1)%MathHelper()%3);
        media.stop_sample(SOUND_UI_MOVE_64);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_108_10_end: ;
}
void Frames::event_func_1127()
{
    // event 109_10
    {
        if (!(group_gallery_1)) goto event_109_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_109_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-1))) goto event_109_10_end;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(0)+2)%MathHelper()%3);
        media.stop_sample(SOUND_UI_MOVE_64);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_109_10_end: ;
}
void Frames::event_func_1128()
{
    // event 110_10
    {
        if (!(group_gallery_1)) goto event_110_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_110_10_end;
        if (not_always_110_10 > loop_count) {
            not_always_110_10 = loop_count + 2;
            goto event_110_10_end;
        }
        not_always_110_10 = loop_count + 2;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(return2_278_instances))->set_visible(false);
        ((Active*)get_instance(return3_279_instances))->set_visible(false);
        ((Active*)get_instance(return4_280_instances))->set_visible(false);
        ((Active*)get_instance(return5_281_instances))->set_visible(false);
        achievement_257_instances.clear_selection();
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_110_10_end: ;
}
void Frames::event_func_1129()
{
    // event 111_10
    {
        if (!(group_gallery_1)) goto event_111_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_111_10_end;
        if (not_always_111_10 > loop_count) {
            not_always_111_10 = loop_count + 2;
            goto event_111_10_end;
        }
        not_always_111_10 = loop_count + 2;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        achievement_257_instances.clear_selection();
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(return5_281_instances))->set_visible(false);
        ((Active*)get_instance(return4_280_instances))->set_visible(false);
        ((Active*)get_instance(return3_279_instances))->set_visible(false);
        ((Active*)get_instance(return2_278_instances))->set_visible(false);
    }
    event_111_10_end: ;
}
void Frames::event_func_1130()
{
    // event 112_10
    {
        if (!(group_gallery_1)) goto event_112_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_112_10_end;
        if (not_always_112_10 > loop_count) {
            not_always_112_10 = loop_count + 2;
            goto event_112_10_end;
        }
        not_always_112_10 = loop_count + 2;
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        achievement_257_instances.clear_selection();
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(return2_278_instances))->set_visible(true);
        ((Active*)get_instance(return3_279_instances))->set_visible(true);
        ((Active*)get_instance(return4_280_instances))->set_visible(true);
        ((Active*)get_instance(return5_281_instances))->set_visible(true);
    }
    event_112_10_end: ;
}
void Frames::event_func_1131()
{
    // event 113_10
    {
        if (!(group_gallery_1)) goto event_113_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_113_10_end;
        stageicon1_200_instances.clear_selection();
        for (ObjectIterator it(stageicon1_200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)))) { it.deselect(); continue; }
        }
        if (!stageicon1_200_instances.has_selection()) goto event_113_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_single(stageicon1_200_instances));
            if (parent == NULL) goto pos_end_113_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_x() + -24, parent->get_y() + 16);
            pos_end_113_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
        ((Active*)get_instance(cardselector_282_instances))->set_y(((Active*)get_instance(crystalcursor_78_instances))->get_y()-3);
        ((Active*)get_instance(cardselector_282_instances))->set_x(((Active*)get_instance(crystalcursor_78_instances))->get_x()+90+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)*24);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
    }
    event_113_10_end: ;
}
void Frames::event_func_1132()
{
    // event 114_10
    {
        if (!(group_gallery_1)) goto event_114_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_114_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_114_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(false);
    }
    event_114_10_end: ;
}
void Frames::event_func_1133()
{
    // event 115_10
    {
        if (!(group_gallery_1)) goto event_115_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_115_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_115_10_end;
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(4+global_values->get(32)*5));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        icona2_284_instances.clear_selection();
        for (ObjectIterator it(icona2_284_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_115_10_end: ;
}
void Frames::event_func_1134()
{
    // event 116_10
    {
        if (!(group_gallery_1)) goto event_116_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_116_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_116_10_end;
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(7));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
    }
    event_116_10_end: ;
}
void Frames::event_func_1135()
{
    // event 117_10
    {
        if (!(group_gallery_1)) goto event_117_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_117_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_117_10_end;
        if (!((((Active*)get_single(mapicon_267_instances, default_active_instance))->get_direction()) > (2))) goto event_117_10_end;
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listsongs_272_instances))->get_paragraph(((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->values.get(0)-1));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
    }
    event_117_10_end: ;
}
void Frames::event_func_1136()
{
    // event 118_10
    {
        if (!(group_gallery_1)) goto event_118_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_118_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_118_10_end;
        if (!((((Active*)get_single(mapicon_267_instances, default_active_instance))->get_direction()) > (2))) goto event_118_10_end;
        if (!((((Active*)get_single(mapicon_267_instances, default_active_instance))->get_direction()) < (5))) goto event_118_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_118_10_end;
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((TextBlitter*)get_instance(achievementdescription_277_instances))->get_text()+newline_character+((Text*)get_instance(listwarnings_271_instances))->get_paragraph(5+global_values->get(32)*5+((Active*)get_single(mapicon_267_instances, default_active_instance))->alterables->flags.get(0)));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        icona_213_instances.clear_selection();
        for (ObjectIterator it(icona_213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        iconx_285_instances.clear_selection();
        for (ObjectIterator it(iconx_285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_118_10_end: ;
}
void Frames::event_func_1137()
{
    // event 119_10
    {
        if (!(group_gallery_1)) goto event_119_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (0))) goto event_119_10_end;
        mapicon_267_instances.clear_selection();
        for (ObjectIterator it(mapicon_267_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*10+((Active*)get_instance(cardselector_282_instances))->alterables->values.get(0)+1))) { it.deselect(); continue; }
        }
        if (!mapicon_267_instances.has_selection()) goto event_119_10_end;
        if (!((((Active*)get_single(mapicon_267_instances, default_active_instance))->get_direction()) == (5))) goto event_119_10_end;
        if (!((((Active*)get_instance(cardselector_282_instances))->alterables->values.get(1)) == (0))) goto event_119_10_end;
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((TextBlitter*)get_instance(achievementdescription_277_instances))->get_text()+newline_character+((Text*)get_instance(listwarnings_271_instances))->get_paragraph(8+global_values->get(32)*5));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        icona_213_instances.clear_selection();
        for (ObjectIterator it(icona_213_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        iconx_285_instances.clear_selection();
        for (ObjectIterator it(iconx_285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_119_10_end: ;
}
void Frames::event_func_1138()
{
    // event 120_10
    {
        if (!(group_gallery_1)) goto event_120_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (1))) goto event_120_10_end;
        achievement_257_instances.clear_selection();
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)*8+1+((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(8)))) { it.deselect(); continue; }
        }
        if (!achievement_257_instances.has_selection()) goto event_120_10_end;
        for (ObjectIterator it(achievement_257_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(8);
        {
            FrameObject * parent = ((Active*)get_single(achievement_257_instances));
            if (parent == NULL) goto pos_end_120_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_x() + 16, parent->get_y() + 0);
            pos_end_120_10_0: ;
        }
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listnames_259_instances))->get_paragraph(((Active*)get_single(achievement_257_instances, default_active_instance))->alterables->values.get(0)-1)+newline_character+((Text*)get_instance(listdescriptions_270_instances))->get_paragraph(((Active*)get_single(achievement_257_instances, default_active_instance))->alterables->values.get(0)-1));
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
    }
    event_120_10_end: ;
}
void Frames::event_func_1139()
{
    // event 121_10
    {
        if (!(group_gallery_1)) goto event_121_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_121_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_121_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return2_278_instances));
            if (parent == NULL) goto pos_end_121_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_121_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_121_10_end: ;
}
void Frames::event_func_1140()
{
    // event 122_10
    {
        if (!(group_gallery_1)) goto event_122_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_122_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_122_10_end;
        if (not_always_122_10 > loop_count) {
            not_always_122_10 = loop_count + 2;
            goto event_122_10_end;
        }
        not_always_122_10 = loop_count + 2;
        ((Active*)get_instance(return2_278_instances))->alterables->values.set(25, 4);
    }
    event_122_10_end: ;
}
void Frames::event_func_1141()
{
    // event 123_10
    {
        if (!(group_gallery_1)) goto event_123_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_123_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_123_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return3_279_instances));
            if (parent == NULL) goto pos_end_123_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_123_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_123_10_end: ;
}
void Frames::event_func_1142()
{
    // event 124_10
    {
        if (!(group_gallery_1)) goto event_124_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_124_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_124_10_end;
        if (not_always_124_10 > loop_count) {
            not_always_124_10 = loop_count + 2;
            goto event_124_10_end;
        }
        not_always_124_10 = loop_count + 2;
        ((Active*)get_instance(return3_279_instances))->alterables->values.set(25, 4);
    }
    event_124_10_end: ;
}
void Frames::event_func_1143()
{
    // event 125_10
    {
        if (!(group_gallery_1)) goto event_125_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_125_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (2))) goto event_125_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return4_280_instances));
            if (parent == NULL) goto pos_end_125_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_125_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_125_10_end: ;
}
void Frames::event_func_1144()
{
    // event 126_10
    {
        if (!(group_gallery_1)) goto event_126_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_126_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (2))) goto event_126_10_end;
        if (not_always_126_10 > loop_count) {
            not_always_126_10 = loop_count + 2;
            goto event_126_10_end;
        }
        not_always_126_10 = loop_count + 2;
        ((Active*)get_instance(return4_280_instances))->alterables->values.set(25, 4);
    }
    event_126_10_end: ;
}
void Frames::event_func_1145()
{
    // event 127_10
    {
        if (!(group_gallery_1)) goto event_127_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_127_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (3))) goto event_127_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return5_281_instances));
            if (parent == NULL) goto pos_end_127_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_127_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_127_10_end: ;
}
void Frames::event_func_1146()
{
    // event 128_10
    {
        if (!(group_gallery_1)) goto event_128_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_128_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (3))) goto event_128_10_end;
        if (not_always_128_10 > loop_count) {
            not_always_128_10 = loop_count + 2;
            goto event_128_10_end;
        }
        not_always_128_10 = loop_count + 2;
        ((Active*)get_instance(return5_281_instances))->alterables->values.set(25, 4);
    }
    event_128_10_end: ;
}
void Frames::event_func_1147()
{
    // event 129_10
    {
        if (!(group_gallery_1)) goto event_129_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_129_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(empty_string);
    }
    event_129_10_end: ;
}
void Frames::event_func_1148()
{
    // event 130_10
    {
        if (!(group_gallery_1)) goto event_130_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_130_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (0))) goto event_130_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_130_10_end;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(0)) == (1))) goto event_130_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
    }
    event_130_10_end: ;
}
void Frames::event_func_1149()
{
    // event 131_10
    {
        if (!(group_gallery_1)) goto event_131_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_131_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (1))) goto event_131_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_131_10_end;
        if (!((((Active*)get_instance(return3_279_instances))->alterables->values.get(0)) == (1))) goto event_131_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
    }
    event_131_10_end: ;
}
void Frames::event_func_1150()
{
    // event 132_10
    {
        if (!(group_gallery_1)) goto event_132_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_132_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (2))) goto event_132_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_132_10_end;
        if (!((((Active*)get_instance(return4_280_instances))->alterables->values.get(0)) == (1))) goto event_132_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
    }
    event_132_10_end: ;
}
void Frames::event_func_1151()
{
    // event 133_10
    {
        if (!(group_gallery_1)) goto event_133_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(0)) == (2))) goto event_133_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (3))) goto event_133_10_end;
        if (!(((Active*)get_instance(return2_278_instances))->alterables->flags.is_off(0))) goto event_133_10_end;
        if (!((((Active*)get_instance(return5_281_instances))->alterables->values.get(0)) == (1))) goto event_133_10_end;
        ((Active*)get_instance(blackborder_276_instances))->set_visible(true);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(((Text*)get_instance(listwarnings_271_instances))->get_paragraph(((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get_int(3)));
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(true);
    }
    event_133_10_end: ;
}
void Frames::event_func_1152()
{
    // event 134_10
    {
        if (!(group_gallery_1)) goto event_134_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-1))) goto event_134_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(header_268_instances));
            if (parent == NULL) goto pos_end_134_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_134_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
        ((Active*)get_instance(blackborder_276_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_visible(false);
        ((TextBlitter*)get_instance(achievementdescription_277_instances))->set_text(empty_string);
    }
    event_134_10_end: ;
}
void Frames::event_func_1153()
{
    // event 135_10
    {
        if (!(group_gallery_1)) goto event_135_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-2))) goto event_135_10_end;
        {
            FrameObject * parent = ((Active*)get_instance(return_116_instances));
            if (parent == NULL) goto pos_end_135_10_0;
            ((Active*)get_instance(crystalcursor_78_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_135_10_0: ;
        }
        ((Active*)get_instance(crystalcursor_78_instances))->set_direction(0);
    }
    event_135_10_end: ;
}
void Frames::event_func_1154()
{
    // event 136_10
    {
        if (!(group_gallery_1)) goto event_136_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (stageicon1_200_instances.size()))) goto event_136_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->set_visible(true);
    }
    event_136_10_end: ;
}
void Frames::event_func_1155()
{
    // event 137_10
    {
        if (!(group_gallery_1)) goto event_137_10_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_137_10_end;
        if (!((((Active*)get_instance(crystalcursor_78_instances))->alterables->values.get(3)) == (-2))) goto event_137_10_end;
        ((Active*)get_instance(return_116_instances))->alterables->values.set(25, 4);
    }
    event_137_10_end: ;
}
void Frames::event_func_1156()
{
    // event 138_10
    {
        if (!(group_gallery_1)) goto event_138_10_end;
        if (!(((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.is_on(3))) goto event_138_10_end;
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->flags.disable(3);
        ((Active*)get_instance(crystalcursor_78_instances))->alterables->values.add(18, 7);
    }
    event_138_10_end: ;
}
void Frames::event_func_1157()
{
    // event 139_10
    {
        if (!(group_gallery_1 && group_gallery_character_selected_1)) goto event_139_10_end;
        if (not_always_139_10 > loop_count) {
            not_always_139_10 = loop_count + 2;
            goto event_139_10_end;
        }
        not_always_139_10 = loop_count + 2;
            group_gallery_character_selected_1 = false;
    
        if (!group_gallery_transition_1) {
            group_gallery_transition_1 = true;
        }
        fade_55_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_55(0, 0), 0);
            fade_55_instances.add_back();
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 0);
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
    event_139_10_end: ;
}
void Frames::event_func_1158()
{
    // event 140_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_140_10_end;
        if (once_condition_140_10) goto event_140_10_end;
        once_condition_140_10 = true;
        if (!((((Active*)get_instance(return2_278_instances))->alterables->values.get(0)) == (1))) goto event_140_10_end;
        {
            loop_cleartimes_running = true;
            int times = int(20);
            loop_cleartimes_index = 0;
            while (loop_cleartimes_index < times) {
                loop_cleartimes_10();
                if (!loop_cleartimes_running) break;
                loop_cleartimes_index++;
            }
        }
        // {}
        // {}
    }
    event_140_10_end: ;
}
void Frames::event_func_1159()
{
    // event 142_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_142_10_end;
        if (once_condition_142_10) goto event_142_10_end;
        once_condition_142_10 = true;
        if (!((((Active*)get_instance(return3_279_instances))->alterables->values.get(0)) == (1))) goto event_142_10_end;
        {
            loop_clearcrystals_running = true;
            int times = int(20);
            loop_clearcrystals_index = 0;
            while (loop_clearcrystals_index < times) {
                loop_clearcrystals_10();
                if (!loop_clearcrystals_running) break;
                loop_clearcrystals_index++;
            }
        }
        // {}
        // {}
    }
    event_142_10_end: ;
}
void Frames::event_func_1160()
{
    // event 144_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_144_10_end;
        if (once_condition_144_10) goto event_144_10_end;
        once_condition_144_10 = true;
        if (!((((Active*)get_instance(return4_280_instances))->alterables->values.get(0)) == (1))) goto event_144_10_end;
        {
            loop_clearcards_running = true;
            int times = int(50);
            loop_clearcards_index = 0;
            while (loop_clearcards_index < times) {
                loop_clearcards_10();
                if (!loop_clearcards_running) break;
                loop_clearcards_index++;
            }
        }
        // {}
        // {}
    }
    event_144_10_end: ;
}
void Frames::event_func_1161()
{
    // event 146_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_146_10_end;
        if (once_condition_146_10) goto event_146_10_end;
        once_condition_146_10 = true;
        if (!((((Active*)get_instance(return5_281_instances))->alterables->values.get(0)) == (1))) goto event_146_10_end;
        {
            loop_clearach_running = true;
            int times = int(50);
            loop_clearach_index = 0;
            while (loop_clearach_index < times) {
                loop_clearach_10();
                if (!loop_clearach_running) break;
                loop_clearach_index++;
            }
        }
        // {}
        // {}
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 1, 36);
    }
    event_146_10_end: ;
}
void Frames::event_func_1162()
{
    // event 149_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_149_10_end;
        if (once_condition_149_10) goto event_149_10_end;
        once_condition_149_10 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_149_10_end: ;
}
