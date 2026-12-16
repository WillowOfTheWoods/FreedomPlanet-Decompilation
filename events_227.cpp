#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17956()
{
    // event 923_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_923_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_923_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_923_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
    }
    event_923_78_end: ;
}
void Frames::event_func_17957()
{
    // event 924_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_924_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_924_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_924_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_924_78_end: ;
}
void Frames::event_func_17958()
{
    // event 925_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_925_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_925_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_925_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(7);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_W_236, -1, 1);
    }
    event_925_78_end: ;
}
void Frames::event_func_17959()
{
    // event 926_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_926_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_926_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_926_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(8);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_W_236, -1, 1);
    }
    event_926_78_end: ;
}
void Frames::event_func_17960()
{
    // event 927_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_927_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_927_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_927_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(9);
        }
        media.play_id(SOUND_BLASTER_W_236, -1, 1);
    }
    event_927_78_end: ;
}
void Frames::event_func_17961()
{
    // event 928_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_928_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_928_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_928_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(10);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_W_236, -1, 1);
    }
    event_928_78_end: ;
}
void Frames::event_func_17962()
{
    // event 929_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_929_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_929_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_929_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(11);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_929_78_end: ;
}
void Frames::event_func_17963()
{
    // event 930_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_930_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_930_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_930_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(12);
        }
        media.play_id(SOUND_BLASTER_0_238, -1, 1);
    }
    event_930_78_end: ;
}
void Frames::event_func_17964()
{
    // event 931_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_931_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_931_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_931_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(13);
        }
        media.play_id(SOUND_BLASTER_W_2_239, -1, 1);
    }
    event_931_78_end: ;
}
void Frames::event_func_17965()
{
    // event 932_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_932_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_932_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_932_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(14);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER2_194, -1, 1);
    }
    event_932_78_end: ;
}
void Frames::event_func_17966()
{
    // event 933_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_933_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_933_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_933_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(15);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.stop_sample(SOUND_BLASTER_MM_171);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_933_78_end: ;
}
void Frames::event_func_17967()
{
    // event 934_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_934_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_934_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_934_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(16);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_F_2_237, -1, 1);
    }
    event_934_78_end: ;
}
void Frames::event_func_17968()
{
    // event 935_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_935_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_935_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_935_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(17);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_BLASTER_F_2_237, -1, 1);
    }
    event_935_78_end: ;
}
void Frames::event_func_17969()
{
    // event 936_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_936_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_936_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_936_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(18);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_936_78_end: ;
}
void Frames::event_func_17970()
{
    // event 937_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_937_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_937_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_937_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(19);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.play_id(SOUND_COMMON_BLASTER10_234, -1, 1);
    }
    event_937_78_end: ;
}
void Frames::event_func_17971()
{
    // event 938_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_938_78_end;
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_938_78_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_938_78_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_frame(20);
            ((Active*)*it)->set_angle(0-atan2_deg(((Active*)*it)->alterables->values.get(3), ((Active*)*it)->alterables->values.get(2)), 0);
        }
        media.stop_sample(SOUND_BLASTER_MM_171);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_938_78_end: ;
}
void Frames::event_func_17972()
{
    // event 969_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_969_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (1))) goto event_969_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_969_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (27))) goto event_969_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_969_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_969_78_end: ;
}
void Frames::event_func_17973()
{
    // event 970_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_970_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(16)) == (-1))) goto event_970_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) < (50))) goto event_970_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) != (27))) goto event_970_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(12)) < (500))) goto event_970_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+get_min(((Active*)*it)->alterables->values.get(0), 1));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_970_78_end: ;
}
void Frames::event_func_17974()
{
    // event 974_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_974_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_974_78_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) < (9.5))) goto event_974_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
    }
    event_974_78_end: ;
}
void Frames::event_func_17975()
{
    // event 975_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_975_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (2))) goto event_975_78_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1))) >= (9.5))) goto event_975_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
        }
    }
    event_975_78_end: ;
}
void Frames::event_func_17976()
{
    // event 1040_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1040_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(24)) == (26))) goto event_1040_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(7+get_max(get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)), get_abs(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)))*7);
            ((Active*)*it)->start_animation();
        }
    }
    event_1040_78_end: ;
}
void Frames::event_func_17977()
{
    // event 1076_78
    {
        if (!(group_main_engine_1)) goto event_1076_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1076_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1076_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1076_78_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_78();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(319, 2): 'objectpetal_319_instances'}
    }
    event_1076_78_end: ;
}
void Frames::event_func_17978()
{
    // event 1099_78
    {
        if (!(group_main_engine_1)) goto event_1099_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1099_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1099_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1099_78_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_78();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(296, 2): 'objectcrystal_296_instances'}
    }
    event_1099_78_end: ;
}
void Frames::event_func_17979()
{
    // event 1120_78
    {
        if (!(group_main_engine_1)) goto event_1120_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1120_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1120_78_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1120_78_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_78();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {(328, 2): 'objectkeystone_328_instances'}
    }
    event_1120_78_end: ;
}
void Frames::event_func_17980()
{
    // event 1130_78
    {
        if (!(group_main_engine_1)) goto event_1130_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1130_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1130_78_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1130_78_end;
        ringsparkle_193_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_193(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_193_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1130_78_end: ;
}
void Frames::event_func_17981()
{
    // event 1278_78
    {
        if (!(group_main_engine_1)) goto event_1278_78_end;
            group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    
    }
    event_1278_78_end: ;
}
void Frames::event_func_17982()
{
    // event 1279_78
    {
        if (!(group_main_engine_1)) goto event_1279_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (1))) goto event_1279_78_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = true;
        }
    }
    event_1279_78_end: ;
}
void Frames::event_func_17983()
{
    // event 1280_78
    {
        if (!(group_main_engine_1)) goto event_1280_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_1280_78_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = true;
        }
    }
    event_1280_78_end: ;
}
void Frames::event_func_17984()
{
    // event 1281_78
    {
        if (!(group_main_engine_1)) goto event_1281_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (3))) goto event_1281_78_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = true;
        }
    }
    event_1281_78_end: ;
}
void Frames::event_func_17985()
{
    // event 1282_78
    {
        if (!(group_main_engine_1)) goto event_1282_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (4))) goto event_1282_78_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = true;
        }
    }
    event_1282_78_end: ;
}
void Frames::event_func_17986()
{
    // event 1283_78
    {
        if (!(group_main_engine_1)) goto event_1283_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (5))) goto event_1283_78_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = true;
        }
    }
    event_1283_78_end: ;
}
void Frames::event_func_17987()
{
    // event 1284_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1284_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1284_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1284_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1284_78_end: ;
}
void Frames::event_func_17988()
{
    // event 1285_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1285_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1285_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1285_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1285_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1285_78_0_end: ;
    }
    event_1285_78_end: ;
}
void Frames::event_func_17989()
{
    // event 1286_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1286_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1286_78_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1286_78_end;
        FrameObject * single_instance_1286_78_0; single_instance_1286_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1286_78_0 == NULL)
                    single_instance_1286_78_0 = new_obj;
            }
        }
        if (single_instance_1286_78_0 == NULL) {
            single_instance_1286_78_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1286_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1286_78_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1286_78_0))->stop_animation();
        ((Active*)((Active*)single_instance_1286_78_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1286_78_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1286_78_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1286_78_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1286_78_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1286_78_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1286_78_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1286_78_0))->set_angle(randrange_event(360), 0);
    }
    event_1286_78_end: ;
}
void Frames::event_func_17990()
{
    // event 1287_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1287_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1287_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.7);
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*1.3);
            ((Active*)*it)->alterables->values.add(3, 8);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
    }
    event_1287_78_end: ;
}
void Frames::event_func_17991()
{
    // event 1288_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1288_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1288_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1288_78_end: ;
}
void Frames::event_func_17992()
{
    // event 1289_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1289_78_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1289_78_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1289_78_0; single_instance_1289_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1289_78_0 == NULL)
                    single_instance_1289_78_0 = new_obj;
            }
        }
        if (single_instance_1289_78_0 == NULL) {
            single_instance_1289_78_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1289_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1289_78_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1289_78_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1289_78_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1289_78_end: ;
}
void Frames::event_func_17993()
{
    // event 1290_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1290_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1290_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1290_78_end: ;
}
void Frames::event_func_17994()
{
    // event 1291_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1291_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1291_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1291_78_end: ;
}
void Frames::event_func_17995()
{
    // event 1292_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1292_78_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1292_78_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1292_78_end: ;
}
void Frames::event_func_17996()
{
    // event 1293_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1293_78_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1293_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1293_78_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1293_78_end: ;
}
void Frames::event_func_17997()
{
    // event 1294_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1294_78_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1294_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1294_78_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1294_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1294_78_0_end: ;
    }
    event_1294_78_end: ;
}
void Frames::event_func_17998()
{
    // event 1295_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1295_78_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1295_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1295_78_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1295_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1295_78_0_end: ;
    }
    event_1295_78_end: ;
}
void Frames::event_func_17999()
{
    // event 1296_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1296_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(7)) == (1))) goto event_1296_78_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(2, 0);
    }
    event_1296_78_end: ;
}
void Frames::event_func_18000()
{
    // event 1297_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1)) goto event_1297_78_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1297_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1297_78_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1297_78_end: ;
}
void Frames::event_func_18001()
{
    // event 1298_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1)) goto event_1298_78_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1298_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1298_78_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1298_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1298_78_0_end: ;
    }
    event_1298_78_end: ;
}
void Frames::event_func_18002()
{
    // event 1299_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1299_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1299_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1299_78_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1299_78_end: ;
}
void Frames::event_func_18003()
{
    // event 1300_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1300_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1300_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1300_78_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1300_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1300_78_0_end: ;
    }
    event_1300_78_end: ;
}
void Frames::event_func_18004()
{
    // event 1301_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1301_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1301_78_end;
        if (not_always_1301_78 > loop_count) {
            not_always_1301_78 = loop_count + 2;
            goto event_1301_78_end;
        }
        not_always_1301_78 = loop_count + 2;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90, 0);
        }
    }
    event_1301_78_end: ;
}
void Frames::event_func_18005()
{
    // event 1302_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1302_78_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1302_78_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1302_78_end;
        FrameObject * single_instance_1302_78_0; single_instance_1302_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwater_335_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1302_78_0 == NULL)
                    single_instance_1302_78_0 = new_obj;
            }
        }
        if (single_instance_1302_78_0 == NULL) {
            single_instance_1302_78_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1302_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1302_78_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1302_78_0))->stop_animation();
        ((Active*)((Active*)single_instance_1302_78_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1302_78_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1302_78_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1302_78_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1302_78_0)->alterables->values.get(2))*26);
        ((Active*)single_instance_1302_78_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        {
            ((Active*)single_instance_1302_78_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1302_78_end: ;
}
void Frames::event_func_18006()
{
    // event 1303_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1303_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1303_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+3);
        }
    }
    event_1303_78_end: ;
}
void Frames::event_func_18007()
{
    // event 1304_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1304_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1304_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1304_78_end: ;
}
void Frames::event_func_18008()
{
    // event 1305_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1305_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1305_78_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1305_78_end: ;
}
void Frames::event_func_18009()
{
    // event 1306_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1306_78_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1306_78_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)))) goto event_1306_78_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1));
    }
    event_1306_78_end: ;
}
void Frames::event_func_18010()
{
    // event 1307_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1307_78_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1307_78_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(3)) != (1))) goto event_1307_78_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1307_78_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1307_78_0_end: ;
    }
    event_1307_78_end: ;
}
void Frames::event_func_18011()
{
    // event 1308_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1308_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1308_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1308_78_end: ;
}
void Frames::event_func_18012()
{
    // event 1309_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1309_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1309_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1309_78_end: ;
}
void Frames::event_func_18013()
{
    // event 1310_78
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1310_78_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1310_78_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1310_78_end: ;
}
void Frames::event_func_18014()
{
    // event 1439_78
    {
        if (!(group_main_engine_1)) goto event_1439_78_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1439_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1439_78_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1439_78_end: ;
}
void Frames::event_func_18015()
{
    // event 1446_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1446_78_end;
        if (once_condition_1446_78) goto event_1446_78_end;
        once_condition_1446_78 = true;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, -0.01*20);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -0.02*20);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.04*20-0.1);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, -0.05*20);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.08*20-0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, -0.4*20);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(6, -0.5*20);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, -0.65*20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1560);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(3, -4);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(4, -0.4);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1446_78_end: ;
}
void Frames::event_func_18016()
{
    // event 1447_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1447_78_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) == (3))) goto event_1447_78_end;
        if (not_always_1447_78 > loop_count) {
            not_always_1447_78 = loop_count + 2;
            goto event_1447_78_end;
        }
        not_always_1447_78 = loop_count + 2;
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1447_78_end: ;
}
void Frames::event_func_18017()
{
    // event 1448_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1448_78_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1448_78_end;
        FrameObject * single_instance_1448_78_0; single_instance_1448_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_3998_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + -44, parent->y + 5), parent->layer);
                if (single_instance_1448_78_0 == NULL)
                    single_instance_1448_78_0 = new_obj;
            }
        }
        if (single_instance_1448_78_0 == NULL) {
            single_instance_1448_78_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1448_78_0->destroy();
        }
    }
    event_1448_78_end: ;
}
void Frames::event_func_18018()
{
    // event 1449_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1449_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->set_x(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(2))*32);
        ((Active*)get_instance(torqueship_3998_instances))->set_y(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(2)*2+90)*32);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(2, (((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(2)+1.7)%MathHelper()%360);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(0, ((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(1, ((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(4));
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(global_values->get_int(3)*2+((Active*)*it)->alterables->values.get(6)*115)*(36-((Active*)*it)->alterables->values.get(6)*12));
        }
        thrusterflame_3996_instances.clear_selection();
        for (ObjectIterator it(thrusterflame_3996_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(torqueship_3998_instances));
            if (parent == NULL) goto pos_end_1449_78_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -68, parent->get_y() + 0);
            pos_end_1449_78_0: ;
        }
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(19, 1);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16);
        }
    }
    event_1449_78_end: ;
}
void Frames::event_func_18019()
{
    // event 1450_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1450_78_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1450_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) < (2))) goto event_1450_78_end;
        {
            if (loops == NULL) goto dynamic_1450_78_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(5)));
            if (dyn_it == (*loops).end()) goto dynamic_1450_78_0_end;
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
        dynamic_1450_78_0_end: ;
        // {}
        // {}
    }
    event_1450_78_end: ;
}
void Frames::event_func_18020()
{
    // event 1451_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1451_78_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1451_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) < (2))) goto event_1451_78_end;
        FrameObject * single_instance_1451_78_0; single_instance_1451_78_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_3998_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1451_78_0 == NULL)
                    single_instance_1451_78_0 = new_obj;
            }
        }
        if (single_instance_1451_78_0 == NULL) {
            single_instance_1451_78_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1451_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1451_78_0))->set_x(((Active*)single_instance_1451_78_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1451_78_0))->set_y(((Active*)single_instance_1451_78_0)->get_y()-26+randrange_event(33));
        ((Active*)((Active*)single_instance_1451_78_0))->force_speed(50);
    }
    event_1451_78_end: ;
}
void Frames::event_func_18021()
{
    // event 1452_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1452_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (0))) goto event_1452_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(0)) < (1700))) goto event_1452_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(3, get_min(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(3)+0.05, 0));
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(4, get_min(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(4)+0.01, 0));
    }
    event_1452_78_end: ;
}
void Frames::event_func_18022()
{
    // event 1453_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1453_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (0))) goto event_1453_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(19)) > (170))) goto event_1453_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(6, 1);
    }
    event_1453_78_end: ;
}
void Frames::event_func_18023()
{
    // event 1454_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1454_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (1))) goto event_1454_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
    }
    event_1454_78_end: ;
}
void Frames::event_func_18024()
{
    // event 1455_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1455_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (1))) goto event_1455_78_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (200))) goto event_1455_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(6, 2);
    }
    event_1455_78_end: ;
}
void Frames::event_func_18025()
{
    // event 1456_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1456_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) >= (2))) goto event_1456_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) <= (3))) goto event_1456_78_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.75-(((Active*)*it)->alterables->values.get(6)*0.25));
        }
    }
    event_1456_78_end: ;
}
void Frames::event_func_18026()
{
    // event 1457_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1457_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (2))) goto event_1457_78_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1457_78_end;
        levelbackgroundplane2_883_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_883_instances.has_selection()) goto event_1457_78_end;
        FrameObject * single_instance_1457_78_0; single_instance_1457_78_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelbackgroundplane2_883_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2136(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1457_78_0 == NULL)
                    single_instance_1457_78_0 = new_obj;
            }
        }
        if (single_instance_1457_78_0 == NULL) {
            single_instance_1457_78_0 = add_object(create_bossmissile_2136(0, 0), 0);
            single_instance_1457_78_0->destroy();
        }
        ((Active*)((Active*)single_instance_1457_78_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1457_78_0))->get_movement()->set_speed(80);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(9, 1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1457_78_end: ;
}
void Frames::event_func_18027()
{
    // event 1458_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1458_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1458_78_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto event_1458_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1458_78_end: ;
}
void Frames::event_func_18028()
{
    // event 1459_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1459_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1459_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1459_78_end: ;
}
void Frames::event_func_18029()
{
    // event 1460_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1460_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1460_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 200));
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(torqueship_3998_instances))->x + 0, ((Active*)get_instance(torqueship_3998_instances))->y + 0));
        }
    }
    event_1460_78_end: ;
}
void Frames::event_func_18030()
{
    // event 1461_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1461_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (2))) goto event_1461_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(9)) > (6))) goto event_1461_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(6, 3);
    }
    event_1461_78_end: ;
}
void Frames::event_func_18031()
{
    // event 1462_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1462_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (3))) goto event_1462_78_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(0)))) goto event_1462_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 3);
    }
    event_1462_78_end: ;
}
void Frames::event_func_18032()
{
    // event 1463_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1463_78_end;
        bossmissile_2038_instances.clear_selection();
        torqueship_3998_instances.clear_selection();
        if (!check_overlap(bossmissile_2038_instances, torqueship_3998_instances)) goto event_1463_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+300))) goto event_1463_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1463_78_end: ;
}
void Frames::event_func_18033()
{
    // event 1464_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1464_78_end;
        bossmissile_2038_instances.clear_selection();
        torqueship_3998_instances.clear_selection();
        if (!check_overlap(bossmissile_2038_instances, torqueship_3998_instances)) goto event_1464_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(torqueship_3998_instances))->get_x()-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1464_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+250))) goto event_1464_78_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->flags.enable(6);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(25, 1);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.sub(2, 10);
        ((Active*)get_instance(torqueship_3998_instances))->force_frame(8);
        ((Active*)get_instance(torqueship_3998_instances))->restore_frame();
    }
    event_1464_78_end: ;
}
void Frames::event_func_18034()
{
    // event 1465_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1465_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (3))) goto event_1465_78_end;
        if (!(((Active*)get_instance(torqueship_3998_instances))->alterables->flags.is_on(6))) goto event_1465_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(25)) > (3))) goto event_1465_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(6, 4);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(8, 360);
    }
    event_1465_78_end: ;
}
void Frames::event_func_18035()
{
    // event 1466_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1466_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1466_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2038_instances(bossmissile_2038_instances);
            for (SavedIterator selected(extra_bossmissile_2038_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_78();
            }
        }
    }
    event_1466_78_end: ;
}
void Frames::event_func_18036()
{
    // event 1468_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1468_78_end;
        bossmissile_2038_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (45))) { it.deselect(); continue; }
        }
        if (!bossmissile_2038_instances.has_selection()) goto event_1468_78_end;
        for (ObjectIterator it(bossmissile_2038_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1468_78_end: ;
}
void Frames::event_func_18037()
{
    // event 1469_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1469_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (4))) goto event_1469_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(8, ((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(8)-(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(25)*0.1)-((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(10));
        ((Active*)get_instance(torqueship_3998_instances))->set_angle(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.add(9, 1);
    }
    event_1469_78_end: ;
}
void Frames::event_func_18038()
{
    // event 1470_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1470_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (4))) goto event_1470_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(25)) > (4))) goto event_1470_78_end;
        if (!(((Active*)get_instance(torqueship_3998_instances))->test_directions(1))) goto event_1470_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_3998_instances));
            if (parent == NULL) goto pos_end_1470_78_0;
            ((Active*)get_instance(torqueshiptail_3999_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1470_78_0: ;
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(3, -6);
        thrusterflame_3996_instances.clear_selection();
        for (ObjectIterator it(thrusterflame_3996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(3, 10);
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(4, 3);
    }
    event_1470_78_end: ;
}
void Frames::event_func_18039()
{
    // event 1471_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1471_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (4))) goto event_1471_78_end;
        if (((Active*)get_instance(torqueship_3998_instances))->test_directions(1)) goto event_1471_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(4, get_min(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(4)+0.02, 6));
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(3, get_min(((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(3)+0.1, 10));
    }
    event_1471_78_end: ;
}
void Frames::event_func_18040()
{
    // event 1472_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1472_78_end;
        if (!(((Active*)get_instance(torqueshiptail_3999_instances))->flags & VISIBLE)) goto event_1472_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_x(((Active*)get_instance(torqueshiptail_3999_instances))->get_x()+((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_y(((Active*)get_instance(torqueshiptail_3999_instances))->get_y()+((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4));
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.add(4, 0.2);
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_angle(((Active*)get_instance(torqueshiptail_3999_instances))->get_angle()-10, 0);
    }
    event_1472_78_end: ;
}
void Frames::event_func_18041()
{
    // event 1473_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1473_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (4))) goto event_1473_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(9)) > (120))) goto event_1473_78_end;
        ((Active*)get_instance(torqueship_3998_instances))->alterables->values.set(6, 6);
    }
    event_1473_78_end: ;
}
void Frames::event_func_18042()
{
    // event 1474_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1474_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (0))) goto event_1474_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    event_1474_78_end: ;
}
void Frames::event_func_18043()
{
    // event 1475_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1475_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (0))) goto event_1475_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1475_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1475_78_end: ;
}
void Frames::event_func_18044()
{
    // event 1476_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1476_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (6))) goto event_1476_78_end;
        if (not_always_1476_78 > loop_count) {
            not_always_1476_78 = loop_count + 2;
            goto event_1476_78_end;
        }
        not_always_1476_78 = loop_count + 2;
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
            group_pause_1 = false;
    
    }
    event_1476_78_end: ;
}
void Frames::event_func_18045()
{
    // event 1477_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1477_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (6))) goto event_1477_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_1477_78_end: ;
}
void Frames::event_func_18046()
{
    // event 1478_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1478_78_end;
        if (!((((Active*)get_instance(torqueship_3998_instances))->alterables->values.get(6)) == (6))) goto event_1478_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1478_78_end;
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1 = true;
        }
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(6, 0);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, 0);
    }
    event_1478_78_end: ;
}
void Frames::event_func_18047()
{
    // event 1479_78
    bool or_result_1479_78 = false;
    bool or_temp_result_1479_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1479_78_0_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (7))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1479_78_0_end;
        or_result_1479_78 = true;
        or_temp_result_1479_78_0 = true;
    }
    or_event_1479_78_0_end: ;
    torqueshiptail_3999_instances.clear_saved_selection();
    if (or_temp_result_1479_78_0) {
        torqueshiptail_3999_instances.save_selection();
    }
    // event 1479_78
    bool or_temp_result_1479_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1479_78_1_end;
        torqueshiptail_3999_instances.clear_selection();
        for (ObjectIterator it(torqueshiptail_3999_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (13))) { it.deselect(); continue; }
        }
        if (!torqueshiptail_3999_instances.has_selection()) goto or_event_1479_78_1_end;
        or_result_1479_78 = true;
        or_temp_result_1479_78_1 = true;
        or_event_1479_78_1_end: ;
        if (or_temp_result_1479_78_1) {
            torqueshiptail_3999_instances.save_selection();
        }
        if (!or_result_1479_78) goto or_final_or_event_1479_78_1_end;
        torqueshiptail_3999_instances.empty_selection();
        if (or_temp_result_1479_78_0 || or_temp_result_1479_78_1) {
            torqueshiptail_3999_instances.restore_selection();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
    }
    or_final_or_event_1479_78_1_end: ;
}
void Frames::event_func_18048()
{
    // event 1480_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1480_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (7))) goto event_1480_78_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1480_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            ((Active*)get_instance(torqueshiptail_3999_instances))->set_global_position(562, 860);
            pos_end_1480_78_0: ;
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_layer(3-1);
    }
    event_1480_78_end: ;
}
void Frames::event_func_18049()
{
    // event 1481_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1481_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (11))) goto event_1481_78_end;
        if (!((objectbike_339_instances.size()) == (0))) goto event_1481_78_end;
        objectbike_339_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_objectbike_339(767, 1194), 0);
            objectbike_339_instances.add_back();
        }
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1481_78_end: ;
}
void Frames::event_func_18050()
{
    // event 1482_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1482_78_end;
        if (once_condition_1482_78) goto event_1482_78_end;
        once_condition_1482_78 = true;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(640, 1186);
            pos_end_1482_78_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(712, 1193);
            pos_end_1482_78_1: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_x()+100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 99);
    }
    event_1482_78_end: ;
}
void Frames::event_func_18051()
{
    // event 1483_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1483_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) < (7))) goto event_1483_78_end;
        {
            loop_floorcheck_running = true;
            int times = int(4);
            loop_floorcheck_index = 0;
            while (loop_floorcheck_index < times) {
                loop_floorcheck_78();
                if (!loop_floorcheck_running) break;
                loop_floorcheck_index++;
            }
        }
        // {}
        // {}
    }
    event_1483_78_end: ;
}
void Frames::event_func_18052()
{
    // event 1488_78
    bool or_result_1488_78 = false;
    bool or_temp_result_1488_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1488_78_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1488_78_0_end;
        or_result_1488_78 = true;
        or_temp_result_1488_78_0 = true;
    }
    or_event_1488_78_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1488_78_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1488_78
    bool or_temp_result_1488_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1488_78_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1488_78_1_end;
        or_result_1488_78 = true;
        or_temp_result_1488_78_1 = true;
    }
    or_event_1488_78_1_end: ;
    if (or_temp_result_1488_78_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1488_78
    bool or_temp_result_1488_78_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto or_event_1488_78_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1488_78_2_end;
        or_result_1488_78 = true;
        or_temp_result_1488_78_2 = true;
        or_event_1488_78_2_end: ;
        if (or_temp_result_1488_78_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1488_78) goto or_final_or_event_1488_78_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1488_78_0 || or_temp_result_1488_78_1 || or_temp_result_1488_78_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1488_78_2_end: ;
}
void Frames::event_func_18053()
{
    // event 1489_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1489_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1489_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (6))) goto event_1489_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1489_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1489_78_end: ;
}
void Frames::event_func_18054()
{
    // event 1490_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1490_78_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1490_78_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1490_78_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1490_78_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        {
            ((Active*)get_instance(torqueshiptail_3999_instances))->set_global_position(562, 860);
            pos_end_1490_78_0: ;
        }
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_visible(true);
        ((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.set(6, 1);
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_layer(3-1);
        media.stop_channel(20-1);
    }
    event_1490_78_end: ;
}
void Frames::event_func_18055()
{
    // event 1491_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1491_78_end;
        if (!((((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(6)) > (0))) goto event_1491_78_end;
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_x(((Active*)get_instance(torqueshiptail_3999_instances))->get_x()+((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueshiptail_3999_instances))->set_y(((Active*)get_instance(torqueshiptail_3999_instances))->get_y()+((Active*)get_instance(torqueshiptail_3999_instances))->alterables->values.get(4));
    }
    event_1491_78_end: ;
}
