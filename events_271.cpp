#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21938()
{
    // event 2935_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2935_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2935_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (260))) goto event_2935_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(12);
    }
    event_2935_85_end: ;
}
void Frames::event_func_21939()
{
    // event 2936_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2936_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2936_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2936_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (260))) goto event_2936_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (360))) goto event_2936_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->force_frame(6+randrange_event(3));
    }
    event_2936_85_end: ;
}
void Frames::event_func_21940()
{
    // event 2937_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2937_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2937_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_2937_85_end;
        ((Active*)get_instance(npcdinnercarol_4228_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnercarol_4228_instances))->restore_frame();
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->set_direction(2);
    }
    event_2937_85_end: ;
}
void Frames::event_func_21941()
{
    // event 2938_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2938_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2938_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (230))) goto event_2938_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(4);
    }
    event_2938_85_end: ;
}
void Frames::event_func_21942()
{
    // event 2939_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2939_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2939_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2939_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (230))) goto event_2939_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (300))) goto event_2939_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->force_frame(0+randrange_event(3));
    }
    event_2939_85_end: ;
}
void Frames::event_func_21943()
{
    // event 2940_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_2940_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (330))) goto event_2940_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->force_frame(3+randrange_event(3));
    }
    event_2940_85_end: ;
}
void Frames::event_func_21944()
{
    // event 2941_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2941_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2941_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_2941_85_end;
        ((Active*)get_instance(npcdinnermilla_4225_instances))->set_direction(2);
        ((Active*)get_instance(npcdinnermilla_4225_instances))->restore_frame();
    }
    event_2941_85_end: ;
}
void Frames::event_func_21945()
{
    // event 2942_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2942_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_2942_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (400))) goto event_2942_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_2942_85_end: ;
}
void Frames::event_func_21946()
{
    // event 2943_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2943_85_end;
        if (!(((Active*)get_instance(npcdinnerlilac_4222_instances))->test_directions(4))) goto event_2943_85_end;
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->force_frame(((Active*)get_instance(npcdinnerlilac_4222_instances))->get_frame());
    }
    event_2943_85_end: ;
}
void Frames::event_func_21947()
{
    // event 2944_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2944_85_end;
        if (!(((Active*)get_instance(npcdinnercarol_4228_instances))->test_directions(4))) goto event_2944_85_end;
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->force_frame(((Active*)get_instance(npcdinnercarol_4228_instances))->get_frame());
    }
    event_2944_85_end: ;
}
void Frames::event_func_21948()
{
    // event 2945_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2945_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2945_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2945_85_end: ;
}
void Frames::event_func_21949()
{
    // event 2946_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2946_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_2946_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2946_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_y(frame_top()+20);
        ((Active*)get_instance(npcgong_653_instances))->set_x(432);
        ((Active*)get_instance(npcgong_653_instances))->set_y(3528);
        ((Active*)get_instance(npcgong_653_instances))->set_visible(true);
        npcshieldguard_4104_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(136, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(244, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        ((Active*)get_instance(npcdinnerneera_4235_instances))->set_visible(true);
        ((Active*)get_instance(npcgong_653_instances))->force_animation(5);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 900);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1590);
    }
    event_2946_85_end: ;
}
void Frames::event_func_21950()
{
    // event 2947_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2947_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2947_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.5);
    }
    event_2947_85_end: ;
}
void Frames::event_func_21951()
{
    // event 2948_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2948_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2948_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2948_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2948_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ma_ma_en_03_ogg_354, 18-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(15));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc2_4211_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4211_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        kingdomstonebig_4217_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4217_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2948_85_end: ;
}
void Frames::event_func_21952()
{
    // event 2949_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2949_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2949_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2949_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2949_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcdail_4127_instances.clear_selection();
        for (ObjectIterator it(npcdail_4127_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc2_4211_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4211_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        kingdomstonebig_4217_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4217_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2949_85_end: ;
}
void Frames::event_func_21953()
{
    // event 2950_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2950_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2950_85_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.5);
    }
    event_2950_85_end: ;
}
void Frames::event_func_21954()
{
    // event 2951_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2951_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (10))) goto event_2951_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (11))) goto event_2951_85_end;
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5));
        }
    }
    event_2951_85_end: ;
}
void Frames::event_func_21955()
{
    // event 2952_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2952_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2952_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (150))) goto event_2952_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_2952_85_end;
        effectshade_373_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectshade_373(0, 1568), 3);
            effectshade_373_instances.add_back();
        }
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-30);
            ((Active*)*it)->set_y(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*20)*40);
            ((Active*)*it)->alterables->values.set(5, 89);
        }
    }
    event_2952_85_end: ;
}
void Frames::event_func_21956()
{
    // event 2953_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2953_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_2953_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_2953_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (390))) goto event_2953_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2953_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 390);
    }
    event_2953_85_end: ;
}
void Frames::event_func_21957()
{
    // event 2954_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2954_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2954_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (390))) goto event_2954_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (580))) goto event_2954_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%15) == (3))) goto event_2954_85_end;
        npcsgmerc_4131_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcsgmerc_4131(688, 1639), 3);
            npcsgmerc_4131_instances.add_back();
        }
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(35+sin_deg(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*56)*4);
            ((Active*)*it)->set_x(frame_left()-60);
            ((Active*)*it)->alterables->values.set(5, 5+sin_deg(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*56)*1.2);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_2954_85_end: ;
}
void Frames::event_func_21958()
{
    // event 2955_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2955_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2955_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (580))) goto event_2955_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2955_85_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(16));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        media.play(str_data_voices_42+global_strings->get(11)+str_ma_ma_en_04_ogg_355, 18-1);
    }
    event_2955_85_end: ;
}
void Frames::event_func_21959()
{
    // event 2956_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2956_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2956_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (580))) goto event_2956_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2956_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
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
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2956_85_end: ;
}
void Frames::event_func_21960()
{
    // event 2957_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2957_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_2957_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (1200))) goto event_2957_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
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
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2957_85_end: ;
}
void Frames::event_func_21961()
{
    // event 2958_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2958_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2958_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2958_85_end: ;
}
void Frames::event_func_21962()
{
    // event 2959_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2959_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_2959_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2959_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_y(frame_top()+20);
        npcshieldguard_4104_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(136, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_npcshieldguard_4134(244, 3528), 3);
            npcshieldguard_4104_instances.add_back();
        }
        ((Active*)get_instance(npcdinnerneera_4235_instances))->set_visible(true);
            group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 2508);
    }
    event_2959_85_end: ;
}
void Frames::event_func_21963()
{
    // event 2960_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2960_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2960_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 0.5);
    }
    event_2960_85_end: ;
}
void Frames::event_func_21964()
{
    // event 2961_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2961_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2961_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2961_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2961_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_ma_ma_en_05_ogg_356, 18-1);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(17));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2961_85_end: ;
}
void Frames::event_func_21965()
{
    // event 2962_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2962_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_2962_85_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_2962_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2962_85_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 550);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2962_85_end: ;
}
void Frames::event_func_21966()
{
    // event 2963_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2963_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_2963_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (540))) goto event_2963_85_end;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_text(((Text*)get_instance(subtitledata_3448_instances))->get_paragraph(18));
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(true);
    }
    event_2963_85_end: ;
}
void Frames::event_func_21967()
{
    // event 2964_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2964_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (13))) goto event_2964_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (720))) goto event_2964_85_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadeout_music_4000_166);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_2964_85_end: ;
}
void Frames::event_func_21968()
{
    // event 2965_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2965_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2965_85_end;
        if (not_always_2965_85 > loop_count) {
            not_always_2965_85 = loop_count + 2;
            goto event_2965_85_end;
        }
        not_always_2965_85 = loop_count + 2;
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
    
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->move_front();
    }
    event_2965_85_end: ;
}
void Frames::event_func_21969()
{
    // event 2966_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2966_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2966_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.5);
        }
    }
    event_2966_85_end: ;
}
void Frames::event_func_21970()
{
    // event 2967_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2967_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2967_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (200))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2967_85_end;
        if (not_always_2967_85 > loop_count) {
            not_always_2967_85 = loop_count + 2;
            goto event_2967_85_end;
        }
        not_always_2967_85 = loop_count + 2;
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_visible(false);
    }
    event_2967_85_end: ;
}
void Frames::event_func_21971()
{
    // event 2968_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2968_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2968_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (256))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2968_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2968_85_end;
        global_values->set(4, 14);
        next_frame = 15 + 0;    
    
        media.stop_samples();
    }
    event_2968_85_end: ;
}
void Frames::event_func_21972()
{
    // event 2969_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2969_85_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_2969_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (180))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2969_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2969_85_end;
        next_frame = 88 + 0;    
    
        media.stop_samples();
    }
    event_2969_85_end: ;
}
void Frames::event_func_21973()
{
    // event 2970_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2970_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2970_85_end;
        if (!((global_values->get(3)) > (0))) goto event_2970_85_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->flags.enable(4);
    }
    event_2970_85_end: ;
}
void Frames::event_func_21974()
{
    // event 2971_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2971_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(4))) goto event_2971_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (0))) goto event_2971_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_2971_85_end;
        if (!((global_values->get(0)) != (1))) goto event_2971_85_end;
        global_values->set(4, 14);
        next_frame = 15 + 0;    
    
        media.stop_samples();
    }
    event_2971_85_end: ;
}
void Frames::event_func_21975()
{
    // event 2972_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_2972_85_end;
        if (!(((Active*)get_instance(themagister_2128_instances))->alterables->flags.is_on(4))) goto event_2972_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (0))) goto event_2972_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_2972_85_end;
        if (!((global_values->get(0)) == (1))) goto event_2972_85_end;
        media.stop_samples();
        next_frame = 88 + 0;    
    
    }
    event_2972_85_end: ;
}
void Frames::event_func_21976()
{
    // event 2974_85
    {
        if (!(group_main_engine_1)) goto event_2974_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(9))*8);
        {
            FrameObject * parent = ((Active*)get_instance(npcsyntax_2534_instances));
            if (parent == NULL) goto pos_end_2974_85_0;
            ((Active*)get_instance(syntaxprojection1_4215_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_2974_85_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(syntaxprojection1_4215_instances));
            if (parent == NULL) goto pos_end_2974_85_1;
            ((Active*)get_instance(syntaxprojection2_4213_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2974_85_1: ;
        }
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(syntaxprojection1_4215_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(syntaxprojection1_4215_instances))->get_action_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_2974_85_end: ;
}
void Frames::event_func_21977()
{
    // event 2975_85
    {
        if (!(group_main_engine_1)) goto event_2975_85_end;
        if (!(((Active*)get_instance(npcsyntax_2534_instances))->alterables->flags.is_off(1))) goto event_2975_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.add(9, 2);
    }
    event_2975_85_end: ;
}
void Frames::event_func_21978()
{
    // event 2976_85
    {
        if (!(group_main_engine_1)) goto event_2976_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_2976_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2534_instances))->get_y(), 1765));
    }
    event_2976_85_end: ;
}
void Frames::event_func_21979()
{
    // event 2977_85
    {
        if (!(group_main_engine_1)) goto event_2977_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_2977_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (1))) goto event_2977_85_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_2977_85_end: ;
}
void Frames::event_func_21980()
{
    // event 2978_85
    {
        if (!(group_main_engine_1)) goto event_2978_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(11)) == (0))) goto event_2978_85_end;
        if (!((((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(14)) == (-1))) goto event_2978_85_end;
        ((Active*)get_instance(npcsyntax_2534_instances))->set_direction(16);
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2534_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2534_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2532_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_2978_85_end: ;
}
void Frames::event_func_21981()
{
    // event 2979_85
    {
        if (!(group_main_engine_1)) goto event_2979_85_end;
        npcsyntaxleftarm_2532_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2532_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2532_instances.has_selection()) goto event_2979_85_end;
        for (ObjectIterator it(npcsyntaxleftarm_2532_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2979_85_end: ;
}
void Frames::event_func_21982()
{
    // event 2980_85
    {
        if (!(group_main_engine_1)) goto event_2980_85_end;
        npcsyntaxrightarm_2533_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2533_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2533_instances.has_selection()) goto event_2980_85_end;
        for (ObjectIterator it(npcsyntaxrightarm_2533_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2980_85_end: ;
}
void Frames::event_func_21983()
{
    // event 3113_85
    {
        if (!(group_main_engine_1)) goto event_3113_85_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_3113_85_end;
        if (not_always_3113_85 > loop_count) {
            not_always_3113_85 = loop_count + 2;
            goto event_3113_85_end;
        }
        not_always_3113_85 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_3113_85_end: ;
}
void Frames::event_func_21984()
{
    // event 3231_85
    {
        if (!(group_pause_1)) goto event_3231_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_3231_85_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_3231_85_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_3231_85_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_3231_85_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(npcneera_2480_instances))->stop_animation();
        ((Active*)get_instance(themagister_2128_instances))->stop_animation();
        ((Active*)get_instance(gongshield_652_instances))->stop_animation();
        ((Active*)get_instance(npcgong_653_instances))->stop_animation();
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->stop_animation();
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcsgmerc2_4211_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4211_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(syntaxprojection1_4215_instances))->stop_animation();
        ((Active*)get_instance(syntaxprojection2_4213_instances))->stop_animation();
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crowd_4246_instances.clear_selection();
        for (ObjectIterator it(crowd_4246_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstonebig_4217_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4217_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_472_instances))->move_front();
        ((Active*)get_instance(crystal_474_instances))->move_front();
        ((Active*)get_instance(npcmayor_4060_instances))->stop_animation();
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcdinnercarol_4228_instances))->stop_animation();
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->stop_animation();
        ((Active*)get_instance(npcdinnermilla_4225_instances))->stop_animation();
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->stop_animation();
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->stop_animation();
        ((Active*)get_instance(npcdinnertorque_4229_instances))->stop_animation();
        ((Active*)get_instance(npcfallenhero_4227_instances))->stop_animation();
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bathfiller_4234_instances))->stop_animation();
        for (ObjectIterator it(floorcandle2_4233_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npclilacbath_4232_instances))->stop_animation();
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->stop_animation();
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_3231_85_end: ;
}
void Frames::event_func_21985()
{
    // event 3232_85
    bool or_result_3232_85 = false;
    bool or_temp_result_3232_85_0 = false;
    {
        if (!(group_pause_1)) goto or_event_3232_85_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_3232_85_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_3232_85_0_end;
        or_result_3232_85 = true;
        or_temp_result_3232_85_0 = true;
    }
    or_event_3232_85_0_end: ;
    // event 3232_85
    bool or_temp_result_3232_85_1 = false;
    {
        if (!(group_pause_1)) goto or_event_3232_85_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_3232_85_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_3232_85_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_3232_85_1_end;
        or_result_3232_85 = true;
        or_temp_result_3232_85_1 = true;
        or_event_3232_85_1_end: ;
        if (!or_result_3232_85) goto or_final_or_event_3232_85_1_end;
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
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        ((Active*)get_instance(npcgong_653_instances))->start_animation();
        ((Active*)get_instance(gongshield_652_instances))->start_animation();
        ((Active*)get_instance(npcneera_2480_instances))->start_animation();
        ((Active*)get_instance(themagister_2128_instances))->start_animation();
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->start_animation();
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcsgmerc2_4211_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc2_4211_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(syntaxprojection1_4215_instances))->start_animation();
        ((Active*)get_instance(syntaxprojection2_4213_instances))->start_animation();
        syntaxprojection3_4216_instances.clear_selection();
        for (ObjectIterator it(syntaxprojection3_4216_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        crowd_4246_instances.clear_selection();
        for (ObjectIterator it(crowd_4246_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        kingdomstonebig_4217_instances.clear_selection();
        for (ObjectIterator it(kingdomstonebig_4217_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcdisgruntledservant_4254_instances.clear_selection();
        for (ObjectIterator it(npcdisgruntledservant_4254_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcdinnermilla_4225_instances))->start_animation();
        ((Active*)get_instance(npcdinnerlilac_4222_instances))->start_animation();
        ((Active*)get_instance(npcdinnercarol_4228_instances))->start_animation();
        ((Active*)get_instance(npcmayor_4060_instances))->start_animation();
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcdinnerlilac2_4223_instances))->start_animation();
        ((Active*)get_instance(npcdinnercarol2_4224_instances))->start_animation();
        ((Active*)get_instance(npcdinnertorque_4229_instances))->start_animation();
        ((Active*)get_instance(npcfallenhero_4227_instances))->start_animation();
        effectzaobuff_4057_instances.clear_selection();
        for (ObjectIterator it(effectzaobuff_4057_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bathfiller_4234_instances))->start_animation();
        for (ObjectIterator it(floorcandle2_4233_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npclilacbath_4232_instances))->start_animation();
        npchologram1_3083_instances.clear_selection();
        for (ObjectIterator it(npchologram1_3083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npchologram2_3097_instances.clear_selection();
        for (ObjectIterator it(npchologram2_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        npcpangu_3096_instances.clear_selection();
        for (ObjectIterator it(npcpangu_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterfallback_1032_instances.clear_selection();
        for (ObjectIterator it(waterfallback_1032_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterfallfront_1077_instances.clear_selection();
        for (ObjectIterator it(waterfallfront_1077_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcshellduck_552_instances))->start_animation();
        npcserpentine_965_instances.clear_selection();
        for (ObjectIterator it(npcserpentine_965_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        endingsparkle_597_instances.clear_selection();
        for (ObjectIterator it(endingsparkle_597_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_3232_85_1_end: ;
}
void Frames::event_func_21986()
{
    // event 3239_85
    {
        if (!(group_pause_1)) goto event_3239_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3239_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3239_85_end;
        if (!((global_values->get(4)) <= (0))) goto event_3239_85_end;
        next_frame = 15 + 0;    
    
        global_values->set(4, 11);
        media.stop_samples();
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3239_85_end: ;
}
void Frames::event_func_21987()
{
    // event 3240_85
    {
        if (!(group_pause_1)) goto event_3240_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3240_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3240_85_end;
        if (!((global_values->get(4)) > (0))) goto event_3240_85_end;
        if (!((global_values->get(4)) < (4))) goto event_3240_85_end;
        next_frame = 14 + 0;    
    
        global_values->set(4, 12);
        media.stop_samples();
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3240_85_end: ;
}
void Frames::event_func_21988()
{
    // event 3241_85
    {
        if (!(group_pause_1)) goto event_3241_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3241_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3241_85_end;
        if (!((global_values->get(4)) == (4))) goto event_3241_85_end;
        global_values->set(4, 5);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3241_85_end: ;
}
void Frames::event_func_21989()
{
    // event 3242_85
    {
        if (!(group_pause_1)) goto event_3242_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3242_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3242_85_end;
        if (!((global_values->get(4)) == (5))) goto event_3242_85_end;
        global_values->set(4, 6);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3242_85_end: ;
}
void Frames::event_func_21990()
{
    // event 3243_85
    {
        if (!(group_pause_1)) goto event_3243_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3243_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3243_85_end;
        if (!((global_values->get(4)) == (6))) goto event_3243_85_end;
        global_values->set(4, 99);
        next_frame = 35 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3243_85_end: ;
}
void Frames::event_func_21991()
{
    // event 3244_85
    {
        if (!(group_pause_1)) goto event_3244_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3244_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3244_85_end;
        if (!((global_values->get(4)) == (7))) goto event_3244_85_end;
        global_values->set(4, 0);
        next_frame = 35 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3244_85_end: ;
}
void Frames::event_func_21992()
{
    // event 3245_85
    {
        if (!(group_pause_1)) goto event_3245_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3245_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3245_85_end;
        if (!((global_values->get(4)) == (8))) goto event_3245_85_end;
        global_values->set(4, 9);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3245_85_end: ;
}
void Frames::event_func_21993()
{
    // event 3246_85
    {
        if (!(group_pause_1)) goto event_3246_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3246_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3246_85_end;
        if (!((global_values->get(4)) == (9))) goto event_3246_85_end;
        global_values->set(4, 10);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3246_85_end: ;
}
void Frames::event_func_21994()
{
    // event 3247_85
    {
        if (!(group_pause_1)) goto event_3247_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3247_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3247_85_end;
        if (!((global_values->get(4)) == (10))) goto event_3247_85_end;
        global_values->set(4, 11);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3247_85_end: ;
}
void Frames::event_func_21995()
{
    // event 3248_85
    {
        if (!(group_pause_1)) goto event_3248_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3248_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3248_85_end;
        if (!((global_values->get(4)) == (11))) goto event_3248_85_end;
        global_values->set(4, 0);
        next_frame = 39 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3248_85_end: ;
}
void Frames::event_func_21996()
{
    // event 3249_85
    {
        if (!(group_pause_1)) goto event_3249_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3249_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3249_85_end;
        if (!((global_values->get(4)) == (12))) goto event_3249_85_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 10);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_3249_85_end: ;
}
void Frames::event_func_21997()
{
    // event 3250_85
    {
        if (!(group_pause_1)) goto event_3250_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3250_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3250_85_end;
        if (!((global_values->get(4)) == (13))) goto event_3250_85_end;
        if (!((global_values->get(1)) == (0))) goto event_3250_85_end;
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3250_85_end: ;
}
void Frames::event_func_21998()
{
    // event 3251_85
    {
        if (!(group_pause_1)) goto event_3251_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3251_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3251_85_end;
        if (!((global_values->get(4)) == (13))) goto event_3251_85_end;
        if (!((global_values->get(1)) != (0))) goto event_3251_85_end;
        global_values->set(4, 14);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3251_85_end: ;
}
void Frames::event_func_21999()
{
    // event 3252_85
    {
        if (!(group_pause_1)) goto event_3252_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3252_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3252_85_end;
        if (!((global_values->get(4)) == (14))) goto event_3252_85_end;
        global_values->set(4, 0);
        next_frame = 56 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3252_85_end: ;
}
void Frames::event_func_22000()
{
    // event 3253_85
    {
        if (!(group_pause_1)) goto event_3253_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3253_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3253_85_end;
        if (!((global_values->get(4)) == (15))) goto event_3253_85_end;
        global_values->set(4, 17);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3253_85_end: ;
}
void Frames::event_func_22001()
{
    // event 3254_85
    {
        if (!(group_pause_1)) goto event_3254_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3254_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3254_85_end;
        if (!((global_values->get(4)) == (16))) goto event_3254_85_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 0);
        next_frame = 44 + 0;    
    
    }
    event_3254_85_end: ;
}
void Frames::event_func_22002()
{
    // event 3255_85
    {
        if (!(group_pause_1)) goto event_3255_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3255_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3255_85_end;
        if (!((global_values->get(4)) == (17))) goto event_3255_85_end;
        if (!((global_values->get(1)) == (0))) goto event_3255_85_end;
        global_values->set(4, 18);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3255_85_end: ;
}
void Frames::event_func_22003()
{
    // event 3256_85
    {
        if (!(group_pause_1)) goto event_3256_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3256_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3256_85_end;
        if (!((global_values->get(4)) == (17))) goto event_3256_85_end;
        if (!((global_values->get(1)) != (0))) goto event_3256_85_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 0);
        next_frame = 84 + 0;    
    
    }
    event_3256_85_end: ;
}
void Frames::event_func_22004()
{
    // event 3257_85
    {
        if (!(group_pause_1)) goto event_3257_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3257_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3257_85_end;
        if (!((global_values->get(4)) == (18))) goto event_3257_85_end;
        global_values->set(4, 19);
        next_frame = (index+1-0)-1 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3257_85_end: ;
}
void Frames::event_func_22005()
{
    // event 3258_85
    {
        if (!(group_pause_1)) goto event_3258_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_3258_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3258_85_end;
        if (!((global_values->get(4)) == (19))) goto event_3258_85_end;
        global_values->set(4, 0);
        next_frame = 50 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_3258_85_end: ;
}
void Frames::event_func_22006()
{
    // event 3259_85
    {
        if (!(group_pause_1)) goto event_3259_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_3259_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3259_85_end;
        if (!((global_values->get(4)) == (20))) goto event_3259_85_end;
        global_values->set(4, 0);
        next_frame = 87 + 0;    
    
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3259_85_end: ;
}
void Frames::event_func_22007()
{
    // event 3260_85
    {
        if (!(group_pause_1)) goto event_3260_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_3260_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3260_85_end;
        if (!((global_values->get(4)) == (21))) goto event_3260_85_end;
        if (!((global_values->get(0)) != (1))) goto event_3260_85_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        global_values->set(4, 14);
        next_frame = 15 + 0;    
    
        media.stop_samples();
    }
    event_3260_85_end: ;
}
void Frames::event_func_22008()
{
    // event 3261_85
    {
        if (!(group_pause_1)) goto event_3261_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_3261_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3261_85_end;
        if (!((global_values->get(4)) == (21))) goto event_3261_85_end;
        if (!((global_values->get(0)) == (1))) goto event_3261_85_end;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
        next_frame = 88 + 0;    
    
    }
    event_3261_85_end: ;
}
void Frames::event_func_22009()
{
    // event 3262_85
    {
        if (!(group_pause_1)) goto event_3262_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) >= (3))) goto event_3262_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3262_85_end;
        if (!((global_values->get(4)) >= (22))) goto event_3262_85_end;
        if (!((global_values->get(4)) <= (23))) goto event_3262_85_end;
        next_frame = 79 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 9);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3262_85_end: ;
}
void Frames::event_func_22010()
{
    // event 3263_85
    {
        if (!(group_pause_1)) goto event_3263_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3263_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3263_85_end;
        if (!((global_values->get(4)) < (4))) goto event_3263_85_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3263_85_end: ;
}
void Frames::event_func_22011()
{
    // event 3264_85
    {
        if (!(group_pause_1)) goto event_3264_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3264_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3264_85_end;
        if (!((global_values->get(4)) >= (4))) goto event_3264_85_end;
        if (!((global_values->get(4)) <= (7))) goto event_3264_85_end;
        next_frame = 35 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3264_85_end: ;
}
void Frames::event_func_22012()
{
    // event 3265_85
    {
        if (!(group_pause_1)) goto event_3265_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3265_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3265_85_end;
        if (!((global_values->get(4)) >= (8))) goto event_3265_85_end;
        if (!((global_values->get(4)) <= (12))) goto event_3265_85_end;
        next_frame = 39 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_3265_85_end: ;
}
void Frames::event_func_22013()
{
    // event 3266_85
    {
        if (!(group_pause_1)) goto event_3266_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3266_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3266_85_end;
        if (!((global_values->get(4)) == (13))) goto event_3266_85_end;
        if (!((global_values->get(1)) == (0))) goto event_3266_85_end;
        next_frame = 44 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3266_85_end: ;
}
void Frames::event_func_22014()
{
    // event 3267_85
    {
        if (!(group_pause_1)) goto event_3267_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3267_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3267_85_end;
        if (!((global_values->get(4)) == (13))) goto event_3267_85_end;
        if (!((global_values->get(1)) != (0))) goto event_3267_85_end;
        next_frame = 56 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3267_85_end: ;
}
void Frames::event_func_22015()
{
    // event 3268_85
    {
        if (!(group_pause_1)) goto event_3268_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3268_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3268_85_end;
        if (!((global_values->get(4)) >= (14))) goto event_3268_85_end;
        if (!((global_values->get(4)) <= (15))) goto event_3268_85_end;
        next_frame = 56 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3268_85_end: ;
}
void Frames::event_func_22016()
{
    // event 3269_85
    {
        if (!(group_pause_1)) goto event_3269_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3269_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3269_85_end;
        if (!((global_values->get(4)) == (16))) goto event_3269_85_end;
        next_frame = 44 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3269_85_end: ;
}
void Frames::event_func_22017()
{
    // event 3270_85
    {
        if (!(group_pause_1)) goto event_3270_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3270_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3270_85_end;
        if (!((global_values->get(4)) >= (17))) goto event_3270_85_end;
        if (!((global_values->get(4)) <= (19))) goto event_3270_85_end;
        if (!((global_values->get(1)) == (0))) goto event_3270_85_end;
        next_frame = 50 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_3270_85_end: ;
}
void Frames::event_func_22018()
{
    // event 3271_85
    {
        if (!(group_pause_1)) goto event_3271_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3271_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3271_85_end;
        if (!((global_values->get(4)) >= (17))) goto event_3271_85_end;
        if (!((global_values->get(4)) <= (19))) goto event_3271_85_end;
        if (!((global_values->get(1)) != (0))) goto event_3271_85_end;
        next_frame = 87 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3271_85_end: ;
}
void Frames::event_func_22019()
{
    // event 3272_85
    {
        if (!(group_pause_1)) goto event_3272_85_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_3272_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_3272_85_end;
        if (!((global_values->get(4)) >= (22))) goto event_3272_85_end;
        if (!((global_values->get(4)) <= (23))) goto event_3272_85_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_3272_85_end: ;
}
void Frames::handle_frame_86_events()
{
    test_collisions_85();
    event_func_20562();
    event_func_3083();
    event_func_3087();
    event_func_19031();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    event_func_20780();
    event_func_21276();
    if (next_frame != -1) return;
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
    event_func_17908();
    event_func_1697();
    event_func_3063();
    event_func_1699();
    event_func_18988();
    event_func_1701();
    event_func_1702();
    event_func_17909();
    event_func_1704();
    event_func_1705();
    event_func_1706();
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
    if (!group_main_engine_global_methods_player_player_control_actions_manage_actions_1) goto group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end;
    event_func_18989();
    event_func_18990();
    event_func_18991();
    event_func_18992();
    event_func_18993();
    event_func_18994();
    event_func_18995();
    event_func_18996();
    event_func_18997();
    event_func_18998();
    event_func_18999();
    event_func_19000();
    event_func_19001();
    event_func_19002();
    event_func_19003();
    event_func_19004();
    event_func_19005();
    event_func_19006();
    event_func_19007();
    event_func_19008();
    event_func_19009();
    event_func_19010();
    event_func_19011();
    event_func_19012();
    event_func_19013();
    event_func_19014();
    event_func_19015();
    event_func_19016();
    event_func_19017();
    event_func_19018();
    event_func_19019();
    event_func_19020();
    event_func_19021();
    event_func_19022();
    event_func_19023();
    event_func_19024();
    event_func_19025();
    event_func_19026();
    event_func_19027();
    event_func_19028();
    event_func_19029();
    group_main_engine_global_methods_player_player_control_actions_manage_actions_1_end: ;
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
    event_func_17910();
    event_func_17660();
    event_func_17661();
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
    event_func_17911();
    event_func_17912();
    event_func_17913();
    event_func_17914();
    event_func_17915();
    event_func_17916();
    event_func_17917();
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
    event_func_17918();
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
    event_func_17919();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
    event_func_1878();
    event_func_1879();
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_17920();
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
    event_func_19030();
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
    event_func_4100();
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
    event_func_17922();
    event_func_17923();
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_1984();
    event_func_19032();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_19033();
    event_func_1990();
    event_func_17925();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_19034();
    event_func_1994();
    event_func_19035();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_19036();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_19037();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_19038();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_19039();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_19040();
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
    event_func_19041();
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
    event_func_19042();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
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
    event_func_17682();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_17927();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_17928();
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
    event_func_20563();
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
    event_func_17684();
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
    event_func_19044();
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
    event_func_19045();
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
    event_func_19046();
    event_func_2283();
    event_func_19047();
    event_func_19048();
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
    event_func_2322();
    event_func_2323();
    event_func_19049();
    event_func_19050();
    event_func_19051();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_19052();
    event_func_19053();
    event_func_19054();
    event_func_2321();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_17930();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_17931();
    event_func_17932();
    event_func_17933();
    event_func_17934();
    event_func_17935();
    event_func_17936();
    event_func_17937();
    event_func_17938();
    event_func_17939();
    event_func_17940();
    event_func_17941();
    event_func_17942();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_17943();
    event_func_17944();
    event_func_17945();
    event_func_17946();
    event_func_17947();
    event_func_2349();
    event_func_17948();
    event_func_17949();
    event_func_17950();
    event_func_17951();
    event_func_17952();
    event_func_17953();
    event_func_17954();
    event_func_17955();
    event_func_17956();
    event_func_17957();
    event_func_17958();
    event_func_17959();
    event_func_17960();
    event_func_17961();
    event_func_17962();
    event_func_17963();
    event_func_17964();
    event_func_17965();
    event_func_17966();
    event_func_17967();
    event_func_17968();
    event_func_17969();
    event_func_17970();
    event_func_17971();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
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
    event_func_19055();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_19056();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_17972();
    event_func_17973();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_17974();
    event_func_17975();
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
    event_func_17976();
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
    event_func_19057();
    event_func_17977();
    event_func_2555();
    event_func_4116();
    event_func_2557();
    event_func_19058();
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
    event_func_17978();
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
    event_func_17979();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_18407();
    event_func_2600();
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
    event_func_2632();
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
    event_func_19059();
    event_func_19060();
    event_func_2670();
    event_func_2671();
    event_func_19061();
    event_func_19062();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_19063();
    event_func_19064();
    event_func_2679();
    event_func_2680();
    event_func_19065();
    event_func_19066();
    event_func_2683();
    event_func_2684();
    event_func_19067();
    event_func_19068();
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
    event_func_17981();
    event_func_17982();
    event_func_17983();
    event_func_17984();
    event_func_17985();
    event_func_17986();
    if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end;
    event_func_17987();
    event_func_17988();
    event_func_17989();
    event_func_17990();
    event_func_17991();
    event_func_17992();
    event_func_17993();
    event_func_17994();
    event_func_17995();
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end;
    event_func_17996();
    event_func_17997();
    event_func_17998();
    event_func_17999();
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end;
    event_func_18000();
    event_func_18001();
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end;
    event_func_18002();
    event_func_18003();
    event_func_18004();
    event_func_18005();
    event_func_18006();
    event_func_18007();
    event_func_18008();
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end;
    event_func_18009();
    event_func_18010();
    event_func_18011();
    event_func_18012();
    event_func_18013();
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_2734();
    event_func_3288();
    event_func_2736();
    event_func_2737();
    event_func_2738();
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
    event_func_3318();
    event_func_4752();
    event_func_4753();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_20564();
    event_func_5791();
    event_func_20565();
    event_func_20566();
    event_func_20567();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_2802();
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
    event_func_19942();
    event_func_19943();
    event_func_19944();
    event_func_16478();
    event_func_20568();
    event_func_19946();
    event_func_19947();
    event_func_19948();
    event_func_19949();
    event_func_19950();
    event_func_19951();
    event_func_19952();
    event_func_19953();
    event_func_20569();
    event_func_19955();
    event_func_19956();
    event_func_16480();
    event_func_20570();
    event_func_20571();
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
    event_func_19957();
    event_func_19958();
    event_func_20572();
    event_func_19960();
    event_func_19961();
    event_func_19962();
    event_func_19963();
    event_func_19964();
    event_func_19965();
    event_func_19966();
    event_func_19967();
    event_func_20573();
    event_func_19969();
    event_func_19970();
    event_func_16498();
    event_func_20574();
    event_func_20575();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_16499();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1_end: ;
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1) goto group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1_end;
    event_func_20576();
    event_func_20577();
    event_func_20578();
    event_func_20579();
    event_func_20580();
    event_func_20581();
    event_func_20582();
    event_func_20583();
    event_func_20584();
    event_func_20585();
    event_func_20586();
    event_func_20587();
    event_func_20588();
    event_func_20589();
    event_func_20590();
    event_func_20591();
    event_func_20592();
    event_func_20593();
    event_func_20594();
    event_func_20595();
    event_func_20596();
    event_func_20597();
    event_func_20598();
    event_func_20599();
    event_func_20600();
    event_func_20601();
    event_func_20602();
    event_func_20603();
    event_func_20604();
    event_func_20605();
    event_func_20606();
    event_func_20607();
    event_func_20608();
    event_func_20609();
    event_func_20610();
    event_func_20611();
    event_func_20612();
    event_func_20613();
    event_func_20614();
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1_end;
    event_func_20615();
    event_func_20616();
    event_func_20617();
    event_func_20618();
    event_func_20619();
    event_func_20620();
    event_func_20621();
    event_func_20622();
    event_func_20623();
    event_func_20624();
    event_func_20625();
    event_func_20626();
    event_func_20627();
    event_func_20628();
    event_func_20629();
    event_func_20630();
    event_func_20631();
    event_func_20632();
    event_func_20633();
    event_func_20634();
    event_func_20635();
    event_func_20636();
    event_func_20637();
    event_func_20638();
    event_func_20639();
    event_func_20640();
    event_func_20641();
    event_func_20642();
    event_func_20643();
    event_func_20644();
    event_func_20645();
    event_func_20646();
    event_func_20647();
    event_func_20648();
    event_func_20649();
    event_func_20650();
    event_func_20651();
    event_func_20652();
    event_func_20653();
    event_func_20654();
    event_func_20655();
    event_func_20656();
    event_func_20657();
    event_func_20658();
    event_func_20659();
    event_func_20660();
    event_func_20661();
    event_func_20662();
    event_func_20663();
    event_func_20664();
    event_func_20665();
    event_func_20666();
    event_func_20667();
    event_func_20668();
    event_func_20669();
    event_func_20670();
    event_func_20671();
    event_func_20672();
    event_func_20673();
    event_func_20674();
    event_func_20675();
    event_func_20676();
    event_func_20677();
    event_func_20678();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_scene_1_end;
    event_func_20679();
    event_func_20680();
    event_func_20681();
    event_func_20682();
    event_func_20683();
    event_func_20684();
    event_func_20685();
    event_func_20686();
    event_func_20687();
    event_func_20688();
    event_func_20689();
    event_func_20690();
    event_func_20691();
    event_func_20692();
    event_func_20693();
    event_func_20694();
    event_func_20695();
    event_func_20696();
    event_func_20697();
    event_func_20698();
    event_func_20699();
    event_func_20700();
    event_func_20701();
    event_func_20702();
    event_func_20703();
    event_func_20704();
    event_func_20705();
    event_func_20706();
    event_func_20707();
    event_func_20708();
    event_func_20709();
    event_func_20710();
    event_func_20711();
    event_func_20712();
    event_func_20713();
    event_func_20714();
    event_func_20715();
    event_func_20716();
    event_func_20717();
    event_func_20718();
    event_func_20719();
    event_func_20720();
    event_func_20721();
    event_func_20722();
    event_func_20723();
    event_func_20724();
    event_func_20725();
    event_func_20726();
    event_func_20727();
    event_func_20728();
    event_func_20729();
    event_func_20730();
    event_func_20731();
    event_func_20732();
    event_func_20733();
    event_func_20734();
    event_func_20735();
    event_func_20736();
    event_func_20737();
    event_func_20738();
    event_func_20739();
    event_func_20740();
    event_func_20741();
    event_func_20742();
    event_func_20743();
    event_func_20744();
    event_func_20745();
    event_func_20746();
    event_func_20747();
    event_func_20748();
    event_func_20749();
    event_func_20750();
    event_func_20751();
    event_func_20752();
    event_func_20753();
    event_func_20754();
    event_func_20755();
    event_func_20756();
    event_func_20757();
    event_func_20758();
    event_func_20759();
    event_func_20760();
    event_func_20761();
    event_func_20762();
    event_func_20763();
    event_func_20764();
    event_func_20765();
    event_func_20766();
    event_func_20767();
    event_func_20768();
    event_func_20769();
    event_func_20770();
    event_func_20771();
    event_func_20772();
    event_func_20773();
    event_func_20774();
    event_func_20775();
    event_func_20776();
    event_func_20777();
    event_func_20778();
    event_func_20779();
    event_func_20781();
    event_func_20782();
    event_func_20783();
    event_func_20784();
    event_func_20785();
    event_func_20786();
    event_func_20787();
    event_func_20788();
    event_func_20789();
    event_func_20790();
    event_func_20791();
    event_func_20792();
    event_func_20793();
    event_func_20794();
    event_func_20795();
    event_func_20796();
    event_func_20797();
    event_func_20798();
    event_func_20799();
    event_func_20800();
    event_func_20801();
    event_func_20802();
    event_func_20803();
    event_func_20804();
    event_func_20805();
    event_func_20806();
    event_func_20807();
    event_func_20808();
    event_func_20809();
    event_func_20810();
    event_func_20811();
    event_func_20812();
    event_func_20813();
    event_func_20814();
    event_func_20815();
    event_func_20816();
    event_func_20817();
    event_func_20818();
    event_func_20819();
    event_func_20820();
    event_func_20821();
    event_func_20822();
    event_func_20823();
    event_func_20824();
    event_func_20825();
    event_func_20826();
    event_func_20827();
    event_func_20828();
    event_func_20829();
    event_func_20830();
    event_func_20831();
    event_func_20832();
    event_func_20833();
    event_func_20834();
    event_func_20835();
    event_func_20836();
    event_func_20837();
    event_func_20838();
    event_func_20839();
    event_func_20840();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1) goto group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1_end;
    event_func_20841();
    event_func_20842();
    event_func_20843();
    event_func_20844();
    event_func_20845();
    event_func_20846();
    event_func_20847();
    event_func_20848();
    event_func_20849();
    event_func_20850();
    event_func_20851();
    event_func_20852();
    event_func_20853();
    event_func_20854();
    event_func_20855();
    event_func_20856();
    event_func_20857();
    event_func_20858();
    event_func_20859();
    event_func_20860();
    event_func_20861();
    event_func_20862();
    event_func_20863();
    event_func_20864();
    event_func_20865();
    event_func_20866();
    event_func_20867();
    event_func_20868();
    event_func_20869();
    event_func_20870();
    event_func_20871();
    event_func_20872();
    event_func_20873();
    event_func_20874();
    event_func_20875();
    event_func_20876();
    event_func_20877();
    event_func_20878();
    event_func_20879();
    event_func_20880();
    event_func_20881();
    event_func_20882();
    event_func_20883();
    event_func_20884();
    event_func_20885();
    event_func_20886();
    event_func_20887();
    event_func_20888();
    event_func_20889();
    event_func_20890();
    event_func_20891();
    event_func_20892();
    event_func_20893();
    event_func_20894();
    event_func_20895();
    event_func_20896();
    event_func_20897();
    event_func_20898();
    event_func_20899();
    event_func_20900();
    event_func_20901();
    event_func_20902();
    event_func_20903();
    event_func_20904();
    event_func_20905();
    event_func_20906();
    event_func_20907();
    event_func_20908();
    event_func_20909();
    event_func_20909();
    event_func_20909();
    event_func_20910();
    event_func_20910();
    event_func_20910();
    event_func_20910();
    event_func_20911();
    event_func_20912();
    event_func_20913();
    event_func_20914();
    event_func_20915();
    event_func_20916();
    event_func_20917();
    event_func_20918();
    event_func_20919();
    event_func_20920();
    event_func_20921();
    event_func_20922();
    event_func_20923();
    event_func_20924();
    event_func_20925();
    event_func_20926();
    event_func_20927();
    event_func_20928();
    event_func_20929();
    event_func_20930();
    event_func_20931();
    group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1_end: ;
    event_func_20932();
    event_func_20933();
    event_func_20934();
    event_func_20935();
    event_func_20936();
    event_func_20937();
    event_func_20938();
    event_func_20939();
    event_func_20940();
    event_func_20941();
    event_func_20942();
    event_func_20943();
    event_func_20944();
    event_func_20945();
    event_func_20946();
    event_func_20947();
    event_func_20948();
    event_func_20949();
    event_func_20950();
    event_func_20951();
    event_func_20952();
    event_func_20953();
    event_func_20954();
    event_func_20955();
    event_func_20956();
    event_func_20957();
    event_func_20958();
    event_func_20959();
    event_func_20960();
    event_func_20961();
    event_func_20962();
    group_main_engine_level_specific_methods_cutscenes_intro_scene_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1) goto group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1_end;
    event_func_20963();
    event_func_20964();
    event_func_20965();
    event_func_20966();
    event_func_20967();
    event_func_20968();
    event_func_20969();
    event_func_20970();
    event_func_20971();
    event_func_20972();
    event_func_20973();
    event_func_20974();
    event_func_20975();
    event_func_20976();
    event_func_20977();
    event_func_20978();
    event_func_20979();
    event_func_20980();
    event_func_20981();
    group_main_engine_level_specific_methods_cutscenes_kingdom_stone_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1_end;
    event_func_20982();
    event_func_20983();
    event_func_20984();
    event_func_20985();
    event_func_20986();
    event_func_20987();
    event_func_20988();
    event_func_20989();
    event_func_20990();
    event_func_20991();
    event_func_20992();
    event_func_20993();
    event_func_20994();
    event_func_20995();
    event_func_20996();
    event_func_20997();
    event_func_20998();
    event_func_20999();
    event_func_21000();
    event_func_21001();
    event_func_21002();
    event_func_21003();
    event_func_21004();
    event_func_21005();
    event_func_21006();
    event_func_21007();
    event_func_21008();
    event_func_21009();
    event_func_21010();
    event_func_21011();
    event_func_21012();
    event_func_21013();
    event_func_21014();
    event_func_21015();
    event_func_21016();
    event_func_21017();
    event_func_21018();
    event_func_21019();
    event_func_21020();
    event_func_21021();
    event_func_21022();
    event_func_21023();
    event_func_21024();
    event_func_21025();
    event_func_21026();
    event_func_21027();
    event_func_21028();
    event_func_21029();
    event_func_21030();
    event_func_21031();
    event_func_21032();
    event_func_21033();
    event_func_21034();
    event_func_21035();
    event_func_21036();
    event_func_21037();
    event_func_21038();
    event_func_21039();
    event_func_21040();
    event_func_21041();
    group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1_end;
    event_func_21042();
    event_func_21043();
    event_func_21044();
    event_func_21045();
    event_func_21046();
    event_func_21047();
    event_func_21048();
    event_func_21049();
    event_func_21050();
    event_func_21051();
    event_func_21052();
    event_func_21053();
    event_func_21054();
    event_func_21055();
    event_func_21056();
    event_func_21057();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21058();
    event_func_21059();
    event_func_21060();
    event_func_21061();
    event_func_21062();
    event_func_21063();
    event_func_21064();
    event_func_21065();
    event_func_21066();
    event_func_21067();
    event_func_21068();
    event_func_21069();
    event_func_21070();
    event_func_21071();
    event_func_21072();
    event_func_21073();
    event_func_21074();
    event_func_21075();
    event_func_21076();
    event_func_21077();
    event_func_21078();
    event_func_21079();
    event_func_21080();
    event_func_21081();
    event_func_21082();
    event_func_21083();
    event_func_21084();
    event_func_21085();
    event_func_21086();
    event_func_21087();
    event_func_21088();
    event_func_21089();
    event_func_21090();
    event_func_21091();
    event_func_21092();
    event_func_21093();
    event_func_21094();
    event_func_21095();
    event_func_21096();
    event_func_21097();
    event_func_21098();
    event_func_21099();
    event_func_21100();
    event_func_21101();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end;
    event_func_8809();
    event_func_21102();
    event_func_21103();
    event_func_21104();
    event_func_21105();
    event_func_21106();
    event_func_21107();
    event_func_21108();
    event_func_21109();
    event_func_21110();
    event_func_21111();
    event_func_21112();
    event_func_21113();
    event_func_21114();
    event_func_8815();
    event_func_21115();
    event_func_21116();
    event_func_21117();
    event_func_21118();
    event_func_21119();
    event_func_21120();
    event_func_21121();
    event_func_21122();
    event_func_21123();
    event_func_21124();
    event_func_8821();
    event_func_21125();
    event_func_21126();
    event_func_21127();
    event_func_21128();
    event_func_21129();
    event_func_21130();
    event_func_21131();
    event_func_21132();
    event_func_21133();
    event_func_21134();
    event_func_21135();
    event_func_21136();
    event_func_21137();
    event_func_21138();
    event_func_21139();
    event_func_21140();
    event_func_21141();
    event_func_21142();
    event_func_21143();
    event_func_21144();
    event_func_21145();
    event_func_21146();
    event_func_21147();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1) goto group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1_end;
    event_func_21148();
    event_func_21149();
    event_func_21150();
    event_func_21151();
    event_func_21152();
    event_func_21153();
    event_func_21154();
    event_func_21155();
    event_func_21156();
    event_func_21157();
    event_func_21158();
    event_func_21159();
    event_func_21160();
    event_func_21161();
    event_func_21162();
    event_func_21163();
    event_func_21164();
    event_func_21165();
    event_func_21166();
    event_func_21167();
    event_func_21168();
    event_func_21169();
    event_func_21170();
    event_func_21171();
    event_func_21172();
    event_func_21173();
    event_func_21174();
    event_func_21175();
    event_func_21176();
    event_func_21177();
    event_func_21178();
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1) goto group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1_end;
    event_func_21179();
    event_func_21180();
    event_func_21181();
    event_func_21182();
    event_func_21183();
    event_func_21184();
    event_func_21185();
    event_func_21186();
    event_func_21187();
    event_func_21188();
    event_func_21189();
    event_func_21190();
    event_func_21191();
    event_func_21192();
    event_func_21193();
    event_func_21194();
    event_func_21195();
    event_func_21196();
    event_func_21197();
    event_func_21198();
    event_func_21199();
    event_func_21200();
    event_func_21201();
    event_func_21202();
    event_func_21203();
    event_func_21204();
    event_func_21205();
    event_func_21206();
    event_func_21207();
    event_func_21208();
    event_func_21209();
    event_func_21210();
    event_func_21211();
    event_func_21212();
    event_func_21213();
    event_func_21214();
    event_func_21215();
    event_func_21216();
    event_func_21217();
    event_func_21218();
    event_func_21219();
    event_func_21220();
    event_func_21221();
    event_func_21222();
    event_func_21223();
    event_func_21224();
    event_func_21225();
    event_func_21226();
    event_func_21227();
    event_func_21228();
    event_func_21229();
    event_func_21230();
    event_func_21231();
    event_func_21232();
    event_func_21233();
    event_func_21234();
    event_func_21235();
    event_func_21236();
    event_func_21237();
    event_func_21238();
    event_func_21239();
    event_func_21240();
    event_func_21241();
    event_func_21242();
    event_func_21243();
    event_func_21244();
    event_func_21245();
    event_func_21246();
    event_func_21247();
    event_func_21248();
    event_func_21249();
    event_func_21250();
    event_func_21251();
    event_func_21252();
    event_func_21253();
    event_func_21254();
    event_func_21255();
    event_func_21256();
    event_func_21257();
    event_func_21258();
    event_func_21259();
    event_func_21260();
    event_func_21261();
    event_func_21262();
    event_func_21263();
    event_func_21264();
    event_func_21265();
    event_func_21266();
    event_func_21267();
    event_func_21268();
    event_func_21269();
    event_func_21270();
    event_func_21271();
    event_func_21272();
    event_func_21273();
    event_func_21274();
    event_func_21275();
    event_func_21277();
    event_func_21278();
    event_func_21279();
    event_func_21280();
    event_func_21281();
    event_func_21282();
    event_func_21283();
    event_func_21284();
    event_func_21285();
    event_func_21286();
    event_func_21287();
    event_func_21288();
    group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1) goto group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1_end;
    event_func_21289();
    event_func_21290();
    event_func_21291();
    event_func_21292();
    event_func_21293();
    event_func_21294();
    event_func_21295();
    event_func_21296();
    event_func_21297();
    event_func_21298();
    event_func_21299();
    event_func_21300();
    event_func_21301();
    event_func_21302();
    event_func_21303();
    event_func_21304();
    event_func_21305();
    event_func_21306();
    event_func_21307();
    event_func_21308();
    event_func_21309();
    event_func_21310();
    event_func_21311();
    event_func_21312();
    event_func_21313();
    event_func_21314();
    event_func_21315();
    event_func_21316();
    event_func_21317();
    event_func_21318();
    event_func_21319();
    event_func_21320();
    event_func_21321();
    event_func_21322();
    event_func_21323();
    event_func_21324();
    event_func_21325();
    event_func_21326();
    event_func_21327();
    event_func_21328();
    event_func_21329();
    event_func_21330();
    event_func_21331();
    event_func_21332();
    event_func_21333();
    event_func_21334();
    event_func_21335();
    event_func_21336();
    event_func_21337();
    event_func_21338();
    event_func_21339();
    event_func_21340();
    event_func_21341();
    event_func_21342();
    event_func_21343();
    event_func_21344();
    event_func_21345();
    event_func_21346();
    group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1) goto group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1_end;
    event_func_21347();
    event_func_21348();
    event_func_21349();
    event_func_21350();
    event_func_21351();
    event_func_21352();
    event_func_21353();
    event_func_21354();
    event_func_21355();
    event_func_21356();
    event_func_21357();
    event_func_21358();
    event_func_21359();
    event_func_21360();
    event_func_21361();
    event_func_21362();
    event_func_21363();
    event_func_21364();
    event_func_21365();
    event_func_21366();
    event_func_21367();
    event_func_21368();
    event_func_21369();
    event_func_21370();
    event_func_21371();
    event_func_21372();
    event_func_21373();
    event_func_21374();
    group_main_engine_level_specific_methods_cutscenes_milla_s_capture_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1) goto group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1_end;
    event_func_21375();
    event_func_21376();
    event_func_21377();
    event_func_21378();
    event_func_21379();
    event_func_21380();
    event_func_21381();
    event_func_21382();
    event_func_21383();
    event_func_21384();
    event_func_21385();
    event_func_21386();
    event_func_21387();
    event_func_21388();
    event_func_21389();
    event_func_21390();
    event_func_21391();
    event_func_21392();
    event_func_21393();
    event_func_21394();
    event_func_21395();
    event_func_21396();
    event_func_21397();
    event_func_21398();
    event_func_21399();
    event_func_21400();
    event_func_21401();
    event_func_21402();
    event_func_21403();
    event_func_21404();
    event_func_21405();
    event_func_21406();
    event_func_21407();
    event_func_21408();
    event_func_21409();
    event_func_21410();
    event_func_21411();
    event_func_21412();
    event_func_21413();
    event_func_21414();
    event_func_21415();
    event_func_21416();
    event_func_21417();
    event_func_21418();
    event_func_21419();
    group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1_end;
    event_func_21420();
    event_func_21421();
    event_func_21422();
    event_func_21423();
    event_func_21424();
    event_func_21425();
    event_func_21426();
    event_func_21427();
    event_func_21428();
    event_func_21429();
    event_func_21430();
    event_func_21431();
    event_func_21432();
    event_func_21433();
    event_func_21434();
    event_func_21435();
    event_func_21436();
    event_func_21437();
    event_func_21438();
    event_func_21439();
    event_func_21440();
    event_func_21441();
    event_func_21442();
    event_func_21443();
    event_func_21444();
    event_func_21445();
    event_func_21446();
    event_func_21447();
    event_func_21448();
    event_func_21449();
    event_func_21450();
    event_func_21451();
    event_func_21452();
    event_func_21453();
    event_func_21454();
    event_func_21455();
    event_func_21456();
    event_func_21457();
    event_func_21458();
    event_func_21459();
    event_func_21460();
    event_func_21461();
    event_func_21462();
    event_func_21463();
    event_func_21464();
    event_func_21465();
    event_func_21466();
    group_main_engine_level_specific_methods_cutscenes_lilac_s_apology_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1) goto group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1_end;
    event_func_21467();
    event_func_21468();
    event_func_21469();
    event_func_21470();
    event_func_21471();
    event_func_21472();
    event_func_21473();
    event_func_21474();
    event_func_21475();
    event_func_21476();
    event_func_21477();
    event_func_21478();
    event_func_21479();
    event_func_21480();
    event_func_21481();
    event_func_21482();
    event_func_21483();
    event_func_21484();
    event_func_21485();
    event_func_21486();
    event_func_21487();
    event_func_21488();
    event_func_21489();
    event_func_21490();
    event_func_21491();
    event_func_21492();
    event_func_21493();
    event_func_21494();
    event_func_21495();
    event_func_21496();
    event_func_21497();
    event_func_21498();
    group_main_engine_level_specific_methods_cutscenes_brevon_s_briefing_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1) goto group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1_end;
    event_func_21499();
    event_func_21500();
    event_func_21501();
    event_func_21502();
    event_func_21503();
    event_func_21504();
    event_func_21505();
    event_func_21506();
    event_func_21507();
    event_func_21508();
    event_func_21509();
    event_func_21510();
    event_func_21511();
    event_func_21512();
    event_func_21513();
    event_func_21514();
    event_func_21515();
    event_func_21516();
    event_func_21517();
    event_func_21518();
    event_func_21519();
    event_func_21520();
    event_func_21521();
    event_func_21522();
    event_func_21523();
    event_func_21524();
    event_func_21525();
    event_func_21526();
    event_func_21527();
    event_func_21528();
    event_func_21529();
    event_func_21530();
    event_func_21531();
    event_func_21532();
    event_func_21533();
    event_func_21534();
    event_func_21535();
    event_func_21536();
    event_func_21537();
    event_func_21538();
    event_func_21539();
    event_func_21540();
    event_func_21541();
    event_func_21542();
    event_func_21543();
    event_func_21544();
    event_func_21545();
    event_func_21546();
    event_func_21547();
    event_func_21548();
    event_func_21549();
    event_func_21550();
    event_func_21551();
    event_func_21552();
    event_func_21553();
    event_func_21554();
    event_func_21555();
    event_func_21556();
    event_func_21557();
    event_func_21558();
    event_func_21559();
    event_func_21560();
    event_func_21561();
    event_func_21562();
    event_func_21563();
    event_func_21564();
    event_func_21565();
    event_func_21566();
    event_func_21567();
    event_func_21568();
    event_func_21569();
    event_func_21570();
    event_func_21571();
    event_func_21572();
    event_func_21573();
    event_func_21574();
    event_func_21575();
    event_func_21576();
    event_func_21577();
    event_func_21578();
    event_func_21579();
    event_func_21580();
    event_func_21581();
    group_main_engine_level_specific_methods_cutscenes_jade_creek_cave_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_trap_hideout_1) goto group_main_engine_level_specific_methods_cutscenes_trap_hideout_1_end;
    event_func_21582();
    event_func_21583();
    event_func_21584();
    event_func_21585();
    event_func_21586();
    event_func_21587();
    event_func_21588();
    event_func_21589();
    event_func_21590();
    event_func_21591();
    event_func_21592();
    event_func_21593();
    event_func_21594();
    event_func_21595();
    event_func_21596();
    event_func_21597();
    event_func_21598();
    event_func_21599();
    event_func_21600();
    event_func_21601();
    event_func_21602();
    event_func_21603();
    group_main_engine_level_specific_methods_cutscenes_trap_hideout_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1) goto group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1_end;
    event_func_21604();
    event_func_21605();
    event_func_21606();
    event_func_21607();
    event_func_21608();
    event_func_21609();
    event_func_21610();
    event_func_21611();
    event_func_21612();
    event_func_21613();
    event_func_21614();
    event_func_21615();
    event_func_21616();
    event_func_21617();
    event_func_21618();
    group_main_engine_level_specific_methods_cutscenes_enter_team_spade_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1) goto group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1_end;
    event_func_21619();
    event_func_21620();
    event_func_21621();
    event_func_21622();
    event_func_21623();
    event_func_21624();
    event_func_21625();
    event_func_21626();
    event_func_21627();
    event_func_21628();
    event_func_21629();
    event_func_21630();
    event_func_21631();
    event_func_21632();
    event_func_21633();
    event_func_21634();
    event_func_21635();
    event_func_21636();
    event_func_21637();
    event_func_21638();
    event_func_21639();
    event_func_21640();
    event_func_21641();
    event_func_21642();
    event_func_21643();
    event_func_21644();
    event_func_21645();
    event_func_21646();
    event_func_21647();
    event_func_21648();
    event_func_21649();
    event_func_21650();
    event_func_21651();
    event_func_21652();
    event_func_21653();
    event_func_21654();
    event_func_21655();
    event_func_21656();
    event_func_21657();
    event_func_21658();
    event_func_21659();
    event_func_21660();
    event_func_21661();
    event_func_21662();
    event_func_21663();
    event_func_21664();
    event_func_21665();
    event_func_21666();
    event_func_21667();
    event_func_21668();
    event_func_21669();
    event_func_21670();
    event_func_21671();
    event_func_21672();
    event_func_21673();
    event_func_21674();
    event_func_21675();
    event_func_21676();
    event_func_21677();
    event_func_21678();
    event_func_21679();
    event_func_21680();
    event_func_21681();
    event_func_21682();
    event_func_21683();
    event_func_21684();
    event_func_21685();
    event_func_21686();
    event_func_21687();
    event_func_21688();
    event_func_21689();
    event_func_21690();
    event_func_21691();
    event_func_21692();
    event_func_21693();
    event_func_21694();
    event_func_21695();
    event_func_21696();
    event_func_21697();
    event_func_21698();
    event_func_21699();
    event_func_21700();
    event_func_21701();
    event_func_21702();
    event_func_21703();
    event_func_21704();
    event_func_21705();
    event_func_21706();
    event_func_21707();
    event_func_21708();
    event_func_21709();
    event_func_21710();
    event_func_21711();
    event_func_21712();
    event_func_21713();
    event_func_21714();
    event_func_21715();
    event_func_21716();
    event_func_21717();
    event_func_21718();
    event_func_21719();
    event_func_21720();
    event_func_21721();
    event_func_21722();
    group_main_engine_level_specific_methods_cutscenes_thermal_base_implodes_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1_end;
    event_func_21723();
    event_func_21724();
    event_func_21725();
    event_func_21726();
    event_func_21727();
    event_func_21728();
    event_func_21729();
    event_func_21730();
    group_main_engine_level_specific_methods_cutscenes_lilac_s_arrest_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1) goto group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1_end;
    event_func_21731();
    event_func_21732();
    event_func_21733();
    event_func_21734();
    event_func_21735();
    event_func_21736();
    event_func_21737();
    event_func_21738();
    event_func_21739();
    event_func_21740();
    event_func_21741();
    event_func_21742();
    event_func_21743();
    event_func_21744();
    event_func_21745();
    event_func_21746();
    event_func_21747();
    event_func_21748();
    event_func_21749();
    event_func_21750();
    event_func_21751();
    event_func_21752();
    event_func_21753();
    event_func_21754();
    event_func_21755();
    event_func_21756();
    event_func_21757();
    event_func_21758();
    event_func_21759();
    event_func_21760();
    event_func_21761();
    event_func_21762();
    event_func_21763();
    event_func_21764();
    event_func_21765();
    event_func_21766();
    event_func_21767();
    event_func_21768();
    event_func_21769();
    event_func_21770();
    event_func_21771();
    event_func_21772();
    event_func_21773();
    event_func_21774();
    event_func_21775();
    event_func_21776();
    event_func_21777();
    event_func_21778();
    event_func_21779();
    group_main_engine_level_specific_methods_cutscenes_magister_s_mission_to_lilac_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1_end;
    event_func_21780();
    event_func_21781();
    event_func_21782();
    event_func_21783();
    event_func_21784();
    event_func_21785();
    event_func_21786();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1_end;
    event_func_21787();
    event_func_21788();
    event_func_21789();
    event_func_21790();
    event_func_21791();
    event_func_21792();
    event_func_21793();
    event_func_21794();
    event_func_21795();
    event_func_21796();
    event_func_21797();
    event_func_21798();
    event_func_21799();
    event_func_21800();
    event_func_21801();
    event_func_21802();
    event_func_21803();
    event_func_21804();
    event_func_21805();
    event_func_21806();
    event_func_21807();
    event_func_21808();
    event_func_21809();
    event_func_21810();
    event_func_21811();
    event_func_21812();
    event_func_21813();
    event_func_21814();
    event_func_21815();
    event_func_21816();
    event_func_21817();
    event_func_21818();
    event_func_21819();
    event_func_21820();
    event_func_21821();
    event_func_21822();
    event_func_21823();
    event_func_21824();
    event_func_21825();
    event_func_21826();
    event_func_21827();
    event_func_21828();
    event_func_21829();
    event_func_21830();
    event_func_21831();
    event_func_21832();
    event_func_21833();
    event_func_21834();
    event_func_21835();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_dragon_scientist_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1_end;
    event_func_21836();
    event_func_21837();
    event_func_21838();
    event_func_21839();
    event_func_21840();
    event_func_21841();
    event_func_21842();
    event_func_21843();
    event_func_21844();
    event_func_21845();
    event_func_21846();
    event_func_21847();
    event_func_21848();
    event_func_21849();
    event_func_21850();
    event_func_21851();
    event_func_21852();
    event_func_21853();
    event_func_21854();
    event_func_21855();
    event_func_21856();
    event_func_21857();
    event_func_21858();
    event_func_21859();
    event_func_21860();
    event_func_21861();
    event_func_21862();
    event_func_21863();
    event_func_21864();
    event_func_21865();
    event_func_21866();
    event_func_21867();
    event_func_21868();
    event_func_21869();
    event_func_21870();
    event_func_21871();
    event_func_21872();
    if (!group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1) goto group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1_end;
    event_func_21873();
    event_func_21874();
    event_func_21875();
    event_func_21876();
    event_func_21877();
    event_func_21878();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_hologram_grow_1_end: ;
    event_func_21879();
    event_func_21880();
    event_func_21881();
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_implications_1_end: ;
    group_main_engine_level_specific_methods_cutscenes_lilac_the_dragonblood_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_ending_1) goto group_main_engine_level_specific_methods_cutscenes_ending_1_end;
    event_func_21882();
    event_func_21883();
    event_func_21884();
    event_func_21885();
    event_func_21886();
    event_func_21887();
    event_func_21888();
    event_func_21889();
    event_func_21890();
    event_func_21891();
    event_func_21892();
    event_func_21893();
    event_func_21894();
    event_func_21895();
    event_func_21896();
    event_func_21897();
    event_func_21898();
    event_func_21899();
    event_func_21900();
    event_func_21901();
    event_func_21902();
    event_func_21903();
    event_func_21904();
    event_func_21905();
    event_func_21906();
    event_func_21907();
    event_func_21908();
    event_func_21909();
    event_func_21910();
    event_func_21911();
    event_func_21912();
    event_func_21913();
    event_func_21914();
    event_func_21915();
    event_func_21916();
    event_func_21917();
    event_func_21918();
    event_func_21919();
    event_func_21920();
    event_func_21921();
    event_func_21922();
    event_func_21923();
    event_func_21924();
    event_func_21925();
    event_func_21926();
    event_func_21927();
    event_func_21928();
    event_func_21929();
    event_func_21930();
    event_func_21931();
    event_func_21932();
    event_func_21933();
    event_func_21934();
    event_func_21935();
    event_func_21936();
    event_func_21937();
    event_func_21938();
    event_func_21939();
    event_func_21940();
    event_func_21941();
    event_func_21942();
    event_func_21943();
    event_func_21944();
    event_func_21945();
    event_func_21946();
    event_func_21947();
    event_func_21948();
    event_func_21949();
    event_func_21950();
    event_func_21951();
    event_func_21952();
    event_func_21953();
    event_func_21954();
    event_func_21955();
    event_func_21956();
    event_func_21957();
    event_func_21958();
    event_func_21959();
    event_func_21960();
    event_func_21961();
    event_func_21962();
    event_func_21963();
    event_func_21964();
    event_func_21965();
    event_func_21966();
    event_func_21967();
    event_func_21968();
    event_func_21969();
    event_func_21970();
    event_func_21971();
    event_func_21972();
    event_func_21973();
    event_func_21974();
    event_func_21975();
    group_main_engine_level_specific_methods_cutscenes_ending_1_end: ;
    event_func_21976();
    event_func_21977();
    event_func_21978();
    event_func_21979();
    event_func_21980();
    event_func_21981();
    event_func_21982();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_end;
    event_func_18316();
    event_func_18317();
    event_func_18318();
    event_func_18319();
    event_func_18320();
    event_func_18321();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end;
    event_func_18322();
    event_func_18323();
    event_func_18324();
    event_func_18325();
    event_func_18326();
    event_func_18327();
    event_func_18328();
    event_func_18329();
    event_func_18330();
    event_func_18331();
    event_func_18332();
    event_func_18333();
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end;
    event_func_18334();
    event_func_18335();
    event_func_18336();
    event_func_18337();
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end;
    event_func_18338();
    event_func_18339();
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end;
    event_func_18340();
    event_func_18341();
    event_func_18342();
    event_func_18343();
    event_func_18344();
    event_func_18345();
    event_func_18346();
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end;
    event_func_18347();
    event_func_18348();
    event_func_18349();
    event_func_18350();
    event_func_18351();
    event_func_18352();
    event_func_18353();
    event_func_18354();
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end: ;
    event_func_18355();
    event_func_18356();
    event_func_18357();
    event_func_18358();
    event_func_18359();
    event_func_18360();
    event_func_18361();
    event_func_18362();
    event_func_18363();
    event_func_18364();
    event_func_18365();
    group_main_engine_interface_and_post_processing_methods_shields_1_end: ;
    event_func_4037();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_18366();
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
    event_func_17730();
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
    event_func_21983();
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
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_9600();
    event_func_9601();
    event_func_9602();
    event_func_9603();
    event_func_9604();
    event_func_9605();
    event_func_9606();
    event_func_9607();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3586();
    event_func_3587();
    event_func_3588();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_21984();
    event_func_21985();
    event_func_2956();
    event_func_3592();
    event_func_3593();
    event_func_3594();
    event_func_3595();
    event_func_3596();
    event_func_21986();
    event_func_21987();
    event_func_21988();
    event_func_21989();
    event_func_21990();
    event_func_21991();
    event_func_21992();
    event_func_21993();
    event_func_21994();
    event_func_21995();
    event_func_21996();
    event_func_21997();
    event_func_21998();
    event_func_21999();
    event_func_22000();
    event_func_22001();
    event_func_22002();
    event_func_22003();
    event_func_22004();
    event_func_22005();
    event_func_22006();
    event_func_22007();
    event_func_22008();
    event_func_22009();
    event_func_22010();
    event_func_22011();
    event_func_22012();
    event_func_22013();
    event_func_22014();
    event_func_22015();
    event_func_22016();
    event_func_22017();
    event_func_22018();
    event_func_22019();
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
void Frames::handle_frame_86_pre_events()
{
    event_func_2962();
}
void Frames::event_func_22020()
{
    // event 4_85
    {
        if (!(group_main_engine_1)) goto event_4_85_end;
        ((Active*)get_instance(dialogbox_585_instances))->set_x(((Active*)get_instance(dialogbox_585_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogbox2_586_instances))->set_x(((Active*)get_instance(dialogbox2_586_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(dialogarrow_587_instances))->set_x(((Active*)get_instance(dialogarrow_587_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->set_x(((TextBlitter*)get_instance(dialogtext_588_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(dialogtext_588_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(subtitletext_3449_instances))->set_x(((TextBlitter*)get_instance(subtitletext_3449_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_4_85_end: ;
}
void Frames::event_func_22021()
{
    // event 1502_85
    {
        if (!(group_main_engine_1)) goto event_1502_85_end;
        if (!((global_values->get(4)) == (0))) goto event_1502_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1) {
            group_main_engine_level_specific_methods_cutscenes_kingdom_stone_taken_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((SystemBox*)get_instance(daytimesky_4139_instances))->set_visible(false);
    }
    event_1502_85_end: ;
}
void Frames::event_func_22022()
{
    // event 1542_85
    {
        if (!(group_main_engine_1)) goto event_1542_85_end;
        if (!((global_values->get(4)) == (1))) goto event_1542_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_search_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1542_85_end: ;
}
void Frames::event_func_22023()
{
    // event 1607_85
    {
        if (!(group_main_engine_1)) goto event_1607_85_end;
        if (!((global_values->get(4)) == (2))) goto event_1607_85_end;
        if (!group_main_engine_level_specific_methods_cutscenes_intro_scene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_scene_1 = true;
        }
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        brevonmechbackwing_2554_instances.clear_selection();
        spread_value(brevonmechbackwing_2554_instances, 1, 3);
        brevonmechfrontwing_2562_instances.clear_selection();
        spread_value(brevonmechfrontwing_2562_instances, 1, 3);
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 390);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(4086, 2): 'brevonartifact_4086_instances', (2562, 2): 'brevonmechfrontwing_2562_instances', (2559, 2): 'brevonmechtorso_2559_instances', (2554, 2): 'brevonmechbackwing_2554_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        set_random_seed(1);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(inputsp1_21_instances))->alterables->values.set(15, 0);
    }
    event_1607_85_end: ;
}
void Frames::event_func_22024()
{
    // event 1781_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_shade_elite_1)) goto event_1781_85_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1781_85_end: ;
}
void Frames::event_func_22025()
{
    // event 1885_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1885_85_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-300);
        }
    }
    event_1885_85_end: ;
}
void Frames::event_func_22026()
{
    // event 1894_85
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_scene_1)) goto event_1894_85_end;
        bosschoppertail_2230_instances.clear_selection();
        spread_value(bosschoppertail_2230_instances, 0, 0);
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*16);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*16);
        }
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1894_85_end: ;
}
void Frames::event_func_22027()
{
    // event 1921_85
    {
        if (!(group_main_engine_1)) goto event_1921_85_end;
        if (!((global_values->get(4)) > (2))) goto event_1921_85_end;
        qualifier_30.clear_selection();
        for (QualifierIterator it(qualifier_30); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        acidfloor_4256_instances.clear_selection();
        for (ObjectIterator it(acidfloor_4256_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        acidfloorglow_4257_instances.clear_selection();
        for (ObjectIterator it(acidfloorglow_4257_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1921_85_end: ;
}
void Frames::event_func_22028()
{
    // event 1941_85
    {
        if (!(group_main_engine_1)) goto event_1941_85_end;
        if (!((global_values->get(4)) > (3))) goto event_1941_85_end;
        if (!((global_values->get(4)) != (21))) goto event_1941_85_end;
        bosschopperbars_2227_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars_2227_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopperbars2_2228_instances.clear_selection();
        for (ObjectIterator it(bosschopperbars2_2228_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertailblade2_2229_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade2_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertail_2230_instances.clear_selection();
        for (ObjectIterator it(bosschoppertail_2230_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschoppertailblade_2232_instances.clear_selection();
        for (ObjectIterator it(bosschoppertailblade_2232_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopperblade_2233_instances.clear_selection();
        for (ObjectIterator it(bosschopperblade_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosschopper_2231_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2231_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcmercdebris_4220_instances.clear_selection();
        for (ObjectIterator it(npcmercdebris_4220_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerleg2_2118_instances.clear_selection();
        for (ObjectIterator it(bosskujackerleg2_2118_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackertail_2117_instances.clear_selection();
        for (ObjectIterator it(bosskujackertail_2117_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerleg1_2119_instances.clear_selection();
        for (ObjectIterator it(bosskujackerleg1_2119_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerbase_2120_instances.clear_selection();
        for (ObjectIterator it(bosskujackerbase_2120_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerhead2_2121_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead2_2121_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackertailtarget_2122_instances.clear_selection();
        for (ObjectIterator it(bosskujackertailtarget_2122_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerwing1_2123_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing1_2123_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerwing2_2124_instances.clear_selection();
        for (ObjectIterator it(bosskujackerwing2_2124_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerpilot_2125_instances.clear_selection();
        for (ObjectIterator it(bosskujackerpilot_2125_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosskujackerhead_2126_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2126_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcsgmerc_4131_instances.clear_selection();
        for (ObjectIterator it(npcsgmerc_4131_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npckingaxe_4212_instances.clear_selection();
        for (ObjectIterator it(npckingaxe_4212_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcking_4214_instances.clear_selection();
        for (ObjectIterator it(npcking_4214_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1941_85_end: ;
}
void Frames::event_func_22029()
{
    // event 1942_85
    {
        if (!(group_main_engine_1)) goto event_1942_85_end;
        if (!((global_values->get(4)) == (4))) goto event_1942_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_dinner_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1942_85_end: ;
}
void Frames::event_func_22030()
{
    // event 2003_85
    {
        if (!(group_main_engine_1)) goto event_2003_85_end;
        if (!((global_values->get(4)) == (5))) goto event_2003_85_end;
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_s_intruders_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_2003_85_end: ;
}
void Frames::event_func_22031()
{
    // event 2078_85
    {
        if (!(group_main_engine_1)) goto event_2078_85_end;
        if (!((global_values->get(4)) == (6))) goto event_2078_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2078_85_end: ;
}
void Frames::event_func_22032()
{
    // event 2128_85
    {
        if (!(group_main_engine_1)) goto event_2128_85_end;
        if (!((global_values->get(4)) == (7))) goto event_2128_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_ambushed_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(4);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(6);
    }
    event_2128_85_end: ;
}
void Frames::event_func_22033()
{
    // event 2160_85
    {
        if (!(group_main_engine_1)) goto event_2160_85_end;
        if (!((global_values->get(4)) == (8))) goto event_2160_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1) {
            group_main_engine_level_specific_methods_cutscenes_heroes_meet_the_magister_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2160_85_end: ;
}
void Frames::event_func_22034()
{
    // event 2271_85
    {
        if (!(group_main_engine_1)) goto event_2271_85_end;
        if (!((global_values->get(4)) == (9))) goto event_2271_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1) {
            group_main_engine_level_specific_methods_cutscenes_dungeon_escape_plan_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2271_85_end: ;
}
void Frames::event_func_22035()
{
    // event 2330_85
    {
        if (!(group_main_engine_1)) goto event_2330_85_end;
        if (!((global_values->get(4)) == (10))) goto event_2330_85_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        if (!group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1) {
            group_main_engine_level_specific_methods_cutscenes_escape_plan_fail_1 = true;
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_2330_85_end: ;
}
