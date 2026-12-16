#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_22762()
{
    // event 145_90
    {
        if (!(group_main_engine_1)) goto event_145_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_145_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-0.3);
        }
    }
    event_145_90_end: ;
}
void Frames::event_func_22763()
{
    // event 146_90
    {
        if (!(group_main_engine_1)) goto event_146_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_146_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-0.1);
        }
    }
    event_146_90_end: ;
}
void Frames::event_func_22764()
{
    // event 147_90
    {
        if (!(group_main_engine_1)) goto event_147_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (-58))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_147_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.add(3, 4.5);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)*1.5);
        }
    }
    event_147_90_end: ;
}
void Frames::event_func_22765()
{
    // event 148_90
    {
        if (!(group_main_engine_1)) goto event_148_90_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (9))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_148_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+0.1);
        }
    }
    event_148_90_end: ;
}
void Frames::event_func_22766()
{
    // event 149_90
    {
        if (!(group_main_engine_1)) goto event_149_90_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(2)*8, 0));
        }
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->set_x(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(0)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playertorqueship_4315_instances))->alterables->values.get(1)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_149_90_end: ;
}
void Frames::event_func_22767()
{
    // event 150_90
    {
        if (!(group_main_engine_1)) goto event_150_90_end;
        effectspeedline_2039_instances.clear_selection();
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (30))) { it.deselect(); continue; }
        }
        if (!effectspeedline_2039_instances.has_selection()) goto event_150_90_end;
        for (ObjectIterator it(effectspeedline_2039_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_150_90_end: ;
}
void Frames::event_func_22768()
{
    // event 154_90
    {
        if (!(group_main_engine_1)) goto event_154_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(40);
        }
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->blend_color.set_semi_transparency(40);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y());
        }
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()+28);
        }
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6), 999));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(7, get_min(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7), 999));
        ((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.set(8, get_min(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8), 999));
    }
    event_154_90_end: ;
}
void Frames::event_func_22769()
{
    // event 155_90
    {
        if (!(group_main_engine_1)) goto event_155_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_155_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(20);
        }
    }
    event_155_90_end: ;
}
void Frames::event_func_22770()
{
    // event 156_90
    {
        if (!(group_main_engine_1)) goto event_156_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_156_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_156_90_end: ;
}
void Frames::event_func_22771()
{
    // event 157_90
    {
        if (!(group_main_engine_1)) goto event_157_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_157_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26));
        }
    }
    event_157_90_end: ;
}
void Frames::event_func_22772()
{
    // event 158_90
    {
        if (!(group_main_engine_1)) goto event_158_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_158_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27));
        }
    }
    event_158_90_end: ;
}
void Frames::event_func_22773()
{
    // event 159_90
    {
        if (!(group_main_engine_1)) goto event_159_90_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_159_90_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(6));
        }
    }
    event_159_90_end: ;
}
void Frames::event_func_22774()
{
    // event 160_90
    {
        if (!(group_main_engine_1)) goto event_160_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_160_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28));
        }
    }
    event_160_90_end: ;
}
void Frames::event_func_22775()
{
    // event 161_90
    {
        if (!(group_main_engine_1)) goto event_161_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_161_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29));
        }
    }
    event_161_90_end: ;
}
void Frames::event_func_22776()
{
    // event 162_90
    {
        if (!(group_main_engine_1)) goto event_162_90_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_162_90_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(7));
        }
    }
    event_162_90_end: ;
}
void Frames::event_func_22777()
{
    // event 163_90
    {
        if (!(group_main_engine_1)) goto event_163_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_163_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30));
        }
    }
    event_163_90_end: ;
}
void Frames::event_func_22778()
{
    // event 164_90
    {
        if (!(group_main_engine_1)) goto event_164_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_164_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31));
        }
    }
    event_164_90_end: ;
}
void Frames::event_func_22779()
{
    // event 165_90
    {
        if (!(group_main_engine_1)) goto event_165_90_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_directions(4))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_165_90_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(((Active*)get_instance(playerskintorquearm_466_instances))->alterables->values.get(8));
        }
    }
    event_165_90_end: ;
}
void Frames::event_func_22780()
{
    // event 166_90
    {
        if (!(group_main_engine_1)) goto event_166_90_end;
        guiweaponslot_478_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)*2+1))) { it.deselect(); continue; }
        }
        if (!guiweaponslot_478_instances.has_selection()) goto event_166_90_end;
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_min(((Active*)*it)->alterables->values.get(3)/MathHelper()/2, 4)%MathHelper()%3);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(guiweaponslot_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 30));
        }
    }
    event_166_90_end: ;
}
void Frames::event_func_22781()
{
    // event 167_90
    {
        if (!(group_main_engine_1)) goto event_167_90_end;
        guiammo_347_instances.clear_selection();
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            if (!(((Counter*)(*it))->test_direction(((Active*)get_instance(playerskintorque_467_instances))->alterables->values.get(3)-1))) { it.deselect(); continue; }
        }
        if (!guiammo_347_instances.has_selection()) goto event_167_90_end;
        for (ObjectIterator it(guiammo_347_instances); !it.end(); ++it) {
            ((Counter*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_167_90_end: ;
}
void Frames::event_func_22782()
{
    // event 168_90
    {
        if (!(group_main_engine_1)) goto event_168_90_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_168_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_168_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_168_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_168_90_end;
        FrameObject * single_instance_168_90_0; single_instance_168_90_0 = pick_random(qualifier_20);
        if (single_instance_168_90_0 == NULL) goto event_168_90_end;
        ((Active*)((Active*)single_instance_168_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_168_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_168_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_168_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_168_90_end: ;
}
void Frames::event_func_22783()
{
    // event 170_90
    {
        if (!(group_main_engine_1)) goto event_170_90_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(10)) <= (0))) goto event_170_90_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_170_90_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_170_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_170_90_end;
        FrameObject * single_instance_170_90_0; single_instance_170_90_0 = pick_random(qualifier_20);
        if (single_instance_170_90_0 == NULL) goto event_170_90_end;
        ((Active*)((Active*)single_instance_170_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_170_90_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_170_90_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_170_90_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_170_90_end: ;
}
void Frames::event_func_22784()
{
    // event 174_90
    {
        if (!(group_main_engine_1)) goto event_174_90_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_174_90_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_174_90_end: ;
}
void Frames::event_func_22785()
{
    // event 178_90
    {
        if (!(group_main_engine_1)) goto event_178_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_178_90_end;
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_178_90_end: ;
}
void Frames::event_func_22786()
{
    // event 179_90
    {
        if (!(group_main_engine_1)) goto event_179_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*8);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_179_90_end: ;
}
void Frames::event_func_22787()
{
    // event 180_90
    {
        if (!(group_main_engine_1)) goto event_180_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_180_90_end;
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.add(5, 5);
        }
    }
    event_180_90_end: ;
}
void Frames::event_func_22788()
{
    // event 181_90
    {
        if (!(group_main_engine_1)) goto event_181_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (30))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_181_90_end;
        FrameObject * single_instance_181_90_0; single_instance_181_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspaceorb_4349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_181_90_0 == NULL)
                    single_instance_181_90_0 = new_obj;
            }
        }
        if (single_instance_181_90_0 == NULL) {
            single_instance_181_90_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_181_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_181_90_0))->alterables->values.set(3, ((Active*)single_instance_181_90_0)->get_x());
        ((Active*)((Active*)single_instance_181_90_0))->alterables->values.set(4, ((Active*)single_instance_181_90_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
        ((Active*)((Active*)single_instance_181_90_0))->alterables->values.set(6, 0.25);
    }
    event_181_90_end: ;
}
void Frames::event_func_22789()
{
    // event 182_90
    {
        if (!(group_main_engine_1)) goto event_182_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (35))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_182_90_end;
        FrameObject * single_instance_182_90_0; single_instance_182_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspaceorb_4349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_182_90_0 == NULL)
                    single_instance_182_90_0 = new_obj;
            }
        }
        if (single_instance_182_90_0 == NULL) {
            single_instance_182_90_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_182_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_182_90_0))->alterables->values.set(3, ((Active*)single_instance_182_90_0)->get_x());
        ((Active*)((Active*)single_instance_182_90_0))->alterables->values.set(4, ((Active*)single_instance_182_90_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
    }
    event_182_90_end: ;
}
void Frames::event_func_22790()
{
    // event 183_90
    {
        if (!(group_main_engine_1)) goto event_183_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (40))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_183_90_end;
        FrameObject * single_instance_183_90_0; single_instance_183_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspaceorb_4349_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyorbshot_3313(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_183_90_0 == NULL)
                    single_instance_183_90_0 = new_obj;
            }
        }
        if (single_instance_183_90_0 == NULL) {
            single_instance_183_90_0 = add_object(create_enemyorbshot_3313(0, 0), 0);
            single_instance_183_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_183_90_0))->alterables->values.set(3, ((Active*)single_instance_183_90_0)->get_x());
        ((Active*)((Active*)single_instance_183_90_0))->alterables->values.set(4, ((Active*)single_instance_183_90_0)->get_y());
        media.play_id(SOUND_BLASTER_E_327, -1, 1);
        ((Active*)((Active*)single_instance_183_90_0))->alterables->values.set(6, -0.25);
    }
    event_183_90_end: ;
}
void Frames::event_func_22791()
{
    // event 184_90
    {
        if (!(group_main_engine_1)) goto event_184_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_184_90_end;
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -60);
        }
    }
    event_184_90_end: ;
}
void Frames::event_func_22792()
{
    // event 185_90
    {
        if (!(group_main_engine_1)) goto event_185_90_end;
        playerprojectile_337_instances.clear_selection();
        enemyorbshot_3313_instances.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, enemyorbshot_3313_instances)) goto event_185_90_end;
        FrameObject * single_instance_185_90_0; single_instance_185_90_0 = pick_random(enemyorbshot_3313_instances);
        if (single_instance_185_90_0 == NULL) goto event_185_90_end;
        ((Active*)((Active*)single_instance_185_90_0))->destroy();
        FrameObject * single_instance_185_90_1; single_instance_185_90_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_185_90_0)->x + 0, ((Active*)single_instance_185_90_0)->y + 0), ((Active*)single_instance_185_90_0)->layer);
            if (single_instance_185_90_1 == NULL)
                single_instance_185_90_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_185_90_1))->set_scale(0.3);
    }
    event_185_90_end: ;
}
void Frames::event_func_22793()
{
    // event 186_90
    {
        if (!(group_main_engine_1)) goto event_186_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_186_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4349, 2): 'enemyspaceorb_4349_instances'}
    }
    event_186_90_end: ;
}
void Frames::event_func_22794()
{
    // event 188_90
    {
        if (!(group_main_engine_1)) goto event_188_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_188_90_end;
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_188_90_end: ;
}
void Frames::event_func_22795()
{
    // event 189_90
    {
        if (!(group_main_engine_1)) goto event_189_90_end;
        enemyspaceorb_4349_instances.clear_selection();
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemyspaceorb_4349_instances.has_selection()) goto event_189_90_end;
        for (ObjectIterator it(enemyspaceorb_4349_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_189_90_end: ;
}
void Frames::event_func_22796()
{
    // event 191_90
    {
        if (!(group_main_engine_1)) goto event_191_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_191_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_191_90_end: ;
}
void Frames::event_func_22797()
{
    // event 192_90
    {
        if (!(group_main_engine_1)) goto event_192_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*8);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_192_90_end: ;
}
void Frames::event_func_22798()
{
    // event 193_90
    {
        if (!(group_main_engine_1)) goto event_193_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_193_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_193_90_end: ;
}
void Frames::event_func_22799()
{
    // event 194_90
    {
        if (!(group_main_engine_1)) goto event_194_90_end;
        enemyasteroid_4332_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(enemyasteroid_4332_instances, playerhitbox_4348_instances)) goto event_194_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_194_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_194_90_end: ;
}
void Frames::event_func_22800()
{
    // event 195_90
    {
        if (!(group_main_engine_1)) goto event_195_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_195_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4332, 2): 'enemyasteroid_4332_instances'}
    }
    event_195_90_end: ;
}
void Frames::event_func_22801()
{
    // event 197_90
    {
        if (!(group_main_engine_1)) goto event_197_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_197_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_197_90_0; single_instance_197_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyasteroid_4332_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_197_90_0 == NULL)
                    single_instance_197_90_0 = new_obj;
            }
        }
        if (single_instance_197_90_0 == NULL) {
            single_instance_197_90_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_197_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_197_90_0))->alterables->values.set(7, 0.5);
        ((Active*)((Active*)single_instance_197_90_0))->alterables->values.set(6, 8);
    }
    event_197_90_end: ;
}
void Frames::event_func_22802()
{
    // event 198_90
    {
        if (!(group_main_engine_1)) goto event_198_90_end;
        enemyasteroid_4332_instances.clear_selection();
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_198_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_198_90_end: ;
}
void Frames::event_func_22803()
{
    // event 200_90
    {
        if (!(group_main_engine_1)) goto event_200_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_200_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_200_90_end: ;
}
void Frames::event_func_22804()
{
    // event 201_90
    {
        if (!(group_main_engine_1)) goto event_201_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*8);
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_201_90_end: ;
}
void Frames::event_func_22805()
{
    // event 202_90
    {
        if (!(group_main_engine_1)) goto event_202_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_202_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+0.5, 0);
        }
    }
    event_202_90_end: ;
}
void Frames::event_func_22806()
{
    // event 203_90
    {
        if (!(group_main_engine_1)) goto event_203_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(enemybigasteroid_4350_instances, playerhitbox_4348_instances)) goto event_203_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_203_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_203_90_end: ;
}
void Frames::event_func_22807()
{
    // event 204_90
    {
        if (!(group_main_engine_1)) goto event_204_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_204_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4350, 2): 'enemybigasteroid_4350_instances'}
    }
    event_204_90_end: ;
}
void Frames::event_func_22808()
{
    // event 210_90
    {
        if (!(group_main_engine_1)) goto event_210_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_210_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_210_90_end: ;
}
void Frames::event_func_22809()
{
    // event 211_90
    {
        if (!(group_main_engine_1)) goto event_211_90_end;
        enemybigasteroid_4350_instances.clear_selection();
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_211_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_211_90_end: ;
}
void Frames::event_func_22810()
{
    // event 213_90
    {
        if (!(group_main_engine_1)) goto event_213_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_213_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 5);
        }
    }
    event_213_90_end: ;
}
void Frames::event_func_22811()
{
    // event 214_90
    {
        if (!(group_main_engine_1)) goto event_214_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_214_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_214_90_end: ;
}
void Frames::event_func_22812()
{
    // event 215_90
    {
        if (!(group_main_engine_1)) goto event_215_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        spread_value(enemybladewormspawnpoint_4333_instances, 0, 0);
    }
    event_215_90_end: ;
}
void Frames::event_func_22813()
{
    // event 216_90
    {
        if (!(group_main_engine_1)) goto event_216_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_216_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_216_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_216_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_216_90_0: ;
        }
    }
    event_216_90_end: ;
}
void Frames::event_func_22814()
{
    // event 217_90
    {
        if (!(group_main_engine_1)) goto event_217_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_217_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (12))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_217_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_217_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_217_90_0: ;
        }
    }
    event_217_90_end: ;
}
void Frames::event_func_22815()
{
    // event 218_90
    {
        if (!(group_main_engine_1)) goto event_218_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (18))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_218_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (18))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_218_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_218_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_218_90_0: ;
        }
    }
    event_218_90_end: ;
}
void Frames::event_func_22816()
{
    // event 219_90
    {
        if (!(group_main_engine_1)) goto event_219_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (24))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_219_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (24))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_219_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_219_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_219_90_0: ;
        }
    }
    event_219_90_end: ;
}
void Frames::event_func_22817()
{
    // event 220_90
    {
        if (!(group_main_engine_1)) goto event_220_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (30))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_220_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (30))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_220_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_220_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_220_90_0: ;
        }
    }
    event_220_90_end: ;
}
void Frames::event_func_22818()
{
    // event 221_90
    {
        if (!(group_main_engine_1)) goto event_221_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (36))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_221_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (36))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_221_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_221_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_221_90_0: ;
        }
    }
    event_221_90_end: ;
}
void Frames::event_func_22819()
{
    // event 222_90
    {
        if (!(group_main_engine_1)) goto event_222_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (42))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_222_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (42))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_222_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_222_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_222_90_0: ;
        }
    }
    event_222_90_end: ;
}
void Frames::event_func_22820()
{
    // event 223_90
    {
        if (!(group_main_engine_1)) goto event_223_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (48))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_223_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (48))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_223_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybladewormspawnpoint_4333_instances, it.current_index));
            if (parent == NULL) goto pos_end_223_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_223_90_0: ;
        }
    }
    event_223_90_end: ;
}
void Frames::event_func_22821()
{
    // event 224_90
    {
        if (!(group_main_engine_1)) goto event_224_90_end;
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (54))) { it.deselect(); continue; }
        }
        if (!enemybladewormspawnpoint_4333_instances.has_selection()) goto event_224_90_end;
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_224_90_end: ;
}
void Frames::event_func_22822()
{
    // event 225_90
    {
        if (!(group_main_engine_1)) goto event_225_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(8)-90, 0);
        }
    }
    event_225_90_end: ;
}
void Frames::event_func_22823()
{
    // event 226_90
    {
        if (!(group_main_engine_1)) goto event_226_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_226_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, cos_deg(((Active*)*it)->alterables->values.get(8))*3);
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(8))*-3);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_226_90_0; single_instance_226_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladewormhead_4352_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybladewormspawnpoint_4333(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_226_90_0 == NULL)
                    single_instance_226_90_0 = new_obj;
            }
        }
        if (single_instance_226_90_0 == NULL) {
            single_instance_226_90_0 = add_object(create_enemybladewormspawnpoint_4333(0, 0), 0);
            single_instance_226_90_0->destroy();
        }
    }
    event_226_90_end: ;
}
void Frames::event_func_22824()
{
    // event 227_90
    {
        if (!(group_main_engine_1)) goto event_227_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_single(enemybladewormhead_4352_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_227_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(8, 3);
        }
    }
    event_227_90_end: ;
}
void Frames::event_func_22825()
{
    // event 228_90
    {
        if (!(group_main_engine_1)) goto event_228_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(enemybladewormhead_4352_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_228_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 3);
        }
    }
    event_228_90_end: ;
}
void Frames::event_func_22826()
{
    // event 229_90
    {
        if (!(group_main_engine_1)) goto event_229_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_229_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 90);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_229_90_end: ;
}
void Frames::event_func_22827()
{
    // event 230_90
    {
        if (!(group_main_engine_1)) goto event_230_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_230_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 180);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_230_90_end: ;
}
void Frames::event_func_22828()
{
    // event 231_90
    {
        if (!(group_main_engine_1)) goto event_231_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (30))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_231_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 270);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_231_90_end: ;
}
void Frames::event_func_22829()
{
    // event 232_90
    {
        if (!(group_main_engine_1)) goto event_232_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_232_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 180);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_232_90_end: ;
}
void Frames::event_func_22830()
{
    // event 233_90
    {
        if (!(group_main_engine_1)) goto event_233_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (frame_left()+40))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_233_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 5);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_233_90_end: ;
}
void Frames::event_func_22831()
{
    // event 234_90
    {
        if (!(group_main_engine_1)) goto event_234_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (frame_right()-40))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_234_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 90);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
    }
    event_234_90_end: ;
}
void Frames::event_func_22832()
{
    // event 235_90
    {
        if (!(group_main_engine_1)) goto event_235_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_235_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_direction(1);
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_430, -1, 1);
        FrameObject * single_instance_235_90_0; single_instance_235_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladewormbody_4353_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_235_90_0 == NULL)
                    single_instance_235_90_0 = new_obj;
            }
        }
        if (single_instance_235_90_0 == NULL) {
            single_instance_235_90_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_235_90_0->destroy();
        }
    }
    event_235_90_end: ;
}
void Frames::event_func_22833()
{
    // event 236_90
    {
        if (!(group_main_engine_1)) goto event_236_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_236_90_end: ;
}
void Frames::event_func_22834()
{
    // event 237_90
    {
        if (!(group_main_engine_1)) goto event_237_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_237_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_237_90_end: ;
}
void Frames::event_func_22835()
{
    // event 238_90
    {
        if (!(group_main_engine_1)) goto event_238_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (3))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_238_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_238_90_end: ;
}
void Frames::event_func_22836()
{
    // event 239_90
    {
        if (!(group_main_engine_1)) goto event_239_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (3))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_239_90_end;
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_single(enemybladewormhead_4352_instances, it.current_index, default_active_instance))->alterables->values.get(11)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_239_90_end: ;
}
void Frames::event_func_22837()
{
    // event 240_90
    {
        if (!(group_main_engine_1)) goto event_240_90_end;
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (54-((Active*)get_instance(enemybladewormhead_4352_instances, default_active_instance))->alterables->values.get(11)))) { it.deselect(); continue; }
        }
        if (!enemybladewormbody_4353_instances.has_selection()) goto event_240_90_end;
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        FrameObject * single_instance_240_90_0; single_instance_240_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybladewormbody_4353_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstinyexplosion_3761(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_240_90_0 == NULL)
                    single_instance_240_90_0 = new_obj;
            }
        }
        if (single_instance_240_90_0 == NULL) {
            single_instance_240_90_0 = add_object(create_effectstinyexplosion_3761(0, 0), 0);
            single_instance_240_90_0->destroy();
        }
        ((Active*)((Active*)single_instance_240_90_0))->get_movement()->set_speed(0);
        {
            if (loops == NULL) goto dynamic_240_90_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_240_90_1_end;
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
        dynamic_240_90_1_end: ;
        // {}
        // {(4353, 2): 'enemybladewormbody_4353_instances'}
    }
    event_240_90_end: ;
}
void Frames::event_func_22838()
{
    // event 241_90
    {
        if (!(group_main_engine_1)) goto event_241_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_241_90_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) > (2))) goto event_241_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_enemybladewormhead_4352_instances(enemybladewormhead_4352_instances);
        // Problem objs: set([(4352, 2)])
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {(4352, 2): 'extra_enemybladewormhead_4352_instances'}
        // {(4352, 2): 'extra_enemybladewormhead_4352_instances'}
        for (SavedIterator it(extra_enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(4, 120);
        }
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(-99);
        }
        for (SavedIterator it(extra_enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, frame_right()+300);
        }
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -99);
            ((Active*)*it)->alterables->values.set(4, -99);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 5);
            ((Active*)*it)->alterables->flags.disable(7);
            ((Active*)*it)->set_direction(0);
        }
        for (SavedIterator it(extra_enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(9, 180);
            ((Active*)*it)->alterables->values.set(8, 180);
        }
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(-99);
        }
    }
    event_241_90_end: ;
}
void Frames::event_func_22839()
{
    // event 242_90
    {
        if (!(group_main_engine_1)) goto event_242_90_end;
        enemybladewormhead_4352_instances.clear_selection();
        for (ObjectIterator it(enemybladewormhead_4352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (54))) { it.deselect(); continue; }
        }
        if (!enemybladewormhead_4352_instances.has_selection()) goto event_242_90_end;
        if (!((((Counter*)get_instance(guidistance_4289_instances))->value) <= (2))) goto event_242_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        SavedSelection extra_enemybladewormhead_4352_instances(enemybladewormhead_4352_instances);
        // Problem objs: set([(4352, 2)])
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {(4352, 2): 'extra_enemybladewormhead_4352_instances'}
        // {(4352, 2): 'extra_enemybladewormhead_4352_instances'}
        for (SavedIterator it(extra_enemybladewormhead_4352_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybladewormbody_4353_instances.clear_selection();
        for (ObjectIterator it(enemybladewormbody_4353_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemybladewormspawnpoint_4333_instances.clear_selection();
        for (ObjectIterator it(enemybladewormspawnpoint_4333_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_242_90_end: ;
}
void Frames::event_func_22840()
{
    // event 245_90
    {
        if (!(group_main_engine_1)) goto event_245_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+10))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_245_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
    }
    event_245_90_end: ;
}
void Frames::event_func_22841()
{
    // event 246_90
    {
        if (!(group_main_engine_1)) goto event_246_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
        enemysweeperbeam_4346_instances.clear_selection();
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemysweeper_4351_instances, it.current_index));
            if (parent == NULL) goto pos_end_246_90_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_246_90_0: ;
        }
        {
            ObjectIterator other_it(enemysweeper_4351_instances);
            for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_246_90_1_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_246_90_1_end: ;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemysweeper_4351_instances, it.current_index, default_active_instance))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemysweeper_4351_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_y_scale(24);
        }
    }
    event_246_90_end: ;
}
void Frames::event_func_22842()
{
    // event 247_90
    {
        if (!(group_main_engine_1)) goto event_247_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_247_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_247_90_end: ;
}
void Frames::event_func_22843()
{
    // event 248_90
    {
        if (!(group_main_engine_1)) goto event_248_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_248_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_248_90_end: ;
}
void Frames::event_func_22844()
{
    // event 249_90
    {
        if (!(group_main_engine_1)) goto event_249_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_249_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 8);
        }
    }
    event_249_90_end: ;
}
void Frames::event_func_22845()
{
    // event 250_90
    {
        if (!(group_main_engine_1)) goto event_250_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (40))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_250_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_250_90_end: ;
}
void Frames::event_func_22846()
{
    // event 251_90
    {
        if (!(group_main_engine_1)) goto event_251_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (2))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_251_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_direction(1);
        }
    }
    event_251_90_end: ;
}
void Frames::event_func_22847()
{
    // event 252_90
    {
        if (!(group_main_engine_1)) goto event_252_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_252_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_252_90_end: ;
}
void Frames::event_func_22848()
{
    // event 253_90
    {
        if (!(group_main_engine_1)) goto event_253_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_253_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_253_90_end: ;
}
void Frames::event_func_22849()
{
    // event 254_90
    {
        if (!(group_main_engine_1)) goto event_254_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (60))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_254_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_254_90_end: ;
}
void Frames::event_func_22850()
{
    // event 255_90
    {
        if (!(group_main_engine_1)) goto event_255_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_255_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_255_90_end: ;
}
void Frames::event_func_22851()
{
    // event 256_90
    {
        if (!(group_main_engine_1)) goto event_256_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_256_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_256_90_end: ;
}
void Frames::event_func_22852()
{
    // event 257_90
    {
        if (!(group_main_engine_1)) goto event_257_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        enemyasteroid_4332_instances.clear_selection();
        if (!check_overlap(enemysweeperbeam_4346_instances, enemyasteroid_4332_instances)) goto event_257_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_257_90_end;
        for (ObjectIterator it(enemyasteroid_4332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyasteroid_4332_instances.has_selection()) goto event_257_90_end;
        FrameObject * single_instance_257_90_0; single_instance_257_90_0 = pick_random(enemyasteroid_4332_instances);
        if (single_instance_257_90_0 == NULL) goto event_257_90_end;
        ((Active*)((Active*)single_instance_257_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_257_90_0))->alterables->values.sub(0, 3);
    }
    event_257_90_end: ;
}
void Frames::event_func_22853()
{
    // event 258_90
    {
        if (!(group_main_engine_1)) goto event_258_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        enemybigasteroid_4350_instances.clear_selection();
        if (!check_overlap(enemysweeperbeam_4346_instances, enemybigasteroid_4350_instances)) goto event_258_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_258_90_end;
        for (ObjectIterator it(enemybigasteroid_4350_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemybigasteroid_4350_instances.has_selection()) goto event_258_90_end;
        FrameObject * single_instance_258_90_0; single_instance_258_90_0 = pick_random(enemybigasteroid_4350_instances);
        if (single_instance_258_90_0 == NULL) goto event_258_90_end;
        ((Active*)((Active*)single_instance_258_90_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_258_90_0))->alterables->values.sub(0, 3);
    }
    event_258_90_end: ;
}
void Frames::event_func_22854()
{
    // event 259_90
    {
        if (!(group_main_engine_1)) goto event_259_90_end;
        if (!((((Active*)get_instance(playerhitbox_4348_instances))->alterables->values.get(0)) <= (0))) goto event_259_90_end;
        enemysweeperbeam_4346_instances.clear_selection();
        playerhitbox_4348_instances.clear_selection();
        if (!check_overlap(enemysweeperbeam_4346_instances, playerhitbox_4348_instances)) goto event_259_90_end;
        for (ObjectIterator it(enemysweeperbeam_4346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemysweeperbeam_4346_instances.has_selection()) goto event_259_90_end;
        if (!((((Counter*)get_instance(guirings_127_instances))->value) > (0))) goto event_259_90_end;
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
        ((Active*)get_instance(playerhitbox_4348_instances))->alterables->flags.enable(5);
    }
    event_259_90_end: ;
}
void Frames::event_func_22855()
{
    // event 260_90
    {
        if (!(group_main_engine_1)) goto event_260_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_260_90_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_260_90_0; single_instance_260_90_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysweeper_4351_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_260_90_0 == NULL)
                    single_instance_260_90_0 = new_obj;
            }
        }
        if (single_instance_260_90_0 == NULL) {
            single_instance_260_90_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_260_90_0->destroy();
        }
        {
            loop_xplode_running = true;
            int times = int(8);
            loop_xplode_index = 0;
            while (loop_xplode_index < times) {
                loop_xplode_90();
                if (!loop_xplode_running) break;
                loop_xplode_index++;
            }
        }
        // {}
        // {(4351, 2): 'enemysweeper_4351_instances'}
    }
    event_260_90_end: ;
}
void Frames::event_func_22856()
{
    // event 262_90
    {
        if (!(group_main_engine_1)) goto event_262_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) >= (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_262_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_x(-120);
            ((Active*)*it)->alterables->values.set(3, -120);
        }
    }
    event_262_90_end: ;
}
void Frames::event_func_22857()
{
    // event 263_90
    {
        if (!(group_main_engine_1)) goto event_263_90_end;
        enemysweeper_4351_instances.clear_selection();
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (-32))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemysweeper_4351_instances.has_selection()) goto event_263_90_end;
        for (ObjectIterator it(enemysweeper_4351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
            ((Active*)*it)->set_x(-120);
            ((Active*)*it)->alterables->values.set(3, -120);
            ((Active*)*it)->alterables->values.set(5, 3);
        }
    }
    event_263_90_end: ;
}
void Frames::event_func_22858()
{
    // event 265_90
    {
        if (!(group_main_engine_1)) goto event_265_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+80))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_265_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 0.5);
        }
    }
    event_265_90_end: ;
}
void Frames::event_func_22859()
{
    // event 266_90
    {
        if (!(group_main_engine_1)) goto event_266_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(0-((Active*)*it)->alterables->values.get(5), 0);
        }
        enemydaggervesselthruster_4355_instances.clear_selection();
        for (ObjectIterator it(enemydaggervesselthruster_4355_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemydaggervessel_4361_instances, it.current_index));
            if (parent == NULL) goto pos_end_266_90_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_266_90_0: ;
        }
        for (ObjectIterator it(enemydaggervesselthruster_4355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemydaggervessel_4361_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_angle(((Active*)get_single(enemydaggervessel_4361_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_266_90_end: ;
}
void Frames::event_func_22860()
{
    // event 267_90
    {
        if (!(group_main_engine_1)) goto event_267_90_end;
        if (!((enemydaggervesselthruster_4355_instances.size()) > (enemydaggervessel_4361_instances.size()))) goto event_267_90_end;
        enemydaggervesselthruster_4355_instances.clear_selection();
        FrameObject * single_instance_267_90_0; single_instance_267_90_0 = pick_random(enemydaggervesselthruster_4355_instances);
        if (single_instance_267_90_0 == NULL) goto event_267_90_end;
        ((Active*)((Active*)single_instance_267_90_0))->destroy();
    }
    event_267_90_end: ;
}
void Frames::event_func_22861()
{
    // event 268_90
    {
        if (!(group_main_engine_1)) goto event_268_90_end;
        enemydaggervessel_4361_instances.clear_selection();
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (frame_right()-80))) { it.deselect(); continue; }
        }
        if (!enemydaggervessel_4361_instances.has_selection()) goto event_268_90_end;
        for (ObjectIterator it(enemydaggervessel_4361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_SHIMMERFAST_150, -1, 1);
    }
    event_268_90_end: ;
}
