#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17550()
{
    // event 1558_74
    {
        if (!(group_main_engine_1)) goto event_1558_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1558_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 3);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1558_74_end: ;
}
void Frames::event_func_17551()
{
    // event 1559_74
    {
        if (!(group_main_engine_1)) goto event_1559_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1559_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 4);
        }
    }
    event_1559_74_end: ;
}
void Frames::event_func_17552()
{
    // event 1560_74
    {
        if (!(group_main_engine_1)) goto event_1560_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1560_74_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1560_74_end;
        FrameObject * single_instance_1560_74_0; single_instance_1560_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickstarportrailplatform_3967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstarportrailflame_3896(parent->x + 32, parent->y + 48), parent->layer);
                if (single_instance_1560_74_0 == NULL)
                    single_instance_1560_74_0 = new_obj;
            }
        }
        if (single_instance_1560_74_0 == NULL) {
            single_instance_1560_74_0 = add_object(create_effectstarportrailflame_3896(0, 0), 0);
            single_instance_1560_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1560_74_0))->set_layer(((Active*)single_instance_1560_74_0)->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1560_74_0))->move_back();
    }
    event_1560_74_end: ;
}
void Frames::event_func_17553()
{
    // event 1561_74
    {
        if (!(group_main_engine_1)) goto event_1561_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1561_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, -4);
        }
    }
    event_1561_74_end: ;
}
void Frames::event_func_17554()
{
    // event 1562_74
    {
        if (!(group_main_engine_1)) goto event_1562_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1562_74_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1562_74_end;
        FrameObject * single_instance_1562_74_0; single_instance_1562_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickstarportrailplatform2_3968_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectstarportrailflame_3896(parent->x + -32, parent->y + 48), parent->layer);
                if (single_instance_1562_74_0 == NULL)
                    single_instance_1562_74_0 = new_obj;
            }
        }
        if (single_instance_1562_74_0 == NULL) {
            single_instance_1562_74_0 = add_object(create_effectstarportrailflame_3896(0, 0), 0);
            single_instance_1562_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1562_74_0))->set_layer(((Active*)single_instance_1562_74_0)->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1562_74_0))->move_back();
    }
    event_1562_74_end: ;
}
void Frames::event_func_17555()
{
    // event 1563_74
    {
        if (!(group_main_engine_1)) goto event_1563_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (2))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1563_74_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform_3967_instances)) goto event_1563_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 2);
            ((Active*)*it)->alterables->values.set(19, 0);
        }
    }
    event_1563_74_end: ;
}
void Frames::event_func_17556()
{
    // event 1564_74
    {
        if (!(group_main_engine_1)) goto event_1564_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1564_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1564_74_end: ;
}
void Frames::event_func_17557()
{
    // event 1565_74
    {
        if (!(group_main_engine_1)) goto event_1565_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform_3967_instances.has_selection()) goto event_1565_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1565_74_end: ;
}
void Frames::event_func_17558()
{
    // event 1566_74
    {
        if (!(group_main_engine_1)) goto event_1566_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (2))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1566_74_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickstarportrailplatform2_3968_instances)) goto event_1566_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 2);
            ((Active*)*it)->alterables->values.set(19, 0);
        }
    }
    event_1566_74_end: ;
}
void Frames::event_func_17559()
{
    // event 1567_74
    {
        if (!(group_main_engine_1)) goto event_1567_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1567_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
    }
    event_1567_74_end: ;
}
void Frames::event_func_17560()
{
    // event 1568_74
    {
        if (!(group_main_engine_1)) goto event_1568_74_end;
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) > (30))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatform2_3968_instances.has_selection()) goto event_1568_74_end;
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 0);
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_1568_74_end: ;
}
void Frames::event_func_17561()
{
    // event 1569_74
    {
        if (!(group_main_engine_1)) goto event_1569_74_end;
        gimmickstarportrailplatformmask_3906_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatformmask_3906_instances.has_selection()) goto event_1569_74_end;
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1569_74_end: ;
}
void Frames::event_func_17562()
{
    // event 1570_74
    {
        if (!(group_main_engine_1)) goto event_1570_74_end;
        gimmickstarportrailplatformmask2_3907_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatformmask2_3907_instances.has_selection()) goto event_1570_74_end;
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1570_74_end: ;
}
void Frames::event_func_17563()
{
    // event 1571_74
    {
        if (!(group_main_engine_1)) goto event_1571_74_end;
        gimmickstarportrailplatformmask_3906_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatformmask_3906_instances.has_selection()) goto event_1571_74_end;
        for (ObjectIterator it(gimmickstarportrailplatformmask_3906_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1571_74_end: ;
}
void Frames::event_func_17564()
{
    // event 1572_74
    {
        if (!(group_main_engine_1)) goto event_1572_74_end;
        gimmickstarportrailplatformmask2_3907_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickstarportrailplatformmask2_3907_instances.has_selection()) goto event_1572_74_end;
        for (ObjectIterator it(gimmickstarportrailplatformmask2_3907_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1572_74_end: ;
}
void Frames::event_func_17565()
{
    // event 1578_74
    {
        if (!(group_main_engine_1)) goto event_1578_74_end;
        levelstarportplatform2_3905_instances.clear_selection();
        for (ObjectIterator it(levelstarportplatform2_3905_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelstarportplatform_3942_instances, it.current_index));
            if (parent == NULL) goto pos_end_1578_74_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1578_74_0: ;
        }
        for (ObjectIterator it(levelstarportplatform2_3905_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(levelstarportplatform_3942_instances, it.current_index, default_active_instance))->get_frame());
        }
    }
    event_1578_74_end: ;
}
void Frames::event_func_17566()
{
    // event 1579_74
    {
        if (!(group_main_engine_1)) goto event_1579_74_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1579_74_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyspiderbeamer_3744_instances, enemylimiter_367_instances)) goto event_1579_74_end;
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1579_74_end: ;
}
void Frames::event_func_17567()
{
    // event 1581_74
    {
        if (!(group_main_engine_1)) goto event_1581_74_end;
        enemyroller_1958_instances.clear_selection();
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_1958_instances.has_selection()) goto event_1581_74_end;
        for (ObjectIterator it(enemyroller_1958_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
        {
            SavedSelection extra_enemyroller_1958_instances(enemyroller_1958_instances);
            for (SavedIterator it(extra_enemyroller_1958_instances); !it.end(); ++it) {
                foreach_instance_roller = ((Active*)*it);
                foreach_roller_74();
            }
        }
    }
    event_1581_74_end: ;
}
void Frames::event_func_17568()
{
    // event 1614_74
    {
        if (!(group_main_engine_1)) goto event_1614_74_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3744_instances.has_selection()) goto event_1614_74_end;
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1614_74_0; single_instance_1614_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3744_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1614_74_0 == NULL)
                    single_instance_1614_74_0 = new_obj;
            }
        }
        if (single_instance_1614_74_0 == NULL) {
            single_instance_1614_74_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1614_74_0->destroy();
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3744, 2): 'enemyspiderbeamer_3744_instances'}
    }
    event_1614_74_end: ;
}
void Frames::event_func_17569()
{
    // event 1624_74
    {
        if (!(group_main_engine_1)) goto event_1624_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1624_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1624_74_end: ;
}
void Frames::event_func_17570()
{
    // event 1625_74
    {
        if (!(group_main_engine_1)) goto event_1625_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1625_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1625_74_end: ;
}
void Frames::event_func_17571()
{
    // event 1626_74
    {
        if (!(group_main_engine_1)) goto event_1626_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1626_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1626_74_end: ;
}
void Frames::event_func_17572()
{
    // event 1627_74
    {
        if (!(group_main_engine_1)) goto event_1627_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1627_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1627_74_end: ;
}
void Frames::event_func_17573()
{
    // event 1628_74
    {
        if (!(group_main_engine_1)) goto event_1628_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1628_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1628_74_end: ;
}
void Frames::event_func_17574()
{
    // event 1629_74
    {
        if (!(group_main_engine_1)) goto event_1629_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+50))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1629_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)*0.75);
            ((Active*)*it)->alterables->values.set(4, 3);
        }
    }
    event_1629_74_end: ;
}
void Frames::event_func_17575()
{
    // event 1630_74
    {
        if (!(group_main_engine_1)) goto event_1630_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1630_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1630_74_end: ;
}
void Frames::event_func_17576()
{
    // event 1631_74
    {
        if (!(group_main_engine_1)) goto event_1631_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1631_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1631_74_end: ;
}
void Frames::event_func_17577()
{
    // event 1632_74
    {
        if (!(group_main_engine_1)) goto event_1632_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1632_74_end;
        FrameObject * single_instance_1632_74_0; single_instance_1632_74_0 = pick_random(enemyfleetmissile_3943_instances);
        if (single_instance_1632_74_0 == NULL) goto event_1632_74_end;
        ((Active*)((Active*)single_instance_1632_74_0))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_1632_74_0))->alterables->values.add(5, 1);
        ((Active*)((Active*)single_instance_1632_74_0))->alterables->values.set(3, -8);
        ((Active*)((Active*)single_instance_1632_74_0))->alterables->values.set(4, 0);
        ((Active*)((Active*)single_instance_1632_74_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1632_74_0))->force_speed(100);
        FrameObject * single_instance_1632_74_1; single_instance_1632_74_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1632_74_0)->x + 0, ((Active*)single_instance_1632_74_0)->y + 0), ((Active*)single_instance_1632_74_0)->layer);
            if (single_instance_1632_74_1 == NULL)
                single_instance_1632_74_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1632_74_1))->set_x_scale(0.5);
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
    }
    event_1632_74_end: ;
}
void Frames::event_func_17578()
{
    // event 1633_74
    {
        if (!(group_main_engine_1)) goto event_1633_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1633_74_end;
        FrameObject * single_instance_1633_74_0; single_instance_1633_74_0 = pick_random(enemyfleetmissile_3943_instances);
        if (single_instance_1633_74_0 == NULL) goto event_1633_74_end;
        ((Active*)((Active*)single_instance_1633_74_0))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_1633_74_0))->alterables->values.add(5, 1);
        ((Active*)((Active*)single_instance_1633_74_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1633_74_0))->alterables->values.set(4, 0);
        ((Active*)((Active*)single_instance_1633_74_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1633_74_0))->force_speed(100);
        FrameObject * single_instance_1633_74_1; single_instance_1633_74_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1633_74_0)->x + 0, ((Active*)single_instance_1633_74_0)->y + 0), ((Active*)single_instance_1633_74_0)->layer);
            if (single_instance_1633_74_1 == NULL)
                single_instance_1633_74_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1633_74_1))->set_x_scale(0.5);
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
    }
    event_1633_74_end: ;
}
void Frames::event_func_17579()
{
    // event 1634_74
    {
        if (!(group_main_engine_1)) goto event_1634_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1634_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1634_74_end: ;
}
void Frames::event_func_17580()
{
    // event 1635_74
    {
        if (!(group_main_engine_1)) goto event_1635_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-80))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1635_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1635_74_end: ;
}
void Frames::event_func_17581()
{
    // event 1636_74
    {
        if (!(group_main_engine_1)) goto event_1636_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1636_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(5, 6);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1636_74_end: ;
}
void Frames::event_func_17582()
{
    // event 1637_74
    bool or_result_1637_74 = false;
    bool or_temp_result_1637_74_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_74_0_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto or_event_1637_74_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfleetmissile_3943_instances, qualifier_7)) goto or_event_1637_74_0_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto or_event_1637_74_0_end;
        FrameObject * single_instance_1637_74_0; single_instance_1637_74_0 = pick_random(enemyfleetmissile_3943_instances);
        if (single_instance_1637_74_0 == NULL) goto or_event_1637_74_0_end;
        or_result_1637_74 = true;
        or_temp_result_1637_74_0 = true;
    }
    or_event_1637_74_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfleetmissile_3943_instances.clear_saved_selection();
    if (or_temp_result_1637_74_0) {
        qualifier_7.save_selection();
        enemyfleetmissile_3943_instances.save_selection();
    }
    // event 1637_74
    bool or_temp_result_1637_74_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1637_74_1_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto or_event_1637_74_1_end;
        FrameObject * single_instance_1637_74_0; single_instance_1637_74_0 = pick_random(enemyfleetmissile_3943_instances);
        if (single_instance_1637_74_0 == NULL) goto or_event_1637_74_1_end;
        or_result_1637_74 = true;
        or_temp_result_1637_74_1 = true;
        or_event_1637_74_1_end: ;
        if (or_temp_result_1637_74_1) {
            enemyfleetmissile_3943_instances.save_selection();
        }
        if (!or_result_1637_74) goto or_final_or_event_1637_74_1_end;
        qualifier_7.empty_selection();
        enemyfleetmissile_3943_instances.empty_selection();
        if (or_temp_result_1637_74_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1637_74_0 || or_temp_result_1637_74_1) {
            enemyfleetmissile_3943_instances.restore_selection();
        }
        FrameObject * single_instance_1637_74_1; single_instance_1637_74_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfleetmissile_3943_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1637_74_1 == NULL)
                    single_instance_1637_74_1 = new_obj;
            }
        }
        if (single_instance_1637_74_1 == NULL) {
            single_instance_1637_74_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1637_74_1->destroy();
        }
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3943, 2): 'enemyfleetmissile_3943_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1637_74_1_end: ;
}
void Frames::event_func_17583()
{
    // event 1639_74
    {
        if (!(group_main_engine_1)) goto event_1639_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyfleetmissile_3943_instances.has_selection()) goto event_1639_74_end;
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1639_74_end: ;
}
void Frames::event_func_17584()
{
    // event 1641_74
    {
        if (!(group_main_engine_1)) goto event_1641_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        {
            enemychainlightning_3945_instances.clear_selection();
            SavedSelection extra_enemychainlightning_3945_instances(enemychainlightning_3945_instances);
            for (SavedIterator it(extra_enemychainlightning_3945_instances); !it.end(); ++it) {
                foreach_instance_orb = ((Active*)*it);
                foreach_orb_74();
            }
        }
    }
    event_1641_74_end: ;
}
void Frames::event_func_17585()
{
    // event 1642_74
    {
        if (!(group_main_engine_1)) goto event_1642_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1642_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1642_74_0; single_instance_1642_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemychainlightninglink_3944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_74_0 == NULL)
                    single_instance_1642_74_0 = new_obj;
            }
        }
        if (single_instance_1642_74_0 == NULL) {
            single_instance_1642_74_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1642_74_0->destroy();
        }
        FrameObject * single_instance_1642_74_1; single_instance_1642_74_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemychainlightninglink_3944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1642_74_1 == NULL)
                    single_instance_1642_74_1 = new_obj;
            }
        }
        if (single_instance_1642_74_1 == NULL) {
            single_instance_1642_74_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1642_74_1->destroy();
        }
    }
    event_1642_74_end: ;
}
void Frames::event_func_17586()
{
    // event 1645_74
    {
        if (!(group_main_engine_1)) goto event_1645_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (3))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1645_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(5))*64);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(5))*64);
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1645_74_end: ;
}
void Frames::event_func_17587()
{
    // event 1646_74
    {
        if (!(group_main_engine_1)) goto event_1646_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1646_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+2)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+8)%MathHelper()%360);
        }
    }
    event_1646_74_end: ;
}
void Frames::event_func_17588()
{
    // event 1647_74
    {
        if (!(group_main_engine_1)) goto event_1647_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1647_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1647_74_end: ;
}
void Frames::event_func_17589()
{
    // event 1648_74
    {
        if (!(group_main_engine_1)) goto event_1648_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1648_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1648_74_end: ;
}
void Frames::event_func_17590()
{
    // event 1649_74
    {
        if (!(group_main_engine_1)) goto event_1649_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (50))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1649_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1649_74_end: ;
}
void Frames::event_func_17591()
{
    // event 1650_74
    {
        if (!(group_main_engine_1)) goto event_1650_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (30))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1650_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+1)%MathHelper()%360);
        }
    }
    event_1650_74_end: ;
}
void Frames::event_func_17592()
{
    // event 1651_74
    {
        if (!(group_main_engine_1)) goto event_1651_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (30))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1651_74_end;
        media.play_id(SOUND_ENEMY_ELECTRIC_167, -1, 1);
    }
    event_1651_74_end: ;
}
void Frames::event_func_17593()
{
    // event 1652_74
    {
        if (!(group_main_engine_1)) goto event_1652_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1652_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1652_74_end: ;
}
void Frames::event_func_17594()
{
    // event 1653_74
    {
        if (!(group_main_engine_1)) goto event_1653_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (30))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1653_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1653_74_end: ;
}
void Frames::event_func_17595()
{
    // event 1654_74
    {
        if (!(group_main_engine_1)) goto event_1654_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (90))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1654_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1654_74_end: ;
}
void Frames::event_func_17596()
{
    // event 1655_74
    {
        if (!(group_main_engine_1)) goto event_1655_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (30))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1655_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1655_74_end: ;
}
void Frames::event_func_17597()
{
    // event 1656_74
    {
        if (!(group_main_engine_1)) goto event_1656_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1656_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(0)-3);
            ((Active*)*it)->alterables->values.set(24, -1-((Active*)*it)->alterables->values.get(0)*0.8);
        }
    }
    event_1656_74_end: ;
}
void Frames::event_func_17598()
{
    // event 1657_74
    {
        if (!(group_main_engine_1)) goto event_1657_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1657_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23)+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.3);
        }
    }
    event_1657_74_end: ;
}
void Frames::event_func_17599()
{
    // event 1658_74
    {
        if (!(group_main_engine_1)) goto event_1658_74_end;
        enemychainlightninglink_3944_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemychainlightninglink_3944_instances, playercharactersensor_400_instances)) goto event_1658_74_end;
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemychainlightninglink_3944_instances.has_selection()) goto event_1658_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1658_74_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1658_74_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1658_74_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1658_74_end: ;
}
void Frames::event_func_17600()
{
    // event 1659_74
    {
        if (!(group_main_engine_1)) goto event_1659_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1659_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 3);
        }
    }
    event_1659_74_end: ;
}
void Frames::event_func_17601()
{
    // event 1660_74
    bool or_result_1660_74 = false;
    bool or_temp_result_1660_74_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_74_0_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto or_event_1660_74_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemychainlightning_3945_instances, qualifier_7)) goto or_event_1660_74_0_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto or_event_1660_74_0_end;
        or_result_1660_74 = true;
        or_temp_result_1660_74_0 = true;
    }
    or_event_1660_74_0_end: ;
    qualifier_7.clear_saved_selection();
    enemychainlightning_3945_instances.clear_saved_selection();
    if (or_temp_result_1660_74_0) {
        qualifier_7.save_selection();
        enemychainlightning_3945_instances.save_selection();
    }
    // event 1660_74
    bool or_temp_result_1660_74_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1660_74_1_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto or_event_1660_74_1_end;
        or_result_1660_74 = true;
        or_temp_result_1660_74_1 = true;
        or_event_1660_74_1_end: ;
        if (or_temp_result_1660_74_1) {
            enemychainlightning_3945_instances.save_selection();
        }
        if (!or_result_1660_74) goto or_final_or_event_1660_74_1_end;
        enemychainlightning_3945_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1660_74_0 || or_temp_result_1660_74_1) {
            enemychainlightning_3945_instances.restore_selection();
        }
        if (or_temp_result_1660_74_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1660_74_0; single_instance_1660_74_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemychainlightning_3945_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_74_0 == NULL)
                    single_instance_1660_74_0 = new_obj;
            }
        }
        if (single_instance_1660_74_0 == NULL) {
            single_instance_1660_74_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1660_74_0->destroy();
        }
        ((Active*)((Active*)single_instance_1660_74_0))->set_direction(4);
        FrameObject * single_instance_1660_74_1; single_instance_1660_74_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemychainlightning_3945_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1660_74_1 == NULL)
                    single_instance_1660_74_1 = new_obj;
            }
        }
        if (single_instance_1660_74_1 == NULL) {
            single_instance_1660_74_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1660_74_1->destroy();
        }
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_74();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3945, 2): 'enemychainlightning_3945_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
    }
    or_final_or_event_1660_74_1_end: ;
}
void Frames::event_func_17602()
{
    // event 1662_74
    {
        if (!(group_main_engine_1)) goto event_1662_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemychainlightning_3945_instances.has_selection()) goto event_1662_74_end;
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1662_74_end: ;
}
void Frames::event_func_17603()
{
    // event 1668_74
    {
        if (!(group_main_engine_1)) goto event_1668_74_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (width-50))) goto event_1668_74_end;
        if (not_always_1668_74 > loop_count) {
            not_always_1668_74 = loop_count + 2;
            goto event_1668_74_end;
        }
        not_always_1668_74 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1668_74_end: ;
}
void Frames::event_func_17604()
{
    // event 1883_74
    {
        if (!(group_pause_1)) goto event_1883_74_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_1883_74_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_1883_74_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_1883_74_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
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
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1883_74_end: ;
}
void Frames::event_func_17605()
{
    // event 1885_74
    bool or_result_1885_74 = false;
    bool or_temp_result_1885_74_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1885_74_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1885_74_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1885_74_0_end;
        or_result_1885_74 = true;
        or_temp_result_1885_74_0 = true;
    }
    or_event_1885_74_0_end: ;
    // event 1885_74
    bool or_temp_result_1885_74_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1885_74_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1885_74_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_1885_74_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_1885_74_1_end;
        or_result_1885_74 = true;
        or_temp_result_1885_74_1 = true;
        or_event_1885_74_1_end: ;
        if (!or_result_1885_74) goto or_final_or_event_1885_74_1_end;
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
    }
    or_final_or_event_1885_74_1_end: ;
}
void Frames::event_func_17606()
{
    // event 1894_74
    {
        if (!(group_pause_1)) goto event_1894_74_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_1894_74_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_1894_74_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_1894_74_end;
        if (!((global_values->get(1)) == (5))) goto event_1894_74_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_74();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_1894_74_end: ;
}
void Frames::handle_frame_75_events()
{
    test_collisions_74();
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
    if (next_frame != -1) return;
    event_func_17518();
    event_func_17519();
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
    event_func_3064();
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
    event_func_3075();
    event_func_3076();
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
    event_func_3078();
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
    event_func_1933();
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
    event_func_3101();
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
    event_func_4929();
    event_func_4930();
    event_func_4931();
    event_func_4932();
    event_func_4933();
    event_func_4740();
    event_func_4934();
    event_func_4935();
    event_func_4936();
    event_func_4744();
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
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_17520();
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
    event_func_17521();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_17522();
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
    event_func_17523();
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
    event_func_17524();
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
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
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
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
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
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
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
    event_func_2556();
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
    event_func_4124();
    event_func_4752();
    event_func_4753();
    event_func_17525();
    event_func_17526();
    event_func_17527();
    event_func_17528();
    event_func_17529();
    event_func_17530();
    event_func_17531();
    event_func_17532();
    event_func_17533();
    event_func_17534();
    event_func_17535();
    event_func_17536();
    event_func_17537();
    event_func_17538();
    event_func_17539();
    event_func_17540();
    event_func_17541();
    event_func_17542();
    event_func_17543();
    event_func_17544();
    event_func_17545();
    event_func_17546();
    event_func_17547();
    event_func_17548();
    event_func_17549();
    event_func_17550();
    event_func_17551();
    event_func_17552();
    event_func_17553();
    event_func_17554();
    event_func_17555();
    event_func_17556();
    event_func_17557();
    event_func_17558();
    event_func_17559();
    event_func_17560();
    event_func_17561();
    event_func_17562();
    event_func_17563();
    event_func_17564();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_17565();
    event_func_17566();
    event_func_17567();
    event_func_8133();
    event_func_8134();
    event_func_8135();
    event_func_8136();
    event_func_8137();
    event_func_8138();
    event_func_8139();
    event_func_8140();
    event_func_8141();
    event_func_8142();
    event_func_8143();
    event_func_8144();
    event_func_8146();
    event_func_8151();
    event_func_8152();
    event_func_8153();
    event_func_16208();
    event_func_16209();
    event_func_16210();
    event_func_16211();
    event_func_16212();
    event_func_16213();
    event_func_17568();
    event_func_16215();
    event_func_11545();
    event_func_11546();
    event_func_17569();
    event_func_17570();
    event_func_17571();
    event_func_17572();
    event_func_17573();
    event_func_17574();
    event_func_17575();
    event_func_17576();
    event_func_17577();
    event_func_17578();
    event_func_17579();
    event_func_17580();
    event_func_17581();
    event_func_17582();
    event_func_17583();
    event_func_17584();
    event_func_17585();
    event_func_17586();
    event_func_17587();
    event_func_17588();
    event_func_17589();
    event_func_17590();
    event_func_17591();
    event_func_17592();
    event_func_17593();
    event_func_17594();
    event_func_17595();
    event_func_17596();
    event_func_17597();
    event_func_17598();
    event_func_17599();
    event_func_17600();
    event_func_17601();
    event_func_17602();
    event_func_17603();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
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
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_4508();
    event_func_2889();
    event_func_3582();
    event_func_3583();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_3584();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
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
    event_func_17604();
    event_func_17605();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_17606();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
    group_torque_weapon_pause_1_end: ;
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
void Frames::handle_frame_75_pre_events()
{
    event_func_2962();
}
void Frames::event_func_17607()
{
    // event 1_74
    {
        global_values->set(1, 5);
    }
    event_1_74_end: ;
}
void Frames::event_func_17608()
{
    // event 3_74
    {
        global_values->set(1, 5);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(1, 1, 29);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(2, 1, 31);
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_3_74_end: ;
}
void Frames::event_func_17609()
{
    // event 24_74
    {
        if (!(group_main_engine_1)) goto event_24_74_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(6, -160+0.2);
    }
    event_24_74_end: ;
}
void Frames::event_func_17610()
{
    // event 1527_74
    {
        if (!(group_main_engine_1)) goto event_1527_74_end;
        levelstarportplatform_3942_instances.clear_selection();
        spread_value(levelstarportplatform_3942_instances, 4, 0);
        for (ObjectIterator it(levelstarportplatform_3942_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)%MathHelper()%4)*90);
        }
    }
    event_1527_74_end: ;
}
void Frames::event_func_17611()
{
    // event 1551_74
    {
        if (!(group_main_engine_1)) goto event_1551_74_end;
        gimmickstarportrailplatform_3967_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform_3967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->get_x());
        }
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        for (ObjectIterator it(gimmickstarportrailplatform2_3968_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->get_x());
        }
    }
    event_1551_74_end: ;
}
void Frames::event_func_17612()
{
    // event 1623_74
    {
        if (!(group_main_engine_1)) goto event_1623_74_end;
        enemyfleetmissile_3943_instances.clear_selection();
        for (ObjectIterator it(enemyfleetmissile_3943_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
        }
    }
    event_1623_74_end: ;
}
void Frames::event_func_17613()
{
    // event 1640_74
    {
        if (!(group_main_engine_1)) goto event_1640_74_end;
        enemychainlightning_3945_instances.clear_selection();
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        spread_value(enemychainlightning_3945_instances, 8, 0);
        enemychainlightninglink_3944_instances.clear_selection();
        spread_value(enemychainlightninglink_3944_instances, 0, 1);
        for (ObjectIterator it(enemychainlightninglink_3944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(0)-1)/MathHelper()/6);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%6);
        }
        spread_value(enemychainlightning_3945_instances, 5, 0);
        for (ObjectIterator it(enemychainlightning_3945_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(5)*120);
            ((Active*)*it)->alterables->values.set(7, (((Active*)*it)->alterables->values.get(5)*25)%MathHelper()%40);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*30);
        }
    }
    event_1640_74_end: ;
}
void Frames::event_func_17614()
{
    // event 1830_74
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1830_74_end;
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
            ((Active*)*it)->force_frame(15);
        }
    }
    event_1830_74_end: ;
}
void Frames::on_frame_75_start_events()
{
    event_func_17607();
    event_func_4368();
    event_func_17608();
    event_func_4522();
    event_func_4907();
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
    event_func_17609();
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
    event_func_17610();
    event_func_17611();
    event_func_8209();
    event_func_16248();
    event_func_17612();
    event_func_17613();
    event_func_2998();
    event_func_2999();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_17614();
    event_func_4910();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_75_init()
{
    index = 74;
    width = 14816;
    height = 960;
    virtual_width = 14816;
    virtual_height = 960;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_75_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelstarportplatform_3942_instances, &gimmickrebounderend_3966_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelstarportplatform_3942_instances, &gimmickrebounderend_3966_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyroller_1958_instances, &enemyspiderbeamer_3744_instances, &enemyfleetmissile_3943_instances, &enemychainlightning_3945_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hslayer1pipe3_3941_instances, &hslayer1pipe_3948_instances, &hslayer1pipe2_3949_instances, &hslayer1pipe4_3950_instances, &hslayer1pipe5_3951_instances, &hslayer1pipe6_3952_instances, &hslayer1pipe7_3953_instances, &hslayer0pipe_3954_instances, &hslayer0pipe2_3955_instances, &hslayer0pipe3_3956_instances, &hslayer0pipe4_3957_instances, &hslayer0pipe5_3958_instances, &hslayer0pipe6_3959_instances, &hslayer0pipe7_3960_instances, NULL};
    qualifier_7.set(40, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &hslayer0pipe_3954_instances, &hslayer0pipe2_3955_instances, &hslayer0pipe3_3956_instances, &hslayer0pipe4_3957_instances, &hslayer0pipe5_3958_instances, &hslayer0pipe6_3959_instances, &hslayer0pipe7_3960_instances, NULL};
    qualifier_10.set(10, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &hslayer1pipe3_3941_instances, &hslayer1pipe_3948_instances, &hslayer1pipe2_3949_instances, &hslayer1pipe4_3950_instances, &hslayer1pipe5_3951_instances, &hslayer1pipe6_3952_instances, &hslayer1pipe7_3953_instances, NULL};
    qualifier_11.set(10, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelstarportplatform_3942_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelstarportplatform_3942_instances, &gimmickstarportrailplatform_3967_instances, &gimmickstarportrailplatform2_3968_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3885(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3886(0, 112), 0);
    add_background_object(create_levelparallaxpiece2_3887(0, -56), 0);
    add_background_object(create_levelparallaxpiece7_3888(0, 136), 0);
    add_background_object(create_levelparallaxpiece6_3889(0, 128), 0);
    add_background_object(create_levelparallaxpiece3_3890(0, 0), 0);
    add_background_object(create_levelparallaxpiece4_3891(0, 216), 0);
    add_background_object(create_levelparallaxpiece5_3892(0, 0), 0);
    add_background_object(create_hsbackcolumn_3897(8288, 608), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 672), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 544), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 416), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 288), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 160), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 672), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 544), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 416), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 288), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 160), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 672), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 544), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 416), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 288), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 160), 2);
    add_background_object(create_hsbackcolumn_3897(7136, 800), 2);
    add_background_object(create_hsbackcolumn_3897(7392, 800), 2);
    add_background_object(create_hsbackcolumn_3897(7648, 800), 2);
    add_background_object(create_hsbackcolumn_3897(4824, 168), 2);
    add_background_object(create_hsbackcolumn_3897(4824, 40), 2);
    add_background_object(create_hsbackcolumn_3897(3048, 352), 2);
    add_background_object(create_hsbackcolumn_3897(3048, 480), 2);
    add_background_object(create_hsbackcolumn_3897(3352, 352), 2);
    add_background_object(create_hsbackcolumn_3897(3352, 480), 2);
    add_background_object(create_hsbackcolumn_3897(3200, 320), 2);
    add_background_object(create_hsbackcolumn_3897(3200, 448), 2);
    add_background_object(create_hsrailing_3898(2560, 448), 2);
    add_background_object(create_hsrailing_3898(2752, 448), 2);
    add_background_object(create_hsrailing_3898(2656, 448), 2);
    add_background_object(create_hsrailing_3898(2880, 496), 2);
    add_background_object(create_hsrailing_3898(3008, 544), 2);
    add_background_object(create_hsrailing_3898(0, 832), 2);
    add_background_object(create_hsrailing_3898(96, 832), 2);
    add_background_object(create_hsrailing_3898(192, 832), 2);
    add_background_object(create_hsrailing_3898(288, 832), 2);
    add_background_object(create_hsrailing2_3899(336, 736), 2);
    add_background_object(create_hsrailing_3898(384, 832), 2);
    add_background_object(create_hsrailing_3898(480, 832), 2);
    add_background_object(create_hsrailing_3898(960, 864), 2);
    add_background_object(create_hsrailing_3898(1056, 736), 2);
    add_background_object(create_hsrailing_3898(1376, 768), 2);
    add_background_object(create_hsrailing_3898(2464, 736), 2);
    add_background_object(create_hsrailing2_3899(144, 736), 2);
    add_background_object(create_hsrailing2_3899(672, 768), 2);
    add_background_object(create_hsrailing2_3899(864, 736), 2);
    add_background_object(create_hsrailing2_3899(1152, 704), 2);
    add_background_object(create_hsrailing2_3899(1280, 704), 2);
    add_background_object(create_hsrailing2_3899(1472, 736), 2);
    add_background_object(create_hsrailing2_3899(1600, 736), 2);
    add_background_object(create_hsrailing2_3899(1792, 704), 2);
    add_background_object(create_hsrailing2_3899(2016, 704), 2);
    add_background_object(create_hsrailing2_3899(2240, 704), 2);
    add_background_object(create_hsrailing2_3899(2400, 704), 2);
    add_background_object(create_hsrailing2_3899(2608, 352), 2);
    add_background_object(create_hsrailing2_3899(2704, 352), 2);
    add_background_object(create_hsrailing2_3899(2816, 360), 2);
    add_background_object(create_hsrailing2_3899(2944, 424), 2);
    add_background_object(create_hsrailing2_3899(3552, 448), 2);
    add_background_object(create_hsrailing2_3899(3808, 448), 2);
    add_background_object(create_hsbackcolumn_3897(4376, 464), 2);
    add_background_object(create_hsbackcolumn_3897(4376, 336), 2);
    add_background_object(create_hsrailing_3898(4504, 552), 2);
    add_background_object(create_hsrailing_3898(4376, 280), 2);
    add_background_object(create_hsrailing_3898(4440, 280), 2);
    add_background_object(create_hsrailing_3898(4760, 264), 2);
    add_background_object(create_hsrailing_3898(4952, 264), 2);
    add_background_object(create_hsbackcolumn_3897(4824, 456), 2);
    add_background_object(create_hsbackcolumn_3897(4824, 328), 2);
    add_background_object(create_hsrailing_3898(4760, 552), 2);
    add_background_object(create_hsrailing2_3899(4696, 456), 2);
    add_background_object(create_hsbackcolumn_3897(4376, 184), 2);
    add_background_object(create_hsbackcolumn_3897(4376, 56), 2);
    add_background_object(create_hsbackcolumn_3897(4376, -72), 2);
    add_background_object(create_hsbackcolumn_3897(3040, 96), 2);
    add_background_object(create_hsbackcolumn_3897(3360, 96), 2);
    add_background_object(create_hsbackcolumn_3897(3200, 64), 2);
    add_background_object(create_hsbackcolumn_3897(6304, 288), 2);
    add_background_object(create_hsbackcolumn_3897(6496, 288), 2);
    add_background_object(create_hsbackcolumn_3897(6496, 160), 2);
    add_background_object(create_hsbackcolumn_3897(6496, 32), 2);
    add_background_object(create_hsbackcolumn_3897(6880, 672), 2);
    add_background_object(create_hsbackcolumn_3897(6880, 544), 2);
    add_background_object(create_hsbackcolumn_3897(6880, 416), 2);
    add_background_object(create_hsbackcolumn_3897(6880, 288), 2);
    add_background_object(create_hsbackcolumn_3897(6880, 160), 2);
    add_background_object(create_hsbackcolumn_3897(5552, 480), 2);
    add_background_object(create_hsbackcolumn_3897(5552, 352), 2);
    add_background_object(create_hsbackcolumn_3897(5744, 480), 2);
    add_background_object(create_hsbackcolumn_3897(5744, 352), 2);
    add_background_object(create_hsrail_3900(7008, 360), 2);
    add_background_object(create_hsrail_3900(7136, 360), 2);
    add_background_object(create_hsrail_3900(7264, 360), 2);
    add_background_object(create_hsrail_3900(7200, 680), 2);
    add_background_object(create_hsrail_3900(7328, 680), 2);
    add_background_object(create_hsrail_3900(7008, 512), 2);
    add_background_object(create_hsrail_3900(7136, 512), 2);
    add_background_object(create_hsrail_3900(7264, 512), 2);
    add_background_object(create_hsrail_3900(7392, 512), 2);
    add_background_object(create_hsrail_3900(7392, 360), 2);
    add_background_object(create_hsrail_3900(7456, 680), 2);
    add_background_object(create_hsrail_3900(7520, 512), 2);
    add_background_object(create_hsrail_3900(7520, 360), 2);
    add_background_object(create_hsrail_3900(7584, 680), 2);
    add_background_object(create_hsrail_3900(7712, 680), 2);
    add_background_object(create_hsrail_3900(7648, 512), 2);
    add_background_object(create_hsrail_3900(7776, 512), 2);
    add_background_object(create_hsrail_3900(7648, 360), 2);
    add_background_object(create_hsrail_3900(7776, 360), 2);
    add_background_object(create_hsrail_3900(7904, 680), 2);
    add_background_object(create_hsrail_3900(8032, 680), 2);
    add_background_object(create_hsrail_3900(8160, 680), 2);
    add_background_object(create_hsrail_3900(8096, 360), 2);
    add_background_object(create_hsrail_3900(8224, 360), 2);
    add_background_object(create_hsrail_3900(8288, 680), 2);
    add_background_object(create_hsrail_3900(8416, 680), 2);
    add_background_object(create_hsbackcolumn_3897(7904, 544), 2);
    add_background_object(create_hsbackcolumn_3897(7904, 672), 2);
    add_background_object(create_hsbackcolumn_3897(8288, 736), 2);
    add_background_object(create_hsrailing_3898(6176, 640), 2);
    add_background_object(create_hsrailing_3898(6120, 232), 2);
    add_background_object(create_hsrailing_3898(7840, 448), 2);
    add_background_object(create_hsrailing_3898(8320, 512), 2);
    add_background_object(create_hsrailing2_3899(8352, 224), 2);
    add_background_object(create_hsbackcolumn_3897(9064, 632), 2);
    add_background_object(create_hsbackcolumn_3897(9064, 504), 2);
    add_background_object(create_hsbackcolumn_3897(9064, 376), 2);
    add_background_object(create_hsbackcolumn_3897(9064, 248), 2);
    add_background_object(create_hsrail_3900(14560, 360), 2);
    add_background_object(create_hsrail_3900(14688, 360), 2);
    add_background_object(create_hsrail_3900(14432, 360), 2);
    add_background_object(create_hsrail_3900(14400, 744), 2);
    add_background_object(create_hsrail_3900(14528, 744), 2);
    add_background_object(create_hsrail_3900(14656, 744), 2);
    add_background_object(create_hsrailing_3898(14656, 832), 2);
    add_background_object(create_hsrailing_3898(14560, 832), 2);
    add_background_object(create_hsrailing_3898(14464, 832), 2);
    add_background_object(create_hsrailing2_3899(14144, 488), 2);
    add_background_object(create_hsrailing2_3899(14368, 224), 2);
    add_background_object(create_hsrailing_3898(14720, 384), 2);
    add_background_object(create_hsbackcolumn_3897(10408, -32), 2);
    add_background_object(create_hsbackcolumn_3897(10408, 96), 2);
    add_background_object(create_hsbackcolumn_3897(10408, 224), 2);
    add_background_object(create_hsbackcolumn_3897(10408, 352), 2);
    add_background_object(create_hsbackcolumn_3897(10408, 480), 2);
    add_background_object(create_hsbackcolumn_3897(10408, 608), 2);
    add_background_object(create_hsbackcolumn2_3901(6368, 672), 2);
    add_background_object(create_hsbackcolumn2_3901(6496, 672), 2);
    add_background_object(create_hsbackcolumn2_3901(6624, 672), 2);
    add_background_object(create_hsbackcolumn2_3901(6752, 672), 2);
    add_background_object(create_hsbacktube1_3902(6368, 608), 2);
    add_background_object(create_hsbacktube1_3902(6432, 608), 2);
    add_background_object(create_hsbacktube1_3902(6624, 416), 2);
    add_background_object(create_hsbacktube2_3903(9864, 352), 2);
    add_background_object(create_hsbacktube1_3902(6688, 416), 2);
    add_background_object(create_hsbacktube1_3902(6752, 416), 2);
    add_background_object(create_hsbacktube2_3903(9864, 416), 2);
    add_background_object(create_hsbacktube2_3903(9864, 480), 2);
    add_background_object(create_hsbacktube2_3903(10312, 608), 2);
    add_background_object(create_hsbacktube2_3903(10312, 672), 2);
    add_background_object(create_hsbacktube2_3903(10312, 544), 2);
    add_background_object(create_hsbackcolumn3_3904(9928, 384), 2);
    add_background_object(create_hsbackcolumn3_3904(10056, 448), 2);
    add_background_object(create_hsbackcolumn3_3904(10184, 512), 2);
    add_background_object(create_hsbackcolumn3_3904(9928, 112), 2);
    add_background_object(create_hsbacktube2_3903(9864, 160), 2);
    add_background_object(create_hsbacktube2_3903(9864, 96), 2);
    add_background_object(create_hsbacktube2_3903(10056, 224), 2);
    add_background_object(create_hsbacktube2_3903(10056, 160), 2);
    add_background_object(create_hsbacktube2_3903(10152, 224), 2);
    add_background_object(create_hsbacktube2_3903(10152, 160), 2);
    add_background_object(create_hsbacktube2_3903(10152, 96), 2);
    add_background_object(create_hsbacktube2_3903(10152, 32), 2);
    add_background_object(create_hsbackcolumn_3897(10664, 544), 2);
    add_background_object(create_hsbackcolumn_3897(10664, 416), 2);
    add_background_object(create_hsbackcolumn_3897(10920, 480), 2);
    add_background_object(create_hsbackcolumn_3897(10920, 352), 2);
    add_background_object(create_hsrailing_3898(10568, 704), 2);
    add_background_object(create_hsrailing_3898(10824, 640), 2);
    add_background_object(create_hsrailing_3898(11080, 576), 2);
    add_background_object(create_hsrailing2_3899(11272, 416), 2);
    add_background_object(create_hsrailing_3898(11208, 512), 2);
    add_background_object(create_hsrailing_3898(11336, 512), 2);
    add_background_object(create_hsrailing2_3899(9696, 352), 2);
    add_background_object(create_hsrailing_3898(9624, 448), 2);
    add_background_object(create_hsrailing_3898(9464, 448), 2);
    add_background_object(create_hsrailing_3898(9304, 448), 2);
    add_background_object(create_hsrailing2_3899(8984, 312), 2);
    add_background_object(create_hsbackcolumn_3897(10920, 96), 2);
    add_background_object(create_hsrailing_3898(11464, 576), 2);
    add_background_object(create_hsrailing_3898(11592, 576), 2);
    add_background_object(create_hsbacktube1_3902(11240, 352), 2);
    add_background_object(create_hsbacktube1_3902(11304, 352), 2);
    add_background_object(create_hsbacktube1_3902(11496, 352), 2);
    add_background_object(create_hsbacktube1_3902(11560, 352), 2);
    add_background_object(create_hsbacktube1_3902(11624, 160), 2);
    add_background_object(create_hsbacktube1_3902(11688, 160), 2);
    add_background_object(create_hsbacktube1_3902(11880, 160), 2);
    add_background_object(create_hsbacktube1_3902(11944, 160), 2);
    add_background_object(create_hsbacktube1_3902(11752, 352), 2);
    add_background_object(create_hsbacktube1_3902(11816, 352), 2);
    add_background_object(create_hsbacktube1_3902(12008, 352), 2);
    add_background_object(create_hsbacktube1_3902(12072, 352), 2);
    add_background_object(create_hsbacktube2_3903(14208, 672), 2);
    add_background_object(create_hsbacktube2_3903(14080, 672), 2);
    add_background_object(create_hsrailing_3898(14144, 704), 2);
    add_background_object(create_hsrailing_3898(14312, 704), 2);
    add_background_object(create_hsbackcolumn_3897(12136, 352), 2);
    add_background_object(create_hsbackcolumn_3897(12136, 480), 2);
    add_background_object(create_hsbackcolumn_3897(12136, 224), 2);
    add_background_object(create_hsbackcolumn_3897(12136, 96), 2);
    add_background_object(create_hsbackcolumn_3897(12136, -32), 2);
    add_background_object(create_hsrailing_3898(14080, 584), 2);
    add_background_object(create_hsrailing_3898(14208, 584), 2);
    add_background_object(create_hsbacktube2_3903(9864, 224), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14992, 85), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_halfcorkscrewleft_959(2904, -121), 2);
    add_object(create_halfcorkscrewright_960(3112, -113), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_549(6312, -128), 2);
    add_object(create_objectfuel_547(-204, 100), 2);
    add_object(create_levelstarportplatform2_3905(1504, 768), 2);
    add_object(create_levelstarportplatform2_3905(1856, 736), 2);
    add_object(create_levelstarportplatform2_3905(2112, 736), 2);
    add_object(create_levelstarportplatform2_3905(2304, 600), 2);
    add_object(create_levelstarportplatform2_3905(4568, 336), 2);
    add_object(create_levelstarportplatform2_3905(5536, 512), 2);
    add_object(create_levelstarportplatform2_3905(5856, 512), 2);
    add_object(create_gimmickstarportrailplatformmask_3906(7072, 352), 2);
    add_object(create_gimmickstarportrailplatformmask2_3907(7775, 504), 2);
    add_object(create_gimmickstarportrailplatformmask_3906(7264, 672), 2);
    add_object(create_gimmickstarportrailplatformmask_3906(7968, 672), 2);
    add_object(create_gimmickstarportrailplatformmask_3906(8160, 352), 2);
    add_object(create_levelstarportplatform2_3905(9192, 400), 2);
    add_object(create_levelstarportplatform2_3905(9352, 400), 2);
    add_object(create_levelstarportplatform2_3905(9512, 400), 2);
    add_object(create_gimmickstarportrailplatformmask_3906(14496, 352), 2);
    add_object(create_gimmickstarportrailplatformmask2_3907(14655, 736), 2);
    add_object(create_levelstarportplatform2_3905(11496, 528), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_hsfloor9_3908(768, 896), 3);
    add_background_object(create_hsfloor9_3908(576, 896), 3);
    add_background_object(create_hsfloor21_3909(640, 896), 3);
    add_background_object(create_hsfloor21_3909(704, 896), 3);
    add_background_object(create_hsfloor23_3910(9992, 128), 3);
    add_background_object(create_hsfloor23_3910(9864, 64), 3);
    add_background_object(create_hsfloor13_3911(9864, 512), 3);
    add_background_object(create_hsfloor13_3911(9928, 256), 3);
    add_background_object(create_hspipe1_3912(6352, 264), 3);
    add_background_object(create_hsfloor21_3909(3200, 192), 3);
    add_background_object(create_hsfloor21_3909(3264, 192), 3);
    add_background_object(create_hsfloor13_3911(3328, 192), 3);
    add_background_object(create_hsfloor14_3913(3072, 192), 3);
    add_background_object(create_hsfloor13_3911(6016, 640), 3);
    add_background_object(create_hspipe1_3912(5504, 608), 3);
    add_background_object(create_hsfloor3_3914(3904, 672), 3);
    add_background_object(create_hsfloor9_3908(2880, 544), 3);
    add_background_object(create_hsfloor13_3911(2816, 480), 3);
    add_background_object(create_hsfloor13_3911(2944, 544), 3);
    add_background_object(create_hsfloor1_3915(0, 864), 3);
    add_background_object(create_hsfloor1_3915(64, 864), 3);
    add_background_object(create_hsfloor1_3915(128, 864), 3);
    add_background_object(create_hsfloor1_3915(192, 864), 3);
    add_background_object(create_hsfloor1_3915(256, 864), 3);
    add_background_object(create_hsfloor1_3915(320, 864), 3);
    add_background_object(create_hsfloor1_3915(384, 864), 3);
    add_background_object(create_hsfloor1_3915(448, 864), 3);
    add_background_object(create_hsfloor1_3915(512, 864), 3);
    add_background_object(create_hsfloor5_3916(456, 1136), 3);
    add_background_object(create_hsfloor7_3917(424, 1072), 3);
    add_background_object(create_hsfloor3_3914(520, 1072), 3);
    add_background_object(create_hsfloor2_3918(520, 1040), 3);
    add_background_object(create_hsfloor4_3919(520, 1136), 3);
    add_background_object(create_hsfloor6_3920(424, 1136), 3);
    add_background_object(create_hsfloor8_3921(424, 1040), 3);
    add_background_object(create_hsfloor1_3915(456, 1040), 3);
    add_background_object(create_hsfloor9_3908(456, 1072), 3);
    add_background_object(create_hsfloor1_3915(832, 864), 3);
    add_background_object(create_hsfloor2_3918(896, 864), 3);
    add_background_object(create_hsfloor3_3914(896, 896), 3);
    add_background_object(create_hsfloor8_3921(928, 896), 3);
    add_background_object(create_hsfloor1_3915(960, 896), 3);
    add_background_object(create_hsfloor2_3918(1024, 896), 3);
    add_background_object(create_hsfloor7_3917(1056, 864), 3);
    add_background_object(create_hsfloor7_3917(1056, 800), 3);
    add_background_object(create_hsfloor8_3921(1056, 768), 3);
    add_background_object(create_hsfloor3_3914(1088, 800), 3);
    add_background_object(create_hsfloor2_3918(1088, 768), 3);
    add_background_object(create_hsfloor3_3914(1088, 864), 3);
    add_background_object(create_hsfloor8_3921(1120, 832), 3);
    add_background_object(create_hsfloor1_3915(1152, 832), 3);
    add_background_object(create_hsfloor1_3915(1216, 832), 3);
    add_background_object(create_hsfloor9_3908(832, 896), 3);
    add_background_object(create_hsfloor9_3908(448, 896), 3);
    add_background_object(create_hsfloor9_3908(192, 896), 3);
    add_background_object(create_hsfloor12_3922(64, 896), 3);
    add_background_object(create_hsfloor9_3908(0, 896), 3);
    add_background_object(create_hsfloor7_3917(1120, 864), 3);
    add_background_object(create_hsfloor1_3915(1280, 832), 3);
    add_background_object(create_hsfloor9_3908(1280, 864), 3);
    add_background_object(create_hsfloor3_3914(1344, 864), 3);
    add_background_object(create_hsfloor2_3918(1344, 832), 3);
    add_background_object(create_hsfloor7_3917(1376, 896), 3);
    add_background_object(create_hsfloor7_3917(1376, 832), 3);
    add_background_object(create_hsfloor8_3921(1376, 800), 3);
    add_background_object(create_hsfloor3_3914(1408, 832), 3);
    add_background_object(create_hsfloor2_3918(1408, 800), 3);
    add_background_object(create_hsfloor3_3914(1408, 896), 3);
    add_background_object(create_hsfloor8_3921(1440, 864), 3);
    add_background_object(create_hsfloor1_3915(1472, 864), 3);
    add_background_object(create_hsfloor1_3915(1536, 864), 3);
    add_background_object(create_hsfloor9_3908(1472, 896), 3);
    add_background_object(create_hsfloor7_3917(1440, 896), 3);
    add_background_object(create_hsfloor1_3915(1728, 832), 3);
    add_background_object(create_hsfloor1_3915(1792, 832), 3);
    add_background_object(create_hsfloor1_3915(2368, 832), 3);
    add_background_object(create_hsfloor3_3914(2432, 864), 3);
    add_background_object(create_hsfloor2_3918(2432, 832), 3);
    add_background_object(create_hsfloor1_3915(1856, 832), 3);
    add_background_object(create_hsfloor1_3915(2304, 832), 3);
    add_background_object(create_hsfloor9_3908(2304, 864), 3);
    add_background_object(create_hsfloor1_3915(1920, 832), 3);
    add_background_object(create_hsfloor1_3915(1984, 832), 3);
    add_background_object(create_hsfloor9_3908(1920, 864), 3);
    add_background_object(create_hsfloor1_3915(2048, 832), 3);
    add_background_object(create_hsfloor1_3915(2112, 832), 3);
    add_background_object(create_hsfloor1_3915(2176, 832), 3);
    add_background_object(create_hsfloor1_3915(2240, 832), 3);
    add_background_object(create_hsfloor7_3917(2464, 864), 3);
    add_background_object(create_hsfloor7_3917(2464, 800), 3);
    add_background_object(create_hsfloor8_3921(2464, 768), 3);
    add_background_object(create_hsfloor3_3914(2496, 800), 3);
    add_background_object(create_hsfloor2_3918(2496, 768), 3);
    add_background_object(create_hsfloor3_3914(2496, 864), 3);
    add_background_object(create_hsfloor12_3922(320, 896), 3);
    add_background_object(create_hsfloor12_3922(1152, 864), 3);
    add_background_object(create_hsfloor12_3922(1600, 864), 3);
    add_background_object(create_hsfloor12_3922(1792, 864), 3);
    add_background_object(create_hsfloor12_3922(1984, 864), 3);
    add_background_object(create_hsfloor12_3922(2176, 864), 3);
    add_background_object(create_hsfloor12_3922(2304, 928), 3);
    add_background_object(create_hsfloor3_3914(2432, 928), 3);
    add_background_object(create_hsfloor7_3917(2464, 928), 3);
    add_background_object(create_hsfloor3_3914(2496, 928), 3);
    add_background_object(create_hsfloor7_3917(1056, 928), 3);
    add_background_object(create_hsfloor3_3914(1088, 928), 3);
    add_background_object(create_hsfloor7_3917(1120, 928), 3);
    add_background_object(create_hsfloor3_3914(1344, 928), 3);
    add_background_object(create_hsfloor9_3908(1280, 928), 3);
    add_background_object(create_hsfloor3_3914(1024, 928), 3);
    add_background_object(create_hsfloor9_3908(960, 928), 3);
    add_background_object(create_hsfloor7_3917(928, 928), 3);
    add_background_object(create_hsfloor9_3908(1728, 928), 3);
    add_background_object(create_hsfloor9_3908(2112, 928), 3);
    add_background_object(create_hsfloor7_3917(2528, 832), 3);
    add_background_object(create_hsfloor7_3917(2528, 768), 3);
    add_background_object(create_hsfloor7_3917(2528, 896), 3);
    add_background_object(create_hsfloor7_3917(2528, 640), 3);
    add_background_object(create_hsfloor7_3917(2528, 512), 3);
    add_background_object(create_hsfloor7_3917(2528, 704), 3);
    add_background_object(create_hsfloor8_3921(2528, 480), 3);
    add_background_object(create_hsfloor7_3917(2528, 576), 3);
    add_background_object(create_hsfloor12_3922(2560, 832), 3);
    add_background_object(create_hsfloor9_3908(2624, 768), 3);
    add_background_object(create_hsfloor9_3908(2560, 768), 3);
    add_background_object(create_hsfloor12_3922(2560, 640), 3);
    add_background_object(create_hsfloor9_3908(2624, 576), 3);
    add_background_object(create_hsfloor9_3908(2560, 576), 3);
    add_background_object(create_hsfloor12_3922(2752, 512), 3);
    add_background_object(create_hsfloor1_3915(2752, 480), 3);
    add_background_object(create_hsfloor1_3915(2688, 480), 3);
    add_background_object(create_hsfloor12_3922(2752, 640), 3);
    add_background_object(create_hsfloor12_3922(2752, 768), 3);
    add_background_object(create_hsfloor12_3922(2752, 896), 3);
    add_background_object(create_hsfloor16_3923(3032, 1040), 3);
    add_background_object(create_hsfloor15_3924(2904, 1040), 3);
    add_background_object(create_hsfloor9_3908(2880, 672), 3);
    add_background_object(create_hsfloor9_3908(2880, 736), 3);
    add_background_object(create_hsfloor9_3908(2880, 608), 3);
    add_background_object(create_hsfloor9_3908(2880, 800), 3);
    add_background_object(create_hsfloor9_3908(2880, 864), 3);
    add_background_object(create_hsfloor9_3908(2880, 928), 3);
    add_background_object(create_hsfloor21_3909(256, 896), 3);
    add_background_object(create_hsfloor12_3922(3136, 800), 3);
    add_background_object(create_hsfloor9_3908(3200, 736), 3);
    add_background_object(create_hsfloor9_3908(3136, 736), 3);
    add_background_object(create_hsfloor12_3922(3136, 608), 3);
    add_background_object(create_hsfloor1_3915(3200, 576), 3);
    add_background_object(create_hsfloor1_3915(3136, 576), 3);
    add_background_object(create_hsfloor9_3908(3200, 928), 3);
    add_background_object(create_hsfloor9_3908(3136, 928), 3);
    add_background_object(create_hsfloor12_3922(3264, 800), 3);
    add_background_object(create_hsfloor9_3908(3328, 736), 3);
    add_background_object(create_hsfloor9_3908(3264, 736), 3);
    add_background_object(create_hsfloor12_3922(3264, 608), 3);
    add_background_object(create_hsfloor1_3915(3328, 576), 3);
    add_background_object(create_hsfloor1_3915(3264, 576), 3);
    add_background_object(create_hsfloor9_3908(3328, 928), 3);
    add_background_object(create_hsfloor9_3908(3264, 928), 3);
    add_background_object(create_hsfloor12_3922(3520, 800), 3);
    add_background_object(create_hsfloor9_3908(3584, 736), 3);
    add_background_object(create_hsfloor9_3908(3520, 736), 3);
    add_background_object(create_hsfloor12_3922(3520, 608), 3);
    add_background_object(create_hsfloor1_3915(3584, 576), 3);
    add_background_object(create_hsfloor1_3915(3520, 576), 3);
    add_background_object(create_hsfloor9_3908(3584, 928), 3);
    add_background_object(create_hsfloor9_3908(3520, 928), 3);
    add_background_object(create_hsfloor3_3914(3648, 736), 3);
    add_background_object(create_hsfloor2_3918(3648, 576), 3);
    add_background_object(create_hsfloor3_3914(3648, 800), 3);
    add_background_object(create_hsfloor3_3914(3648, 608), 3);
    add_background_object(create_hsfloor3_3914(3648, 672), 3);
    add_background_object(create_hsfloor3_3914(3648, 864), 3);
    add_background_object(create_hsfloor3_3914(3648, 928), 3);
    add_background_object(create_hsfloor5_3916(3328, 320), 3);
    add_background_object(create_hsfloor7_3917(3040, 256), 3);
    add_background_object(create_hsfloor3_3914(3456, 256), 3);
    add_background_object(create_hsfloor4_3919(3456, 320), 3);
    add_background_object(create_hsfloor6_3920(3040, 320), 3);
    add_background_object(create_hsfloor5_3916(3392, 320), 3);
    add_background_object(create_hsfloor5_3916(3072, 320), 3);
    add_background_object(create_hsfloor5_3916(3136, 320), 3);
    add_background_object(create_hsfloor7_3917(3040, 0), 3);
    add_background_object(create_hsfloor3_3914(3456, 0), 3);
    add_background_object(create_hsfloor7_3917(3040, -64), 3);
    add_background_object(create_hsfloor3_3914(3456, -64), 3);
    add_background_object(create_hsfloor5_3916(3200, 320), 3);
    add_background_object(create_hsfloor5_3916(3264, 320), 3);
    add_background_object(create_hsfloor12_3922(3392, 800), 3);
    add_background_object(create_hsfloor9_3908(3456, 736), 3);
    add_background_object(create_hsfloor9_3908(3392, 736), 3);
    add_background_object(create_hsfloor12_3922(3392, 608), 3);
    add_background_object(create_hsfloor1_3915(3456, 576), 3);
    add_background_object(create_hsfloor1_3915(3392, 576), 3);
    add_background_object(create_hsfloor9_3908(3456, 928), 3);
    add_background_object(create_hsfloor9_3908(3392, 928), 3);
    add_background_object(create_hsfloor9_3908(2904, 1168), 3);
    add_background_object(create_hsfloor9_3908(2968, 1168), 3);
    add_background_object(create_hsfloor9_3908(3032, 1168), 3);
    add_background_object(create_hsfloor9_3908(3096, 1168), 3);
    add_background_object(create_hsfloor7_3917(3744, 864), 3);
    add_background_object(create_hsfloor7_3917(3744, 736), 3);
    add_background_object(create_hsfloor7_3917(3744, 608), 3);
    add_background_object(create_hsfloor7_3917(3744, 800), 3);
    add_background_object(create_hsfloor8_3921(3744, 576), 3);
    add_background_object(create_hsfloor7_3917(3744, 672), 3);
    add_background_object(create_hsfloor7_3917(3744, 928), 3);
    add_background_object(create_hsfloor12_3922(3776, 800), 3);
    add_background_object(create_hsfloor9_3908(3840, 736), 3);
    add_background_object(create_hsfloor9_3908(3776, 736), 3);
    add_background_object(create_hsfloor12_3922(3776, 608), 3);
    add_background_object(create_hsfloor1_3915(3840, 576), 3);
    add_background_object(create_hsfloor1_3915(3776, 576), 3);
    add_background_object(create_hsfloor9_3908(3840, 928), 3);
    add_background_object(create_hsfloor9_3908(3776, 928), 3);
    add_background_object(create_hsfloor8_3921(3680, 640), 3);
    add_background_object(create_hsfloor2_3918(3712, 640), 3);
    add_background_object(create_hsfloor3_3914(3712, 672), 3);
    add_background_object(create_hsfloor3_3914(3712, 736), 3);
    add_background_object(create_hsfloor3_3914(3712, 800), 3);
    add_background_object(create_hsfloor3_3914(3712, 864), 3);
    add_background_object(create_hsfloor7_3917(3680, 800), 3);
    add_background_object(create_hsfloor7_3917(3680, 672), 3);
    add_background_object(create_hsfloor7_3917(3680, 736), 3);
    add_background_object(create_hsfloor7_3917(3680, 864), 3);
    add_background_object(create_hsfloor10_3925(-416, 864), 3);
    add_background_object(create_hsfloor11_3926(-320, 800), 3);
    add_background_object(create_hsfloor17_3927(768, 864), 3);
    add_background_object(create_hsfloor18_3928(704, 872), 3);
    add_background_object(create_hsfloor20_3929(576, 864), 3);
    add_background_object(create_hsfloor19_3930(640, 872), 3);
    add_background_object(create_hsfloor17_3927(1664, 832), 3);
    add_background_object(create_hsfloor18_3928(1600, 840), 3);
    add_background_object(create_hsfloor21_3909(512, 896), 3);
    add_background_object(create_hsfloor21_3909(1536, 896), 3);
    add_background_object(create_hsfloor21_3909(1728, 864), 3);
    add_background_object(create_hsfloor21_3909(1920, 928), 3);
    add_background_object(create_hsfloor21_3909(2112, 864), 3);
    add_background_object(create_hsfloor21_3909(2368, 864), 3);
    add_background_object(create_hsfloor10_3925(2944, 528), 3);
    add_background_object(create_hsfloor20_3929(2816, 480), 3);
    add_background_object(create_hsfloor19_3930(3008, 552), 3);
    add_background_object(create_hsfloor1_3915(3072, 576), 3);
    add_background_object(create_hsfloor12_3922(2944, 608), 3);
    add_background_object(create_hsfloor9_3908(3072, 672), 3);
    add_background_object(create_hsfloor9_3908(3072, 736), 3);
    add_background_object(create_hsfloor9_3908(3072, 608), 3);
    add_background_object(create_hsfloor9_3908(3072, 800), 3);
    add_background_object(create_hsfloor9_3908(3072, 864), 3);
    add_background_object(create_hsfloor9_3908(3072, 928), 3);
    add_background_object(create_hsfloor12_3922(2944, 736), 3);
    add_background_object(create_hsfloor12_3922(2944, 864), 3);
    add_background_object(create_hsfloor10_3925(2880, 496), 3);
    add_background_object(create_hsfloor9_3908(2688, 512), 3);
    add_background_object(create_hsfloor9_3908(2688, 640), 3);
    add_background_object(create_hsfloor9_3908(2688, 704), 3);
    add_background_object(create_hsfloor9_3908(2688, 576), 3);
    add_background_object(create_hsfloor9_3908(2688, 768), 3);
    add_background_object(create_hsfloor9_3908(2688, 832), 3);
    add_background_object(create_hsfloor9_3908(2688, 896), 3);
    add_background_object(create_hsfloor3_3914(3904, 736), 3);
    add_background_object(create_hsfloor3_3914(3904, 864), 3);
    add_background_object(create_hsfloor3_3914(3904, 800), 3);
    add_background_object(create_hspipe1_3912(4280, 1016), 3);
    add_background_object(create_hspipe3_3931(4472, 1088), 3);
    add_background_object(create_hspipe6_3932(4808, 1088), 3);
    add_background_object(create_hspipe2_3933(4344, 1016), 3);
    add_background_object(create_hspipe5_3934(4856, 1016), 3);
    add_background_object(create_hspipe4_3935(4512, 1128), 3);
    add_background_object(create_hspipe7_3936(4688, 1128), 3);
    add_background_object(create_hsfloor3_3914(3904, 608), 3);
    add_background_object(create_hsfloor2_3918(3904, 576), 3);
    add_background_object(create_hsfloor3_3914(3904, 928), 3);
    add_background_object(create_hspipe7_3936(3936, 520), 3);
    add_background_object(create_hspipe4_3935(4200, 528), 3);
    add_background_object(create_hsfloor7_3917(4376, 872), 3);
    add_background_object(create_hsfloor7_3917(4376, 744), 3);
    add_background_object(create_hsfloor7_3917(4376, 616), 3);
    add_background_object(create_hsfloor7_3917(4376, 808), 3);
    add_background_object(create_hsfloor8_3921(4376, 584), 3);
    add_background_object(create_hsfloor7_3917(4376, 680), 3);
    add_background_object(create_hsfloor7_3917(4376, 936), 3);
    add_background_object(create_hsfloor12_3922(4408, 808), 3);
    add_background_object(create_hsfloor9_3908(4472, 744), 3);
    add_background_object(create_hsfloor9_3908(4408, 744), 3);
    add_background_object(create_hsfloor12_3922(4408, 616), 3);
    add_background_object(create_hsfloor1_3915(4472, 584), 3);
    add_background_object(create_hsfloor1_3915(4408, 584), 3);
    add_background_object(create_hsfloor9_3908(4472, 936), 3);
    add_background_object(create_hsfloor9_3908(4408, 936), 3);
    add_background_object(create_hsfloor5_3916(4408, 344), 3);
    add_background_object(create_hsfloor2_3918(4472, 312), 3);
    add_background_object(create_hsfloor4_3919(4472, 344), 3);
    add_background_object(create_hsfloor6_3920(4376, 344), 3);
    add_background_object(create_hsfloor8_3921(4376, 312), 3);
    add_background_object(create_hsfloor1_3915(4408, 312), 3);
    add_background_object(create_hsfloor12_3922(4536, 872), 3);
    add_background_object(create_hsfloor9_3908(4600, 808), 3);
    add_background_object(create_hsfloor9_3908(4536, 808), 3);
    add_background_object(create_hsfloor12_3922(4536, 680), 3);
    add_background_object(create_hsfloor9_3908(4600, 616), 3);
    add_background_object(create_hsfloor9_3908(4536, 616), 3);
    add_background_object(create_hsfloor1_3915(4600, 584), 3);
    add_background_object(create_hsfloor1_3915(4536, 584), 3);
    add_background_object(create_hsfloor12_3922(4664, 808), 3);
    add_background_object(create_hsfloor9_3908(4728, 744), 3);
    add_background_object(create_hsfloor9_3908(4664, 744), 3);
    add_background_object(create_hsfloor12_3922(4664, 616), 3);
    add_background_object(create_hsfloor1_3915(4728, 584), 3);
    add_background_object(create_hsfloor1_3915(4664, 584), 3);
    add_background_object(create_hsfloor9_3908(4728, 936), 3);
    add_background_object(create_hsfloor9_3908(4664, 936), 3);
    add_background_object(create_hsfloor12_3922(4792, 872), 3);
    add_background_object(create_hsfloor9_3908(4856, 808), 3);
    add_background_object(create_hsfloor9_3908(4792, 808), 3);
    add_background_object(create_hsfloor12_3922(4792, 680), 3);
    add_background_object(create_hsfloor9_3908(4856, 616), 3);
    add_background_object(create_hsfloor9_3908(4792, 616), 3);
    add_background_object(create_hsfloor1_3915(4856, 584), 3);
    add_background_object(create_hsfloor1_3915(4792, 584), 3);
    add_background_object(create_hsfloor5_3916(5192, 8), 3);
    add_background_object(create_hsfloor2_3918(5256, -24), 3);
    add_background_object(create_hsfloor4_3919(5256, 8), 3);
    add_background_object(create_hsfloor6_3920(4072, 8), 3);
    add_background_object(create_hsfloor8_3921(4072, -24), 3);
    add_background_object(create_hsfloor1_3915(5192, -24), 3);
    add_background_object(create_hsfloor5_3916(5064, 8), 3);
    add_background_object(create_hsfloor1_3915(5064, -24), 3);
    add_background_object(create_hsfloor5_3916(4104, 8), 3);
    add_background_object(create_hsfloor1_3915(4104, -24), 3);
    add_background_object(create_hsfloor5_3916(4488, 8), 3);
    add_background_object(create_hsfloor1_3915(4488, -24), 3);
    add_background_object(create_hsfloor5_3916(4424, 8), 3);
    add_background_object(create_hsfloor1_3915(4424, -24), 3);
    add_background_object(create_hsfloor5_3916(4360, 8), 3);
    add_background_object(create_hsfloor1_3915(4360, -24), 3);
    add_background_object(create_hsfloor5_3916(4296, 8), 3);
    add_background_object(create_hsfloor1_3915(4296, -24), 3);
    add_background_object(create_hsfloor5_3916(4232, 8), 3);
    add_background_object(create_hsfloor1_3915(4232, -24), 3);
    add_background_object(create_hsfloor5_3916(4168, 8), 3);
    add_background_object(create_hsfloor1_3915(4168, -24), 3);
    add_background_object(create_hsfloor5_3916(4616, 8), 3);
    add_background_object(create_hsfloor1_3915(4616, -24), 3);
    add_background_object(create_hsfloor5_3916(4552, 8), 3);
    add_background_object(create_hsfloor1_3915(4552, -24), 3);
    add_background_object(create_hsfloor2_3918(4792, 296), 3);
    add_background_object(create_hsfloor4_3919(4792, 328), 3);
    add_background_object(create_hsfloor6_3920(4760, 328), 3);
    add_background_object(create_hsfloor8_3921(4760, 296), 3);
    add_background_object(create_hsfloor3_3914(3712, 928), 3);
    add_background_object(create_hsfloor7_3917(3680, 928), 3);
    add_background_object(create_hsfloor2_3918(4984, 296), 3);
    add_background_object(create_hsfloor4_3919(4984, 328), 3);
    add_background_object(create_hsfloor6_3920(4888, 328), 3);
    add_background_object(create_hsfloor8_3921(4888, 296), 3);
    add_background_object(create_hsfloor5_3916(4920, 328), 3);
    add_background_object(create_hsfloor1_3915(4920, 296), 3);
    add_background_object(create_hsfloor2_3918(4920, 360), 3);
    add_background_object(create_hsfloor4_3919(4920, 392), 3);
    add_background_object(create_hsfloor6_3920(4760, 392), 3);
    add_background_object(create_hsfloor8_3921(4760, 360), 3);
    add_background_object(create_hsfloor5_3916(4792, 392), 3);
    add_background_object(create_hsfloor1_3915(4792, 360), 3);
    add_background_object(create_hsfloor5_3916(4856, 392), 3);
    add_background_object(create_hsfloor1_3915(4856, 360), 3);
    add_background_object(create_hsfloor2_3918(4984, 360), 3);
    add_background_object(create_hsfloor4_3919(4984, 392), 3);
    add_background_object(create_hsfloor6_3920(4952, 392), 3);
    add_background_object(create_hsfloor8_3921(4952, 360), 3);
    add_background_object(create_hsfloor2_3918(2080, 448), 3);
    add_background_object(create_hsfloor4_3919(2080, 480), 3);
    add_background_object(create_hsfloor6_3920(2048, 480), 3);
    add_background_object(create_hsfloor8_3921(2048, 448), 3);
    add_background_object(create_hsfloor2_3918(2208, 448), 3);
    add_background_object(create_hsfloor4_3919(2208, 480), 3);
    add_background_object(create_hsfloor6_3920(2176, 480), 3);
    add_background_object(create_hsfloor8_3921(2176, 448), 3);
    add_background_object(create_hsfloor7_3917(2272, 64), 3);
    add_background_object(create_hsfloor3_3914(2432, 64), 3);
    add_background_object(create_hsfloor4_3919(2432, 128), 3);
    add_background_object(create_hsfloor6_3920(2272, 128), 3);
    add_background_object(create_hsfloor5_3916(2304, 128), 3);
    add_background_object(create_hsfloor5_3916(2368, 128), 3);
    add_background_object(create_hsfloor12_3922(2304, 0), 3);
    add_background_object(create_hsfloor7_3917(2272, 0), 3);
    add_background_object(create_hsfloor3_3914(2432, 0), 3);
    add_background_object(create_hsfloor2_3918(2560, 480), 3);
    add_background_object(create_hsfloor8_3921(2656, 480), 3);
    add_background_object(create_hsfloor7_3917(2656, 512), 3);
    add_background_object(create_hsfloor3_3914(2560, 512), 3);
    add_background_object(create_hsfloor1_3915(2592, 544), 3);
    add_background_object(create_hsfloor2_3918(4920, 584), 3);
    add_background_object(create_hsfloor3_3914(4920, 616), 3);
    add_background_object(create_hsfloor3_3914(4920, 744), 3);
    add_background_object(create_hsfloor3_3914(4920, 680), 3);
    add_background_object(create_hsfloor3_3914(4920, 808), 3);
    add_background_object(create_hsfloor3_3914(4920, 872), 3);
    add_background_object(create_hsfloor3_3914(4920, 936), 3);
    add_background_object(create_hspipe7_3936(5016, 528), 3);
    add_background_object(create_hspipe4_3935(5328, 552), 3);
    add_background_object(create_hspipe1_3912(4952, 584), 3);
    add_background_object(create_hsfloor5_3916(5128, 8), 3);
    add_background_object(create_hsfloor1_3915(5128, -24), 3);
    add_background_object(create_hsfloor7_3917(5536, 896), 3);
    add_background_object(create_hsfloor7_3917(5536, 768), 3);
    add_background_object(create_hsfloor7_3917(5536, 640), 3);
    add_background_object(create_hsfloor7_3917(5536, 832), 3);
    add_background_object(create_hsfloor8_3921(5536, 608), 3);
    add_background_object(create_hsfloor7_3917(5536, 704), 3);
    add_background_object(create_hsfloor12_3922(5568, 832), 3);
    add_background_object(create_hsfloor9_3908(5696, 768), 3);
    add_background_object(create_hsfloor9_3908(5568, 768), 3);
    add_background_object(create_hsfloor1_3915(5568, 608), 3);
    add_background_object(create_hsfloor12_3922(5760, 896), 3);
    add_background_object(create_hsfloor9_3908(5824, 832), 3);
    add_background_object(create_hsfloor9_3908(5760, 832), 3);
    add_background_object(create_hsfloor12_3922(5760, 704), 3);
    add_background_object(create_hsfloor9_3908(5696, 832), 3);
    add_background_object(create_hsfloor5_3916(5000, 8), 3);
    add_background_object(create_hsfloor1_3915(5000, -24), 3);
    add_background_object(create_hsfloor5_3916(4872, 8), 3);
    add_background_object(create_hsfloor1_3915(4872, -24), 3);
    add_background_object(create_hsfloor5_3916(4936, 8), 3);
    add_background_object(create_hsfloor1_3915(4936, -24), 3);
    add_background_object(create_hsfloor5_3916(4808, 8), 3);
    add_background_object(create_hsfloor1_3915(4808, -24), 3);
    add_background_object(create_hsfloor5_3916(4680, 8), 3);
    add_background_object(create_hsfloor1_3915(4680, -24), 3);
    add_background_object(create_hsfloor5_3916(4744, 8), 3);
    add_background_object(create_hsfloor1_3915(4744, -24), 3);
    add_background_object(create_hsfloor2_3918(5712, 288), 3);
    add_background_object(create_hsfloor4_3919(5712, 320), 3);
    add_background_object(create_hsfloor6_3920(5552, 320), 3);
    add_background_object(create_hsfloor8_3921(5552, 288), 3);
    add_background_object(create_hsfloor2_3918(5840, 288), 3);
    add_background_object(create_hsfloor4_3919(5840, 320), 3);
    add_background_object(create_hsfloor6_3920(5808, 320), 3);
    add_background_object(create_hsfloor8_3921(5808, 288), 3);
    add_background_object(create_hsfloor2_3918(5912, -40), 3);
    add_background_object(create_hsfloor4_3919(5912, 56), 3);
    add_background_object(create_hsfloor6_3920(5880, 56), 3);
    add_background_object(create_hsfloor8_3921(5880, -40), 3);
    add_background_object(create_hsfloor7_3917(5880, -8), 3);
    add_background_object(create_hsfloor3_3914(5912, -8), 3);
    add_background_object(create_hsfloor2_3918(6152, 264), 3);
    add_background_object(create_hsfloor4_3919(6152, 296), 3);
    add_background_object(create_hsfloor6_3920(6120, 296), 3);
    add_background_object(create_hsfloor8_3921(6120, 264), 3);
    add_background_object(create_hsfloor9_3908(5632, 768), 3);
    add_background_object(create_hsfloor8_3921(5792, 608), 3);
    add_background_object(create_hsfloor2_3918(5696, 608), 3);
    add_background_object(create_hsfloor21_3909(5696, 704), 3);
    add_background_object(create_hsfloor21_3909(5824, 640), 3);
    add_background_object(create_hsfloor7_3917(5792, 640), 3);
    add_background_object(create_hsfloor3_3914(5696, 640), 3);
    add_background_object(create_hsfloor1_3915(5728, 672), 3);
    add_background_object(create_hsfloor1_3915(5824, 608), 3);
    add_background_object(create_hsfloor12_3922(5888, 640), 3);
    add_background_object(create_hsfloor9_3908(5952, 768), 3);
    add_background_object(create_hsfloor9_3908(5888, 768), 3);
    add_background_object(create_hsfloor12_3922(5888, 832), 3);
    add_background_object(create_hsfloor1_3915(5888, 608), 3);
    add_background_object(create_hsfloor20_3929(5952, 608), 3);
    add_background_object(create_hsfloor19_3930(6080, 648), 3);
    add_background_object(create_hsfloor10_3925(6016, 624), 3);
    add_background_object(create_hsfloor12_3922(6016, 704), 3);
    add_background_object(create_hsfloor9_3908(6208, 704), 3);
    add_background_object(create_hsfloor9_3908(6080, 832), 3);
    add_background_object(create_hsfloor9_3908(6016, 832), 3);
    add_background_object(create_hsfloor9_3908(6080, 896), 3);
    add_background_object(create_hsfloor9_3908(6016, 896), 3);
    add_background_object(create_hsfloor9_3908(6208, 896), 3);
    add_background_object(create_hsfloor1_3915(6208, 672), 3);
    add_background_object(create_hsfloor2_3918(6272, 672), 3);
    add_background_object(create_hsfloor3_3914(6272, 704), 3);
    add_background_object(create_hsfloor3_3914(6272, 768), 3);
    add_background_object(create_hsfloor3_3914(6272, 832), 3);
    add_background_object(create_hsfloor3_3914(6272, 896), 3);
    add_background_object(create_hsfloor7_3917(6304, 448), 3);
    add_background_object(create_hsfloor8_3921(6304, 416), 3);
    add_background_object(create_hsfloor7_3917(6304, 512), 3);
    add_background_object(create_hsladder_3937(2488, 480), 3);
    add_background_object(create_hsladder_3937(2488, 512), 3);
    add_background_object(create_hsladder_3937(2488, 544), 3);
    add_background_object(create_hsladder_3937(2488, 576), 3);
    add_background_object(create_hsladder_3937(2488, 608), 3);
    add_background_object(create_hsladder_3937(2488, 640), 3);
    add_background_object(create_hsfloor6_3920(3528, 256), 3);
    add_background_object(create_hsfloor8_3921(3528, 224), 3);
    add_background_object(create_hsladder_3937(3488, 224), 3);
    add_background_object(create_hsladder_3937(3488, 256), 3);
    add_background_object(create_hsladder_3937(3488, 288), 3);
    add_background_object(create_hsladder_3937(3488, 320), 3);
    add_background_object(create_hsfloor4_3919(3560, 256), 3);
    add_background_object(create_hsfloor2_3918(3560, 224), 3);
    add_background_object(create_hsfloor9_3908(3072, 256), 3);
    add_background_object(create_hsfloor21_3909(3136, 256), 3);
    add_background_object(create_hsfloor9_3908(3200, 256), 3);
    add_background_object(create_hsfloor21_3909(3264, 256), 3);
    add_background_object(create_hsfloor9_3908(3328, 256), 3);
    add_background_object(create_hsfloor21_3909(3392, 256), 3);
    add_background_object(create_hsfloor2_3918(3456, 224), 3);
    add_background_object(create_hsfloor8_3921(3040, 224), 3);
    add_background_object(create_hsfloor19_3930(3392, 200), 3);
    add_background_object(create_hsfloor20_3929(3328, 192), 3);
    add_background_object(create_hsfloor17_3927(3136, 192), 3);
    add_background_object(create_hsfloor18_3928(3072, 200), 3);
    add_background_object(create_hsfloor1_3915(3200, 192), 3);
    add_background_object(create_hsfloor1_3915(3264, 192), 3);
    add_background_object(create_hsfloor5_3916(3328, 32), 3);
    add_background_object(create_hsfloor4_3919(3456, 64), 3);
    add_background_object(create_hsfloor6_3920(3040, 64), 3);
    add_background_object(create_hsfloor5_3916(3392, 64), 3);
    add_background_object(create_hsfloor5_3916(3072, 64), 3);
    add_background_object(create_hsfloor5_3916(3136, 32), 3);
    add_background_object(create_hsfloor5_3916(3200, 32), 3);
    add_background_object(create_hsfloor5_3916(3264, 32), 3);
    add_background_object(create_hsfloor4_3919(3136, 64), 3);
    add_background_object(create_hsfloor6_3920(3360, 64), 3);
    add_background_object(create_hsfloor9_3908(3072, 0), 3);
    add_background_object(create_hsfloor9_3908(3392, 0), 3);
    add_background_object(create_hsfloor21_3909(3136, -32), 3);
    add_background_object(create_hsfloor21_3909(3200, -32), 3);
    add_background_object(create_hsfloor21_3909(3264, -32), 3);
    add_background_object(create_hsfloor21_3909(3328, -32), 3);
    add_background_object(create_hsfloor8_3921(3360, 32), 3);
    add_background_object(create_hsfloor2_3918(3136, 32), 3);
    add_background_object(create_hsfloor4_3919(3584, -8), 3);
    add_background_object(create_hsfloor5_3916(3520, -8), 3);
    add_background_object(create_hsfloor6_3920(3488, -8), 3);
    add_background_object(create_hsladder_3937(3000, 224), 3);
    add_background_object(create_hsladder_3937(3000, 256), 3);
    add_background_object(create_hsladder_3937(3000, 288), 3);
    add_background_object(create_hsladder_3937(3000, 320), 3);
    add_background_object(create_hsfloor9_3908(5696, 896), 3);
    add_background_object(create_hsfloor12_3922(5568, 640), 3);
    add_background_object(create_hsfloor1_3915(5632, 608), 3);
    add_background_object(create_hsfloor2_3918(5584, 224), 3);
    add_background_object(create_hsfloor4_3919(5584, 256), 3);
    add_background_object(create_hsfloor6_3920(5552, 256), 3);
    add_background_object(create_hsfloor8_3921(5552, 224), 3);
    add_background_object(create_hsfloor1_3915(5648, 288), 3);
    add_background_object(create_hsfloor1_3915(5584, 288), 3);
    add_background_object(create_hsfloor5_3916(5584, 320), 3);
    add_background_object(create_hsfloor5_3916(5648, 320), 3);
    add_background_object(create_hsfloor2_3918(6320, 264), 3);
    add_background_object(create_hsfloor4_3919(6320, 296), 3);
    add_background_object(create_hsfloor6_3920(6224, 296), 3);
    add_background_object(create_hsfloor8_3921(6224, 264), 3);
    add_background_object(create_hsfloor4_3919(6424, 296), 3);
    add_background_object(create_hsfloor6_3920(6392, 296), 3);
    add_background_object(create_hsladder_3937(6184, 264), 3);
    add_background_object(create_hsladder_3937(6184, 296), 3);
    add_background_object(create_hsladder_3937(6184, 328), 3);
    add_background_object(create_hsladder_3937(6184, 360), 3);
    add_background_object(create_hsladder_3937(6184, 392), 3);
    add_background_object(create_hsladder_3937(6184, 424), 3);
    add_background_object(create_hsladder_3937(6184, 456), 3);
    add_background_object(create_hsladder_3937(6184, 488), 3);
    add_background_object(create_hsladder_3937(6184, 520), 3);
    add_background_object(create_hsfloor12_3922(6144, 768), 3);
    add_background_object(create_hsfloor9_3908(6144, 704), 3);
    add_background_object(create_hsfloor9_3908(6144, 896), 3);
    add_background_object(create_hsfloor1_3915(6144, 672), 3);
    add_background_object(create_hsfloor7_3917(6304, 576), 3);
    add_background_object(create_hsfloor7_3917(6304, 640), 3);
    add_background_object(create_hsfloor7_3917(6304, 704), 3);
    add_background_object(create_hsfloor7_3917(6304, 768), 3);
    add_background_object(create_hsramp1_3938(6240, 608), 3);
    add_background_object(create_hsramp2_3939(7200, 800), 3);
    add_background_object(create_hsfloor7_3917(6304, 832), 3);
    add_background_object(create_hsfloor7_3917(6304, 896), 3);
    add_background_object(create_hsfloor3_3914(6336, 704), 3);
    add_background_object(create_hsfloor3_3914(6336, 768), 3);
    add_background_object(create_hsfloor3_3914(6336, 832), 3);
    add_background_object(create_hsfloor3_3914(6336, 896), 3);
    add_background_object(create_hsfloor3_3914(6336, 448), 3);
    add_background_object(create_hsfloor3_3914(6336, 512), 3);
    add_background_object(create_hsfloor3_3914(6336, 576), 3);
    add_background_object(create_hsfloor3_3914(6336, 640), 3);
    add_background_object(create_hsfloor2_3918(6336, 416), 3);
    add_background_object(create_hspipe1_3912(6368, 416), 3);
    add_background_object(create_hspipe1_3912(6432, 416), 3);
    add_background_object(create_hspipe1_3912(6496, 416), 3);
    add_background_object(create_hsfloor2_3918(6592, 416), 3);
    add_background_object(create_hsfloor4_3919(6592, 448), 3);
    add_background_object(create_hsfloor6_3920(6560, 448), 3);
    add_background_object(create_hsfloor8_3921(6560, 416), 3);
    add_background_object(create_hspipe1_3912(6560, 608), 3);
    add_background_object(create_hspipe1_3912(6624, 608), 3);
    add_background_object(create_hspipe1_3912(6688, 608), 3);
    add_background_object(create_hsfloor2_3918(6784, 608), 3);
    add_background_object(create_hsfloor4_3919(6784, 640), 3);
    add_background_object(create_hsfloor6_3920(6752, 640), 3);
    add_background_object(create_hsfloor8_3921(6752, 608), 3);
    add_background_object(create_hsfloor2_3918(6528, 608), 3);
    add_background_object(create_hsfloor4_3919(6528, 640), 3);
    add_background_object(create_hsfloor6_3920(6496, 640), 3);
    add_background_object(create_hsfloor8_3921(6496, 608), 3);
    add_background_object(create_hspipe1_3912(6368, 800), 3);
    add_background_object(create_hspipe1_3912(6432, 800), 3);
    add_background_object(create_hsfloor8_3921(6368, 864), 3);
    add_background_object(create_hsfloor7_3917(6368, 896), 3);
    add_background_object(create_hsfloor1_3915(6400, 864), 3);
    add_background_object(create_hsfloor1_3915(6464, 864), 3);
    add_background_object(create_hsfloor9_3908(6400, 896), 3);
    add_background_object(create_hsfloor9_3908(6464, 896), 3);
    add_background_object(create_hsfloor1_3915(6528, 864), 3);
    add_background_object(create_hsfloor1_3915(6592, 864), 3);
    add_background_object(create_hsfloor9_3908(6528, 896), 3);
    add_background_object(create_hsfloor9_3908(6592, 896), 3);
    add_background_object(create_hsfloor1_3915(6656, 864), 3);
    add_background_object(create_hsfloor1_3915(6720, 864), 3);
    add_background_object(create_hsfloor9_3908(6656, 896), 3);
    add_background_object(create_hsfloor9_3908(6720, 896), 3);
    add_background_object(create_hsfloor2_3918(6592, 800), 3);
    add_background_object(create_hsfloor4_3919(6592, 832), 3);
    add_background_object(create_hsfloor6_3920(6560, 832), 3);
    add_background_object(create_hsfloor8_3921(6560, 800), 3);
    add_background_object(create_hspipe1_3912(6496, 800), 3);
    add_background_object(create_hspipe1_3912(6624, 800), 3);
    add_background_object(create_hsfloor2_3918(6976, 800), 3);
    add_background_object(create_hsfloor4_3919(6976, 832), 3);
    add_background_object(create_hsfloor6_3920(6944, 832), 3);
    add_background_object(create_hsfloor8_3921(6944, 800), 3);
    add_background_object(create_hspipe1_3912(6688, 800), 3);
    add_background_object(create_hspipe1_3912(6752, 800), 3);
    add_background_object(create_hsfloor2_3918(6848, 800), 3);
    add_background_object(create_hsfloor4_3919(6848, 832), 3);
    add_background_object(create_hsfloor6_3920(6816, 832), 3);
    add_background_object(create_hsfloor8_3921(6816, 800), 3);
    add_background_object(create_hsfloor1_3915(6784, 864), 3);
    add_background_object(create_hsfloor9_3908(6784, 896), 3);
    add_background_object(create_hsfloor1_3915(6848, 864), 3);
    add_background_object(create_hsfloor1_3915(6912, 864), 3);
    add_background_object(create_hsfloor9_3908(6848, 896), 3);
    add_background_object(create_hsfloor9_3908(6912, 896), 3);
    add_background_object(create_hsfloor7_3917(6816, 128), 3);
    add_background_object(create_hsfloor7_3917(6816, 192), 3);
    add_background_object(create_hsfloor7_3917(6816, 256), 3);
    add_background_object(create_hsfloor7_3917(6816, 320), 3);
    add_background_object(create_hsfloor7_3917(6816, 384), 3);
    add_background_object(create_hsfloor7_3917(6816, 448), 3);
    add_background_object(create_hsfloor7_3917(6816, 512), 3);
    add_background_object(create_hsfloor7_3917(6816, 576), 3);
    add_background_object(create_hsfloor3_3914(6848, 384), 3);
    add_background_object(create_hsfloor3_3914(6848, 448), 3);
    add_background_object(create_hsfloor3_3914(6848, 512), 3);
    add_background_object(create_hsfloor3_3914(6848, 576), 3);
    add_background_object(create_hsfloor3_3914(6848, 128), 3);
    add_background_object(create_hsfloor3_3914(6848, 192), 3);
    add_background_object(create_hsfloor3_3914(6848, 256), 3);
    add_background_object(create_hsfloor3_3914(6848, 320), 3);
    add_background_object(create_hsfloor4_3919(6848, 640), 3);
    add_background_object(create_hsfloor6_3920(6816, 640), 3);
    add_background_object(create_hsfloor7_3917(6816, 0), 3);
    add_background_object(create_hsfloor7_3917(6816, 64), 3);
    add_background_object(create_hsfloor3_3914(6848, 0), 3);
    add_background_object(create_hsfloor3_3914(6848, 64), 3);
    add_background_object(create_hsfloor7_3917(6432, -64), 3);
    add_background_object(create_hsfloor6_3920(6432, 0), 3);
    add_background_object(create_hsfloor5_3916(6464, 0), 3);
    add_background_object(create_hsfloor4_3919(6784, 0), 3);
    add_background_object(create_hsfloor9_3908(6464, -64), 3);
    add_background_object(create_hsfloor3_3914(6784, -64), 3);
    add_background_object(create_hsfloor9_3908(6720, -64), 3);
    add_background_object(create_hsfloor5_3916(6720, 0), 3);
    add_background_object(create_hsfloor5_3916(6656, 0), 3);
    add_background_object(create_hsfloor9_3908(6656, -64), 3);
    add_background_object(create_hsfloor9_3908(6592, -64), 3);
    add_background_object(create_hsfloor5_3916(6592, 0), 3);
    add_background_object(create_hsfloor5_3916(6528, 0), 3);
    add_background_object(create_hsfloor9_3908(6528, -64), 3);
    add_background_object(create_hsfloor2_3918(6976, 864), 3);
    add_background_object(create_hsfloor3_3914(6976, 896), 3);
    add_background_object(create_hsladder_3937(6892, 384), 3);
    add_background_object(create_hsladder_3937(6892, 416), 3);
    add_background_object(create_hsladder_3937(6892, 448), 3);
    add_background_object(create_hsladder_3937(6892, 480), 3);
    add_background_object(create_hsladder_3937(6892, 512), 3);
    add_background_object(create_hsladder_3937(6892, 544), 3);
    add_background_object(create_hsladder_3937(6892, 576), 3);
    add_background_object(create_hsladder_3937(6892, 608), 3);
    add_background_object(create_hsladder_3937(6892, 640), 3);
    add_background_object(create_hsfloor7_3917(6944, 448), 3);
    add_background_object(create_hsfloor7_3917(6944, 512), 3);
    add_background_object(create_hsfloor7_3917(6944, 576), 3);
    add_background_object(create_hsfloor3_3914(6976, 448), 3);
    add_background_object(create_hsfloor3_3914(6976, 512), 3);
    add_background_object(create_hsfloor3_3914(6976, 576), 3);
    add_background_object(create_hsfloor4_3919(6976, 640), 3);
    add_background_object(create_hsfloor6_3920(6944, 640), 3);
    add_background_object(create_hsfloor7_3917(6944, 384), 3);
    add_background_object(create_hsfloor3_3914(6976, 384), 3);
    add_background_object(create_hsfloor2_3918(6976, 352), 3);
    add_background_object(create_hsfloor8_3921(6944, 352), 3);
    add_background_object(create_hsladder_3937(6892, 352), 3);
    add_background_object(create_hsfloor2_3918(6424, 200), 3);
    add_background_object(create_hsfloor8_3921(6392, 200), 3);
    add_background_object(create_hsfloor2_3918(6296, 200), 3);
    add_background_object(create_hsfloor4_3919(6296, 232), 3);
    add_background_object(create_hsfloor6_3920(6264, 232), 3);
    add_background_object(create_hsfloor8_3921(6264, 200), 3);
    add_background_object(create_hsfloor7_3917(6392, 232), 3);
    add_background_object(create_hsfloor3_3914(6424, 232), 3);
    add_background_object(create_hsfloor5_3916(6256, 296), 3);
    add_background_object(create_hsfloor1_3915(6256, 264), 3);
    add_background_object(create_hsfloor4_3919(6784, 128), 3);
    add_background_object(create_hsfloor2_3918(6784, 32), 3);
    add_background_object(create_hsfloor3_3914(6784, 64), 3);
    add_background_object(create_hsfloor1_3915(6720, 32), 3);
    add_background_object(create_hsfloor8_3921(6688, 32), 3);
    add_background_object(create_hsfloor7_3917(6688, 64), 3);
    add_background_object(create_hsfloor6_3920(6688, 128), 3);
    add_background_object(create_hsfloor5_3916(6720, 128), 3);
    add_background_object(create_hsfloor9_3908(6720, 64), 3);
    add_background_object(create_hsfloor2_3918(6656, 32), 3);
    add_background_object(create_hsfloor4_3919(6656, 64), 3);
    add_background_object(create_hsfloor6_3920(6624, 64), 3);
    add_background_object(create_hsfloor8_3921(6624, 32), 3);
    add_background_object(create_hsfloor2_3918(6784, 160), 3);
    add_background_object(create_hsfloor4_3919(6784, 192), 3);
    add_background_object(create_hsfloor6_3920(6752, 192), 3);
    add_background_object(create_hsfloor8_3921(6752, 160), 3);
    add_background_object(create_hsfloor2_3918(6720, 160), 3);
    add_background_object(create_hsfloor4_3919(6720, 192), 3);
    add_background_object(create_hsfloor6_3920(6688, 192), 3);
    add_background_object(create_hsfloor8_3921(6688, 160), 3);
    add_background_object(create_hsfloor2_3918(6656, 96), 3);
    add_background_object(create_hsfloor4_3919(6656, 128), 3);
    add_background_object(create_hsfloor6_3920(6624, 128), 3);
    add_background_object(create_hsfloor8_3921(6624, 96), 3);
    add_background_object(create_hsfloor2_3918(6592, 32), 3);
    add_background_object(create_hsfloor4_3919(6592, 64), 3);
    add_background_object(create_hsfloor6_3920(6560, 64), 3);
    add_background_object(create_hsfloor8_3921(6560, 32), 3);
    add_background_object(create_hsfloor2_3918(6784, 224), 3);
    add_background_object(create_hsfloor4_3919(6784, 256), 3);
    add_background_object(create_hsfloor6_3920(6752, 256), 3);
    add_background_object(create_hsfloor8_3921(6752, 224), 3);
    add_background_object(create_hsfloor6_3920(6880, 128), 3);
    add_background_object(create_hsfloor5_3916(6912, 128), 3);
    add_background_object(create_hsfloor4_3919(8192, 128), 3);
    add_background_object(create_hsfloor5_3916(8128, 128), 3);
    add_background_object(create_hsfloor5_3916(8064, 128), 3);
    add_background_object(create_hsfloor5_3916(8000, 128), 3);
    add_background_object(create_hsfloor5_3916(6976, 128), 3);
    add_background_object(create_hspipe1_3912(7008, 800), 3);
    add_background_object(create_hspipe1_3912(7072, 800), 3);
    add_background_object(create_hsfloor7_3917(7136, 768), 3);
    add_background_object(create_hsfloor7_3917(7136, 832), 3);
    add_background_object(create_hsfloor7_3917(7136, 896), 3);
    add_background_object(create_hsfloor3_3914(7168, 768), 3);
    add_background_object(create_hsfloor3_3914(7168, 832), 3);
    add_background_object(create_hsfloor3_3914(7168, 896), 3);
    add_background_object(create_hsfloor7_3917(7136, 704), 3);
    add_background_object(create_hsfloor3_3914(7168, 704), 3);
    add_background_object(create_hsfloor2_3918(7168, 672), 3);
    add_background_object(create_hsfloor8_3921(7136, 672), 3);
    add_background_object(create_hsladder_3937(6892, 672), 3);
    add_background_object(create_hsladder_3937(6184, 552), 3);
    add_background_object(create_hsladder_3937(6456, 200), 3);
    add_background_object(create_hsladder_3937(6456, 232), 3);
    add_background_object(create_hsladder_3937(6456, 264), 3);
    add_background_object(create_hsladder_3937(6456, 296), 3);
    add_background_object(create_hsfloor8_3921(7200, 864), 3);
    add_background_object(create_hsfloor7_3917(7200, 896), 3);
    add_background_object(create_hsfloor1_3915(7232, 864), 3);
    add_background_object(create_hsfloor1_3915(7296, 864), 3);
    add_background_object(create_hsfloor9_3908(7232, 896), 3);
    add_background_object(create_hsfloor9_3908(7296, 896), 3);
    add_background_object(create_hsfloor1_3915(7360, 864), 3);
    add_background_object(create_hsfloor1_3915(7424, 864), 3);
    add_background_object(create_hsfloor9_3908(7360, 896), 3);
    add_background_object(create_hsfloor9_3908(7424, 896), 3);
    add_background_object(create_hsfloor1_3915(7488, 864), 3);
    add_background_object(create_hsfloor1_3915(7552, 864), 3);
    add_background_object(create_hsfloor9_3908(7488, 896), 3);
    add_background_object(create_hsfloor9_3908(7552, 896), 3);
    add_background_object(create_hsfloor1_3915(7616, 864), 3);
    add_background_object(create_hsfloor9_3908(7616, 896), 3);
    add_background_object(create_hsfloor1_3915(7680, 864), 3);
    add_background_object(create_hsfloor1_3915(7744, 864), 3);
    add_background_object(create_hsfloor9_3908(7680, 896), 3);
    add_background_object(create_hsfloor9_3908(7744, 896), 3);
    add_background_object(create_hsfloor2_3918(7808, 864), 3);
    add_background_object(create_hsfloor3_3914(7808, 896), 3);
    add_background_object(create_hsfloor7_3917(7840, 768), 3);
    add_background_object(create_hsfloor7_3917(7840, 832), 3);
    add_background_object(create_hsfloor7_3917(7840, 896), 3);
    add_background_object(create_hsfloor3_3914(7872, 768), 3);
    add_background_object(create_hsfloor3_3914(7872, 832), 3);
    add_background_object(create_hsfloor3_3914(7872, 896), 3);
    add_background_object(create_hsfloor7_3917(7840, 512), 3);
    add_background_object(create_hsfloor3_3914(7872, 512), 3);
    add_background_object(create_hsfloor2_3918(7872, 480), 3);
    add_background_object(create_hsfloor8_3921(7840, 480), 3);
    add_background_object(create_hsfloor7_3917(7840, 640), 3);
    add_background_object(create_hsfloor7_3917(7840, 704), 3);
    add_background_object(create_hsfloor3_3914(7872, 640), 3);
    add_background_object(create_hsfloor3_3914(7872, 704), 3);
    add_background_object(create_hsfloor7_3917(7840, 576), 3);
    add_background_object(create_hsfloor3_3914(7872, 576), 3);
    add_background_object(create_hsfloor2_3918(7936, 352), 3);
    add_background_object(create_hsfloor8_3921(7904, 352), 3);
    add_background_object(create_hsfloor6_3920(7904, 512), 3);
    add_background_object(create_hsfloor3_3914(8192, 0), 3);
    add_background_object(create_hsfloor3_3914(8192, 64), 3);
    add_background_object(create_hsfloor7_3917(6880, 0), 3);
    add_background_object(create_hsfloor7_3917(6880, 64), 3);
    add_background_object(create_hsfloor12_3922(6912, 0), 3);
    add_background_object(create_hsfloor12_3922(8064, 0), 3);
    add_background_object(create_hsfloor9_3908(8000, 0), 3);
    add_background_object(create_hsfloor9_3908(8000, 64), 3);
    add_background_object(create_hsfloor5_3916(7552, 128), 3);
    add_background_object(create_hsfloor5_3916(7488, 128), 3);
    add_background_object(create_hsfloor5_3916(7424, 128), 3);
    add_background_object(create_hsfloor12_3922(7488, 0), 3);
    add_background_object(create_hsfloor9_3908(7424, 0), 3);
    add_background_object(create_hsfloor9_3908(7424, 64), 3);
    add_background_object(create_hsfloor5_3916(7360, 128), 3);
    add_background_object(create_hsfloor5_3916(7296, 128), 3);
    add_background_object(create_hsfloor5_3916(7232, 128), 3);
    add_background_object(create_hsfloor12_3922(7296, 0), 3);
    add_background_object(create_hsfloor9_3908(7232, 0), 3);
    add_background_object(create_hsfloor9_3908(7232, 64), 3);
    add_background_object(create_hsfloor5_3916(7168, 128), 3);
    add_background_object(create_hsfloor5_3916(7104, 128), 3);
    add_background_object(create_hsfloor5_3916(7040, 128), 3);
    add_background_object(create_hsfloor12_3922(7104, 0), 3);
    add_background_object(create_hsfloor9_3908(7040, 0), 3);
    add_background_object(create_hsfloor9_3908(7040, 64), 3);
    add_background_object(create_hsfloor7_3917(8032, 384), 3);
    add_background_object(create_hsfloor3_3914(8064, 384), 3);
    add_background_object(create_hsfloor4_3919(8064, 448), 3);
    add_background_object(create_hsfloor6_3920(8032, 448), 3);
    add_background_object(create_hsfloor2_3918(8064, 352), 3);
    add_background_object(create_hsfloor8_3921(8032, 352), 3);
    add_background_object(create_hsfloor3_3914(8000, 448), 3);
    add_background_object(create_hsfloor4_3919(8000, 512), 3);
    add_background_object(create_hsfloor2_3918(8000, 416), 3);
    add_background_object(create_hsfloor7_3917(7904, 448), 3);
    add_background_object(create_hsfloor5_3916(7936, 128), 3);
    add_background_object(create_hsfloor5_3916(7872, 128), 3);
    add_background_object(create_hsfloor5_3916(7808, 128), 3);
    add_background_object(create_hsfloor12_3922(7872, 0), 3);
    add_background_object(create_hsfloor9_3908(7808, 0), 3);
    add_background_object(create_hsfloor9_3908(7808, 64), 3);
    add_background_object(create_hsfloor5_3916(7744, 128), 3);
    add_background_object(create_hsfloor5_3916(7680, 128), 3);
    add_background_object(create_hsfloor5_3916(7616, 128), 3);
    add_background_object(create_hsfloor12_3922(7680, 0), 3);
    add_background_object(create_hsfloor9_3908(7616, 0), 3);
    add_background_object(create_hsfloor9_3908(7616, 64), 3);
    add_background_object(create_hsfloor7_3917(8352, 384), 3);
    add_background_object(create_hsfloor3_3914(8384, 384), 3);
    add_background_object(create_hsfloor4_3919(8384, 448), 3);
    add_background_object(create_hsfloor6_3920(8352, 448), 3);
    add_background_object(create_hsfloor2_3918(8384, 352), 3);
    add_background_object(create_hsfloor8_3921(8352, 352), 3);
    add_background_object(create_hsfloor1_3915(7936, 416), 3);
    add_background_object(create_hsfloor8_3921(7904, 416), 3);
    add_background_object(create_hsfloor4_3919(7936, 384), 3);
    add_background_object(create_hsfloor6_3920(7904, 384), 3);
    add_background_object(create_hsfloor5_3916(7936, 512), 3);
    add_background_object(create_hsfloor9_3908(7936, 448), 3);
    add_background_object(create_hsfloor7_3917(7904, 896), 3);
    add_background_object(create_hsfloor3_3914(7936, 896), 3);
    add_background_object(create_hsfloor2_3918(7936, 864), 3);
    add_background_object(create_hsfloor8_3921(7904, 864), 3);
    add_background_object(create_hsfloor7_3917(7968, 832), 3);
    add_background_object(create_hsfloor3_3914(8000, 832), 3);
    add_background_object(create_hsfloor2_3918(8000, 800), 3);
    add_background_object(create_hsfloor8_3921(7968, 800), 3);
    add_background_object(create_hsfloor7_3917(7968, 896), 3);
    add_background_object(create_hsfloor3_3914(8000, 896), 3);
    add_background_object(create_hspipe1_3912(8224, 864), 3);
    add_background_object(create_hspipe1_3912(8288, 864), 3);
    add_background_object(create_hspipe1_3912(8352, 864), 3);
    add_background_object(create_hsfloor7_3917(8544, 896), 3);
    add_background_object(create_hsfloor3_3914(8576, 896), 3);
    add_background_object(create_hsfloor7_3917(8544, 640), 3);
    add_background_object(create_hsfloor3_3914(8576, 640), 3);
    add_background_object(create_hsfloor2_3918(8576, 608), 3);
    add_background_object(create_hsfloor8_3921(8544, 608), 3);
    add_background_object(create_hsfloor7_3917(8544, 768), 3);
    add_background_object(create_hsfloor7_3917(8544, 832), 3);
    add_background_object(create_hsfloor3_3914(8576, 768), 3);
    add_background_object(create_hsfloor3_3914(8576, 832), 3);
    add_background_object(create_hsfloor7_3917(8544, 704), 3);
    add_background_object(create_hsfloor3_3914(8576, 704), 3);
    add_background_object(create_hsfloor2_3918(8384, 544), 3);
    add_background_object(create_hsfloor8_3921(8288, 544), 3);
    add_background_object(create_hsfloor4_3919(8384, 576), 3);
    add_background_object(create_hsfloor6_3920(8288, 576), 3);
    add_background_object(create_hsfloor7_3917(8416, 896), 3);
    add_background_object(create_hsfloor3_3914(8448, 896), 3);
    add_background_object(create_hsfloor2_3918(8448, 864), 3);
    add_background_object(create_hsfloor8_3921(8416, 864), 3);
    add_background_object(create_hsfloor2_3918(8512, 928), 3);
    add_background_object(create_hsfloor8_3921(8480, 928), 3);
    add_background_object(create_hsfloor7_3917(8032, 896), 3);
    add_background_object(create_hsfloor3_3914(8064, 896), 3);
    add_background_object(create_hsfloor2_3918(8064, 864), 3);
    add_background_object(create_hsfloor8_3921(8032, 864), 3);
    add_background_object(create_hsfloor7_3917(8160, 896), 3);
    add_background_object(create_hsfloor3_3914(8192, 896), 3);
    add_background_object(create_hsfloor2_3918(8192, 864), 3);
    add_background_object(create_hsfloor8_3921(8160, 864), 3);
    add_background_object(create_hsfloor2_3918(8128, 928), 3);
    add_background_object(create_hsfloor8_3921(8096, 928), 3);
    add_background_object(create_hsfloor1_3915(8320, 544), 3);
    add_background_object(create_hsfloor5_3916(8320, 576), 3);
    add_background_object(create_hsfloor7_3917(9000, 792), 3);
    add_background_object(create_hsfloor8_3921(9000, 760), 3);
    add_background_object(create_hsfloor7_3917(9000, 856), 3);
    add_background_object(create_hsfloor1_3915(9032, 760), 3);
    add_background_object(create_hsfloor12_3922(9032, 792), 3);
    add_background_object(create_hsfloor1_3915(9096, 760), 3);
    add_background_object(create_hsfloor7_3917(9000, 920), 3);
    add_background_object(create_hsfloor9_3908(9032, 920), 3);
    add_background_object(create_hsfloor9_3908(9096, 920), 3);
    add_background_object(create_hsfloor2_3918(9048, 440), 3);
    add_background_object(create_hsfloor8_3921(8952, 440), 3);
    add_background_object(create_hsfloor4_3919(9048, 472), 3);
    add_background_object(create_hsfloor6_3920(8952, 472), 3);
    add_background_object(create_hsfloor3_3914(9160, 792), 3);
    add_background_object(create_hsfloor2_3918(9160, 760), 3);
    add_background_object(create_hsfloor3_3914(9160, 920), 3);
    add_background_object(create_hsfloor3_3914(9160, 856), 3);
    add_background_object(create_hsfloor7_3917(9192, 768), 3);
    add_background_object(create_hsfloor7_3917(9192, 512), 3);
    add_background_object(create_hsfloor8_3921(9192, 480), 3);
    add_background_object(create_hsfloor7_3917(9192, 640), 3);
    add_background_object(create_hsfloor7_3917(9192, 704), 3);
    add_background_object(create_hsfloor7_3917(9192, 576), 3);
    add_background_object(create_hsfloor7_3917(9192, 896), 3);
    add_background_object(create_hsfloor7_3917(9192, 960), 3);
    add_background_object(create_hsfloor7_3917(9192, 832), 3);
    add_background_object(create_hsfloor1_3915(9224, 480), 3);
    add_background_object(create_hsfloor12_3922(9224, 512), 3);
    add_background_object(create_hsfloor1_3915(9288, 480), 3);
    add_background_object(create_hsfloor9_3908(9224, 640), 3);
    add_background_object(create_hsfloor9_3908(9288, 640), 3);
    add_background_object(create_hsfloor12_3922(9224, 704), 3);
    add_background_object(create_hsfloor9_3908(9224, 832), 3);
    add_background_object(create_hsfloor9_3908(9288, 832), 3);
    add_background_object(create_hsfloor12_3922(9224, 896), 3);
    add_background_object(create_hsfloor1_3915(9352, 480), 3);
    add_background_object(create_hsfloor1_3915(9416, 480), 3);
    add_background_object(create_hsfloor9_3908(9352, 512), 3);
    add_background_object(create_hsfloor9_3908(9416, 512), 3);
    add_background_object(create_hsfloor12_3922(9352, 576), 3);
    add_background_object(create_hsfloor9_3908(9352, 704), 3);
    add_background_object(create_hsfloor9_3908(9416, 704), 3);
    add_background_object(create_hsfloor12_3922(9352, 768), 3);
    add_background_object(create_hsramp1_3938(9128, 696), 3);
    add_background_object(create_hsfloor4_3919(8728, 64), 3);
    add_background_object(create_hsfloor6_3920(8696, 64), 3);
    add_background_object(create_hsfloor7_3917(8696, 0), 3);
    add_background_object(create_hsfloor3_3914(8728, 0), 3);
    add_background_object(create_hsfloor1_3915(8984, 440), 3);
    add_background_object(create_hsfloor5_3916(8984, 472), 3);
    add_background_object(create_hsfloor4_3919(9160, 216), 3);
    add_background_object(create_hsfloor6_3920(9064, 216), 3);
    add_background_object(create_hsfloor5_3916(9096, 216), 3);
    add_background_object(create_hsfloor7_3917(9064, 152), 3);
    add_background_object(create_hsfloor3_3914(9160, 152), 3);
    add_background_object(create_hsfloor9_3908(9096, 152), 3);
    add_background_object(create_hsfloor7_3917(9064, 88), 3);
    add_background_object(create_hsfloor3_3914(9160, 88), 3);
    add_background_object(create_hsfloor9_3908(9096, 88), 3);
    add_background_object(create_hsfloor7_3917(9064, 24), 3);
    add_background_object(create_hsfloor3_3914(9160, 24), 3);
    add_background_object(create_hsfloor9_3908(9096, 24), 3);
    add_background_object(create_hsfloor7_3917(9064, -40), 3);
    add_background_object(create_hsfloor3_3914(9160, -40), 3);
    add_background_object(create_hsfloor9_3908(9096, -40), 3);
    add_background_object(create_hsfloor2_3918(8968, 184), 3);
    add_background_object(create_hsfloor8_3921(8872, 184), 3);
    add_background_object(create_hsfloor4_3919(8968, 216), 3);
    add_background_object(create_hsfloor6_3920(8872, 216), 3);
    add_background_object(create_hsfloor1_3915(8904, 184), 3);
    add_background_object(create_hsfloor5_3916(8904, 216), 3);
    add_background_object(create_hsfloor9_3908(9352, 896), 3);
    add_background_object(create_hsfloor9_3908(9416, 896), 3);
    add_background_object(create_hsfloor1_3915(9480, 480), 3);
    add_background_object(create_hsfloor12_3922(9480, 512), 3);
    add_background_object(create_hsfloor1_3915(9544, 480), 3);
    add_background_object(create_hsfloor9_3908(9480, 640), 3);
    add_background_object(create_hsfloor9_3908(9544, 640), 3);
    add_background_object(create_hsfloor12_3922(9480, 704), 3);
    add_background_object(create_hsfloor9_3908(9480, 832), 3);
    add_background_object(create_hsfloor9_3908(9544, 832), 3);
    add_background_object(create_hsfloor12_3922(9480, 896), 3);
    add_background_object(create_hsfloor1_3915(9608, 480), 3);
    add_background_object(create_hsfloor1_3915(9672, 480), 3);
    add_background_object(create_hsfloor9_3908(9608, 512), 3);
    add_background_object(create_hsfloor9_3908(9672, 512), 3);
    add_background_object(create_hsfloor12_3922(9608, 576), 3);
    add_background_object(create_hsfloor9_3908(9608, 704), 3);
    add_background_object(create_hsfloor9_3908(9672, 704), 3);
    add_background_object(create_hsfloor12_3922(9608, 768), 3);
    add_background_object(create_hsfloor9_3908(9608, 896), 3);
    add_background_object(create_hsfloor9_3908(9672, 896), 3);
    add_background_object(create_hsfloor1_3915(9736, 480), 3);
    add_background_object(create_hsfloor12_3922(9736, 512), 3);
    add_background_object(create_hsfloor9_3908(9736, 640), 3);
    add_background_object(create_hsfloor9_3908(9800, 640), 3);
    add_background_object(create_hsfloor12_3922(9736, 704), 3);
    add_background_object(create_hsfloor9_3908(9736, 832), 3);
    add_background_object(create_hsfloor9_3908(9800, 832), 3);
    add_background_object(create_hsfloor12_3922(9736, 896), 3);
    add_background_object(create_hsladder_3937(6892, 704), 3);
    add_background_object(create_hsfloor7_3917(14720, 704), 3);
    add_background_object(create_hsfloor7_3917(14720, 448), 3);
    add_background_object(create_hsfloor8_3921(14720, 416), 3);
    add_background_object(create_hsfloor7_3917(14720, 576), 3);
    add_background_object(create_hsfloor7_3917(14720, 640), 3);
    add_background_object(create_hsfloor7_3917(14720, 512), 3);
    add_background_object(create_hsfloor7_3917(14720, 832), 3);
    add_background_object(create_hsfloor7_3917(14720, 896), 3);
    add_background_object(create_hsfloor7_3917(14720, 768), 3);
    add_background_object(create_hsfloor1_3915(14752, 416), 3);
    add_background_object(create_hsfloor12_3922(14752, 448), 3);
    add_background_object(create_hsfloor1_3915(14816, 416), 3);
    add_background_object(create_hsfloor9_3908(14752, 576), 3);
    add_background_object(create_hsfloor12_3922(14752, 640), 3);
    add_background_object(create_hsfloor9_3908(14752, 768), 3);
    add_background_object(create_hsfloor12_3922(14752, 832), 3);
    add_background_object(create_hsfloor2_3918(14400, 352), 3);
    add_background_object(create_hsfloor8_3921(14368, 352), 3);
    add_background_object(create_hsfloor4_3919(14400, 384), 3);
    add_background_object(create_hsfloor6_3920(14368, 384), 3);
    add_background_object(create_hsladder_3937(14328, 384), 3);
    add_background_object(create_hsladder_3937(14328, 416), 3);
    add_background_object(create_hsladder_3937(14328, 448), 3);
    add_background_object(create_hsladder_3937(14328, 352), 3);
    add_background_object(create_hsladder_3937(14328, 480), 3);
    add_background_object(create_hsladder_3937(14328, 512), 3);
    add_background_object(create_hsladder_3937(14328, 544), 3);
    add_background_object(create_hsladder_3937(14328, 576), 3);
    add_background_object(create_hsladder_3937(14328, 608), 3);
    add_background_object(create_hsladder_3937(14328, 640), 3);
    add_background_object(create_hsfloor3_3914(14368, 768), 3);
    add_background_object(create_hsfloor2_3918(14368, 736), 3);
    add_background_object(create_hsfloor1_3915(14304, 736), 3);
    add_background_object(create_hsfloor9_3908(14304, 768), 3);
    add_background_object(create_hsfloor12_3922(14240, 832), 3);
    add_background_object(create_hsfloor3_3914(14368, 832), 3);
    add_background_object(create_hsfloor3_3914(14368, 896), 3);
    add_background_object(create_hsfloor9_3908(14240, 768), 3);
    add_background_object(create_hsfloor1_3915(14240, 736), 3);
    add_background_object(create_hsfloor8_3921(14400, 864), 3);
    add_background_object(create_hsfloor1_3915(14432, 864), 3);
    add_background_object(create_hsfloor7_3917(14400, 896), 3);
    add_background_object(create_hsfloor3_3914(14688, 896), 3);
    add_background_object(create_hsfloor2_3918(14688, 864), 3);
    add_background_object(create_hsfloor1_3915(14496, 864), 3);
    add_background_object(create_hsfloor1_3915(14560, 864), 3);
    add_background_object(create_hsfloor1_3915(14624, 864), 3);
    add_background_object(create_hsfloor9_3908(14432, 896), 3);
    add_background_object(create_hsfloor9_3908(14624, 896), 3);
    add_background_object(create_hsfloor12_3922(14496, 896), 3);
    add_background_object(create_hsramp2_3939(14400, 800), 3);
    add_background_object(create_hsfloor23_3910(9864, 320), 3);
    add_background_object(create_hsfloor10_3925(9928, 528), 3);
    add_background_object(create_hsfloor10_3925(9864, 496), 3);
    add_background_object(create_hsfloor13_3911(9992, 576), 3);
    add_background_object(create_hsfloor10_3925(10056, 592), 3);
    add_background_object(create_hsfloor10_3925(9992, 560), 3);
    add_background_object(create_hsfloor13_3911(10120, 640), 3);
    add_background_object(create_hsfloor10_3925(10184, 656), 3);
    add_background_object(create_hsfloor10_3925(10120, 624), 3);
    add_background_object(create_hsfloor13_3911(10248, 704), 3);
    add_background_object(create_hsfloor10_3925(10248, 688), 3);
    add_background_object(create_hsfloor9_3908(9864, 576), 3);
    add_background_object(create_hsfloor9_3908(9928, 576), 3);
    add_background_object(create_hsfloor12_3922(9864, 640), 3);
    add_background_object(create_hsfloor9_3908(9864, 768), 3);
    add_background_object(create_hsfloor9_3908(9928, 768), 3);
    add_background_object(create_hsfloor12_3922(9864, 832), 3);
    add_background_object(create_hsfloor9_3908(9992, 640), 3);
    add_background_object(create_hsfloor9_3908(10056, 640), 3);
    add_background_object(create_hsfloor12_3922(9992, 704), 3);
    add_background_object(create_hsfloor9_3908(9992, 832), 3);
    add_background_object(create_hsfloor9_3908(10056, 832), 3);
    add_background_object(create_hsfloor12_3922(9992, 896), 3);
    add_background_object(create_hsfloor9_3908(10120, 704), 3);
    add_background_object(create_hsfloor9_3908(10184, 704), 3);
    add_background_object(create_hsfloor12_3922(10120, 768), 3);
    add_background_object(create_hsfloor9_3908(10120, 896), 3);
    add_background_object(create_hsfloor9_3908(10184, 896), 3);
    add_background_object(create_hsfloor9_3908(10248, 768), 3);
    add_background_object(create_hsfloor9_3908(10312, 768), 3);
    add_background_object(create_hsfloor12_3922(10248, 832), 3);
    add_background_object(create_hsfloor12_3922(10376, 768), 3);
    add_background_object(create_hsfloor9_3908(10376, 896), 3);
    add_background_object(create_hsfloor9_3908(10440, 896), 3);
    add_background_object(create_hsfloor1_3915(10376, 736), 3);
    add_background_object(create_hsfloor1_3915(10440, 736), 3);
    add_background_object(create_hsfloor6_3920(9832, 320), 3);
    add_background_object(create_hsfloor7_3917(9832, 256), 3);
    add_background_object(create_hsfloor22_3940(9928, 352), 3);
    add_background_object(create_hsfloor22_3940(9864, 320), 3);
    add_background_object(create_hsfloor23_3910(9992, 384), 3);
    add_background_object(create_hsfloor22_3940(10056, 416), 3);
    add_background_object(create_hsfloor22_3940(9992, 384), 3);
    add_background_object(create_hsfloor23_3910(10120, 448), 3);
    add_background_object(create_hsfloor22_3940(10184, 480), 3);
    add_background_object(create_hsfloor22_3940(10120, 448), 3);
    add_background_object(create_hsfloor23_3910(10248, 512), 3);
    add_background_object(create_hsfloor22_3940(10312, 544), 3);
    add_background_object(create_hsfloor22_3940(10248, 512), 3);
    add_background_object(create_hsfloor12_3922(10248, 384), 3);
    add_background_object(create_hsfloor9_3908(10056, 320), 3);
    add_background_object(create_hsfloor9_3908(9992, 320), 3);
    add_background_object(create_hsfloor12_3922(10248, 256), 3);
    add_background_object(create_hsfloor9_3908(10248, 192), 3);
    add_background_object(create_hsfloor4_3919(10376, 576), 3);
    add_background_object(create_hsfloor3_3914(10376, 512), 3);
    add_background_object(create_hsfloor3_3914(10376, 448), 3);
    add_background_object(create_hsfloor3_3914(10376, 384), 3);
    add_background_object(create_hsfloor3_3914(10376, 320), 3);
    add_background_object(create_hsfloor3_3914(10376, 256), 3);
    add_background_object(create_hsfloor3_3914(10376, 192), 3);
    add_background_object(create_hsfloor4_3919(10376, 0), 3);
    add_background_object(create_hsfloor2_3918(10376, 160), 3);
    add_background_object(create_hsfloor1_3915(10248, 160), 3);
    add_background_object(create_hsfloor1_3915(10056, 288), 3);
    add_background_object(create_hsfloor8_3921(9832, 224), 3);
    add_background_object(create_hsfloor6_3920(9832, 64), 3);
    add_background_object(create_hsfloor5_3916(10312, 0), 3);
    add_background_object(create_hsfloor5_3916(10248, 0), 3);
    add_background_object(create_hsfloor5_3916(10184, 0), 3);
    add_background_object(create_hsfloor10_3925(9928, 240), 3);
    add_background_object(create_hsfloor9_3908(9864, 256), 3);
    add_background_object(create_hsfloor8_3921(10216, 160), 3);
    add_background_object(create_hsfloor7_3917(10216, 256), 3);
    add_background_object(create_hsfloor9_3908(10312, 192), 3);
    add_background_object(create_hsfloor1_3915(10312, 160), 3);
    add_background_object(create_hsfloor1_3915(10120, 288), 3);
    add_background_object(create_hsfloor9_3908(10184, 384), 3);
    add_background_object(create_hsfloor9_3908(10120, 384), 3);
    add_background_object(create_hsfloor7_3917(10216, 192), 3);
    add_background_object(create_hsfloor9_3908(10120, 320), 3);
    add_background_object(create_hsfloor9_3908(10184, 320), 3);
    add_background_object(create_hsfloor2_3918(10184, 288), 3);
    add_background_object(create_hsfloor3_3914(10120, 64), 3);
    add_background_object(create_hsfloor4_3919(10120, 192), 3);
    add_background_object(create_hsfloor7_3917(9832, 0), 3);
    add_background_object(create_hsfloor3_3914(10120, 128), 3);
    add_background_object(create_hsfloor22_3940(10056, 160), 3);
    add_background_object(create_hsfloor22_3940(9992, 128), 3);
    add_background_object(create_hsfloor22_3940(9928, 96), 3);
    add_background_object(create_hsfloor22_3940(9864, 64), 3);
    add_background_object(create_hsfloor3_3914(10120, 0), 3);
    add_background_object(create_hsfloor6_3920(10152, 0), 3);
    add_background_object(create_hsfloor12_3922(9992, 0), 3);
    add_background_object(create_hsfloor9_3908(9928, 0), 3);
    add_background_object(create_hsfloor9_3908(9864, 0), 3);
    add_background_object(create_hsfloor7_3917(10536, 192), 3);
    add_background_object(create_hsfloor7_3917(10536, 128), 3);
    add_background_object(create_hsfloor7_3917(10536, 64), 3);
    add_background_object(create_hsfloor7_3917(10536, 0), 3);
    add_background_object(create_hsfloor7_3917(10536, 320), 3);
    add_background_object(create_hsfloor7_3917(10536, 256), 3);
    add_background_object(create_hsfloor6_3920(10536, 384), 3);
    add_background_object(create_hsfloor12_3922(10568, 0), 3);
    add_background_object(create_hsfloor12_3922(10568, 192), 3);
    add_background_object(create_hsfloor9_3908(10568, 128), 3);
    add_background_object(create_hsfloor9_3908(10632, 128), 3);
    add_background_object(create_hsfloor9_3908(10568, 320), 3);
    add_background_object(create_hsfloor9_3908(10632, 320), 3);
    add_background_object(create_hsfloor5_3916(10632, 384), 3);
    add_background_object(create_hsfloor5_3916(10568, 384), 3);
    add_background_object(create_hsfloor9_3908(10504, 768), 3);
    add_background_object(create_hsfloor9_3908(10568, 768), 3);
    add_background_object(create_hsfloor12_3922(10504, 832), 3);
    add_background_object(create_hsfloor1_3915(10504, 736), 3);
    add_background_object(create_hsfloor1_3915(10568, 736), 3);
    add_background_object(create_hsfloor3_3914(10632, 768), 3);
    add_background_object(create_hsfloor2_3918(10632, 736), 3);
    add_background_object(create_hsfloor8_3921(10664, 672), 3);
    add_background_object(create_hsfloor7_3917(10664, 768), 3);
    add_background_object(create_hsfloor7_3917(10664, 704), 3);
    add_background_object(create_hsfloor9_3908(10696, 704), 3);
    add_background_object(create_hsfloor9_3908(10824, 704), 3);
    add_background_object(create_hsfloor12_3922(10696, 768), 3);
    add_background_object(create_hsfloor1_3915(10696, 672), 3);
    add_background_object(create_hsfloor1_3915(10824, 672), 3);
    add_background_object(create_hsfloor9_3908(10696, 896), 3);
    add_background_object(create_hsfloor9_3908(10824, 896), 3);
    add_background_object(create_hsfloor2_3918(10888, 672), 3);
    add_background_object(create_hsfloor3_3914(10888, 704), 3);
    add_background_object(create_hsfloor3_3914(10888, 768), 3);
    add_background_object(create_hsfloor3_3914(10888, 832), 3);
    add_background_object(create_hsfloor3_3914(10888, 896), 3);
    add_background_object(create_hsfloor8_3921(10920, 608), 3);
    add_background_object(create_hsfloor7_3917(10920, 704), 3);
    add_background_object(create_hsfloor7_3917(10920, 640), 3);
    add_background_object(create_hsfloor9_3908(10952, 640), 3);
    add_background_object(create_hsfloor12_3922(11016, 640), 3);
    add_background_object(create_hsfloor1_3915(10952, 608), 3);
    add_background_object(create_hsfloor3_3914(11144, 640), 3);
    add_background_object(create_hsfloor3_3914(11144, 704), 3);
    add_background_object(create_hsfloor3_3914(11144, 768), 3);
    add_background_object(create_hsfloor7_3917(10920, 768), 3);
    add_background_object(create_hsfloor7_3917(10920, 896), 3);
    add_background_object(create_hsfloor7_3917(10920, 832), 3);
    add_background_object(create_hsfloor9_3908(11080, 832), 3);
    add_background_object(create_hsfloor12_3922(10952, 832), 3);
    add_background_object(create_hsfloor3_3914(11144, 832), 3);
    add_background_object(create_hsfloor3_3914(11144, 896), 3);
    add_background_object(create_hsfloor8_3921(11176, 544), 3);
    add_background_object(create_hsfloor7_3917(11176, 640), 3);
    add_background_object(create_hsfloor7_3917(11176, 576), 3);
    add_background_object(create_hsfloor9_3908(11272, 576), 3);
    add_background_object(create_hsfloor9_3908(11336, 576), 3);
    add_background_object(create_hsfloor12_3922(11208, 640), 3);
    add_background_object(create_hsfloor1_3915(11272, 544), 3);
    add_background_object(create_hsfloor1_3915(11336, 544), 3);
    add_background_object(create_hsfloor2_3918(11400, 544), 3);
    add_background_object(create_hsfloor3_3914(11400, 576), 3);
    add_background_object(create_hsfloor3_3914(11400, 640), 3);
    add_background_object(create_hsfloor3_3914(11400, 704), 3);
    add_background_object(create_hsfloor7_3917(11176, 704), 3);
    add_background_object(create_hsfloor7_3917(11176, 832), 3);
    add_background_object(create_hsfloor7_3917(11176, 768), 3);
    add_background_object(create_hsfloor9_3908(11272, 768), 3);
    add_background_object(create_hsfloor9_3908(11336, 768), 3);
    add_background_object(create_hsfloor12_3922(11272, 832), 3);
    add_background_object(create_hsfloor3_3914(11400, 768), 3);
    add_background_object(create_hsfloor3_3914(11400, 832), 3);
    add_background_object(create_hsfloor3_3914(11400, 896), 3);
    add_background_object(create_hsfloor7_3917(11176, 896), 3);
    add_background_object(create_hsfloor12_3922(10696, 64), 3);
    add_background_object(create_hsfloor12_3922(10696, 256), 3);
    add_background_object(create_hsfloor9_3908(10696, 192), 3);
    add_background_object(create_hsfloor9_3908(10760, 192), 3);
    add_background_object(create_hsfloor9_3908(10696, 0), 3);
    add_background_object(create_hsfloor9_3908(10760, 0), 3);
    add_background_object(create_hsfloor5_3916(10760, 384), 3);
    add_background_object(create_hsfloor5_3916(10696, 384), 3);
    add_background_object(create_hsfloor9_3908(10824, 128), 3);
    add_background_object(create_hsfloor9_3908(10824, 192), 3);
    add_background_object(create_hsfloor9_3908(10824, 320), 3);
    add_background_object(create_hsfloor9_3908(10824, 256), 3);
    add_background_object(create_hsfloor5_3916(10824, 384), 3);
    add_background_object(create_hsfloor7_3917(10664, 896), 3);
    add_background_object(create_hsfloor7_3917(10664, 832), 3);
    add_background_object(create_hsfloor3_3914(10632, 832), 3);
    add_background_object(create_hsfloor3_3914(10632, 896), 3);
    add_background_object(create_hsfloor2_3918(11144, 608), 3);
    add_background_object(create_hsfloor9_3908(10760, 704), 3);
    add_background_object(create_hsfloor9_3908(10824, 768), 3);
    add_background_object(create_hsfloor9_3908(10824, 832), 3);
    add_background_object(create_hsfloor9_3908(10760, 896), 3);
    add_background_object(create_hsfloor1_3915(10760, 672), 3);
    add_background_object(create_hsfloor1_3915(11016, 608), 3);
    add_background_object(create_hsfloor9_3908(11016, 768), 3);
    add_background_object(create_hsfloor9_3908(10952, 704), 3);
    add_background_object(create_hsfloor9_3908(10952, 768), 3);
    add_background_object(create_hsfloor9_3908(11080, 896), 3);
    add_background_object(create_hsfloor9_3908(11208, 832), 3);
    add_background_object(create_hsfloor9_3908(11208, 896), 3);
    add_background_object(create_hsfloor9_3908(11336, 640), 3);
    add_background_object(create_hsfloor9_3908(11336, 704), 3);
    add_background_object(create_hsfloor9_3908(11208, 576), 3);
    add_background_object(create_hsfloor9_3908(11208, 768), 3);
    add_background_object(create_hsfloor1_3915(11208, 544), 3);
    add_background_object(create_hsfloor5_3916(11144, 384), 3);
    add_background_object(create_hsfloor4_3919(11208, 384), 3);
    add_background_object(create_hsfloor2_3918(11208, 352), 3);
    add_background_object(create_hsfloor1_3915(11144, 352), 3);
    add_background_object(create_hsfloor2_3918(11464, 352), 3);
    add_background_object(create_hsfloor8_3921(11368, 352), 3);
    add_background_object(create_hsfloor4_3919(11464, 384), 3);
    add_background_object(create_hsfloor6_3920(11368, 384), 3);
    add_background_object(create_hsfloor1_3915(11400, 352), 3);
    add_background_object(create_hsfloor5_3916(11400, 384), 3);
    add_background_object(create_hsfloor5_3916(11144, 64), 3);
    add_background_object(create_hsfloor5_3916(11080, 64), 3);
    add_background_object(create_hsfloor5_3916(10952, 64), 3);
    add_background_object(create_hsfloor3_3914(10888, 0), 3);
    add_background_object(create_hsfloor3_3914(10888, 64), 3);
    add_background_object(create_hsfloor3_3914(10888, 128), 3);
    add_background_object(create_hsfloor3_3914(10888, 192), 3);
    add_background_object(create_hsfloor3_3914(10888, 256), 3);
    add_background_object(create_hsfloor3_3914(10888, 320), 3);
    add_background_object(create_hsfloor4_3919(10888, 384), 3);
    add_background_object(create_hsfloor8_3921(11112, 352), 3);
    add_background_object(create_hsfloor6_3920(11112, 384), 3);
    add_background_object(create_hsfloor6_3920(10920, 64), 3);
    add_background_object(create_hsfloor7_3917(10920, 0), 3);
    add_background_object(create_hsfloor4_3919(11208, 64), 3);
    add_background_object(create_hsfloor3_3914(11208, 0), 3);
    add_background_object(create_hsfloor7_3917(10920, 320), 3);
    add_background_object(create_hsfloor3_3914(11016, 320), 3);
    add_background_object(create_hsfloor4_3919(11016, 384), 3);
    add_background_object(create_hsfloor6_3920(10920, 384), 3);
    add_background_object(create_hsfloor2_3918(11016, 288), 3);
    add_background_object(create_hsfloor8_3921(10920, 288), 3);
    add_background_object(create_hsfloor9_3908(10952, 0), 3);
    add_background_object(create_hsfloor9_3908(11080, 0), 3);
    add_background_object(create_hsfloor9_3908(11144, 0), 3);
    add_background_object(create_hsfloor7_3917(11048, 320), 3);
    add_background_object(create_hsfloor3_3914(11080, 320), 3);
    add_background_object(create_hsfloor4_3919(11080, 384), 3);
    add_background_object(create_hsfloor6_3920(11048, 384), 3);
    add_background_object(create_hsfloor2_3918(11080, 288), 3);
    add_background_object(create_hsfloor8_3921(11048, 288), 3);
    add_background_object(create_hsfloor1_3915(11080, 608), 3);
    add_background_object(create_hsfloor9_3908(11080, 768), 3);
    add_background_object(create_hsfloor9_3908(10824, 0), 3);
    add_background_object(create_hsfloor9_3908(10824, 64), 3);
    add_background_object(create_hsfloor5_3916(11016, 64), 3);
    add_background_object(create_hsfloor9_3908(11016, 0), 3);
    add_background_object(create_hsfloor5_3916(10952, 384), 3);
    add_background_object(create_hsfloor1_3915(10952, 288), 3);
    add_background_object(create_hsfloor21_3909(10952, 320), 3);
    add_background_object(create_hsfloor2_3918(11016, 224), 3);
    add_background_object(create_hsfloor8_3921(10984, 224), 3);
    add_background_object(create_hsfloor4_3919(11016, 256), 3);
    add_background_object(create_hsfloor6_3920(10984, 256), 3);
    add_background_object(create_hsfloor8_3921(11432, 608), 3);
    add_background_object(create_hsfloor7_3917(11432, 704), 3);
    add_background_object(create_hsfloor7_3917(11432, 640), 3);
    add_background_object(create_hsfloor9_3908(11464, 640), 3);
    add_background_object(create_hsfloor12_3922(11528, 640), 3);
    add_background_object(create_hsfloor1_3915(11464, 608), 3);
    add_background_object(create_hsfloor3_3914(11656, 640), 3);
    add_background_object(create_hsfloor3_3914(11656, 704), 3);
    add_background_object(create_hsfloor3_3914(11656, 768), 3);
    add_background_object(create_hsfloor7_3917(11432, 768), 3);
    add_background_object(create_hsfloor7_3917(11432, 896), 3);
    add_background_object(create_hsfloor7_3917(11432, 832), 3);
    add_background_object(create_hsfloor9_3908(11592, 832), 3);
    add_background_object(create_hsfloor12_3922(11464, 832), 3);
    add_background_object(create_hsfloor3_3914(11656, 832), 3);
    add_background_object(create_hsfloor3_3914(11656, 896), 3);
    add_background_object(create_hsfloor2_3918(11656, 608), 3);
    add_background_object(create_hsfloor1_3915(11528, 608), 3);
    add_background_object(create_hsfloor9_3908(11528, 768), 3);
    add_background_object(create_hsfloor9_3908(11464, 704), 3);
    add_background_object(create_hsfloor9_3908(11464, 768), 3);
    add_background_object(create_hsfloor9_3908(11592, 896), 3);
    add_background_object(create_hsfloor1_3915(11592, 608), 3);
    add_background_object(create_hsfloor9_3908(11592, 768), 3);
    add_background_object(create_hsfloor8_3921(11688, 544), 3);
    add_background_object(create_hsfloor7_3917(11688, 640), 3);
    add_background_object(create_hsfloor7_3917(11688, 576), 3);
    add_background_object(create_hsfloor9_3908(11784, 576), 3);
    add_background_object(create_hsfloor9_3908(11848, 576), 3);
    add_background_object(create_hsfloor12_3922(11720, 640), 3);
    add_background_object(create_hsfloor1_3915(11784, 544), 3);
    add_background_object(create_hsfloor1_3915(11848, 544), 3);
    add_background_object(create_hsfloor2_3918(11912, 544), 3);
    add_background_object(create_hsfloor3_3914(11912, 576), 3);
    add_background_object(create_hsfloor3_3914(11912, 640), 3);
    add_background_object(create_hsfloor3_3914(11912, 704), 3);
    add_background_object(create_hsfloor7_3917(11688, 704), 3);
    add_background_object(create_hsfloor7_3917(11688, 832), 3);
    add_background_object(create_hsfloor7_3917(11688, 768), 3);
    add_background_object(create_hsfloor9_3908(11784, 768), 3);
    add_background_object(create_hsfloor9_3908(11848, 768), 3);
    add_background_object(create_hsfloor12_3922(11784, 832), 3);
    add_background_object(create_hsfloor3_3914(11912, 768), 3);
    add_background_object(create_hsfloor3_3914(11912, 832), 3);
    add_background_object(create_hsfloor3_3914(11912, 896), 3);
    add_background_object(create_hsfloor7_3917(11688, 896), 3);
    add_background_object(create_hsfloor9_3908(11720, 832), 3);
    add_background_object(create_hsfloor9_3908(11720, 896), 3);
    add_background_object(create_hsfloor9_3908(11848, 640), 3);
    add_background_object(create_hsfloor9_3908(11848, 704), 3);
    add_background_object(create_hsfloor9_3908(11720, 576), 3);
    add_background_object(create_hsfloor9_3908(11720, 768), 3);
    add_background_object(create_hsfloor1_3915(11720, 544), 3);
    add_background_object(create_hsfloor2_3918(11720, 352), 3);
    add_background_object(create_hsfloor8_3921(11624, 352), 3);
    add_background_object(create_hsfloor4_3919(11720, 384), 3);
    add_background_object(create_hsfloor6_3920(11624, 384), 3);
    add_background_object(create_hsfloor1_3915(11656, 352), 3);
    add_background_object(create_hsfloor5_3916(11656, 384), 3);
    add_background_object(create_hsfloor2_3918(11976, 352), 3);
    add_background_object(create_hsfloor8_3921(11880, 352), 3);
    add_background_object(create_hsfloor4_3919(11976, 384), 3);
    add_background_object(create_hsfloor6_3920(11880, 384), 3);
    add_background_object(create_hsfloor1_3915(11912, 352), 3);
    add_background_object(create_hsfloor5_3916(11912, 384), 3);
    add_background_object(create_hsladder_3937(11840, 352), 3);
    add_background_object(create_hsladder_3937(11840, 384), 3);
    add_background_object(create_hsladder_3937(11840, 416), 3);
    add_background_object(create_hsladder_3937(11840, 448), 3);
    add_background_object(create_hsfloor2_3918(11848, 160), 3);
    add_background_object(create_hsfloor8_3921(11752, 160), 3);
    add_background_object(create_hsfloor4_3919(11848, 192), 3);
    add_background_object(create_hsfloor6_3920(11752, 192), 3);
    add_background_object(create_hsfloor1_3915(11784, 160), 3);
    add_background_object(create_hsfloor5_3916(11784, 192), 3);
    add_background_object(create_hsladder_3937(11712, 160), 3);
    add_background_object(create_hsladder_3937(11712, 192), 3);
    add_background_object(create_hsladder_3937(11712, 224), 3);
    add_background_object(create_hsladder_3937(11712, 256), 3);
    add_background_object(create_hsfloor2_3918(11592, 160), 3);
    add_background_object(create_hsfloor8_3921(11496, 160), 3);
    add_background_object(create_hsfloor4_3919(11592, 192), 3);
    add_background_object(create_hsfloor6_3920(11496, 192), 3);
    add_background_object(create_hsfloor1_3915(11528, 160), 3);
    add_background_object(create_hsfloor5_3916(11528, 192), 3);
    add_background_object(create_hsladder_3937(11456, 160), 3);
    add_background_object(create_hsladder_3937(11456, 192), 3);
    add_background_object(create_hsladder_3937(11456, 224), 3);
    add_background_object(create_hsladder_3937(11456, 256), 3);
    add_background_object(create_hsfloor8_3921(11944, 608), 3);
    add_background_object(create_hsfloor7_3917(11944, 704), 3);
    add_background_object(create_hsfloor7_3917(11944, 640), 3);
    add_background_object(create_hsfloor9_3908(11976, 640), 3);
    add_background_object(create_hsfloor12_3922(12040, 640), 3);
    add_background_object(create_hsfloor1_3915(11976, 608), 3);
    add_background_object(create_hsfloor3_3914(12232, 640), 3);
    add_background_object(create_hsfloor3_3914(12232, 704), 3);
    add_background_object(create_hsfloor3_3914(12232, 768), 3);
    add_background_object(create_hsfloor7_3917(11944, 768), 3);
    add_background_object(create_hsfloor7_3917(11944, 896), 3);
    add_background_object(create_hsfloor7_3917(11944, 832), 3);
    add_background_object(create_hsfloor9_3908(12168, 832), 3);
    add_background_object(create_hsfloor12_3922(11976, 832), 3);
    add_background_object(create_hsfloor3_3914(12232, 832), 3);
    add_background_object(create_hsfloor3_3914(12232, 896), 3);
    add_background_object(create_hsfloor2_3918(12232, 608), 3);
    add_background_object(create_hsfloor1_3915(12040, 608), 3);
    add_background_object(create_hsfloor9_3908(12040, 768), 3);
    add_background_object(create_hsfloor9_3908(11976, 704), 3);
    add_background_object(create_hsfloor9_3908(11976, 768), 3);
    add_background_object(create_hsfloor9_3908(12168, 896), 3);
    add_background_object(create_hsfloor1_3915(12168, 608), 3);
    add_background_object(create_hsfloor9_3908(12168, 768), 3);
    add_background_object(create_hsfloor4_3919(12104, 192), 3);
    add_background_object(create_hsfloor6_3920(12008, 192), 3);
    add_background_object(create_hsfloor5_3916(12040, 192), 3);
    add_background_object(create_hsfloor7_3917(12008, 128), 3);
    add_background_object(create_hsfloor3_3914(12104, 128), 3);
    add_background_object(create_hsfloor9_3908(12040, 128), 3);
    add_background_object(create_hsfloor7_3917(12008, 64), 3);
    add_background_object(create_hsfloor3_3914(12104, 64), 3);
    add_background_object(create_hsfloor9_3908(12040, 64), 3);
    add_background_object(create_hsfloor7_3917(12008, 0), 3);
    add_background_object(create_hsfloor3_3914(12104, 0), 3);
    add_background_object(create_hsfloor9_3908(12040, 0), 3);
    add_background_object(create_hsfloor2_3918(12296, 352), 3);
    add_background_object(create_hsfloor8_3921(12136, 352), 3);
    add_background_object(create_hsfloor4_3919(12296, 384), 3);
    add_background_object(create_hsfloor6_3920(12136, 384), 3);
    add_background_object(create_hsfloor1_3915(12168, 352), 3);
    add_background_object(create_hsfloor5_3916(12168, 384), 3);
    add_background_object(create_hsladder_3937(12096, 352), 3);
    add_background_object(create_hsladder_3937(12096, 384), 3);
    add_background_object(create_hsladder_3937(12096, 416), 3);
    add_background_object(create_hsladder_3937(12096, 448), 3);
    add_background_object(create_hsfloor8_3921(12264, 416), 3);
    add_background_object(create_hsfloor7_3917(12264, 512), 3);
    add_background_object(create_hsfloor7_3917(12264, 448), 3);
    add_background_object(create_hsfloor9_3908(12360, 448), 3);
    add_background_object(create_hsfloor9_3908(12424, 448), 3);
    add_background_object(create_hsfloor12_3922(12296, 512), 3);
    add_background_object(create_hsfloor1_3915(12360, 416), 3);
    add_background_object(create_hsfloor1_3915(12424, 416), 3);
    add_background_object(create_hsfloor2_3918(12488, 416), 3);
    add_background_object(create_hsfloor3_3914(12488, 448), 3);
    add_background_object(create_hsfloor3_3914(12488, 512), 3);
    add_background_object(create_hsfloor3_3914(12488, 576), 3);
    add_background_object(create_hsfloor7_3917(12264, 576), 3);
    add_background_object(create_hsfloor7_3917(12264, 832), 3);
    add_background_object(create_hsfloor7_3917(12264, 640), 3);
    add_background_object(create_hsfloor9_3908(12360, 640), 3);
    add_background_object(create_hsfloor9_3908(12424, 640), 3);
    add_background_object(create_hsfloor12_3922(12360, 832), 3);
    add_background_object(create_hsfloor3_3914(12488, 640), 3);
    add_background_object(create_hsfloor3_3914(12488, 832), 3);
    add_background_object(create_hsfloor3_3914(12488, 896), 3);
    add_background_object(create_hsfloor7_3917(12264, 896), 3);
    add_background_object(create_hsfloor9_3908(12296, 832), 3);
    add_background_object(create_hsfloor9_3908(12296, 896), 3);
    add_background_object(create_hsfloor9_3908(12424, 512), 3);
    add_background_object(create_hsfloor9_3908(12424, 576), 3);
    add_background_object(create_hsfloor9_3908(12296, 448), 3);
    add_background_object(create_hsfloor9_3908(12296, 640), 3);
    add_background_object(create_hsfloor1_3915(12296, 416), 3);
    add_background_object(create_hsfloor7_3917(12264, 704), 3);
    add_background_object(create_hsfloor12_3922(12360, 704), 3);
    add_background_object(create_hsfloor3_3914(12488, 704), 3);
    add_background_object(create_hsfloor3_3914(12488, 768), 3);
    add_background_object(create_hsfloor7_3917(12264, 768), 3);
    add_background_object(create_hsfloor9_3908(12296, 704), 3);
    add_background_object(create_hsfloor9_3908(12296, 768), 3);
    add_background_object(create_hsfloor1_3915(12104, 608), 3);
    add_background_object(create_hsfloor9_3908(12168, 640), 3);
    add_background_object(create_hsfloor9_3908(12168, 704), 3);
    add_background_object(create_hsfloor9_3908(12104, 832), 3);
    add_background_object(create_hsfloor9_3908(12104, 896), 3);
    add_background_object(create_hsfloor9_3908(12104, 768), 3);
    add_background_object(create_hsfloor1_3915(12232, 352), 3);
    add_background_object(create_hsfloor5_3916(12232, 384), 3);
    add_background_object(create_hspipe1_3912(12328, 352), 3);
    add_background_object(create_hspipe1_3912(12392, 352), 3);
    add_background_object(create_hspipe2_3933(12456, 352), 3);
    add_background_object(create_hspipe3_3931(12584, 424), 3);
    add_background_object(create_hspipe3_3931(12632, 472), 3);
    add_background_object(create_hspipe3_3931(12680, 520), 3);
    add_background_object(create_hspipe4_3935(12720, 560), 3);
    add_background_object(create_hspipe7_3936(12896, 560), 3);
    add_background_object(create_hspipe5_3934(13016, 496), 3);
    add_background_object(create_hspipe2_3933(13192, 496), 3);
    add_background_object(create_hspipe4_3935(13312, 560), 3);
    add_background_object(create_hspipe7_3936(13488, 560), 3);
    add_background_object(create_hspipe5_3934(13608, 496), 3);
    add_background_object(create_hsfloor1_3915(14176, 736), 3);
    add_background_object(create_hsfloor9_3908(14176, 768), 3);
    add_background_object(create_hsfloor12_3922(14112, 832), 3);
    add_background_object(create_hsfloor9_3908(14112, 768), 3);
    add_background_object(create_hsfloor1_3915(14112, 736), 3);
    add_background_object(create_hsfloor8_3921(14080, 736), 3);
    add_background_object(create_hsfloor7_3917(14080, 768), 3);
    add_background_object(create_hsfloor7_3917(14080, 832), 3);
    add_background_object(create_hsfloor7_3917(14080, 896), 3);
    add_background_object(create_hspipe2_3933(13784, 496), 3);
    add_background_object(create_hspipe4_3935(13904, 560), 3);
    add_background_object(create_hsfloor2_3918(14240, 616), 3);
    add_background_object(create_hsfloor8_3921(14080, 616), 3);
    add_background_object(create_hsfloor4_3919(14240, 648), 3);
    add_background_object(create_hsfloor6_3920(14080, 648), 3);
    add_background_object(create_hsfloor1_3915(14176, 616), 3);
    add_background_object(create_hsfloor5_3916(14176, 648), 3);
    add_background_object(create_hsfloor3_3914(14048, 704), 3);
    add_background_object(create_hsfloor2_3918(14048, 672), 3);
    add_background_object(create_hsfloor3_3914(14048, 768), 3);
    add_background_object(create_hsfloor3_3914(14048, 832), 3);
    add_background_object(create_hsfloor8_3921(14016, 672), 3);
    add_background_object(create_hsfloor7_3917(14016, 704), 3);
    add_background_object(create_hsfloor7_3917(14016, 768), 3);
    add_background_object(create_hsfloor7_3917(14016, 832), 3);
    add_background_object(create_hsfloor3_3914(14048, 896), 3);
    add_background_object(create_hsfloor7_3917(14016, 896), 3);
    add_background_object(create_hsfloor7_3917(14880, 256), 3);
    add_background_object(create_hsfloor7_3917(14880, 384), 3);
    add_background_object(create_hsfloor7_3917(14880, 320), 3);
    add_background_object(create_hsfloor7_3917(14880, 192), 3);
    add_background_object(create_hsfloor1_3915(14112, 616), 3);
    add_background_object(create_hsfloor5_3916(14112, 648), 3);
    add_background_object(create_hsfloor20_3929(9800, 480), 3);
    add_background_object(create_hsfloor19_3930(10312, 712), 3);
    add_background_object(create_hsfloor20_3929(9864, 224), 3);
    add_background_object(create_hsfloor19_3930(9992, 264), 3);
    add_object(create_hslayer1pipe3_3941(8544, 424), 3);
    add_object(create_hslayer1pipe3_3941(8592, 472), 3);
    add_object(create_hslayer1pipe3_3941(8640, 520), 3);
    add_object(create_hslayer1pipe3_3941(8688, 568), 3);
    add_object(create_hslayer1pipe3_3941(8736, 616), 3);
    add_object(create_hslayer1pipe3_3941(8784, 664), 3);
    add_object(create_levelstarportplatform_3942(1504, 768), 3);
    add_object(create_levelstarportplatform_3942(1856, 736), 3);
    add_object(create_levelstarportplatform_3942(2112, 736), 3);
    add_object(create_levelstarportplatform_3942(2304, 600), 3);
    add_object(create_playerstartingpoint_375(77, 845), 3);
    add_object(create_enemylimiter_367(989, 1066), 3);
    add_object(create_enemylimiter_367(1261, 1066), 3);
    add_object(create_enemyspiderbeamer_3744(967, -128), 3);
    add_object(create_enemyroller_1958(895, 840), 3);
    add_object(create_enemyfleetmissile_3943(743, 712), 3);
    add_object(create_enemyfleetmissile_3943(1087, 672), 3);
    add_object(create_enemyfleetmissile_3943(1135, 672), 3);
    add_object(create_enemyfleetmissile_3943(1183, 672), 3);
    add_object(create_enemyfleetmissile_3943(1527, 680), 3);
    add_object(create_enemyfleetmissile_3943(1623, 680), 3);
    add_object(create_enemyfleetmissile_3943(1719, 736), 3);
    add_object(create_enemyfleetmissile_3943(1815, 736), 3);
    add_object(create_enemyfleetmissile_3943(1911, 664), 3);
    add_object(create_enemyfleetmissile_3943(1959, 664), 3);
    add_object(create_enemyfleetmissile_3943(2007, 664), 3);
    add_object(create_enemyfleetmissile_3943(2055, 664), 3);
    add_object(create_monitorkeystone_581(1408, 768), 3);
    add_object(create_enemyfleetmissile_3943(2247, 704), 3);
    add_object(create_enemyfleetmissile_3943(2295, 704), 3);
    add_object(create_enemyfleetmissile_3943(2343, 704), 3);
    add_object(create_enemyfleetmissile_3943(2391, 704), 3);
    add_object(create_enemyfleetmissile_3943(2439, 704), 3);
    add_object(create_enemyroller_1958(1927, 808), 3);
    add_object(create_enemyroller_1958(2039, 808), 3);
    add_object(create_enemyroller_1958(2167, 808), 3);
    add_object(create_enemyroller_1958(2311, 808), 3);
    add_object(create_monitorkeystone_581(2496, 736), 3);
    add_object(create_enemyroller_1958(1567, 840), 3);
    add_object(create_enemyroller_1958(1247, 808), 3);
    add_object(create_enemyroller_1958(551, 840), 3);
    add_object(create_enemyfleetmissile_3943(823, 712), 3);
    add_object(create_monitormetalshield_346(1024, 864), 3);
    add_object(create_enemyfleetmissile_3943(2359, 336), 3);
    add_object(create_enemyfleetmissile_3943(2279, 424), 3);
    add_object(create_enemychainlightninglink_3944(2842, 396), 3);
    add_object(create_enemychainlightninglink_3944(2826, 396), 3);
    add_object(create_enemychainlightninglink_3944(2810, 396), 3);
    add_object(create_enemychainlightninglink_3944(2770, 396), 3);
    add_object(create_enemychainlightninglink_3944(2754, 396), 3);
    add_object(create_enemychainlightninglink_3944(2738, 396), 3);
    add_object(create_enemychainlightning_3945(2792, 392), 3);
    add_object(create_enemychainlightninglink_3944(3306, 500), 3);
    add_object(create_enemychainlightninglink_3944(3290, 500), 3);
    add_object(create_enemychainlightninglink_3944(3274, 500), 3);
    add_object(create_enemychainlightninglink_3944(3234, 500), 3);
    add_object(create_enemychainlightninglink_3944(3218, 500), 3);
    add_object(create_enemychainlightninglink_3944(3202, 500), 3);
    add_object(create_enemychainlightning_3945(3256, 496), 3);
    add_object(create_enemychainlightninglink_3944(3522, 500), 3);
    add_object(create_enemychainlightninglink_3944(3506, 500), 3);
    add_object(create_enemychainlightninglink_3944(3490, 500), 3);
    add_object(create_enemychainlightninglink_3944(3450, 500), 3);
    add_object(create_enemychainlightninglink_3944(3434, 500), 3);
    add_object(create_enemychainlightninglink_3944(3418, 500), 3);
    add_object(create_enemychainlightning_3945(3472, 496), 3);
    add_object(create_gimmickrebounderentrylight1_3946(3648, 544), 3);
    add_object(create_gimmickrebounderentrylight2_3947(3775, 544), 3);
    add_object(create_hslayer1pipe_3948(3480, 1016), 3);
    add_object(create_hslayer1pipe2_3949(3544, 1016), 3);
    add_object(create_hslayer1pipe3_3941(3672, 1088), 3);
    add_object(create_hslayer1pipe4_3950(3712, 1128), 3);
    add_object(create_hslayer1pipe5_3951(4056, 1016), 3);
    add_object(create_hslayer1pipe6_3952(4008, 1088), 3);
    add_object(create_hslayer1pipe7_3953(3888, 1128), 3);
    add_object(create_hslayer0pipe_3954(3480, 1160), 3);
    add_object(create_hslayer0pipe2_3955(3544, 1160), 3);
    add_object(create_hslayer0pipe3_3956(3672, 1232), 3);
    add_object(create_hslayer0pipe4_3957(3712, 1272), 3);
    add_object(create_hslayer0pipe5_3958(4056, 1160), 3);
    add_object(create_hslayer0pipe6_3959(4008, 1232), 3);
    add_object(create_hslayer0pipe7_3960(3888, 1272), 3);
    add_object(create_hslayer1pipe3_3941(3968, 296), 3);
    add_object(create_hslayer1pipe2_3949(3840, 224), 3);
    add_object(create_hslayer1pipe_3948(3712, 224), 3);
    add_object(create_hslayer1pipe_3948(3584, 224), 3);
    add_object(create_hslayer1pipe3_3941(4016, 344), 3);
    add_object(create_hslayer1pipe3_3941(4064, 392), 3);
    add_object(create_hslayer1pipe_3948(3648, 224), 3);
    add_object(create_hslayer0pipe6_3959(4056, 480), 3);
    add_object(create_hslayer0pipe6_3959(4104, 432), 3);
    add_object(create_hslayer0pipe6_3959(4152, 384), 3);
    add_object(create_hslayer1pipe3_3941(4112, 440), 3);
    add_object(create_hslayer1pipe3_3941(4160, 488), 3);
    add_object(create_hslayer0pipe5_3958(4200, 312), 3);
    add_object(create_hslayer1pipe_3948(3776, 224), 3);
    add_object(create_layerchangeto0_422(3864, 368), 3);
    add_object(create_layerchangeto0_422(3864, 440), 3);
    add_object(create_layerchangeto0_422(3864, 512), 3);
    add_object(create_layerchangeto1_423(4136, 296), 3);
    add_object(create_layerchangeto1_423(4120, 240), 3);
    add_object(create_layerchangeto1_423(4104, 184), 3);
    add_object(create_layerchangeto1_423(4088, 128), 3);
    add_object(create_layerchangeto1_423(4072, 72), 3);
    add_object(create_layerchangeto1_423(4440, 392), 3);
    add_object(create_layerchangeto1_423(4440, 456), 3);
    add_object(create_layerchangeto1_423(4440, 520), 3);
    add_object(create_layerchangeswitch_421(4408, 256), 3);
    add_object(create_layerchangeswitch_421(4408, 200), 3);
    add_object(create_layerchangeswitch_421(4408, 144), 3);
    add_object(create_layerchangeswitch_421(4408, 80), 3);
    add_object(create_layerchangeto0_422(4152, 320), 3);
    add_object(create_layerchangeto0_422(4152, 256), 3);
    add_object(create_layerchangeto0_422(4152, 192), 3);
    add_object(create_layerchangeto0_422(4152, 128), 3);
    add_object(create_layerchangeto0_422(4152, 64), 3);
    add_object(create_enemyfleetmissile_3943(4095, 280), 3);
    add_object(create_enemyfleetmissile_3943(3959, 464), 3);
    add_object(create_enemyfleetmissile_3943(4191, 280), 3);
    add_object(create_enemyfleetmissile_3943(3967, 144), 3);
    add_object(create_enemyfleetmissile_3943(4583, 480), 3);
    add_object(create_enemyfleetmissile_3943(4631, 480), 3);
    add_object(create_enemyfleetmissile_3943(4679, 480), 3);
    add_object(create_enemyfleetmissile_3943(4503, 176), 3);
    add_object(create_enemyfleetmissile_3943(4551, 176), 3);
    add_object(create_enemyfleetmissile_3943(4599, 176), 3);
    add_object(create_levelstarportplatform_3942(4568, 336), 3);
    add_object(create_enemychainlightninglink_3944(4690, 244), 3);
    add_object(create_enemychainlightninglink_3944(4674, 244), 3);
    add_object(create_enemychainlightninglink_3944(4658, 244), 3);
    add_object(create_enemychainlightninglink_3944(4618, 244), 3);
    add_object(create_enemychainlightninglink_3944(4602, 244), 3);
    add_object(create_enemychainlightninglink_3944(4586, 244), 3);
    add_object(create_enemychainlightning_3945(4640, 240), 3);
    add_object(create_objectcrystal_296(1565, 722), 3);
    add_object(create_objectcrystal_296(669, 794), 3);
    add_object(create_objectcrystal_296(741, 794), 3);
    add_object(create_objectcrystal_296(1533, 722), 3);
    add_object(create_objectcrystal_296(669, 874), 3);
    add_object(create_objectcrystal_296(741, 874), 3);
    add_object(create_objectcrystal_296(741, 834), 3);
    add_object(create_objectcrystal_296(669, 834), 3);
    add_object(create_objectcrystal_296(1597, 722), 3);
    add_object(create_objectcrystal_296(1765, 810), 3);
    add_object(create_objectcrystal_296(1733, 810), 3);
    add_object(create_objectcrystal_296(1797, 810), 3);
    add_object(create_objectcrystal_296(2173, 682), 3);
    add_object(create_objectcrystal_296(2141, 682), 3);
    add_object(create_objectcrystal_296(2205, 682), 3);
    add_object(create_objectcrystal_296(2373, 554), 3);
    add_object(create_objectcrystal_296(2341, 554), 3);
    add_object(create_objectcrystal_296(2405, 554), 3);
    add_object(create_objectcrystal_296(2909, 482), 3);
    add_object(create_objectcrystal_296(2941, 498), 3);
    add_object(create_objectcrystal_296(2973, 514), 3);
    add_object(create_objectcrystal_296(3005, 530), 3);
    add_object(create_objectcrystal_296(3037, 546), 3);
    add_object(create_objectcrystal_296(4237, 482), 3);
    add_object(create_objectcrystal_296(4269, 514), 3);
    add_object(create_objectcrystal_296(4309, 538), 3);
    add_object(create_objectcrystal_296(4349, 554), 3);
    add_object(create_objectcrystal_296(3957, 546), 3);
    add_object(create_objectcrystal_296(3997, 538), 3);
    add_object(create_objectcrystal_296(4037, 514), 3);
    add_object(create_objectcrystal_296(4069, 482), 3);
    add_object(create_objectcrystal_296(4149, 402), 3);
    add_object(create_objectcrystal_296(4181, 370), 3);
    add_object(create_objectcrystal_296(4213, 346), 3);
    add_object(create_objectcrystal_296(4245, 322), 3);
    add_object(create_objectcrystal_296(4109, 442), 3);
    add_object(create_objectcrystal_296(4277, 306), 3);
    add_object(create_objectcrystal_296(4309, 290), 3);
    add_object(create_objectcrystal_296(4349, 282), 3);
    add_object(create_objectpetal_319(3713, 449), 3);
    add_object(create_objectpetal_319(3657, 473), 3);
    add_object(create_objectpetal_319(3769, 473), 3);
    add_object(create_monitorrings_424(3552, 192), 3);
    add_object(create_monitorrings_424(3616, 192), 3);
    add_object(create_gimmickrebounderrightwall_3961(3752, -152), 3);
    add_object(create_gimmickrebounderleftwall_3962(3846, -152), 3);
    add_object(create_gimmickreboundertopwall_3963(3800, -105), 3);
    add_object(create_gimmickrebounderbottomwall_3964(3800, -200), 3);
    add_object(create_gimmickrebounderstart_3965(3711, 608), 3);
    add_object(create_gimmickreboundertopwall_3963(4184, 39), 3);
    add_object(create_gimmickrebounderbottomwall_3964(4392, 312), 3);
    add_object(create_gimmickreboundertopwall_3963(4600, 39), 3);
    add_object(create_gimmickrebounderstart_3965(2143, 480), 3);
    add_object(create_gimmickreboundertopwall_3963(2368, 159), 3);
    add_object(create_gimmickrebounderend_3966(2623, 512), 3);
    add_object(create_gimmickrebounderend_3966(4855, 328), 3);
    add_object(create_gimmickrebounderentrylight1_3946(2080, 416), 3);
    add_object(create_gimmickrebounderentrylight2_3947(2207, 416), 3);
    add_object(create_hslayer1pipe3_3941(5144, 368), 3);
    add_object(create_hslayer1pipe3_3941(5192, 416), 3);
    add_object(create_hslayer0pipe6_3959(5136, 488), 3);
    add_object(create_hslayer0pipe6_3959(5184, 440), 3);
    add_object(create_hslayer0pipe6_3959(5232, 392), 3);
    add_object(create_hslayer1pipe3_3941(5240, 464), 3);
    add_object(create_hslayer1pipe3_3941(5288, 512), 3);
    add_object(create_hslayer0pipe5_3958(5376, 224), 3);
    add_object(create_layerchangeto1_423(5224, 288), 3);
    add_object(create_layerchangeto1_423(5208, 232), 3);
    add_object(create_layerchangeto0_422(5240, 312), 3);
    add_object(create_layerchangeto0_422(5240, 248), 3);
    add_object(create_enemyfleetmissile_3943(5175, 288), 3);
    add_object(create_enemyfleetmissile_3943(5039, 472), 3);
    add_object(create_enemyfleetmissile_3943(5271, 288), 3);
    add_object(create_objectcrystal_296(5365, 506), 3);
    add_object(create_objectcrystal_296(5397, 538), 3);
    add_object(create_objectcrystal_296(5437, 562), 3);
    add_object(create_objectcrystal_296(5477, 578), 3);
    add_object(create_objectcrystal_296(5037, 554), 3);
    add_object(create_objectcrystal_296(5077, 546), 3);
    add_object(create_objectcrystal_296(5117, 522), 3);
    add_object(create_objectcrystal_296(5149, 490), 3);
    add_object(create_hslayer1pipe2_3949(5016, 296), 3);
    add_object(create_objectcrystal_296(5333, 474), 3);
    add_object(create_layerchangeswitch_421(4928, 232), 3);
    add_object(create_layerchangeswitch_421(4912, 176), 3);
    add_object(create_layerchangeswitch_421(4896, 120), 3);
    add_object(create_layerchangeswitch_421(4880, 56), 3);
    add_object(create_layerchangeto0_422(4944, 512), 3);
    add_object(create_layerchangeto0_422(4944, 448), 3);
    add_object(create_hslayer0pipe6_3959(5280, 344), 3);
    add_object(create_layerchangeto1_423(5520, 352), 3);
    add_object(create_layerchangeto1_423(5520, 416), 3);
    add_object(create_layerchangeto1_423(5520, 480), 3);
    add_object(create_layerchangeto1_423(5520, 544), 3);
    add_object(create_layerchangeto0_422(5240, 184), 3);
    add_object(create_layerchangeto1_423(5192, 176), 3);
    add_object(create_layerchangeto0_422(5240, 120), 3);
    add_object(create_layerchangeto1_423(5192, 112), 3);
    add_object(create_layerchangeto0_422(5240, 56), 3);
    add_object(create_layerchangeto1_423(5192, 48), 3);
    add_object(create_gimmickrebounderstart_3965(5775, 320), 3);
    add_object(create_gimmickrebounderentrylight1_3946(5712, 256), 3);
    add_object(create_gimmickrebounderentrylight2_3947(5839, 256), 3);
    add_object(create_gimmickrebounderend_3966(5759, 640), 3);
    add_object(create_gimmickreboundertopwall_3963(5912, 87), 3);
    add_object(create_gimmickrebounderrightwall_3961(6120, 296), 3);
    add_object(create_levelstarportplatform_3942(5536, 512), 3);
    add_object(create_levelstarportplatform_3942(5856, 512), 3);
    add_object(create_gimmickstarportrailplatform_3967(7072, 352), 3);
    add_object(create_gimmickstarportrailplatform2_3968(7776, 504), 3);
    add_object(create_objectcrystal_296(5837, 194), 3);
    add_object(create_objectcrystal_296(5861, 170), 3);
    add_object(create_objectcrystal_296(5885, 146), 3);
    add_object(create_objectcrystal_296(5909, 122), 3);
    add_object(create_objectcrystal_296(5933, 146), 3);
    add_object(create_objectcrystal_296(5957, 170), 3);
    add_object(create_objectcrystal_296(5981, 194), 3);
    add_object(create_objectcrystal_296(6005, 218), 3);
    add_object(create_objectcrystal_296(6029, 242), 3);
    add_object(create_objectcrystal_296(6053, 266), 3);
    add_object(create_objectcrystal_296(6077, 290), 3);
    add_object(create_laddertop_374(2508, 503), 3);
    add_object(create_laddertop_374(3508, 247), 3);
    add_object(create_layerchangeswitch_421(3536, 152), 3);
    add_object(create_layerchangeswitch_421(3536, 88), 3);
    add_object(create_layerchangeswitch_421(3536, 24), 3);
    add_object(create_layerchangeto0_422(3864, 304), 3);
    add_object(create_enemychainlightninglink_3944(3314, 132), 3);
    add_object(create_enemychainlightninglink_3944(3298, 132), 3);
    add_object(create_enemychainlightninglink_3944(3282, 132), 3);
    add_object(create_enemychainlightninglink_3944(3242, 132), 3);
    add_object(create_enemychainlightninglink_3944(3226, 132), 3);
    add_object(create_enemychainlightninglink_3944(3210, 132), 3);
    add_object(create_enemychainlightning_3945(3264, 128), 3);
    add_object(create_laddertop_374(3020, 247), 3);
    add_object(create_objectpetal_319(2369, 193), 3);
    add_object(create_objectcrystal_296(3085, 114), 3);
    add_object(create_objectcrystal_296(3117, 114), 3);
    add_object(create_objectcrystal_296(3101, 146), 3);
    add_object(create_objectcrystal_296(3085, 178), 3);
    add_object(create_objectcrystal_296(3117, 178), 3);
    add_object(create_objectcrystal_296(3405, 114), 3);
    add_object(create_objectcrystal_296(3437, 114), 3);
    add_object(create_objectcrystal_296(3421, 146), 3);
    add_object(create_objectcrystal_296(3405, 178), 3);
    add_object(create_objectcrystal_296(3437, 178), 3);
    add_object(create_hslayer0pipe6_3959(5328, 296), 3);
    add_object(create_laddertop_374(6204, 287), 3);
    add_object(create_gimmickrebounderrightwall_3961(6816, 384), 3);
    add_object(create_gimmickrebounderbottomwall_3964(6592, 608), 3);
    add_object(create_gimmickreboundertopwall_3963(6528, 479), 3);
    add_object(create_gimmickrebounderleftwall_3962(6367, 640), 3);
    add_object(create_gimmickrebounderbottomwall_3964(6528, 800), 3);
    add_object(create_gimmickreboundertopwall_3963(6592, 671), 3);
    add_object(create_gimmickrebounderbottomwall_3964(6656, 800), 3);
    add_object(create_gimmickreboundertopwall_3963(6720, 671), 3);
    add_object(create_gimmickrebounderbottomwall_3964(6784, 800), 3);
    add_object(create_gimmickreboundertopwall_3963(6848, 671), 3);
    add_object(create_gimmickrebounderend_3966(6911, 832), 3);
    add_object(create_laddertop_374(6912, 375), 3);
    add_object(create_gimmickreboundertopwall_3963(6464, 31), 3);
    add_object(create_gimmickrebounderstart_3965(6359, 232), 3);
    add_object(create_gimmickrebounderentrylight1_3946(6296, 168), 3);
    add_object(create_gimmickrebounderentrylight2_3947(6423, 168), 3);
    add_object(create_enemyroller_1958(6655, 584), 3);
    add_object(create_enemyroller_1958(6455, 776), 3);
    add_object(create_enemyroller_1958(6775, 584), 3);
    add_object(create_enemyroller_1958(6607, 776), 3);
    add_object(create_enemyroller_1958(6791, 776), 3);
    add_object(create_monitorkeystone_581(6896, 768), 3);
    add_object(create_enemyfleetmissile_3943(6535, 528), 3);
    add_object(create_enemyfleetmissile_3943(6639, 528), 3);
    add_object(create_enemyfleetmissile_3943(6655, 712), 3);
    add_object(create_enemyfleetmissile_3943(6767, 712), 3);
    add_object(create_enemyfleetmissile_3943(6311, 112), 3);
    add_object(create_enemyfleetmissile_3943(6359, 112), 3);
    add_object(create_enemyfleetmissile_3943(6407, 112), 3);
    add_object(create_laddertop_374(6476, 223), 3);
    add_object(create_gimmickstarportrailplatform_3967(7264, 672), 3);
    add_object(create_objectcrystal_296(7309, 330), 3);
    add_object(create_objectcrystal_296(7357, 330), 3);
    add_object(create_objectcrystal_296(7405, 330), 3);
    add_object(create_objectcrystal_296(7453, 330), 3);
    add_object(create_objectcrystal_296(7501, 330), 3);
    add_object(create_objectcrystal_296(7549, 330), 3);
    add_object(create_objectcrystal_296(7597, 330), 3);
    add_object(create_objectcrystal_296(7341, 482), 3);
    add_object(create_objectcrystal_296(7389, 482), 3);
    add_object(create_objectcrystal_296(7437, 482), 3);
    add_object(create_objectcrystal_296(7485, 482), 3);
    add_object(create_objectcrystal_296(7533, 482), 3);
    add_object(create_objectcrystal_296(7581, 482), 3);
    add_object(create_objectcrystal_296(7629, 482), 3);
    add_object(create_objectcrystal_296(7397, 650), 3);
    add_object(create_objectcrystal_296(7445, 650), 3);
    add_object(create_objectcrystal_296(7493, 650), 3);
    add_object(create_objectcrystal_296(7541, 650), 3);
    add_object(create_objectcrystal_296(7589, 650), 3);
    add_object(create_objectcrystal_296(7637, 650), 3);
    add_object(create_objectcrystal_296(7685, 650), 3);
    add_object(create_enemyfleetmissile_3943(7535, 736), 3);
    add_object(create_enemyfleetmissile_3943(7583, 736), 3);
    add_object(create_enemyfleetmissile_3943(7631, 736), 3);
    add_object(create_enemyfleetmissile_3943(7535, 256), 3);
    add_object(create_enemyfleetmissile_3943(7631, 256), 3);
    add_object(create_enemyfleetmissile_3943(7727, 256), 3);
    add_object(create_gimmickrebounderstart_3965(7999, 384), 3);
    add_object(create_gimmickrebounderentrylight1_3946(7936, 320), 3);
    add_object(create_gimmickrebounderentrylight2_3947(8063, 320), 3);
    add_object(create_gimmickreboundertopwall_3963(8128, 159), 3);
    add_object(create_gimmickrebounderrightwall_3961(8352, 384), 3);
    add_object(create_gimmickrebounderend_3966(7935, 832), 3);
    add_object(create_gimmickstarportrailplatform_3967(7968, 672), 3);
    add_object(create_gimmickstarportrailplatform_3967(8160, 352), 3);
    add_object(create_gimmickreboundertopwall_3963(8320, 607), 3);
    add_object(create_gimmickrebounderstart_3965(8511, 896), 3);
    add_object(create_gimmickrebounderentrylight1_3946(8448, 832), 3);
    add_object(create_gimmickrebounderrightwall_3961(8544, 832), 3);
    add_object(create_gimmickrebounderend_3966(8127, 896), 3);
    add_object(create_hslayer1pipe2_3949(8416, 352), 3);
    add_object(create_hslayer1pipe4_3950(8824, 704), 3);
    add_object(create_hslayer0pipe5_3958(8776, 440), 3);
    add_object(create_hslayer0pipe6_3959(8728, 512), 3);
    add_object(create_hslayer0pipe7_3960(8608, 552), 3);
    add_object(create_layerchangeto0_422(7936, 296), 3);
    add_object(create_layerchangeswitch_421(8376, 296), 3);
    add_object(create_layerchangeswitch_421(8376, 232), 3);
    add_object(create_layerchangeswitch_421(8376, 168), 3);
    add_object(create_layerchangeswitch_421(8376, 104), 3);
    add_object(create_layerchangeswitch_421(8376, 40), 3);
    add_object(create_layerchangeswitch_421(8376, -24), 3);
    add_object(create_layerchangeto0_422(7936, 240), 3);
    add_object(create_layerchangeto0_422(7936, 176), 3);
    add_object(create_layerchangeto1_423(8712, 440), 3);
    add_object(create_layerchangeto1_423(8712, 376), 3);
    add_object(create_layerchangeto1_423(8712, 312), 3);
    add_object(create_layerchangeto0_422(8728, 424), 3);
    add_object(create_layerchangeto0_422(8728, 360), 3);
    add_object(create_layerchangeto0_422(8728, 296), 3);
    add_object(create_layerchangeto1_423(8712, 248), 3);
    add_object(create_layerchangeto0_422(8728, 232), 3);
    add_object(create_layerchangeto1_423(8712, 184), 3);
    add_object(create_layerchangeto0_422(8728, 168), 3);
    add_object(create_layerchangeto1_423(8712, 120), 3);
    add_object(create_layerchangeto0_422(8728, 104), 3);
    add_object(create_layerchangeto1_423(9008, 576), 3);
    add_object(create_layerchangeto1_423(9008, 512), 3);
    add_object(create_layerchangeto1_423(9008, 704), 3);
    add_object(create_layerchangeto1_423(9008, 640), 3);
    add_object(create_monitorkeystone_581(7920, 768), 3);
    add_object(create_objectpetal_319(8353, 513), 3);
    add_object(create_objectpetal_319(8313, 513), 3);
    add_object(create_objectpetal_319(8393, 513), 3);
    add_object(create_objectcrystal_296(8173, 322), 3);
    add_object(create_objectcrystal_296(8213, 322), 3);
    add_object(create_objectcrystal_296(8253, 322), 3);
    add_object(create_objectcrystal_296(8293, 322), 3);
    add_object(create_objectcrystal_296(8613, 410), 3);
    add_object(create_objectcrystal_296(8645, 442), 3);
    add_object(create_objectcrystal_296(8677, 474), 3);
    add_object(create_objectcrystal_296(8709, 506), 3);
    add_object(create_objectcrystal_296(8741, 538), 3);
    add_object(create_objectcrystal_296(8773, 570), 3);
    add_object(create_objectcrystal_296(8805, 602), 3);
    add_object(create_objectcrystal_296(8837, 634), 3);
    add_object(create_objectcrystal_296(8869, 666), 3);
    add_object(create_objectcrystal_296(8901, 698), 3);
    add_object(create_objectcrystal_296(8901, 426), 3);
    add_object(create_objectcrystal_296(8861, 434), 3);
    add_object(create_objectcrystal_296(8821, 450), 3);
    add_object(create_objectcrystal_296(8789, 474), 3);
    add_object(create_monitorearthshield_343(7872, 448), 3);
    add_object(create_levelstarportplatform_3942(9192, 400), 3);
    add_object(create_levelstarportplatform_3942(9352, 400), 3);
    add_object(create_levelstarportplatform_3942(9512, 400), 3);
    add_object(create_monitorkeystone_581(7792, 832), 3);
    add_object(create_enemychainlightninglink_3944(8370, 796), 3);
    add_object(create_enemychainlightninglink_3944(8354, 796), 3);
    add_object(create_enemychainlightninglink_3944(8338, 796), 3);
    add_object(create_enemychainlightninglink_3944(8298, 796), 3);
    add_object(create_enemychainlightninglink_3944(8282, 796), 3);
    add_object(create_enemychainlightninglink_3944(8266, 796), 3);
    add_object(create_enemychainlightning_3945(8320, 792), 3);
    add_object(create_enemychainlightninglink_3944(9546, 356), 3);
    add_object(create_enemychainlightninglink_3944(9530, 356), 3);
    add_object(create_enemychainlightninglink_3944(9514, 356), 3);
    add_object(create_enemychainlightninglink_3944(9474, 356), 3);
    add_object(create_enemychainlightninglink_3944(9458, 356), 3);
    add_object(create_enemychainlightninglink_3944(9442, 356), 3);
    add_object(create_enemychainlightning_3945(9496, 352), 3);
    add_object(create_enemyfleetmissile_3943(8999, 328), 3);
    add_object(create_enemyfleetmissile_3943(9047, 328), 3);
    add_object(create_enemyfleetmissile_3943(9095, 328), 3);
    add_object(create_objectpetal_319(9257, 321), 3);
    add_object(create_objectpetal_319(9417, 321), 3);
    add_object(create_objectpetal_319(9577, 321), 3);
    add_object(create_gimmickstarportrailplatform_3967(14496, 352), 3);
    add_object(create_laddertop_374(14348, 375), 3);
    add_object(create_gimmickstarportrailplatform2_3968(14656, 736), 3);
    add_object(create_objectpetal_319(14625, 705), 3);
    add_object(create_objectpetal_319(14689, 705), 3);
    add_object(create_objectpetal_319(14689, 841), 3);
    add_object(create_objectcrystal_296(14349, 594), 3);
    add_object(create_objectcrystal_296(14349, 554), 3);
    add_object(create_objectcrystal_296(14349, 514), 3);
    add_object(create_objectcrystal_296(14349, 474), 3);
    add_object(create_objectcrystal_296(14349, 434), 3);
    add_object(create_objectcrystal_296(14349, 394), 3);
    add_object(create_objectpetal_319(14529, 321), 3);
    add_object(create_objectpetal_319(14617, 321), 3);
    add_object(create_objectpetal_319(14705, 321), 3);
    add_object(create_gimmickrebounderstart_3965(10183, 192), 3);
    add_object(create_gimmickreboundertopwall_3963(10248, 31), 3);
    add_object(create_gimmickrebounderbottomwall_3964(10312, 160), 3);
    add_object(create_gimmickreboundertopwall_3963(10376, 31), 3);
    add_object(create_gimmickrebounderrightwall_3961(10536, 192), 3);
    add_object(create_gimmickrebounderleftwall_3962(10407, 256), 3);
    add_object(create_gimmickrebounderrightwall_3961(10536, 320), 3);
    add_object(create_gimmickrebounderleftwall_3962(10407, 384), 3);
    add_object(create_objectcrystal_296(10429, 250), 3);
    add_object(create_objectcrystal_296(10509, 250), 3);
    add_object(create_objectcrystal_296(10469, 250), 3);
    add_object(create_objectcrystal_296(10453, 290), 3);
    add_object(create_objectcrystal_296(10493, 290), 3);
    add_object(create_objectcrystal_296(10429, 322), 3);
    add_object(create_objectcrystal_296(10509, 322), 3);
    add_object(create_objectcrystal_296(10469, 322), 3);
    add_object(create_objectcrystal_296(10453, 362), 3);
    add_object(create_objectcrystal_296(10493, 362), 3);
    add_object(create_objectcrystal_296(10453, 210), 3);
    add_object(create_objectcrystal_296(10493, 210), 3);
    add_object(create_objectcrystal_296(10285, 98), 3);
    add_object(create_objectcrystal_296(10365, 98), 3);
    add_object(create_objectcrystal_296(10325, 98), 3);
    add_object(create_objectcrystal_296(10309, 138), 3);
    add_object(create_objectcrystal_296(10349, 138), 3);
    add_object(create_objectcrystal_296(10309, 58), 3);
    add_object(create_objectcrystal_296(10349, 58), 3);
    add_object(create_gimmickrebounderbottomwall_3964(10696, 672), 3);
    add_object(create_gimmickreboundertopwall_3963(10888, 415), 3);
    add_object(create_gimmickrebounderbottomwall_3964(11016, 608), 3);
    add_object(create_gimmickreboundertopwall_3963(11144, 415), 3);
    add_object(create_gimmickrebounderbottomwall_3964(11208, 544), 3);
    add_object(create_gimmickrebounderrightwall_3961(11368, 384), 3);
    add_object(create_gimmickreboundertopwall_3963(11080, 95), 3);
    add_object(create_gimmickrebounderend_3966(10951, 256), 3);
    add_object(create_enemyspiderbeamer_3744(10655, 704), 3);
    add_object(create_enemyspiderbeamer_3744(10911, 640), 3);
    add_object(create_enemyspiderbeamer_3744(11167, 576), 3);
    add_object(create_enemyspiderbeamer_3744(11039, 256), 3);
    add_object(create_enemyfleetmissile_3943(11503, 248), 3);
    add_object(create_enemyfleetmissile_3943(11551, 248), 3);
    add_object(create_enemyfleetmissile_3943(11599, 248), 3);
    add_object(create_levelstarportplatform_3942(11496, 528), 3);
    add_object(create_laddertop_374(11860, 375), 3);
    add_object(create_laddertop_374(11732, 183), 3);
    add_object(create_laddertop_374(11476, 183), 3);
    add_object(create_enemyspiderbeamer_3744(11743, 384), 3);
    add_object(create_enemyspiderbeamer_3744(11615, 192), 3);
    add_object(create_enemyspiderbeamer_3744(11935, 576), 3);
    add_object(create_laddertop_374(12116, 375), 3);
    add_object(create_enemyspiderbeamer_3744(12263, 512), 3);
    add_object(create_monitormetalshield_346(12232, 576), 3);
    add_object(create_monitorcrate_426(12200, 576), 3);
    add_object(create_monitorcrate_426(11800, 128), 3);
    add_object(create_monitorcrate_426(11544, 128), 3);
    add_object(create_monitorcrate_426(11416, 320), 3);
    add_object(create_monitorcrate_426(11112, 320), 3);
    add_object(create_monitorcrate_426(11112, 288), 3);
    add_object(create_monitorcrate_426(8920, 152), 3);
    add_object(create_monitorcrate_426(11656, 576), 3);
    add_object(create_monitorcrate_426(11432, 576), 3);
    add_object(create_enemyfleetmissile_3943(12255, 240), 3);
    add_object(create_enemyfleetmissile_3943(12303, 240), 3);
    add_object(create_enemyfleetmissile_3943(12351, 240), 3);
    add_object(create_enemyfleetmissile_3943(12415, 272), 3);
    add_object(create_enemyfleetmissile_3943(12463, 272), 3);
    add_object(create_enemyfleetmissile_3943(12511, 272), 3);
    add_object(create_enemylimiter_367(11949, 578), 3);
    add_object(create_enemylimiter_367(11749, 386), 3);
    add_object(create_enemylimiter_367(11621, 194), 3);
    add_object(create_enemylimiter_367(11045, 258), 3);
    add_object(create_enemyspiderbeamer_3744(12015, 384), 3);
    add_object(create_enemylimiter_367(12021, 386), 3);
    add_background_object(create_hspipe3_3931(4160, 488), 4);
    add_background_object(create_hspipe3_3931(4112, 440), 4);
    add_background_object(create_hspipe3_3931(4064, 392), 4);
    add_background_object(create_hspipe6_3932(5136, 488), 4);
    add_background_object(create_hspipe6_3932(5184, 440), 4);
    add_background_object(create_hspipe6_3932(5232, 392), 4);
    add_background_object(create_hspipe6_3932(5280, 344), 4);
    add_background_object(create_hspipe6_3932(8728, 512), 4);
    add_background_object(create_hspipe5_3934(8776, 440), 4);
    add_background_object(create_hspipe7_3936(8608, 552), 4);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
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
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_rebounder_running = false;
    loop_rebounder_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_74, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_74, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_74, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_74, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_74, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_74, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_74, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_74, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_74, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_74, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_74, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_74, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_74, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_74, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_74, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_74, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_74, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_74, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_74, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_74, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_74, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_74, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_74, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_74, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_74, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_74, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_74, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_74, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_74, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_74, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_74, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_74, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_74, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_74, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_74, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_74, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_74, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_74, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_74, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_74, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_74, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_74, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_74, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_74, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_74, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1848_14 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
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
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_149_0 = loop_count;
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
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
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
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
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
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
    not_always_532_13 = loop_count;
    not_always_1668_74 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::loop_wrapper_sound_kick1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_75(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_75(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_75(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_75(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_75(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_75(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_75(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_75(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_75(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_75(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_75(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_75(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_75(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_75(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_75(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_75(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
